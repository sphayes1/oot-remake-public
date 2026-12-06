"""Rebuild and independently compare pinned public upstream FDEs (and audited FDE-less SDK spans) with retail main."""
import argparse
from bisect import bisect_right
import concurrent.futures
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import re
import struct
import subprocess
import sys
import tarfile
import tempfile

sys.dont_write_bytecode = True
from partition_main import Nso, extent_table

ROOT = Path(__file__).resolve().parents[1]
FOUNDATION = ROOT.parent / 'oot-remake-foundation'
NSO = FOUNDATION / 'inputs/exefs/main'
CLANG = FOUNDATION / 'build/phase0-llvm-releases/21.1.8/bin/clang.exe'
CLANGXX = CLANG.with_name('clang++.exe')
HEADERS = FOUNDATION / 'tools/phase0-freestanding/include'
REGISTER = FOUNDATION / 'research/target-code-match-register.json'
NSO_HASH = '2591fb99008d0814f8056c3f36b36790048ed857ff0ae2bb3a4c1e37b960a4de'
CLANG_HASH = '812f6a0e80a5541108c0f4ae31121bcd5b692707041ac83a86e595f4729f5c8a'
BUILD_ID = 'e0f3ccfaf50065ae4ea01eb5aeb13b1a45da3348'
BASE = 0x80020000
FLAGS = ['--target=aarch64-none-elf', '-ffunction-sections', '-fdata-sections',
         '-ffreestanding', '-fno-stack-protector', '-O3', '-mcpu=cortex-a78c',
         '-mtune=cortex-x1', '-mbranch-protection=pac-ret+b-key']
COMPILERS = {
    '18.1.8': {
        'clang': FOUNDATION / 'build/phase0-llvm-releases/18.1.8/bin/clang.exe',
        'clangxx': FOUNDATION / 'build/phase0-llvm-releases/18.1.8/bin/clang++.exe',
        'lld': FOUNDATION / 'build/phase0-llvm-releases/18.1.8/bin/ld.lld.exe',
        'sha256': '03e9199b6f87683a3c479c2d629bca4bc33e380bc7194e4fcce56fe8163ad275',
        'lld_sha256': 'dfc7d9a43d8f09d456c48420e64b2be5f54303085e8affdecd34ff346bb42571',
        'resource': FOUNDATION / 'build/phase0-llvm-releases/18.1.8/lib/clang/18/include',
    },
    '19.1.7': {
        'clang': FOUNDATION / 'build/phase0-llvm-releases/19.1.7/bin/clang.exe',
        'clangxx': FOUNDATION / 'build/phase0-llvm-releases/19.1.7/bin/clang++.exe',
        'lld': FOUNDATION / 'build/phase0-llvm-releases/19.1.7/bin/ld.lld.exe',
        'sha256': '56ef1abd0df11a3b1b77822193e927c6345078c24511567ae10b3afd803d03a3',
        'lld_sha256': '5db15319c74b694483a7c1f8b6a31e9d468c5d4243c700656cbc9f6d6754f9f4',
        'resource': FOUNDATION / 'build/phase0-llvm-releases/19.1.7/lib/clang/19/include',
    },
    '20.1.8': {
        'clang': FOUNDATION / 'build/phase0-llvm-releases/20.1.8/bin/clang.exe',
        'clangxx': FOUNDATION / 'build/phase0-llvm-releases/20.1.8/bin/clang++.exe',
        'lld': FOUNDATION / 'build/phase0-llvm-releases/20.1.8/bin/ld.lld.exe',
        'sha256': '57e32b1ea2456f12f97bf802453171bbff12d56b2c486b4eca0c75343c0cda2c',
        'lld_sha256': '6590ac0122cd5e11fcd05cc9cd5b7ad01cb89961487b9b81c4330fb59abcb5d9',
        'resource': FOUNDATION / 'build/phase0-llvm-releases/20.1.8/lib/clang/20/include',
    },
    '21.1.8': {
        'clang': FOUNDATION / 'build/phase0-llvm-releases/21.1.8/bin/clang.exe',
        'clangxx': FOUNDATION / 'build/phase0-llvm-releases/21.1.8/bin/clang++.exe',
        'lld': FOUNDATION / 'build/phase0-llvm-releases/21.1.8/bin/ld.lld.exe',
        'sha256': '812f6a0e80a5541108c0f4ae31121bcd5b692707041ac83a86e595f4729f5c8a',
        'lld_sha256': '89c1209acd8d69b83d7c1a95173c59f036890de4cce713b508270ec4ac71c795',
        'resource': FOUNDATION / 'build/phase0-llvm-releases/21.1.8/lib/clang/21/include',
    },
    '22.1.8': {
        'clang': FOUNDATION / 'build/phase0-llvm-releases/22.1.8/bin/clang.exe',
        'clangxx': FOUNDATION / 'build/phase0-llvm-releases/22.1.8/bin/clang++.exe',
        'lld': FOUNDATION / 'build/phase0-llvm-releases/22.1.8/bin/ld.lld.exe',
        'sha256': '986af49c2d1eefeac324f724ff54597753d1053927fa5d58a37a457f578e1cf8',
        'lld_sha256': '72de1900946337aba56616b14713a2efa293ecdf54b945a9d7d0f6676c3b9ecd',
        'resource': FOUNDATION / 'build/phase0-llvm-releases/22.1.8/lib/clang/22/include',
    },
    '22.1.8-switch2': {
        'clang': FOUNDATION / 'build/phase0-llvm-releases/22.1.8-switch2/bin/clang.exe',
        'clangxx': FOUNDATION / 'build/phase0-llvm-releases/22.1.8-switch2/bin/clang++.exe',
        'lld': FOUNDATION / 'build/phase0-llvm-releases/22.1.8-switch2/bin/ld.lld.exe',
        'sha256': '8213630b1ee5ac9af82989976d28d1a9d3bbf57d4b8a0ab9763e598b21265150',
        'lld_sha256': '0dac70ff85abec201217cf4edf75b3b8ac4a30a4f175c9e03385585813bc416b',
        'resource': FOUNDATION / 'build/phase0-llvm-releases/22.1.8-switch2/lib/clang/22/include',
    },
}

