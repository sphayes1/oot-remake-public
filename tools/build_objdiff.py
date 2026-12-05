#!/usr/bin/env python3
"""Generate objdiff units for each source and compiler flag combination."""
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

def main():
    manifest = json.loads((ROOT / 'tools/cpp_matches.json').read_text(encoding='utf-8'))
    variants = {(m['source'], tuple(m['extra_flags'])) for m in manifest['cpp_matches']}
    units = []
    for source, flags in sorted(variants):
        path = Path(source)
        if path.is_absolute() or '..' in path.parts or path.parts[0] not in ('src', 'lib') or not (ROOT / path).is_file():
            raise ValueError('Invalid source: ' + source)
        key = hashlib.sha256((source + ';' + ';'.join(flags)).encode()).hexdigest()
        units.append({'name': source + ' [' + ' '.join(flags) + ']',
                      'base_path': 'build/objdiff/CMakeFiles/unit_' + key + '.dir/' + source + '.obj',
                      'target_path': 'build/objdiff/reference/' + key + '.o',
                      'metadata': {'source_path': source}})
    config = {'custom_make': 'cmake --build build/objdiff', 'units': units}
    (ROOT / 'objdiff.json').write_text(json.dumps(config, indent=2) + '\n', encoding='utf-8')
    print(f'Generated {len(units)} objdiff units; configure build/objdiff and supply reference objects separately.')

if __name__ == '__main__':
    main()
