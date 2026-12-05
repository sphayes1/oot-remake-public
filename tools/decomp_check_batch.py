"""Run explicit, complete callsite audits through the shared checker."""
import argparse
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile

ROOT = Path(__file__).resolve().parents[1]
sha = lambda p: hashlib.sha256(Path(p).read_bytes()).hexdigest()


def checked_path(value, expected):
    path = Path(value)
    if not path.is_absolute():
        path = ROOT / path
    path = path.resolve(strict=True)
    if sha(path) != expected.lower():
        raise ValueError(f'Input hash mismatch: {path}')
    return path


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('manifest', type=Path)
    parser.add_argument('--output', required=True, type=Path)
    parser.add_argument('--clean-sources', action='store_true', help='Stage fresh source copies in a temporary build directory')
    args = parser.parse_args()
    manifest = json.loads(args.manifest.read_text(encoding='utf-8-sig'))
    if manifest.get('schema') != 'oot-direct-callsite-batch-v1':
        raise ValueError('Unsupported batch manifest schema')
    if 'python_sha256' in manifest and sha(sys.executable) != manifest['python_sha256'].lower():
        raise ValueError('Python interpreter hash mismatch')
    ref = checked_path(manifest['reference_nso'], manifest['reference_sha256'])
    cc = checked_path(manifest['compiler'], manifest['compiler_sha256'])
    for path, expected in manifest.get('tool_and_header_hashes', {}).items():
        checked_path(path, expected)
    checker = checked_path('tools/decomp_check.py', manifest['checker_sha256'])
    index_path = checked_path(manifest['veneer_index'], manifest['veneer_index_sha256'])
    index = json.loads(index_path.read_text(encoding='utf-8-sig'))
    if index.get('schema') != 'oot-main-veneer-index-v1' or index['pins']['main']['sha256'] != manifest['reference_sha256']:
        raise ValueError('Veneer index does not identify the pinned reference')
    by_address = {}
    for row in index['entries']:
        address = int(row['veneer'], 0)
        if address in by_address:
            raise ValueError('Duplicate veneer index address')
        by_address[address] = row
    names = [c['name'] for c in manifest['cases']]
    if len(names) != len(set(names)):
        raise ValueError('Duplicate batch case name')
    results = []
    with tempfile.TemporaryDirectory() as temp:
        folder = Path(temp)
        for case_index, case in enumerate(manifest['cases']):
            source = checked_path(case['source'], case['source_sha256'])
            item = {'name': case['name'], 'source': case['source'], 'callsite_mapping': case.get('callsites')}
            if case.get('callsites') is None:
                item.update(status='not_run_unmapped', reason='No complete callsite mapping declared')
                results.append(item)
                continue
            if not isinstance(case['callsites'], dict):
                raise ValueError('Callsite mapping must be an object or null')
            case_cc = checked_path(case['compiler'], case['compiler_sha256']) if 'compiler' in case else cc
            preparation = case.get('prepare')
            if preparation is not None:
                if preparation.get('kind') != 'extern_c_wrap_crlf_v1' or set(preparation) != {'kind', 'sha256'}:
                    raise ValueError('Unsupported source preparation')
                content = b'extern "C" {\r\n' + source.read_bytes().replace(b'\n', b'\r\n') + b'\r\n}\r\n'
                staged = folder / f'case-{case_index}.cpp'
                staged.write_bytes(content)
                if sha(staged) != preparation['sha256'].lower():
                    raise ValueError(f'Prepared wrapper hash mismatch: {case["name"]}')
                source = staged
                item['prepared_source_sha256'] = sha(staged)
            elif args.clean_sources:
                staged = folder / f'case-{case_index}{source.suffix}'
                shutil.copyfile(source, staged)
                if sha(staged) != case['source_sha256'].lower():
                    raise ValueError(f'Staged source hash mismatch: {case["name"]}')
                source = staged
                item['prepared_source_sha256'] = sha(staged)
            pinfile, callfile = folder / 'symbols.json', folder / 'callsites.json'
            pinfile.write_text(json.dumps(case['symbols']), encoding='utf-8')
            callfile.write_text(json.dumps(case['callsites']), encoding='utf-8')
            address = int(case['address'], 0)
            command = [sys.executable, str(checker), '--compiler', str(case_cc), '--source', str(source),
                       '--reference-nso', str(ref), '--reference-sha256', manifest['reference_sha256'],
                       '--module-offset', hex(address - 0x80020000), '--span-size', str(case['size']),
                       '--section', case['section'], '--link-address', hex(address),
                       '--symbols-json', str(pinfile), '--callsite-bindings-json', str(callfile)]
            command += ['--flag=' + f for f in case['flags']]
            run = subprocess.run(command, text=True, capture_output=True)
            item['checker_exit'] = run.returncode
            if run.returncode not in (0, 1) or not run.stdout:
                item.update(status='invalid', error=run.stderr.strip())
                results.append(item)
                continue
            report = json.loads(run.stdout)
            if report.get('direct_branch_target_audit') != 'retail_callsites_checked':
                raise ValueError('Checker did not perform requested callsite audit')
            annotations = []
            for branch in report['audited_retail_calls']:
                row = by_address.get(int(branch['retail_physical_target'], 0))
                annotations.append({'branch': branch, 'index_status': 'indexed_veneer' if row else 'not_in_main_veneer_index',
                                    'index_entry': ({k: row.get(k) for k in ('veneer', 'slot', 'symbol', 'prepared_target', 'prepared_module')} if row else None)})
            expected = case.get('expected')
            if expected is not None and any(report.get(k) != v for k, v in expected.items()):
                item.update(status='invalid', error='Checker report differs from pinned expected result', checker_report=report)
                results.append(item)
                continue
            item.update(status='exact' if report['exact'] else 'inexact', checker_report=report, veneer_annotations=annotations)
            results.append(item)
    output = {'schema': 'oot-direct-callsite-batch-result-v1', 'manifest_sha256': sha(args.manifest),
              'checker_sha256': sha(checker), 'veneer_index_sha256': sha(index_path),
              'scope': 'Declared candidate-to-retail callsites only; index misses are unclassified, and prepared dispatch is not live-loader evidence.',
              'cases': results}
    args.output.write_text(json.dumps(output, indent=2) + '\n', encoding='utf-8')
    print('Batch outcomes:', ', '.join(f"{x['name']}={x['status']}" for x in results))
    return 2 if any(x['status'] == 'invalid' for x in results) else 0


if __name__ == '__main__':
    try:
        sys.exit(main())
    except (OSError, ValueError, KeyError, TypeError) as exc:
        print(str(exc), file=sys.stderr)
        sys.exit(2)