def sha(path):
    h = hashlib.sha256()
    with path.open('rb') as f:
        for block in iter(lambda: f.read(1024 * 1024), b''):
            h.update(block)
    return h.hexdigest()

def tree_sha(path):
    h = hashlib.sha256()
    for item in sorted(path.rglob('*')):
        if item.is_file():
            h.update(item.relative_to(path).as_posix().encode('utf-8') + b'\0')
            h.update(bytes.fromhex(sha(item)))
    return h.hexdigest()

def extract(archive, destination):
    destination.mkdir()
    with tarfile.open(archive, 'r:gz') as tar:
        for member in tar.getmembers():
            path = PurePosixPath(member.name)
            if (path.is_absolute() or '..' in path.parts or '\\' in member.name
                    or ':' in member.name or not (member.isfile() or member.isdir() or member.issym())):
                raise ValueError('Unsafe archive member: ' + member.name)
        tar.extractall(destination, members=[m for m in tar.getmembers() if not m.issym()])
    roots = list(destination.iterdir())
    if len(roots) != 1 or not roots[0].is_dir():
        raise ValueError('Archive must contain one source root')
    return roots[0]

def no_overlaps(entries):
    spans = sorted((int(e['entry'], 0), int(e['end_exclusive'], 0)) for e in entries)
    for start, end in spans:
        if start >= end:
            raise ValueError('Invalid span')
    for left, right in zip(spans, spans[1:]):
        if left[1] > right[0]:
            raise ValueError('Overlapping register spans: %s %s' % (left, right))

def _validate_fde_less_span(nso, text_start, text_size, extents, sorted_starts, prefix_max, va, length, m):
    off = va - BASE
    if not m.get('span_audit'):
        raise ValueError('FDE-less match requires non-empty span_audit: ' + m['va'])
    if off % 4 or length <= 0 or length % 4 or off < text_start or off + length > text_start + text_size:
        raise ValueError('Invalid FDE-less span bounds: ' + m['va'])
    if off in extents:
        raise ValueError('FDE-less flag set on entry with existing FDE: ' + m['va'])
    end_off = off + length
    idx = bisect_right(sorted_starts, off)
    if idx > 0 and prefix_max[idx - 1] > off:
        raise ValueError('FDE-less span overlaps preceding FDE: ' + m['va'])
    if idx < len(sorted_starts) and sorted_starts[idx] < end_off:
        raise ValueError('FDE-less span overlaps following FDE: ' + m['va'])
    last_word, = struct.unpack_from('<I', nso.image, end_off - 4)
    is_term = (
        last_word in (0xd65f03c0, 0xd65f0bff, 0xd65f0fff)
        or (last_word & 0xfffffc1f) == 0xd65f0000
        or (last_word >> 26) == 0x05
        or (last_word & 0xfffffc00) in (0xd71f0800, 0xd71f0c00)
        or (last_word & 0xfffffc1f) in (0xd61f0000, 0xd61f081f, 0xd61f0c1f)
    )
    if not is_term:
        raise ValueError(f'FDE-less span {m["va"]} does not end on unconditional control-flow terminator ({last_word:#x})')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--sync-register', action='store_true')
    parser.add_argument('--register-path', type=Path, default=REGISTER)
    parser.add_argument('--jobs', type=int, default=8)
    args = parser.parse_args()
    if args.jobs < 1:
        parser.error('--jobs must be positive')
    manifest = json.loads((ROOT / 'tools/upstream_matches.json').read_text(encoding='utf-8'))
    if manifest['format'] != 'upstream-matches-v1':
        raise ValueError('Unsupported manifest')
    if sha(NSO) != NSO_HASH or sha(CLANG) != CLANG_HASH or sha(CLANGXX) != CLANG_HASH:
        raise ValueError('Retail NSO or compiler digest mismatch')
    default_ver = manifest.get('compiler_override', '21.1.8')
    if default_ver not in COMPILERS:
        raise ValueError('Unsupported manifest compiler_override: ' + str(default_ver))
    used_versions = {default_ver} | {m.get('compiler_override', default_ver) for m in manifest['matches']}
    for ver in used_versions:
        if ver not in COMPILERS:
            raise ValueError('Unsupported compiler_override: ' + str(ver))
        spec = COMPILERS[ver]
        if sha(spec['clang']) != spec['sha256'] or sha(spec['clangxx']) != spec['sha256'] or sha(spec['lld']) != spec['lld_sha256']:
            raise ValueError('Pinned toolchain digest mismatch for ' + ver)
    for name, digest in manifest['freestanding_headers_sha256'].items():
        if Path(name).name != name or sha(HEADERS / name) != digest:
            raise ValueError('Freestanding header digest mismatch: ' + name)
    for record in manifest.get('external_include_trees', {}).values():
        if tree_sha(Path(record['path'])) != record['sha256']:
            raise ValueError('External include tree digest mismatch: ' + record['path'])
    nso = Nso(str(NSO))
    if nso.build_id != BUILD_ID:
        raise ValueError('Unexpected NSO build ID')
    start, size, _ = nso.segments[0]
    extents = extent_table(nso, start, start + size)
    sorted_starts = sorted(extents)
    prefix_max = []
    high = 0
    for fs in sorted_starts:
        high = max(high, fs + extents[fs])
        prefix_max.append(high)
    matches = sorted(manifest['matches'], key=lambda m: int(m['va'], 0))
    if len(matches) < 40 or sum(m['size'] for m in matches) < 10000:
        raise ValueError('Milestone minimum not met')
    spans = []
    for m in matches:
        va = int(m['va'], 0); length = m['size']
        if m.get('fde_less'):
            _validate_fde_less_span(nso, start, size, extents, sorted_starts, prefix_max, va, length, m)
        elif extents.get(va - BASE) != length:
            raise ValueError('Missing exact FDE for ' + m['va'])
        spans.append({'entry': hex(va), 'end_exclusive': hex(va + length)})
    no_overlaps(spans)
    with tempfile.TemporaryDirectory(prefix='upstream-verify-') as temp:
        tmp = Path(temp); roots = {}
        used_libs = {m['library'] for m in matches}
        dep_libs = set(used_libs)
        if 'OpenSSL-1.1.1w-quic1' in used_libs or 'Protobuf-3.12.4' in used_libs:
            dep_libs.add('zlib-1.2.11')
        if 'gRPC-1.31.0' in used_libs:
            dep_libs.update({'abseil-cpp', 'upb', 'zlib-1.2.11', 'OpenSSL-1.1.1w-quic1', 'RE2', 'Protobuf-3.12.4'})
        if used_libs & {'curl-7.64.1', 'libcurl-7.64.1', 'curl'}:
            dep_libs.update({'zlib-1.2.11', 'OpenSSL-1.1.1w-quic1'})
            if 'nghttp2-1.38.0' in manifest['archives']:
                dep_libs.add('nghttp2-1.38.0')
            if 'nghttp2-1.55.1' in manifest['archives']:
                dep_libs.add('nghttp2-1.55.1')
        for library, record in manifest['archives'].items():
            archive = Path(record['path'])
            if sha(archive) != record['sha256']:
                raise ValueError('Archive digest mismatch: ' + str(archive))
            if library in dep_libs:
                roots[library] = extract(archive, tmp / library)
        def compile_flags_for(lib, extra_flags, compiler_ver='21.1.8'):
            trees = manifest.get('external_include_trees', {})
            resource = COMPILERS[compiler_ver]['resource'] if compiler_ver != '21.1.8' else Path(trees['clang_resource']['path'])
            if lib == 'FreeType':
                extra = ['-DFT2_BUILD_LIBRARY', '-I' + str(roots[lib] / 'include'), '-isystem' + str(HEADERS)]
            elif lib in ('zlib', 'zlib-1.3.1', 'zlib-1.2.11'):
                if '-DZ_NO_SOLO' in extra_flags or lib == 'zlib-1.2.11':
                    musl = Path(trees['musl']['path'])
                    extra = ['-nostdinc', '-isystem' + str(resource), '-isystem' + str(musl), '-I' + str(roots[lib])]
                    extra_flags = [f for f in extra_flags if f != '-DZ_NO_SOLO']
                else:
                    extra = ['-DZ_SOLO', '-I' + str(roots[lib])]
            elif lib == 'HarfBuzz-7.3.0':
                extra = ['-std=c++11', '-fno-exceptions', '-fno-rtti', '-fno-threadsafe-statics',
                         '-nostdinc', '-D_LIBCPP_HAS_NO_THREADS',
                         '-isystem' + str(Path(trees['musl']['path']) / 'c++/v1'),
                         '-isystem' + str(resource),
                         '-isystem' + trees['musl']['path'], '-I' + roots[lib].resolve().as_posix() + '/src']
            elif lib in ('OpenSSL-1.1.1w', 'OpenSSL-1.1.1w-quic1', 'OpenSSL-3.0.15'):
                cfg_key = {'OpenSSL-1.1.1w': 'openssl_config', 'OpenSSL-1.1.1w-quic1': 'quictls_config', 'OpenSSL-3.0.15': 'openssl3_config'}[lib]
                config = Path(trees[cfg_key]['path'])
                musl = Path(trees['musl']['path'])
                extra = ['-nostdinc', '-isystem' + str(resource), '-isystem' + str(musl),
                         '-I' + str(config), '-I' + str(config / 'include'),
                         '-I' + str(roots[lib]), '-I' + str(roots[lib] / 'include'), '-DNDEBUG']
                if lib in ('OpenSSL-1.1.1w', 'OpenSSL-1.1.1w-quic1'):
                    extra += ['-I' + str(roots[lib] / 'crypto/modes'),
                              '-I' + str(roots[lib] / 'crypto/ec/curve448'),
                              '-I' + str(roots[lib] / 'crypto/ec/curve448/arch_32')]
                if lib == 'OpenSSL-1.1.1w-quic1' and 'zlib-1.2.11' in roots:
                    extra += ['-I' + str(roots['zlib-1.2.11'])]
            elif lib == 'RE2':
                musl = Path(trees['musl']['path'])
                extra = ['-fno-exceptions', '-fno-rtti', '-DNDEBUG', '-D__linux__', '-D_GNU_SOURCE', '-pthread',
                         '-nostdinc', '-isystem' + str(musl / 'c++/v1'), '-isystem' + str(resource), '-isystem' + str(musl),
                         '-I' + str(roots[lib])]
            elif lib == 'Protobuf-3.12.4':
                musl = Path(trees['musl']['path'])
                extra = ['-fno-exceptions', '-fno-rtti', '-DNDEBUG', '-D__linux__', '-D_GNU_SOURCE', '-pthread',
                         '-DHAVE_PTHREAD=1', '-DHAVE_ZLIB=1',
                         '-nostdinc', '-isystem' + str(musl / 'c++/v1'), '-isystem' + str(resource), '-isystem' + str(musl),
                         '-I' + str(roots[lib] / 'src')]
                if 'zlib-1.2.11' in roots:
                    extra.append('-I' + str(roots['zlib-1.2.11']))
            elif lib == 'gRPC-1.31.0':
                musl = Path(trees['musl']['path'])
                gcfg = Path(trees['grpc_config']['path'])
                qcfg = Path(trees['quictls_config']['path'])
                extra = ['-fno-exceptions', '-fno-rtti', '-DNDEBUG', '-D__linux__', '-D_GNU_SOURCE', '-pthread',
                         '-nostdinc', '-isystem' + str(musl / 'c++/v1'), '-isystem' + str(resource), '-isystem' + str(musl),
                         '-include', str(gcfg / 'grpc_switch2_port.h'),
                         '-I' + str(roots[lib]), '-I' + str(roots[lib] / 'include'),
                         '-I' + str(roots[lib] / 'src/core/ext/upb-generated'),
                         '-I' + str(roots[lib] / 'third_party/address_sorting/include'),
                         '-I' + str(roots['abseil-cpp']), '-I' + str(roots['upb']),
                         '-I' + str(roots['zlib-1.2.11']),
                         '-I' + str(qcfg / 'include'), '-I' + str(roots['OpenSSL-1.1.1w-quic1'] / 'include')]
                if 'RE2' in roots:
                    extra.append('-I' + str(roots['RE2']))
                if 'Protobuf-3.12.4' in roots:
                    extra.append('-I' + str(roots['Protobuf-3.12.4'] / 'src'))
            elif lib == 'abseil-cpp':
                musl = Path(trees['musl']['path'])
                extra = ['-fno-exceptions', '-fno-rtti', '-DNDEBUG', '-D__linux__', '-D_GNU_SOURCE', '-pthread',
                         '-nostdinc', '-isystem' + str(musl / 'c++/v1'), '-isystem' + str(resource), '-isystem' + str(musl),
                         '-I' + str(roots[lib])]
            elif lib == 'upb':
                musl = Path(trees['musl']['path'])
                extra = ['-nostdinc', '-isystem' + str(resource), '-isystem' + str(musl),
                         '-DNDEBUG', '-I' + str(roots[lib])]
            elif lib in ('nghttp2-1.55.1', 'nghttp2-1.38.0'):
                musl = Path(trees['musl']['path'])
                if lib == 'nghttp2-1.55.1':
                    ncfg_rec = trees.get('nghttp2_1_55_1_bswap_config') or trees['nghttp2_1_55_1_config']
                else:
                    ncfg_rec = trees.get('nghttp2_1_38_0_bswap_config') or trees['nghttp2_1_38_0_config']
                ncfg = Path(ncfg_rec['path'])
                extra = ['-nostdinc', '-isystem' + str(resource), '-isystem' + str(musl),
                         '-DHAVE_CONFIG_H', '-DNDEBUG',
                         '-I' + str(ncfg), '-I' + str(roots[lib] / 'lib/includes'), '-I' + str(roots[lib] / 'lib')]
            elif lib in ('curl-7.64.1', 'libcurl-7.64.1', 'curl'):
                musl = Path(trees['musl']['path'])
                extra = ['-nostdinc', '-isystem' + str(resource), '-isystem' + str(musl),
                         '-DBUILDING_LIBCURL']
                if ('curl_async_config' in trees or 'curl_config' in trees) and '-DHAVE_CONFIG_H' in extra_flags:
                    ccfg_rec = trees.get('curl_async_config') or trees['curl_config']
                    extra.append('-I' + str(Path(ccfg_rec['path'])))
                    if 'quictls_config' in trees and 'OpenSSL-1.1.1w-quic1' in roots:
                        extra += ['-I' + str(Path(trees['quictls_config']['path']) / 'include'),
                                  '-I' + str(roots['OpenSSL-1.1.1w-quic1'] / 'include')]
                    if 'nghttp2_1_38_0_config' in trees and 'nghttp2-1.38.0' in roots:
                        extra += ['-I' + str(Path(trees['nghttp2_1_38_0_config']['path'])),
                                  '-I' + str(roots['nghttp2-1.38.0'] / 'lib/includes')]
                    elif 'nghttp2_1_55_1_config' in trees and 'nghttp2-1.55.1' in roots:
                        extra += ['-I' + str(Path(trees['nghttp2_1_55_1_config']['path'])),
                                  '-I' + str(roots['nghttp2-1.55.1'] / 'lib/includes')]
                    if 'zlib-1.2.11' in roots:
                        extra.append('-I' + str(roots['zlib-1.2.11']))
                elif 'curl_config' in trees:
                    extra.append('-I' + str(Path(trees['curl_config']['path'])))
                extra += ['-I' + str(roots[lib] / 'include'), '-I' + str(roots[lib] / 'lib')]
            elif lib == 'zstd-1.4.4':
                musl = Path(trees['musl']['path'])
                extra = [
                    '-nostdinc',
                    '-isystem' + str(resource),
                    '-isystem' + str(musl),
                    '-DXXH_NAMESPACE=ZSTD_',
                    '-DZSTD_LEGACY_SUPPORT=0',
                    '-DZSTD_STRIP_ERROR_STRINGS=1',
                    '-DDYNAMIC_BMI2=0',
                    '-DXXH_FORCE_MEMORY_ACCESS=1',
                    '-DNDEBUG=1',
                    '-I' + str(roots[lib] / 'lib'),
                    '-I' + str(roots[lib] / 'lib/common'),
                    '-I' + str(roots[lib] / 'lib/compress'),
                    '-I' + str(roots[lib] / 'lib/decompress'),
                ]
            else:
                raise ValueError('Unsupported library: ' + lib)
            return extra + list(extra_flags)

        FILE_PREFIX_RE = re.compile(r'^(?:[A-Za-z]:/)?[A-Za-z0-9_+.-]+(?:/[A-Za-z0-9_+.-]+)*$')
        for m in matches:
            fp = m.get('file_prefix')
            if fp is not None and (not isinstance(fp, str) or not FILE_PREFIX_RE.fullmatch(fp) or '..' in fp.split('/')):
                raise ValueError('Invalid file_prefix for ' + m['va'])

        tu_keys = sorted({(m.get('compiler_override', default_ver), m['library'], m['source'], tuple(m.get('extra_flags', [])), m.get('file_prefix', '')) for m in matches})
        tu_objs = {}
        def compile_tu(key):
            ver, lib, rel_src, extra_flags, file_prefix = key
            source = roots[lib] / rel_src
            if not source.resolve().is_relative_to(roots[lib].resolve()):
                raise ValueError('Invalid source path')
            obj_name = hashlib.sha256(repr(key).encode('utf-8')).hexdigest()[:16] + '.o'
            obj_path = tmp / obj_name
            cflags = FLAGS + compile_flags_for(lib, list(extra_flags), ver)
            if file_prefix:
                cflags.append('-fmacro-prefix-map=' + roots[lib].resolve().as_posix() + '=' + file_prefix)
                src_arg = source.as_posix()
            else:
                src_arg = str(source)
            spec = COMPILERS[ver]
            compiler = spec['clangxx'] if source.suffix in ('.cc', '.cpp') else spec['clang']
            res = subprocess.run([str(compiler), *cflags, '-c', src_arg, '-o', str(obj_path)],
                                 capture_output=True, text=True, encoding='utf-8', errors='replace')
            if res.returncode:
                raise RuntimeError(f'Compile failed for {lib}/{rel_src} ({ver}): {res.stderr[-2000:]}')
            return key, obj_path

        with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
            for key, obj_path in pool.map(compile_tu, tu_keys):
                tu_objs[key] = obj_path

        def verify(m):
            ver = m.get('compiler_override', default_ver)
            spec = COMPILERS[ver]
            lib = m['library']; source = roots[lib] / m['source']
            if not source.resolve().is_relative_to(roots[lib].resolve()):
                raise ValueError('Invalid source path')
            if sha(source) != m['source_sha256']:
                raise ValueError('Source digest mismatch: ' + m['source'])
            file_prefix = m.get('file_prefix', '')
            extra_all = compile_flags_for(lib, list(m.get('extra_flags', [])), ver)
            if file_prefix:
                extra_all.append('-fmacro-prefix-map=' + roots[lib].resolve().as_posix() + '=' + file_prefix)
                src_arg = source.as_posix()
            else:
                src_arg = str(source)
            obj_path = tu_objs[(ver, lib, m['source'], tuple(m.get('extra_flags', [])), file_prefix)]
            va = int(m['va'], 0)
            compiler = spec['clangxx'] if source.suffix in ('.cc', '.cpp') else spec['clang']
            cmd = [sys.executable, str(ROOT / 'tools/decomp_check.py'), '--compiler', str(compiler),
                   '--source', src_arg, '--candidate-obj', str(obj_path),
                   '--reference-nso', str(NSO), '--reference-sha256', NSO_HASH,
                   '--module-offset', hex(va - BASE), '--span-size', str(m['size']),
                   '--section', '.text.' + m['symbol']]
            cmd += ['--flag=' + f for f in FLAGS[2:] + extra_all]
            if m.get('link'):
                cmd += ['--link-address', hex(va)]
                for name, value in m.get('symbols', {}).items():
                    cmd += ['--symbol', name + '=' + str(value)]
                for field in ('data_bindings', 'reloc_data_bindings', 'string_bindings', 'constant_bindings',
                              'callsite_bindings', 'local_call_bindings'):
                    if field in m:
                        binding_path = tmp / (m['va'] + '-' + field + '.json')
                        binding_path.write_text(json.dumps(m[field]), encoding='utf-8')
                        cmd += ['--' + field.replace('_', '-') + '-json', str(binding_path)]
                if m.get('fde_less') and 'local_call_bindings' in m:
                    cmd.append('--allow-fde-less-local-calls')
            elif any(k in m for k in ('symbols', 'data_bindings', 'reloc_data_bindings', 'string_bindings',
                                      'constant_bindings', 'callsite_bindings', 'local_call_bindings')):
                raise ValueError('Bindings require linked mode: ' + m['va'])
            result = subprocess.run(cmd, capture_output=True, text=True, encoding='utf-8', errors='replace')
            if result.returncode:
                raise RuntimeError('%s %s: %s' % (m['va'], m['symbol'], result.stderr[-2000:]))
            report = json.loads(result.stdout)
            if report.get('exact') is not True or report.get('different_instruction_words') != 0 or report['reference_bytes'] != m['size']:
                raise ValueError('Non-exact checker result: ' + m['va'])
            return report
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.jobs) as pool:
            reports = list(pool.map(verify, matches))
        rows = []
        for m, report in zip(matches, reports):
            ver = m.get('compiler_override', default_ver)
            spec = COMPILERS[ver]
            va = int(m['va'], 0); lib = m['library']; archive = manifest['archives'][lib]
            prefix = {
                'FreeType': 'freetype-920c550',
                'zlib': 'zlib-04f42ce',
                'zlib-1.2.11': 'zlib-1.2.11',
                'zlib-1.3.1': 'zlib-1.3.1',
                'HarfBuzz-7.3.0': 'harfbuzz-7.3.0',
                'OpenSSL-1.1.1w': 'openssl-1.1.1w',
                'OpenSSL-1.1.1w-quic1': 'quictls-openssl-1.1.1w-quic1',
                'OpenSSL-3.0.15': 'openssl-3.0.15',
                'RE2': 're2-aecba111',
                'Protobuf-3.12.4': 'protobuf-3.12.4',
                'gRPC-1.31.0': 'grpc-1.31.0',
                'abseil-cpp': 'abseil-cpp-df3ea785',
                'upb': 'upb-92e63da7',
                'nghttp2-1.55.1': 'nghttp2-1.55.1',
                'nghttp2-1.38.0': 'nghttp2-1.38.0',
                'curl-7.64.1': 'curl-7.64.1',
                'libcurl-7.64.1': 'curl-7.64.1',
                'curl': 'curl-7.64.1',
                'zstd-1.4.4': 'zstd-1.4.4',
            }[lib]
            extent_kind = 'audited FDE-less SDK span' if m.get('fde_less') else 'full unmasked FDE byte equality'
            rows.append({'entry': hex(va), 'end_exclusive': hex(va + m['size']), 'size': m['size'],
                         'source': 'upstream/' + prefix + '/' + m['source'], 'source_sha256': m['source_sha256'],
                         'original_sha256': report['reference_section_sha256'],
                         'stage': ('linked upstream section' if m.get('link') else 'relocation-free upstream section') + '; ' + extent_kind,
                         'compiler_options': [f.replace(str(roots[lib]), 'upstream/' + prefix).replace(roots[lib].resolve().as_posix(), 'upstream/' + prefix) for f in report['flags']], 'compiler_sha256': spec['sha256'], 'symbol_pins': {k: int(v, 0) if isinstance(v, str) else int(v) for k, v in m.get('symbols', {}).items()},
                         'limits': 'Byte equivalence only; upstream identity and retail compiler provenance are not established.',
                         'archive': archive['path'], 'archive_sha256': archive['sha256'], 'library': lib, 'symbol': m['symbol']})
        for m, row in zip(matches, rows):
            if m.get('link'):
                ver = m.get('compiler_override', default_ver)
                row['linker_sha256'] = COMPILERS[ver]['lld_sha256']
        if args.sync_register:
            register = json.loads(args.register_path.read_text(encoding='utf-8-sig'))
            if register.get('build_id') != BUILD_ID:
                raise ValueError('Wrong register build ID')
            starts = {int(e['entry'], 0) for e in rows}
            merged = [e for e in register['entries'] if int(e['entry'], 0) not in starts] + rows
            no_overlaps(merged)
            register['entries'] = merged
            # Write only after all verification and overlap checks succeed.
            args.register_path.write_text(json.dumps(register, indent=2) + '\n', encoding='utf-8')
    print('Library       Mode             Functions  Exact bytes')
    for lib in sorted({m['library'] for m in matches}):
        for linked in (False, True):
            group = [m for m in matches if m['library'] == lib and bool(m.get('link')) == linked]
            print('%-13s %-16s %9d  %11d' % (lib, 'linked' if linked else 'relocation-free', len(group), sum(m['size'] for m in group)))
    print('%-30s %9d  %11d' % ('Total', len(matches), sum(m['size'] for m in matches)))
    if len(matches) < 40 or sum(m['size'] for m in matches) < 10000:
        raise ValueError('Milestone minimum not met')

if __name__ == '__main__':
    main()
