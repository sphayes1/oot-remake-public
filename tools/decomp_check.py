"""Compare a relocation-free AArch64 code section with an object or staged NSO."""

import argparse
import hashlib
import json
from pathlib import Path
import re
import shutil
import struct
import subprocess
import sys
import tempfile

for _tool_dir in (Path(__file__).resolve().parent, Path(__file__).resolve().parents[3] / 'tools'):
    if (_tool_dir / 'partition_main.py').is_file() and str(_tool_dir) not in sys.path:
        sys.path.insert(0, str(_tool_dir))


def digest(data):
    return hashlib.sha256(data).hexdigest()


def preflight_fde():
    """Validate a batch of declared spans against pinned staged-main FDEs."""
    parser = argparse.ArgumentParser(description=preflight_fde.__doc__)
    parser.add_argument('--preflight-fde', type=Path, required=True)
    parser.add_argument('--reference-nso', type=Path, required=True)
    parser.add_argument('--reference-sha256', required=True)
    args = parser.parse_args()
    if digest(args.reference_nso.read_bytes()) != args.reference_sha256.lower():
        raise ValueError('Reference SHA-256 differs')
    spans = json.loads(args.preflight_fde.read_text(encoding='utf-8-sig'))
    if not isinstance(spans, list) or not spans:
        raise ValueError('FDE preflight manifest must be a nonempty list')
    import sys as _sys; _tools = str(Path(__file__).resolve().parents[3] / 'tools'); _tools in _sys.path or _sys.path.insert(0, _tools)
    from partition_main import Nso, extent_table
    nso = Nso(str(args.reference_nso))
    start, size, _ = nso.segments[0]
    extents = extent_table(nso, start, start + size)
    seen = set()
    verified = []
    for item in spans:
        if not isinstance(item, dict) or set(item) != {'label', 'address', 'span_size'}:
            raise ValueError('Each FDE preflight span requires label, address and span_size')
        address = int(item['address'], 0) if isinstance(item['address'], str) else int(item['address'])
        length = item['span_size']
        if not isinstance(item['label'], str) or not item['label'] or type(length) is not int or length <= 0 or length % 4 or address in seen:
            raise ValueError('Invalid or duplicate FDE preflight span')
        seen.add(address)
        found = extents.get(address - 0x80020000)
        if found != length:
            raise ValueError(f'FDE extent mismatch for {item["label"]}: declared {length}, FDE {found}')
        verified.append({'label': item['label'], 'address': hex(address), 'span_size': found})
    print(json.dumps({'reference_sha256': args.reference_sha256.lower(), 'verified': verified}, indent=2))
    return 0


def audit_prepared_bindings():
    """Join audited physical retail calls to a hash-pinned prepared binding index."""
    p = argparse.ArgumentParser(description=audit_prepared_bindings.__doc__)
    p.add_argument('--audit-prepared-bindings', type=Path, required=True, help='Existing linked checker receipt')
    for name in ('receipt-sha256', 'handoff', 'handoff-sha256', 'selector', 'selector-sha256',
                 'main', 'sdk', 'subsdk0', 'prepared-image'):
        p.add_argument('--' + name, required=True)
    p.add_argument('--transfer-depth', type=int, default=0)
    args = p.parse_args()
    if args.transfer_depth != 0:
        raise ValueError('Prepared binding does not establish transfer depth')
    def load(path, expected):
        raw = Path(path).read_bytes()
        if digest(raw) != expected.lower():
            raise ValueError(f'Hash mismatch: {path}')
        return json.loads(raw.decode('utf-8-sig'))
    receipt = load(args.audit_prepared_bindings, args.receipt_sha256)
    handoff = load(args.handoff, args.handoff_sha256)
    selector = load(args.selector, args.selector_sha256)
    if handoff.get('schema') != 'oot-prepared-family-callsite-handoff-v1' or selector.get('schema') != 'oot-main-veneer-index-v1':
        raise ValueError('Unsupported binding schema')
    if handoff['sources']['selector_sha256'] != args.selector_sha256.lower():
        raise ValueError('Prepared handoff selector mismatch')
    for name in ('main', 'sdk', 'subsdk0'):
        if digest(Path(getattr(args, name)).read_bytes()) != selector['pins'][name]['sha256']:
            raise ValueError(f'Module hash mismatch: {name}')
    image_hash = digest(Path(args.prepared_image).read_bytes())
    if image_hash != selector['image_sha256'] or image_hash != handoff['sources']['prepared_image_sha256']:
        raise ValueError('Prepared image hash mismatch')
    if receipt.get('reference_file_sha256') != selector['pins']['main']['sha256'] or receipt.get('direct_branch_target_audit') != 'retail_callsites_checked':
        raise ValueError('Receipt lacks matching main and audited callsites')
    calls = receipt.get('audited_retail_calls')
    if not calls:
        raise ValueError('No audited retail callsites')
    rows = {x['veneer']: x for x in selector['entries']}
    if len(rows) != len(selector['entries']):
        raise ValueError('Duplicate selector veneer')
    result = []
    for call in calls:
        site = int(call['retail_callsite'], 0)
        word, = struct.unpack('<I', read_nso_text(Path(args.main), selector['pins']['main']['sha256'], site - 0x80020000, 4)[0])
        if word >> 26 not in (5, 37):
            raise ValueError('Retail site is not a direct branch')
        imm = word & 0x3ffffff
        if imm & 0x2000000:
            imm -= 0x4000000
        key = hex(site + imm * 4)
        if key != call['retail_physical_target']:
            raise ValueError('Receipt target is not the physical retail branch')
        row = handoff['by_main_veneer'].get(key)
        selected = rows.get(key)
        if row is None or selected is None:
            raise ValueError(f'Physical veneer unclassified: {key}')
        if any(row.get(k) != selected.get(k) for k in ('symbol', 'slot', 'prepared_target', 'prepared_module', 'matching_providers')):
            raise ValueError(f'Prepared binding disagrees with selector: {key}')
        if receipt.get('pinned_symbols', {}).get(call['symbol']) != key:
            raise ValueError('Candidate symbol pin is not physical veneer')
        result.append({'retail_callsite': hex(site), 'physical_veneer': key,
                       **{k: row.get(k) for k in ('symbol', 'family', 'slot', 'prepared_target', 'prepared_module', 'provider_confidence', 'flags')}})
    print(json.dumps({'scope': 'Pinned prepared binding only; no transfer depth or runtime claim',
                      'receipt_sha256': args.receipt_sha256.lower(), 'handoff_sha256': args.handoff_sha256.lower(),
                      'selector_sha256': args.selector_sha256.lower(), 'bindings': result}, indent=2))
    return 0


def extent_diagnostics(code, address, span_size):
    """Conservative AArch64 intra-section CFG; indirect targets are not inferred."""
    if len(code) % 4 or span_size <= 0 or span_size % 4:
        raise ValueError('Code and declared span must be positive and instruction aligned')
    seen, todo = set(), [0]
    def signed(value, bits):
        return value - (1 << bits) if value & (1 << (bits - 1)) else value
    while todo:
        off = todo.pop()
        if off in seen or off < 0 or off + 4 > len(code) or off % 4:
            continue
        seen.add(off)
        word, = struct.unpack_from('<I', code, off)
        # Calls return to the next instruction; their external targets are not followed.
        if word >> 26 == 0x25:
            todo.append(off + 4)
        elif word >> 26 == 5:
            todo.append(off + signed(word & 0x3ffffff, 26) * 4)
        elif word & 0xff000010 == 0x54000000 or word & 0x7e000000 == 0x34000000:
            todo.extend((off + 4, off + signed((word >> 5) & 0x7ffff, 19) * 4))
        elif word & 0x7e000000 == 0x36000000:
            todo.extend((off + 4, off + signed((word >> 5) & 0x3fff, 14) * 4))
        elif word in (0xd65f0fff, 0xd65f0bff) or word & 0xfffffc1f == 0xd65f0000:
            pass
        elif indirect_branches(code[off:off + 4]):
            # Indirect calls can return; indirect jumps terminate this bounded traversal.
            form = indirect_branches(code[off:off + 4])[0]['instruction']
            if form.startswith('blr'):
                todo.append(off + 4)
        else:
            todo.append(off + 4)
    outside = sorted(off for off in seen if off >= span_size)
    return {'declared_span_bytes': span_size, 'candidate_symbol_bytes': len(code),
            'overrun_bytes': max(0, len(code) - span_size),
            'reachable_overrun_offsets': [hex(off) for off in outside],
            'reachability_scope': 'bounded static AArch64 direct branches and fallthrough; indirect targets unresolved'}


def inspect_linked_elf():
    parser = argparse.ArgumentParser(description='Inspect pinned linked AArch64 symbols against declared NSO extents')
    parser.add_argument('--inspect-linked-elf', type=Path, required=True)
    parser.add_argument('--elf-sha256', required=True)
    parser.add_argument('--reader', type=Path, required=True)
    parser.add_argument('--reader-sha256', required=True)
    parser.add_argument('--reference-nso', type=Path, required=True)
    parser.add_argument('--reference-sha256', required=True)
    parser.add_argument('--span-manifest', type=Path, required=True)
    parser.add_argument('--data-span-manifest', type=Path,
                        help='Optional pinned complete linked data-symbol spans')
    parser.add_argument('--verify-fde-extents', action='store_true',
                        help='Require each declared retail span to match the pinned NSO unwind FDE')
    args = parser.parse_args()
    elf = args.inspect_linked_elf.resolve(strict=True)
    if digest(elf.read_bytes()) != args.elf_sha256.lower():
        raise ValueError('Linked ELF hash mismatch')
    reader = args.reader.resolve(strict=True)
    if digest(reader.read_bytes()) != args.reader_sha256.lower():
        raise ValueError('ELF reader hash mismatch')
    meta, = json.loads(run([reader, '--sections', '--symbols', '--elf-output-style=JSON', elf]))
    if meta['FileSummary']['Format'] != 'elf64-littleaarch64':
        raise ValueError('Expected AArch64 ELF')
    sections = [x['Section'] for x in meta['Sections']]
    symbols = [x['Symbol'] for x in meta['Symbols']]
    manifest = json.loads(args.span_manifest.read_text(encoding='utf-8-sig'))
    if not isinstance(manifest, list) or not manifest:
        raise ValueError('Span manifest must be a nonempty list')
    fde_extents = None
    if args.verify_fde_extents:
        if digest(args.reference_nso.read_bytes()) != args.reference_sha256.lower():
            raise ValueError('Reference SHA-256 differs')
        from partition_main import Nso, extent_table
        nso = Nso(str(args.reference_nso))
        text_start, text_size, _ = nso.segments[0]
        fde_extents = extent_table(nso, text_start, text_start + text_size)
    reports = []
    for item in manifest:
        if set(item) != {'symbol', 'section', 'address', 'span_size'}:
            raise ValueError('Each span requires symbol, section, address and span_size')
        address = int(item['address'], 0) if isinstance(item['address'], str) else int(item['address'])
        size = int(item['span_size'])
        if fde_extents is not None:
            actual_fde = fde_extents.get(address - 0x80020000)
            if actual_fde != size:
                raise ValueError(f'FDE extent mismatch for {item["symbol"]}: declared {size}, FDE {actual_fde}')
        matches = [x for x in symbols if x['Name']['Name'] == item['symbol']]
        sec = [x for x in sections if x['Name']['Name'] == item['section']]
        if (len(matches) != 1 or len(sec) != 1 or matches[0]['Value'] != address or
                sec[0]['Address'] != address or matches[0]['Size'] != sec[0]['Size'] or
                matches[0]['Type']['Value'] != 2 or matches[0]['Section']['Value'] != sec[0]['Index']):
            raise ValueError('Symbol address/extent does not exactly match selected linked section')
        actual = read_code(reader, elf, item['section'], linked=True, address=address)
        expected, _ = read_nso_text(args.reference_nso, args.reference_sha256, address - 0x80020000, size)
        result = compare(expected, actual, None)
        result.update(symbol=item['symbol'], section=item['section'], address=hex(address),
                      retail_sha256=digest(expected), candidate_sha256=digest(actual),
                      extent=extent_diagnostics(actual, address, size))
        if fde_extents is not None:
            result['retail_fde_size'] = size
        reports.append(result)
    data_reports = []
    if args.data_span_manifest:
        if digest(args.reference_nso.read_bytes()) != args.reference_sha256.lower():
            raise ValueError('Reference SHA-256 differs')
        data_manifest = json.loads(args.data_span_manifest.read_text(encoding='utf-8-sig'))
        if not isinstance(data_manifest, list) or not data_manifest:
            raise ValueError('Data span manifest must be a nonempty list')
        seen = set()
        for item in data_manifest:
            if set(item) != {'symbol', 'section', 'address', 'size', 'sha256'}:
                raise ValueError('Each data span requires symbol, section, address, size and sha256')
            address = int(item['address'], 0) if isinstance(item['address'], str) else int(item['address'])
            size = item['size']
            if type(size) is not int or size <= 0 or (item['symbol'], item['section']) in seen:
                raise ValueError('Invalid or duplicate data span')
            seen.add((item['symbol'], item['section']))
            matches = [x for x in symbols if x['Name']['Name'] == item['symbol']]
            sec = [x for x in sections if x['Name']['Name'] == item['section']]
            if (len(matches) != 1 or len(sec) != 1 or matches[0]['Value'] != address or
                    matches[0]['Size'] != size or matches[0]['Type']['Value'] != 1 or
                    matches[0]['Section']['Value'] != sec[0]['Index'] or
                    sec[0]['Address'] != address or sec[0]['Size'] != size or
                    not sec[0]['Flags']['Value'] & 2):
                raise ValueError(f'Linked data symbol/address/extent mismatch: {item["symbol"]}')
            read_bound_data(reader, elf, args.reference_nso, item['section'],
                            {'address': address, 'sha256': item['sha256']})
            data_reports.append(dict(symbol=item['symbol'], section=item['section'], address=hex(address),
                                     size=size, sha256=item['sha256'].lower(), exact=True))
    output = {'linked_elf_sha256': args.elf_sha256.lower(), 'reader_sha256': args.reader_sha256.lower(),
                      'reference_sha256': args.reference_sha256.lower(),
                      'scope': 'Declared retail extents; linked ELF inspection only, relocation provenance must be audited separately',
                      'symbols': reports}
    if args.data_span_manifest:
        output['data_symbols'] = data_reports
    print(json.dumps(output, indent=2))
    return 0 if all(x['exact'] for x in reports) else 1


def indirect_branches(code, address=None):
    """Identify AArch64 register branches, including authenticated variants, not returns."""
    forms = (
        (0xfffffc1f, 0xd61f0000, 'br'), (0xfffffc1f, 0xd63f0000, 'blr'),
        (0xfffffc1f, 0xd61f081f, 'braaz'), (0xfffffc1f, 0xd61f0c1f, 'brabz'),
        (0xfffffc1f, 0xd63f081f, 'blraaz'), (0xfffffc1f, 0xd63f0c1f, 'blrabz'),
        (0xfffffc00, 0xd71f0800, 'braa'), (0xfffffc00, 0xd71f0c00, 'brab'),
        (0xfffffc00, 0xd73f0800, 'blraa'), (0xfffffc00, 0xd73f0c00, 'blrab'),
    )
    sites = []
    for offset in range(0, len(code), 4):
        word, = struct.unpack_from('<I', code, offset)
        for mask, opcode, mnemonic in forms:
            if word & mask == opcode:
                sites.append({'offset': hex(offset), 'address': hex(address + offset) if address is not None else None,
                              'instruction': mnemonic, 'target_register': 'x' + str((word >> 5) & 31),
                              'target': 'unresolved'})
                break
    return sites


def run(command):
    result = subprocess.run(command, capture_output=True, text=True, encoding="utf-8")
    if result.returncode:
        raise ValueError(result.stderr.strip() or f"Command failed: {command[0]}")
    return result.stdout


def read_code(reader, path, section_name, linked=False, address=None):
    metadata, = json.loads(run([reader, "--sections", "--elf-output-style=JSON", path]))
    if metadata["FileSummary"]["Format"] != "elf64-littleaarch64":
        raise ValueError(f"Expected AArch64 ELF: {path}")
    sections = [entry["Section"] for entry in metadata["Sections"]]
    selected = [section for section in sections if section["Name"]["Name"] == section_name]
    if len(selected) != 1:
        raise ValueError(f"Expected one section named {section_name} in {path}")
    section = selected[0]
    if linked and section["Address"] != address:
        raise ValueError("Linked section is not at the requested address")
    size = section["Size"]
    if section["Type"]["Value"] != 1 or section["Flags"]["Value"] & 4 == 0 or not size or size % 4:
        raise ValueError(f"Expected a nonempty AArch64 code section: {section_name}")
    for relocation in sections:
        if relocation["Type"]["Name"] in ("SHT_REL", "SHT_RELA", "SHT_RELR") and relocation["Size"]:
            if relocation["Info"] in (0, section["Index"]):
                raise ValueError(f"Relocations can affect {section_name} in {path}")
    with path.open("rb") as file:
        header = file.read(18)
        if header[:6] != b"\x7fELF\x02\x01" or header[16:18] != (b"\x02\x00" if linked else b"\x01\x00"):
            raise ValueError(f"Unexpected ELF type: {path}")
        file.seek(section["Offset"])
        code = file.read(size)
    if len(code) != size:
        raise ValueError(f"Truncated section in {path}")
    return code


def read_nso_text(path, pinned_sha256, offset, size):
    data = path.read_bytes()
    if digest(data) != pinned_sha256.lower():
        raise ValueError(f"Reference SHA-256 differs: {path}")
    if len(data) < 0x100 or data[:4] != b"NSO0":
        raise ValueError(f"Expected an NSO header: {path}")
    flags, file_offset, memory_offset, text_size = struct.unpack_from("<4I", data, 0xC)
    stored_size, = struct.unpack_from("<I", data, 0x60)
    if flags & 1 or stored_size != text_size:
        raise ValueError("Use the staged NSO with an uncompressed .text segment")
    if file_offset < 0x100 or file_offset + text_size > len(data):
        raise ValueError("NSO .text extends beyond the file")
    if offset < memory_offset or size <= 0 or offset + size > memory_offset + text_size:
        raise ValueError("Requested code span is outside NSO .text")
    if offset % 4 or size % 4:
        raise ValueError("Requested code span must align to AArch64 instructions")
    start = file_offset + offset - memory_offset
    return data[start:start + size], {
        "build_id": data[0x40:0x60].rstrip(b"\0").hex(),
        "module_offset": hex(offset),
        "file_offset": hex(start),
        "nso_text_bytes": text_size,
    }


def compare(expected, actual, limit=16):
    mismatches = []
    first_byte = None
    difference_count = 0
    for offset in range(0, max(len(expected), len(actual)), 4):
        original_word = expected[offset:offset + 4]
        candidate_word = actual[offset:offset + 4]
        if original_word != candidate_word:
            difference_count += 1
            if first_byte is None:
                common = min(len(original_word), len(candidate_word))
                first_byte = offset + next((i for i in range(common) if original_word[i] != candidate_word[i]), common)
            if limit is None or len(mismatches) < limit:
                mismatches.append({"offset": offset,
                                   "reference": original_word.hex() or None,
                                   "candidate": candidate_word.hex() or None})
    return {"exact": difference_count == 0, "different_instruction_words": difference_count,
            "first_different_byte": first_byte, "first_differences": mismatches}


def make_reference_object(compiler, folder, section, expected):
    match = re.fullmatch(r"\.text\.([A-Za-z_][A-Za-z0-9_.$]*)", section)
    if not match:
        raise ValueError("NSO comparisons require a .text.<symbol> section")
    symbol = match[1]
    source = folder / "reference.s"
    instructions = ["    .inst " + hex(word) for word, in struct.iter_unpack("<I", expected)]
    source.write_text("\n".join([
        f'.section {section},"ax",%progbits', ".p2align 2",
        f".global {symbol}", f".type {symbol}, %function", f"{symbol}:",
        *instructions, f".size {symbol}, . - {symbol}",
    ]) + "\n", encoding="ascii")
    obj = folder / "reference.o"
    run([compiler, "--target=aarch64-none-elf", "-c", source, "-o", obj])
    return obj


def disassembly(objdump, path, section, base=0):
    listing = run([objdump, "-d", "--section=" + section, path])
    return {int(match[1], 16) - base: match[2].strip()
            for match in re.finditer(r"^\s*([0-9a-f]+):\s+[0-9a-f]{8}\s+([^\r\n]+)", listing, re.M)}


def check_retail_data(nso, va, content, label):
    """Require an exact byte range in an uncompressed staged data segment."""
    offset = va - 0x80020000
    data = nso.read_bytes()
    flags, = struct.unpack_from("<I", data, 0xC)
    for i in (1, 2):
        file_offset, mem_offset, size = struct.unpack_from("<III", data, 0x10 + i * 16)
        stored, = struct.unpack_from("<I", data, 0x60 + i * 4)
        if mem_offset <= offset and offset + len(content) <= mem_offset + size:
            if flags & (1 << i) or stored != size or file_offset + size > len(data):
                raise ValueError("Bound retail segment must be uncompressed and complete")
            retail = data[file_offset + offset - mem_offset:file_offset + offset - mem_offset + len(content)]
            if retail != content:
                raise ValueError(f"Bound data does not equal pinned retail bytes: {label}")
            return
    raise ValueError(f"Bound data is outside staged rodata/data: {label}")


MODULE_BASE = 0x80020000


def retail_relative_relocations(nso):
    """Read MOD0 dynamic RELA and packed RELR locations, failing closed on malformed tables."""
    raw = nso.read_bytes()
    if len(raw) < 0x100 or raw[:4] != b'NSO0':
        raise ValueError('Expected staged NSO')
    flags, = struct.unpack_from('<I', raw, 0xc)
    segments = []
    for i in range(3):
        fo, mo, size = struct.unpack_from('<III', raw, 0x10 + i * 16)
        stored, = struct.unpack_from('<I', raw, 0x60 + i * 4)
        if flags & (1 << i) or stored != size or fo + size > len(raw):
            raise ValueError('Relative relocation validation requires complete uncompressed segments')
        segments.append((mo, size, fo))
    def read(off, size):
        for mo, length, fo in segments:
            if mo <= off and off + size <= mo + length:
                return raw[fo + off - mo:fo + off - mo + size]
        raise ValueError('NSO metadata or data outside staged segments')
    mod, = struct.unpack('<I', read(4, 4))
    header = read(mod, 8)
    if header[:4] != b'MOD0':
        raise ValueError('NSO MOD0 is missing')
    dyn = mod + struct.unpack_from('<i', header, 4)[0]
    tags = {}
    for i in range(4096):
        tag, value = struct.unpack('<qQ', read(dyn + 16 * i, 16))
        if tag == 0:
            break
        if tag in (7, 8, 9, 35, 36, 37):
            if tag in tags:
                raise ValueError('Duplicate relocation dynamic tag')
            tags[tag] = value
    else:
        raise ValueError('Unterminated NSO dynamic table')
    result = {}
    def add(off, addend):
        if off in result or off % 8:
            raise ValueError('Duplicate or unaligned retail relative relocation')
        read(off, 8)
        result[off] = addend
    if 7 in tags or 8 in tags:
        if not all(k in tags for k in (7, 8, 9)) or tags[9] != 24 or tags[8] % 24:
            raise ValueError('Malformed NSO RELA table')
        table = read(tags[7], tags[8])
        for off in range(0, len(table), 24):
            loc, info, addend = struct.unpack_from('<QQq', table, off)
            if info == 1027:
                add(loc, addend)
    if any(k in tags for k in (35, 36, 37)):
        if not all(k in tags for k in (35, 36, 37)) or tags[37] != 8 or tags[35] % 8:
            raise ValueError('Malformed NSO RELR table')
        table = read(tags[36], tags[35])
        cursor = None
        for pos in range(0, len(table), 8):
            word, = struct.unpack_from('<Q', table, pos)
            if not word & 1:
                add(word, None)
                cursor = word + 8
            else:
                if cursor is None:
                    raise ValueError('RELR bitmap without base')
                for bit in range(1, 64):
                    if word & (1 << bit):
                        add(cursor + (bit - 1) * 8, None)
                cursor += 63 * 8
    return result


def check_reloc_retail_data(nso, va, linked, label, relocs, meta, code_section, code_va, bindings, sizes, symbols):
    # First validate every candidate ABS64 against its pinned target; only a retail
    # RELA/RELR location can justify a module-relative representation.
    syms = [entry['Symbol'] for entry in meta['Symbols']]
    normalized = bytearray(linked)
    relative = None
    occupied = set()
    raw = nso.read_bytes()
    for rel in relocs:
        kind, off = rel['Type']['Name'], rel['Offset']
        width = 8 if kind.endswith('64') else 4
        span = set(range(off, off + width))
        if occupied & span:
            raise ValueError(f'Overlapping relocations in {label}')
        occupied.update(span)
        if kind != 'R_AARCH64_ABS64':
            continue
        idx = rel['Symbol']['Value']
        if idx >= len(syms):
            raise ValueError('Invalid relocation symbol index')
        sym = syms[idx]
        symname, sec = rel['Symbol']['Name'], sym['Section']['Name']
        if symname in symbols:
            base = symbols[symname]
        elif sec in bindings:
            delta = sym['Value'] + rel['Addend']
            if not 0 <= delta < sizes[sec]:
                raise ValueError(f'Relocation target outside pinned section: {symname}')
            base = bindings[sec]['address'] + sym['Value']
        elif sec == code_section:
            selected = [entry['Section'] for entry in meta['Sections'] if entry['Section']['Name']['Name'] == code_section]
            delta = sym['Value'] + rel['Addend']
            if len(selected) != 1 or not 0 <= delta < selected[0]['Size']:
                raise ValueError(f'Relocation target outside pinned code: {symname}')
            base = code_va + sym['Value']
        else:
            raise ValueError(f'Unpinned ABS64 target: {symname}')
        target = base + rel['Addend']
        if not 0 <= target < 1 << 64 or struct.unpack_from('<Q', linked, off)[0] != target:
            raise ValueError(f'Linked ABS64 does not resolve to pin: {label}+{off:#x}')
        # Read the exact retail qword using the existing segment validation.
        offset = va + off - MODULE_BASE
        retail = None
        flags, = struct.unpack_from('<I', raw, 0xc)
        for i in (1, 2):
            fo, mo, length = struct.unpack_from('<III', raw, 0x10 + i * 16)
            stored, = struct.unpack_from('<I', raw, 0x60 + i * 4)
            if mo <= offset and offset + 8 <= mo + length:
                if flags & (1 << i) or stored != length or fo + length > len(raw):
                    raise ValueError('Bound retail segment must be uncompressed and complete')
                retail, = struct.unpack_from('<Q', raw, fo + offset - mo)
                break
        if retail is None:
            raise ValueError(f'Bound data is outside staged rodata/data: {label}')
        if retail == target:
            continue
        if target < MODULE_BASE or retail != target - MODULE_BASE:
            raise ValueError(f'Retail ABS64 does not resolve to pin: {label}+{off:#x}')
        if relative is None:
            relative = retail_relative_relocations(nso)
        if offset not in relative or (relative[offset] is not None and relative[offset] != retail):
            raise ValueError(f'Missing matching retail relative relocation: {label}+{off:#x}')
        struct.pack_into('<Q', normalized, off, retail)
    check_retail_data(nso, va, normalized, label)


def read_bound_data(reader, obj, nso, name, binding):
    """Validate an entire local object section against pinned staged retail data."""
    meta, = json.loads(run([reader, "--sections", "--elf-output-style=JSON", obj]))
    sections = [x["Section"] for x in meta["Sections"]]
    selected = [x for x in sections if x["Name"]["Name"] == name]
    if len(selected) != 1:
        raise ValueError(f"Expected exactly one bound data section: {name}")
    part = selected[0]
    if part["Type"]["Value"] != 1 or part["Flags"]["Value"] & 4 or not part["Size"]:
        raise ValueError(f"Bound section is not nonempty data: {name}")
    for s in sections:
        if s["Type"]["Name"] in ("SHT_REL", "SHT_RELA", "SHT_RELR") and s["Size"] and s["Info"] in (0, part["Index"]):
            raise ValueError(f"Bound data section has relocations: {name}")
    with obj.open("rb") as f:
        f.seek(part["Offset"]); content = f.read(part["Size"])
    if len(content) != part["Size"] or digest(content) != binding["sha256"].lower():
        raise ValueError(f"Bound object section hash mismatch: {name}")
    check_retail_data(nso, binding["address"], content, name)
    return content


def split_string_relocations(reader, objcopy, obj, folder, meta, section, bindings, nso, fixed=False, extra_sections=()):
    """Rewrite section-symbol relocations to validated string or fixed-width entities."""
    prefix = '__decomp_constant_' if fixed else '__decomp_string_'
    sections = [x["Section"] for x in meta["Sections"]]
    target_names = {section, *extra_sections}
    target_indices = {s["Index"] for s in sections if s["Name"]["Name"] in target_names}
    if not target_indices:
        raise ValueError(f"Expected target section: {section}")
    original_symbols = [x["Symbol"] for x in meta["Symbols"]]
    if any(x["Name"]["Name"].startswith(prefix) for x in original_symbols):
        raise ValueError("Reserved synthetic entity symbol already exists")
    items = {}
    raw = obj.read_bytes()
    for name, offsets in bindings.items():
        matches = [s for s in sections if s["Name"]["Name"] == name]
        if len(matches) != 1:
            raise ValueError(f"Expected one string section: {name}")
        part = matches[0]
        if fixed:
            size = part['EntrySize']
            if part['Type']['Value'] != 1 or part['Flags']['Value'] & 0x37 != 0x12 or not size or part['Size'] % size:
                raise ValueError(f'Expected non-executable fixed-width mergeable constant section: {name}')
        elif part["Type"]["Value"] != 1 or part["Flags"]["Value"] & 0x37 != 0x32 or part["EntrySize"] != 1:
            raise ValueError(f"Expected non-executable one-byte mergeable string section: {name}")
        if any(s["Type"]["Name"] in ("SHT_REL", "SHT_RELA", "SHT_RELR") and s["Size"] and s["Info"] in (0, part["Index"]) for s in sections):
            raise ValueError(f"String section has relocations: {name}")
        data = raw[part["Offset"]:part["Offset"] + part["Size"]]
        if len(data) != part["Size"]:
            raise ValueError(f"Truncated string section: {name}")
        for offset, binding in offsets.items():
            if fixed:
                overlapping = [s for s in original_symbols if s['Type']['Name'] == 'Object' and
                               s['Section']['Name'] == name and
                               not (s['Value'] + s['Size'] <= offset or offset + size <= s['Value'])]
                if (offset < 0 or offset % size or offset + size > len(data) or
                        (overlapping and (len(overlapping) != 1 or overlapping[0]['Value'] != offset or
                                          overlapping[0]['Size'] != size))):
                    raise ValueError(f'Constant offset is not a unique complete object entity: {name}+{offset:#x}')
                content = data[offset:offset + size]
            else:
                if offset < 0 or offset >= len(data) or (offset and data[offset - 1] != 0):
                    raise ValueError(f"String offset is not an entity boundary: {name}+{offset:#x}")
                end = data.find(b"\0", offset)
                if end < 0:
                    raise ValueError(f"Unterminated string: {name}+{offset:#x}")
                content = data[offset:end + 1]
            if digest(content) != binding["sha256"].lower():
                raise ValueError(f"Bound {'constant' if fixed else 'string'} hash mismatch: {name}+{offset:#x}")
            check_retail_data(nso, binding["address"], content, f"{name}+{offset:#x}")
            items[(name, offset)] = (binding["address"], content)
    referenced = set()
    allowed_rel_types = (
        "R_AARCH64_ADR_PREL_PG_HI21", "R_AARCH64_ADD_ABS_LO12_NC",
        "R_AARCH64_ABS64", "R_AARCH64_ABS32",
    )
    if fixed:
        allowed_rel_types += (
            "R_AARCH64_LDST8_ABS_LO12_NC", "R_AARCH64_LDST16_ABS_LO12_NC",
            "R_AARCH64_LDST32_ABS_LO12_NC", "R_AARCH64_LDST64_ABS_LO12_NC",
            "R_AARCH64_LDST128_ABS_LO12_NC",
        )
    for group in meta["Relocations"]:
        relsec = next(s for s in sections if s["Index"] == group["SectionIndex"])
        if relsec["Info"] not in target_indices:
            continue
        if relsec["Type"]["Name"] != "SHT_RELA" or relsec["EntrySize"] != 24 or relsec["Size"] != len(group["Relocs"]) * 24:
            raise ValueError("Expected ELF64 RELA for string relocations")
        for entry in group["Relocs"]:
            rel = entry["Relocation"]
            name = rel["Symbol"]["Name"]
            if name not in bindings:
                continue
            key = (name, rel["Addend"])
            symbol_index = rel["Symbol"]["Value"]
            if key not in items or rel["Type"]["Name"] not in allowed_rel_types:
                raise ValueError(f"Unbound or unsupported {'constant' if fixed else 'string'} relocation: {name}+{rel['Addend']:#x}")
            if symbol_index >= len(original_symbols) or original_symbols[symbol_index]["Type"]["Name"] != "Section" or original_symbols[symbol_index]["Section"]["Name"] != name:
                raise ValueError("String relocation does not use its ELF section symbol")
            referenced.add(key)
    if referenced != set(items):
        raise ValueError(f"Every bound {'constant' if fixed else 'string'} must be referenced by the selected code")
    aliases = {key: f"{prefix}{i}" for i, key in enumerate(sorted(items))}
    rewritten = folder / ('constant-bindings.o' if fixed else 'string-bindings.o')
    run([objcopy, *[f"--add-symbol={aliases[k]}={items[k][0]:#x},global" for k in aliases], obj, rewritten])
    updated, = json.loads(run([reader, "--sections", "--relocations", "--symbols", "--elf-output-style=JSON", rewritten]))
    new_sections = [x["Section"] for x in updated["Sections"]]
    new_symbols = [x["Symbol"] for x in updated["Symbols"]]
    indices = {}
    for key, alias in aliases.items():
        found = [(i, s) for i, s in enumerate(new_symbols) if s["Name"]["Name"] == alias]
        if len(found) != 1 or found[0][1]["Section"]["Name"] != "Absolute" or found[0][1]["Value"] != items[key][0]:
            raise ValueError("Could not create verified absolute string symbol")
        indices[key] = found[0][0]
    target_indices_new = {s["Index"] for s in new_sections if s["Name"]["Name"] in target_names}
    data = bytearray(rewritten.read_bytes()); changed = set()
    for group in updated["Relocations"]:
        relsec = next(s for s in new_sections if s["Index"] == group["SectionIndex"])
        if relsec["Info"] not in target_indices_new:
            continue
        for i, entry in enumerate(group["Relocs"]):
            rel = entry["Relocation"]; key = (rel["Symbol"]["Name"], rel["Addend"])
            if key not in aliases:
                continue
            pos = relsec["Offset"] + i * 24
            r_offset, r_info, r_addend = struct.unpack_from("<QQq", data, pos)
            if r_offset != rel["Offset"] or r_addend != rel["Addend"] or (r_info >> 32) != rel["Symbol"]["Value"] or (r_info & 0xffffffff) != rel["Type"]["Value"]:
                raise ValueError("RELA encoding differs from inspected metadata")
            struct.pack_into("<QQq", data, pos, r_offset, indices[key] << 32 | (r_info & 0xffffffff), 0)
            changed.add(key)
    if changed != referenced:
        raise ValueError("Failed to rewrite every referenced string")
    rewritten.write_bytes(data)
    return rewritten, {aliases[k]: items[k][0] for k in aliases}, items


def isolate_local_calls(reader, objcopy, obj, folder, meta, section, address, pins, callsites, reference_code, extents):
    """Redirect only explicitly proven, full-section local CALL26 targets."""
    sections = [x['Section'] for x in meta['Sections']]
    syms = [x['Symbol'] for x in meta['Symbols']]
    selected, = [s for s in sections if s['Name']['Name'] == section]
    if any(s['Name']['Name'].startswith('__decomp_local_call_') for s in syms):
        raise ValueError('Reserved local call symbol already exists')
    if callsites is None or reference_code is None or extents is None:
        raise ValueError('Local call isolation requires FDE and complete physical callsite audit')
    by_offset = {}
    for group in meta['Relocations']:
        relsec = next(s for s in sections if s['Index'] == group['SectionIndex'])
        if relsec['Info'] == selected['Index']:
            for entry in group['Relocs']:
                rel = entry['Relocation']
                if rel['Offset'] in by_offset:
                    raise ValueError('Duplicate selected relocation offset')
                by_offset[rel['Offset']] = rel
    raw = obj.read_bytes()
    for off, pin in pins.items():
        rel = by_offset.get(off)
        expected_rel = pin.get('rel_type', 'R_AARCH64_CALL26')
        expected_op = 0x25 if expected_rel == 'R_AARCH64_CALL26' else 0x05
        if not rel or rel['Type']['Name'] != expected_rel or rel['Addend'] != 0:
            raise ValueError('Local call requires the declared section symbol and zero-addend CALL26')
        idx = rel['Symbol']['Value']
        target_sections = [s for s in sections if s['Name']['Name'] == pin['section']]
        if len(target_sections) != 1:
            raise ValueError('Local call target section is ambiguous')
        target_sec = target_sections[0]
        funcs = [s for s in syms if s['Type']['Name'] == 'Function' and s['Section']['Name'] == pin['section']]
        if (target_sec['Type']['Value'] != 1 or target_sec['Flags']['Value'] & 7 != 6 or not target_sec['Size'] or
                target_sec['Size'] % 4 or len(funcs) != 1 or funcs[0]['Name']['Name'] != pin['symbol'] or
                funcs[0]['Value'] != 0 or funcs[0]['Size'] != target_sec['Size']):
            raise ValueError('Local call target lacks a unique complete function symbol')
        is_local_sec_rel = (rel['Symbol']['Name'] == pin['section'] and idx < len(syms) and
                            syms[idx]['Type']['Name'] == 'Section' and syms[idx]['Binding']['Name'] == 'Local' and
                            syms[idx]['Section']['Name'] == pin['section'] and funcs[0]['Binding']['Name'] == 'Local')
        is_same_tu_func_rel = (rel['Symbol']['Name'] == pin['symbol'] and idx < len(syms) and
                               syms[idx]['Type']['Name'] == 'Function' and
                               syms[idx]['Section']['Name'] == pin['section'] and
                               syms[idx]['Value'] == 0)
        if not (is_local_sec_rel or is_same_tu_func_rel):
            raise ValueError('Local call relocation is not the declared section symbol')
        if off % 4 or off + 4 > selected['Size'] or struct.unpack_from('<I', raw, selected['Offset'] + off)[0] >> 26 != expected_op:
            raise ValueError('Local call relocation is not an in-bounds BL instruction')
        target = pin['target']; site = callsites.get(off)
        if target % 4 or extents.get(target) != pin['target_size'] or site is None or site % 4 or not address <= site <= address + len(reference_code) - 4:
            raise ValueError('Local call target FDE or retail callsite is invalid')
        if target < address + len(reference_code) and address < target + pin['target_size']:
            raise ValueError('Local call target overlaps the original caller FDE')
        word, = struct.unpack_from('<I', reference_code, site - address)
        imm = word & 0x3ffffff
        imm = imm - (1 << 26) if imm & (1 << 25) else imm
        if word >> 26 != expected_op or site + imm * 4 != target:
            raise ValueError('Local call target differs from retail physical BL')
    aliases = {off: f'__decomp_local_call_{i}' for i, off in enumerate(sorted(pins))}
    rewritten = folder / 'local-call-bindings.o'
    run([objcopy, *[f'--add-symbol={aliases[o]}={pins[o]["target"]:#x},global' for o in sorted(pins)], obj, rewritten])
    updated, = json.loads(run([reader, '--sections', '--relocations', '--symbols', '--elf-output-style=JSON', rewritten]))
    newsec = [x['Section'] for x in updated['Sections']]; newsym = [x['Symbol'] for x in updated['Symbols']]
    selected_new, = [s for s in newsec if s['Name']['Name'] == section]
    indices = {}
    for off, alias in aliases.items():
        found = [(i, s) for i, s in enumerate(newsym) if s['Name']['Name'] == alias and s['Section']['Name'] == 'Absolute' and s['Value'] == pins[off]['target']]
        if len(found) != 1:
            raise ValueError('Could not create verified local call alias')
        indices[off] = found[0][0]
    data = bytearray(rewritten.read_bytes()); changed = set()
    for group in updated['Relocations']:
        relsec = next(s for s in newsec if s['Index'] == group['SectionIndex'])
        if relsec['Info'] != selected_new['Index']:
            continue
        if relsec['Type']['Name'] != 'SHT_RELA' or relsec['EntrySize'] != 24 or relsec['Size'] != len(group['Relocs']) * 24:
            raise ValueError('Expected ELF64 RELA for local calls')
        for i, entry in enumerate(group['Relocs']):
            rel = entry['Relocation']; off = rel['Offset']
            if off not in pins:
                continue
            expected_rel = pins[off].get('rel_type', 'R_AARCH64_CALL26')
            if rel['Type']['Name'] != expected_rel or rel['Addend'] != 0 or rel['Symbol']['Name'] not in (pins[off]['section'], pins[off]['symbol']):
                raise ValueError('Local relocation changed during alias creation')
            pos = relsec['Offset'] + i * 24
            ro, info, add = struct.unpack_from('<QQq', data, pos)
            if ro != off or add != 0 or info >> 32 != rel['Symbol']['Value'] or info & 0xffffffff != rel['Type']['Value']:
                raise ValueError('Local call RELA differs from inspected metadata')
            struct.pack_into('<QQq', data, pos, ro, indices[off] << 32 | (info & 0xffffffff), 0)
            changed.add(off)
    if changed != set(pins):
        raise ValueError('Failed to rewrite every declared local call')
    rewritten.write_bytes(data)
    return rewritten, {aliases[o]: pins[o]['target'] for o in aliases}


def validate_reloc_data_section(meta, name, binding, section, all_bindings, symbols):
    """Validate relocations inside a bound relocation-bearing .rodata/.data section."""
    sections = [x["Section"] for x in meta["Sections"]]
    selected_list = [x for x in sections if x["Name"]["Name"] == name]
    if len(selected_list) != 1:
        raise ValueError(f"Expected exactly one bound reloc data section: {name}")
    part = selected_list[0]
    if part["Type"]["Value"] != 1 or part["Flags"]["Value"] & 4 or not part["Size"]:
        raise ValueError(f"Bound reloc data section is not nonempty data: {name}")
    allowed = {"R_AARCH64_PREL32", "R_AARCH64_PREL64", "R_AARCH64_ABS32", "R_AARCH64_ABS64"}
    widths = {"R_AARCH64_PREL32": 4, "R_AARCH64_ABS32": 4, "R_AARCH64_PREL64": 8, "R_AARCH64_ABS64": 8}
    syms = [x["Symbol"] for x in meta["Symbols"]]
    for s in sections:
        if s["Type"]["Name"] in ("SHT_REL", "SHT_RELR") and s["Size"] and s["Info"] in (0, part["Index"]):
            raise ValueError(f"Unsupported relocation table for bound reloc data section: {name}")
    relocs = []
    for group in meta["Relocations"]:
        relsec = next(x for x in sections if x["Index"] == group["SectionIndex"])
        if relsec["Info"] != part["Index"]:
            continue
        if relsec["Type"]["Name"] != "SHT_RELA":
            raise ValueError(f"Expected RELA for bound reloc data section: {name}")
        for entry in group["Relocs"]:
            rel = entry["Relocation"]
            kind = rel["Type"]["Name"]
            if kind not in allowed:
                raise ValueError(f"Unsupported relocation {kind} inside bound reloc data section {name}")
            off = rel["Offset"]
            if off < 0 or off + widths[kind] > part["Size"]:
                raise ValueError(f"Out-of-bounds relocation in bound reloc data section {name}+{off:#x}")
            sym_idx = rel["Symbol"]["Value"]
            sym_name = rel["Symbol"]["Name"]
            sym_sec = syms[sym_idx]["Section"]["Name"] if sym_idx < len(syms) else ""
            if sym_sec not in all_bindings and sym_sec != section and sym_name not in symbols:
                raise ValueError(f"Unpinned relocation target {sym_name!r} inside bound reloc data section {name}")
            relocs.append(rel)
    if not relocs:
        raise ValueError(f"Bound reloc data section has no relocations (use data_bindings instead): {name}")
    return part["Size"], relocs


def linked_code(reader, linker, obj, folder, section, address, symbols, bindings=None, nso=None, string_bindings=None, callsite_pins=None, reference_code=None, audit_output=None, constant_bindings=None, local_call_pins=None, local_extents=None, reloc_bindings=None):
    """Link only the selected section; reject unpinned or unsupported relocations."""
    meta, = json.loads(run([reader, "--sections", "--relocations", "--symbols", "--elf-output-style=JSON", obj]))
    sections = [x["Section"] for x in meta["Sections"]]
    selected, = [x for x in sections if x["Name"]["Name"] == section]
    reloc_bindings = reloc_bindings or {}
    if local_call_pins:
        if any(name.startswith('__decomp_local_call_') for name in symbols):
            raise ValueError('Reserved local call symbol cannot be supplied')
        obj, aliases = isolate_local_calls(reader, reader.with_name('llvm-objcopy' + reader.suffix), obj, folder, meta, section, address, local_call_pins, callsite_pins, reference_code, local_extents)
        symbols = {**symbols, **aliases}
        meta, = json.loads(run([reader, '--sections', '--relocations', '--symbols', '--elf-output-style=JSON', obj]))
        sections = [x['Section'] for x in meta['Sections']]
        selected, = [x for x in sections if x['Name']['Name'] == section]
    string_items = {}
    constant_items = {}
    if string_bindings:
        if any(name.startswith("__decomp_string_") for name in symbols):
            raise ValueError("Reserved synthetic string symbol cannot be supplied as a pin")
        if set(string_bindings) & (set(bindings or {}) | set(reloc_bindings)):
            raise ValueError("A section cannot use both whole and split bindings")
        objcopy = reader.with_name("llvm-objcopy" + reader.suffix)
        obj, aliases, string_items = split_string_relocations(reader, objcopy, obj, folder, meta, section, string_bindings, nso, extra_sections=tuple(reloc_bindings))
        symbols = {**symbols, **aliases}
        meta, = json.loads(run([reader, "--sections", "--relocations", "--symbols", "--elf-output-style=JSON", obj]))
        sections = [x["Section"] for x in meta["Sections"]]
        selected, = [x for x in sections if x["Name"]["Name"] == section]
    if constant_bindings:
        if any(name.startswith('__decomp_constant_') for name in symbols):
            raise ValueError('Reserved synthetic constant symbol cannot be supplied as a pin')
        if set(constant_bindings) & (set(bindings or {}) | set(string_bindings or {}) | set(reloc_bindings)):
            raise ValueError('A section cannot use multiple binding methods')
        objcopy = reader.with_name('llvm-objcopy' + reader.suffix)
        obj, aliases, constant_items = split_string_relocations(reader, objcopy, obj, folder, meta, section, constant_bindings, nso, fixed=True, extra_sections=tuple(reloc_bindings))
        symbols = {**symbols, **aliases}
        meta, = json.loads(run([reader, '--sections', '--relocations', '--symbols', '--elf-output-style=JSON', obj]))
        sections = [x['Section'] for x in meta['Sections']]
        selected, = [x for x in sections if x['Name']['Name'] == section]
    relocs = []
    for group in meta["Relocations"]:
        relsection = next(x for x in sections if x["Index"] == group["SectionIndex"])
        if relsection["Info"] == selected["Index"]:
            relocs.extend(x["Relocation"] for x in group["Relocs"])
    supported = {
        "R_AARCH64_CALL26", "R_AARCH64_JUMP26", "R_AARCH64_ADR_PREL_PG_HI21",
        "R_AARCH64_ADD_ABS_LO12_NC", "R_AARCH64_LDST8_ABS_LO12_NC",
        "R_AARCH64_LDST16_ABS_LO12_NC", "R_AARCH64_LDST32_ABS_LO12_NC",
        "R_AARCH64_LDST64_ABS_LO12_NC", "R_AARCH64_LDST128_ABS_LO12_NC",
    }
    bindings = bindings or {}
    bound_data = {name: read_bound_data(reader, obj, nso, name, value) for name, value in bindings.items()}
    all_bindings = {**bindings, **reloc_bindings}
    reloc_info = {name: validate_reloc_data_section(meta, name, value, section, all_bindings, symbols) for name, value in reloc_bindings.items()}
    reloc_sizes = {name: info[0] for name, info in reloc_info.items()}
    bound_sizes = {**{name: len(b) for name, b in bound_data.items()}, **reloc_sizes}
    bound_sym_offsets = {}
    for sym_entry in meta["Symbols"]:
        sym = sym_entry["Symbol"]
        sec_nm = sym["Section"]["Name"]
        sym_nm = sym["Name"]["Name"]
        if sec_nm in all_bindings and sym_nm and sym["Type"]["Name"] != "Section":
            bound_sym_offsets[sym_nm] = (sec_nm, sym["Value"])
    intervals = [(address, address + selected["Size"], section)] + [(value['address'], value['address'] + bound_sizes[name], name) for name, value in all_bindings.items()] + [(va, va + len(content), str(key)) for key, (va, content) in list(string_items.items()) + list(constant_items.items())]
    for i, (start, end, name) in enumerate(intervals):
        if any(start < other_end and other_start < end for other_start, other_end, _ in intervals[i+1:]):
            raise ValueError(f"Overlapping link sections: {name}")
    for rel in relocs:
        name, kind = rel["Symbol"]["Name"], rel["Type"]["Name"]
        if (name not in symbols and name not in all_bindings and name not in bound_sym_offsets) or kind not in supported:
            raise ValueError(f"Unpinned or unsupported relocation: {kind} {name}")
        if name in all_bindings and not 0 <= rel["Addend"] < bound_sizes[name]:
            raise ValueError(f"Data relocation addend outside pinned section: {name}")
        if name in bound_sym_offsets:
            bsec, boff = bound_sym_offsets[name]
            if not 0 <= boff + rel["Addend"] < bound_sizes[bsec]:
                raise ValueError(f"Data symbol relocation addend outside pinned section: {name}")
    audited_calls = []
    if callsite_pins is not None:
        branches = [r for r in relocs if r['Type']['Name'] in ('R_AARCH64_CALL26', 'R_AARCH64_JUMP26')]
        offsets = [r['Offset'] for r in branches]
        if len(offsets) != len(set(offsets)) or set(offsets) != set(callsite_pins):
            raise ValueError("Every external direct branch relocation requires exactly one retail callsite pin")
        for rel in branches:
            offset = rel['Offset']; site = callsite_pins[offset]; ref_offset = site - address
            if ref_offset < 0 or ref_offset % 4 or ref_offset + 4 > len(reference_code):
                raise ValueError("Pinned retail callsite is outside the compared reference span")
            word, = struct.unpack_from('<I', reference_code, ref_offset)
            kind = rel['Type']['Name']; opcode = 0x25 if kind == 'R_AARCH64_CALL26' else 0x05
            if word >> 26 != opcode:
                raise ValueError("Pinned retail callsite is not the required direct branch")
            imm = word & 0x3ffffff
            imm = imm - (1 << 26) if imm & (1 << 25) else imm
            physical_target = site + imm * 4
            name = rel['Symbol']['Name']
            if name not in symbols:
                raise ValueError('A direct branch target must be an explicitly pinned symbol')
            candidate_target = symbols[name] + rel['Addend']
            if candidate_target != physical_target:
                raise ValueError(f"Pinned branch target differs from retail physical target: {name} candidate={candidate_target:#x} retail={physical_target:#x}")
            audited_calls.append({'candidate_offset': hex(offset), 'symbol': name, 'retail_callsite': hex(site), 'retail_physical_target': hex(physical_target)})
    script = folder / "link.ld"
    # lld requires output sections in VMA order; a backwards location counter
    # can underflow file offsets and overlap later non-allocatable sections.
    output_sections = [(address, section, f"{section} {address:#x} : SUBALIGN(4) {{ KEEP(*({section})) }}")]
    output_sections.extend((binding['address'], name, f"{name} {binding['address']:#x} : {{ KEEP(*({name})) }}") for name, binding in all_bindings.items())
    section_script = ' '.join(item[2] for item in sorted(output_sections))
    script.write_text(f"SECTIONS {{ {section_script} /DISCARD/ : {{ *(.text*) *(.rodata*) *(.data*) *(.bss*) *(.eh_frame*) *(.comment) *(.note*) *(.init_array*) *(.fini_array*) *(.ctors*) *(.dtors*) *(.gnu.linkonce*) }} }}\n")
    output = folder / "linked.elf"
    args = [linker, "--gc-sections", "--no-relax", "--no-undefined", "-T", script, "-o", output, obj]
    args.extend("--defsym=" + name + "=" + hex(value) for name, value in symbols.items())
    run(args)
    linked_meta, = json.loads(run([reader, "--symbols", "--elf-output-style=JSON", output]))
    values = {x["Symbol"]["Name"]["Name"]: x["Symbol"]["Value"] for x in linked_meta["Symbols"]}
    function_name = section.removeprefix('.text.')
    if values.get(function_name) != address:
        raise ValueError("Linked function symbol is not at the requested address")
    if any(values.get(name) != value for name, value in symbols.items()):
        raise ValueError("Linked symbol address does not match its pin")
    code = read_code(reader, output, section, linked=True, address=address)
    linked_sections, = json.loads(run([reader, "--sections", "--elf-output-style=JSON", output]))
    for name, binding in all_bindings.items():
        matches = [x["Section"] for x in linked_sections["Sections"] if x["Section"]["Name"]["Name"] == name]
        if len(matches) != 1 or matches[0]["Address"] != binding["address"] or matches[0]["Size"] != bound_sizes[name]:
            raise ValueError(f"Linked data section layout mismatch: {name}")
        with output.open('rb') as f:
            f.seek(matches[0]['Offset'])
            linked_data = f.read(matches[0]['Size'])
        if name in bound_data and linked_data != bound_data[name]:
            raise ValueError(f"Linked data bytes changed: {name}")
        if name in reloc_bindings:
            if digest(linked_data) != binding["sha256"].lower():
                raise ValueError(f"Bound reloc data section hash mismatch after link: {name}")
            check_reloc_retail_data(nso, binding["address"], linked_data, name, reloc_info[name][1], meta, section, address, all_bindings, bound_sizes, symbols)
    for rel in relocs:
        off, kind = rel["Offset"], rel["Type"]["Name"]
        name = rel["Symbol"]["Name"]
        if name in all_bindings:
            base_target = all_bindings[name]["address"]
        elif name in bound_sym_offsets:
            bsec, boff = bound_sym_offsets[name]
            base_target = all_bindings[bsec]["address"] + boff
        else:
            base_target = symbols[name]
        target = base_target + rel["Addend"]
        if off % 4 or off + 4 > len(code):
            raise ValueError("Relocation outside selected section")
        word, = struct.unpack_from("<I", code, off)
        pc = address + off
        if kind in ("R_AARCH64_CALL26", "R_AARCH64_JUMP26"):
            imm = word & 0x3ffffff
            imm = imm - (1 << 26) if imm & (1 << 25) else imm
            actual = pc + imm * 4
            if word >> 26 != (0x25 if kind == "R_AARCH64_CALL26" else 0x05) or actual != target:
                raise ValueError("Branch relocation does not resolve directly to its pin")
        elif kind == "R_AARCH64_ADR_PREL_PG_HI21":
            imm = ((word >> 5) & 0x7ffff) * 4 + ((word >> 29) & 3)
            imm = imm - (1 << 21) if imm & (1 << 20) else imm
            if word & 0x9f000000 != 0x90000000 or (pc & ~0xfff) + (imm << 12) != (target & ~0xfff):
                raise ValueError("ADRP relocation does not resolve to pinned page")
        elif kind == "R_AARCH64_ADD_ABS_LO12_NC":
            if word & 0xffc00000 != 0x91000000 or (word >> 10) & 0xfff != target & 0xfff:
                raise ValueError("ADD relocation does not resolve to pinned offset")
        else:
            ldst_specs = {
                "R_AARCH64_LDST8_ABS_LO12_NC": (1, (0x39400000, 0x39000000, 0x39800000, 0x39c00000, 0x3d400000, 0x3d000000)),
                "R_AARCH64_LDST16_ABS_LO12_NC": (2, (0x79400000, 0x79000000, 0x79800000, 0x79c00000, 0x7d400000, 0x7d000000)),
                "R_AARCH64_LDST32_ABS_LO12_NC": (4, (0xb9400000, 0xb9000000, 0xb9800000, 0xbd400000, 0xbd000000)),
                "R_AARCH64_LDST64_ABS_LO12_NC": (8, (0xf9400000, 0xf9000000, 0xfd400000, 0xfd000000)),
                "R_AARCH64_LDST128_ABS_LO12_NC": (16, (0x3dc00000, 0x3d800000)),
            }
            scale, valid_ops = ldst_specs[kind]
            if (word & 0xffc00000) not in valid_ops or ((word >> 10) & 0xfff) * scale != target & 0xfff:
                raise ValueError(f"LDR/STR relocation ({kind}) does not resolve to pinned offset")
    if audit_output is not None:
        audit_output.extend(audited_calls)
    return code, output, relocs


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--compiler", type=Path, required=True)
    parser.add_argument("--source", type=Path, required=True)
    references = parser.add_mutually_exclusive_group(required=True)
    references.add_argument("--reference", type=Path, help="Relocatable ELF reference object")
    references.add_argument("--reference-nso", type=Path, help="Staged NSO with uncompressed .text")
    parser.add_argument("--reference-sha256", help="Required SHA-256 pin for a staged NSO")
    parser.add_argument("--module-offset", type=lambda value: int(value, 0), help="NSO module-relative address")
    parser.add_argument("--span-size", type=lambda value: int(value, 0), help="Full original function size in bytes")
    parser.add_argument("--section", required=True)
    parser.add_argument("--flag", action="append", default=[], help="Repeat as --flag=-O2")
    parser.add_argument("--objdiff", action="store_true", help="Save local objects to build/objdiff for the GUI")
    parser.add_argument("--save-linked-elf", type=Path, help="Save a verified inspection ELF without overwriting")
    parser.add_argument("--link-address", type=lambda value: int(value, 0), help="Link the selected section at this retail VA")
    parser.add_argument("--symbol", action="append", default=[], help="Pin an external symbol as name=address")
    parser.add_argument("--symbols-json", type=Path, help="JSON object mapping external names to addresses")
    parser.add_argument("--data-bindings-json", type=Path, help="JSON mapping local section names to retail address and SHA-256")
    parser.add_argument("--reloc-data-bindings-json", type=Path, help="JSON mapping relocation-bearing .rodata/.data sections (e.g. jump tables or ASN1/EVP structs) to retail address and SHA-256")
    parser.add_argument("--string-bindings-json", type=Path, help="JSON mapping mergeable string sections and entity offsets to retail address and SHA-256")
    parser.add_argument("--constant-bindings-json", type=Path, help="JSON mapping fixed-width mergeable constant entities to retail address and SHA-256")
    parser.add_argument("--callsite-bindings-json", type=Path, help="JSON mapping every candidate direct-branch relocation offset to its independently identified retail callsite VA")
    parser.add_argument('--local-call-bindings-json', type=Path, help='Opt-in full-section local CALL26 targets with independently pinned original FDEs')
    parser.add_argument('--allow-fde-less-local-calls', action='store_true', help='Opt-in: allow local CALL26 verification on audited FDE-less spans using target_sha256 pinning')
    parser.add_argument("--reject-indirect-branches", action="store_true", help="Reject detected indirect calls or branches in either compared span")
    parser.add_argument("--candidate-obj", type=Path, help="Optional precompiled candidate object for batch TU verification")
    args = parser.parse_args()
    if args.save_linked_elf and (args.link_address is None or not args.reference_nso or not args.callsite_bindings_json or not args.reject_indirect_branches):
        parser.error('--save-linked-elf requires NSO link, complete callsite audit and strict indirect-branch policy')
    if args.local_call_bindings_json and (not args.reference_nso or args.link_address is None or not args.callsite_bindings_json):
        parser.error('Local call isolation requires NSO link and complete callsite bindings')
    if args.link_address is None and (args.symbol or args.symbols_json or args.data_bindings_json or args.reloc_data_bindings_json or args.string_bindings_json or args.constant_bindings_json or args.callsite_bindings_json or args.local_call_bindings_json):
        parser.error("Symbol pins require --link-address")
    if args.link_address is not None and not args.reference_nso:
        parser.error("Linked mode requires --reference-nso")
    if args.link_address is not None and not re.fullmatch(r"\.text\.[A-Za-z_][A-Za-z0-9_.$]*", args.section):
        parser.error("Invalid linked section name")
    pins = {}
    if args.symbols_json:
        pins.update(json.loads(args.symbols_json.read_text(encoding="utf-8")))
    for pin in args.symbol:
        name, separator, value = pin.partition("=")
        if not separator or name in pins:
            parser.error("Invalid or duplicate symbol pin")
        pins[name] = value
    for name, value in list(pins.items()):
        if not re.fullmatch(r"[A-Za-z_.$][A-Za-z0-9_.$]*", name):
            parser.error("Invalid symbol name")
        pins[name] = int(value, 0) if isinstance(value, str) else int(value)
        if not 0 <= pins[name] < 1 << 64:
            parser.error("Symbol address out of range")
    def parse_section_bindings(json_path, allow_rel_ro=False, exclude_names=()):
        raw = json.loads(json_path.read_text(encoding="utf-8"))
        if not isinstance(raw, dict):
            parser.error("Data bindings must be an object")
        sec_pat = r"\.(?:rodata|data(?:\.rel\.ro)?)(?:\.[A-Za-z0-9_.$]+)*" if allow_rel_ro else r"\.(?:rodata|data)(?:\.[A-Za-z0-9_.$]+)*"
        for name, binding in raw.items():
            if not re.fullmatch(sec_pat, name) or name in pins or name in exclude_names:
                parser.error("Invalid or conflicting bound section name")
            if not isinstance(binding, dict) or set(binding) != {"address", "sha256"} or not isinstance(binding['sha256'], str) or not re.fullmatch(r"[a-fA-F0-9]{64}", binding['sha256']):
                parser.error("Each data binding requires address and SHA-256")
            binding['address'] = int(binding['address'], 0) if isinstance(binding['address'], str) else int(binding['address'])
            if not 0 <= binding['address'] < 1 << 64:
                parser.error("Data binding address out of range")
        return raw

    bindings = parse_section_bindings(args.data_bindings_json) if args.data_bindings_json else {}
    reloc_bindings = parse_section_bindings(args.reloc_data_bindings_json, allow_rel_ro=True, exclude_names=bindings) if args.reloc_data_bindings_json else {}
    string_bindings = {}
    if args.string_bindings_json:
        raw_strings = json.loads(args.string_bindings_json.read_text(encoding="utf-8"))
        if not isinstance(raw_strings, dict) or not raw_strings:
            parser.error("String bindings must be a nonempty object")
        for name, offsets in raw_strings.items():
            if not re.fullmatch(r"\.rodata(?:\.[A-Za-z0-9_.$]+)*", name) or name in pins or name in bindings or name in reloc_bindings or not isinstance(offsets, dict) or not offsets:
                parser.error("Invalid or conflicting string section")
            string_bindings[name] = {}
            for raw_offset, binding in offsets.items():
                try:
                    offset = int(raw_offset, 0)
                except (TypeError, ValueError):
                    parser.error("String offsets must be integer strings")
                if offset in string_bindings[name] or not isinstance(binding, dict) or set(binding) != {"address", "sha256"} or not isinstance(binding['sha256'], str) or not re.fullmatch(r"[a-fA-F0-9]{64}", binding['sha256']):
                    parser.error("Each unique string offset requires address and SHA-256")
                try:
                    value = int(binding['address'], 0) if isinstance(binding['address'], str) else int(binding['address'])
                except (TypeError, ValueError):
                    parser.error("Invalid string address")
                if not 0 <= value < 1 << 64:
                    parser.error("String address out of range")
                string_bindings[name][offset] = {'address': value, 'sha256': binding['sha256']}
    constant_bindings = {}
    if args.constant_bindings_json:
        raw_constants = json.loads(args.constant_bindings_json.read_text(encoding='utf-8'))
        if not isinstance(raw_constants, dict) or not raw_constants:
            parser.error('Constant bindings must be a nonempty object')
        for name, offsets in raw_constants.items():
            if not re.fullmatch(r'\.rodata(?:\.[A-Za-z0-9_.$]+)*', name) or name in pins or name in bindings or name in reloc_bindings or name in string_bindings or not isinstance(offsets, dict) or not offsets:
                parser.error('Invalid or conflicting constant section')
            constant_bindings[name] = {}
            for raw_offset, binding in offsets.items():
                try:
                    offset = int(raw_offset, 0)
                except (TypeError, ValueError):
                    parser.error('Constant offsets must be integer strings')
                if offset in constant_bindings[name] or not isinstance(binding, dict) or set(binding) != {'address', 'sha256'} or not isinstance(binding['sha256'], str) or not re.fullmatch(r'[a-fA-F0-9]{64}', binding['sha256']):
                    parser.error('Each unique constant offset requires address and SHA-256')
                try:
                    value = int(binding['address'], 0) if isinstance(binding['address'], str) else int(binding['address'])
                except (TypeError, ValueError):
                    parser.error('Invalid constant address')
                if not 0 <= value < 1 << 64:
                    parser.error('Constant address out of range')
                constant_bindings[name][offset] = {'address': value, 'sha256': binding['sha256']}
    callsite_pins = None
    if args.callsite_bindings_json:
        raw_calls = json.loads(args.callsite_bindings_json.read_text(encoding='utf-8'))
        if not isinstance(raw_calls, dict):
            parser.error('Callsite bindings must be an object')
        callsite_pins = {}
        for raw_offset, raw_site in raw_calls.items():
            try:
                offset = int(raw_offset, 0)
                site = int(raw_site, 0) if isinstance(raw_site, str) else int(raw_site)
            except (TypeError, ValueError):
                parser.error('Callsite offsets and addresses must be integers')
            if offset < 0 or offset % 4 or offset in callsite_pins or site in callsite_pins.values() or site < 0 or site >= 1 << 64 or site % 4:
                parser.error('Invalid or duplicate callsite binding')
            callsite_pins[offset] = site
    compiler = args.compiler.resolve(strict=True)
    readobj = compiler.with_name("llvm-readobj" + compiler.suffix)
    source = args.source.resolve(strict=True)
    reference = (args.reference or args.reference_nso).resolve(strict=True)
    nso_options = (args.reference_sha256, args.module_offset, args.span_size)
    if args.reference_nso:
        if any(value is None for value in nso_options):
            parser.error("NSO comparisons require --reference-sha256, --module-offset and --span-size")
        expected, reference_span = read_nso_text(reference, *nso_options)
        if args.link_address is not None and args.link_address != 0x80020000 + args.module_offset:
            raise ValueError("Link address does not match the staged main VA and module offset")
        reference_sha256 = args.reference_sha256.lower()
    else:
        if any(value is not None for value in nso_options):
            parser.error("NSO span options require --reference-nso")
        expected = read_code(readobj, reference, args.section)
        reference_span = None
        reference_sha256 = digest(reference.read_bytes())
    local_calls = {}
    local_extents = None
    if args.local_call_bindings_json:
        raw_local = json.loads(args.local_call_bindings_json.read_text(encoding='utf-8-sig'))
        if not isinstance(raw_local, dict) or not raw_local:
            parser.error('Local call bindings must be a nonempty object')
        for key, item in raw_local.items():
            try:
                off = int(key, 0)
                req_keys = {'section', 'symbol', 'target', 'target_size', 'target_sha256'}
                if not isinstance(item, dict) or not (set(item) == req_keys or set(item) == req_keys | {'rel_type'}):
                    raise ValueError()
                if 'rel_type' in item and item['rel_type'] not in ('R_AARCH64_CALL26', 'R_AARCH64_JUMP26'):
                    raise ValueError()
                target = int(item['target'], 0) if isinstance(item['target'], str) else item['target']
                size = item['target_size']
                if off < 0 or off % 4 or off in local_calls or not isinstance(target, int) or isinstance(target, bool) or not 0x80020000 <= target < 1 << 64 or target % 4 or type(size) is not int or size <= 0 or size % 4:
                    raise ValueError()
                if not re.fullmatch(r'\.text\.[A-Za-z_][A-Za-z0-9_.$]*', item['section']) or item['section'] == args.section or not re.fullmatch(r'[A-Za-z_.$][A-Za-z0-9_.$]*', item['symbol']) or not re.fullmatch(r'[a-fA-F0-9]{64}', item['target_sha256']):
                    raise ValueError()
                local_calls[off] = {**item, 'target': target, 'target_sha256': item['target_sha256'].lower()}
            except (TypeError, ValueError, KeyError):
                parser.error('Invalid local call binding')
        from partition_main import Nso, extent_table
        original_nso = Nso(str(reference)); text_start, text_size, _ = original_nso.segments[0]
        raw_extents = extent_table(original_nso, text_start, text_start + text_size)
        if not args.allow_fde_less_local_calls and raw_extents.get(args.module_offset) != args.span_size:
            raise ValueError('Local call isolation requires the exact caller FDE')
        local_extents = {}
        for item in local_calls.values():
            off = item['target'] - 0x80020000
            if not args.allow_fde_less_local_calls and raw_extents.get(off) != item['target_size']:
                raise ValueError('Local call target FDE absent or wrong size')
            code, _ = read_nso_text(reference, args.reference_sha256, off, item['target_size'])
            if digest(code) != item['target_sha256']:
                raise ValueError('Local call target FDE hash mismatch')
            local_extents[item['target']] = item['target_size']
    if args.save_linked_elf:
        from partition_main import Nso, extent_table
        nso = Nso(str(reference))
        text_start, text_size, _ = nso.segments[0]
        if extent_table(nso, text_start, text_start + text_size).get(args.module_offset) != args.span_size:
            raise ValueError('Cannot retain ELF: declared FDE absent or wrong size')
    flags = ["--target=aarch64-none-elf", "-ffunction-sections", *args.flag]
    retained_link_data = None
    with tempfile.TemporaryDirectory() as folder:
        temp = Path(folder)
        obj = temp / "candidate.o"
        if args.candidate_obj:
            shutil.copyfile(args.candidate_obj.resolve(strict=True), obj)
        else:
            run([compiler, *flags, "-c", source, "-o", obj])
        relocs = []
        audited_calls = []
        if args.link_address is not None:
            linker = compiler.with_name("ld.lld" + compiler.suffix)
            actual, linked, relocs = linked_code(readobj, linker, obj, temp, args.section, args.link_address, pins, bindings, reference, string_bindings, callsite_pins, expected, audited_calls, constant_bindings, local_calls, local_extents, reloc_bindings)
        else:
            actual = read_code(readobj, obj, args.section)
        sample = make_reference_object(compiler, temp, args.section, expected) if args.reference_nso else reference
        if args.reference_nso and read_code(readobj, sample, args.section) != expected:
            raise ValueError("Generated diff object differs from selected retail bytes")
        objdump = compiler.with_name("llvm-objdump" + compiler.suffix)
        report = compare(expected, actual, None if args.link_address is not None else 16)
        if report["first_differences"]:
            left = disassembly(objdump, sample, args.section)
            right = disassembly(objdump, linked if args.link_address is not None else obj, args.section,
                                args.link_address or 0)
            for diff in report["first_differences"]:
                offset = diff["offset"]
                diff["reference_instruction"] = left.get(offset)
                diff["candidate_instruction"] = right.get(offset)
        if args.save_linked_elf:
            retained_link_data = linked.read_bytes()
        if args.objdiff:
            destination = Path(__file__).resolve().parents[1] / "build" / "objdiff"
            destination.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(sample, destination / "reference.o")
            if args.link_address is not None:
                candidate = make_reference_object(compiler, temp, args.section, actual)
                shutil.copyfile(candidate, destination / "candidate.o")
            else:
                shutil.copyfile(obj, destination / "candidate.o")
    report.update(section=args.section, compiler=run([compiler, "--version"]).splitlines()[0],
                  compiler_sha256=digest(compiler.read_bytes()), flags=flags,
                  source_sha256=digest(source.read_bytes()), reference_file_sha256=reference_sha256,
                  reference_nso_span=reference_span,
                  reference_bytes=len(expected), candidate_bytes=len(actual),
                  reference_section_sha256=digest(expected), candidate_section_sha256=digest(actual))
    reference_indirect = indirect_branches(expected, args.link_address)
    candidate_indirect = indirect_branches(actual, args.link_address)
    report.update(indirect_branch_detection_scope='AArch64 BR/BLR and pointer-authenticated variants; returns excluded; targets unresolved',
                  reference_indirect_branches=reference_indirect, candidate_indirect_branches=candidate_indirect,
                  indirect_branch_policy='reject' if args.reject_indirect_branches else 'report_only',
                  indirect_branch_policy_passed=not (args.reject_indirect_branches and (reference_indirect or candidate_indirect)))
    if args.link_address is not None:
        report.update(link_address=hex(args.link_address), pinned_symbols={k: hex(v) for k, v in pins.items()},
                      bound_data_sections=bindings, bound_reloc_data_sections=reloc_bindings, bound_string_entities=string_bindings,
                      string_binding_symbols={f"__decomp_string_{i}": {"section": name, "offset": offset}
                                              for i, (name, offset) in enumerate(sorted((name, offset) for name, offsets in string_bindings.items() for offset in offsets))},
                      verified_relocations=relocs,
                      direct_branch_target_audit=('retail_callsites_checked' if callsite_pins is not None else 'not_performed'),
                      audited_retail_calls=audited_calls)
        if constant_bindings:
            report.update(bound_constant_entities=constant_bindings,
                          constant_binding_symbols={f'__decomp_constant_{i}': {'section': name, 'offset': offset}
                                                    for i, (name, offset) in enumerate(sorted((name, offset) for name, offsets in constant_bindings.items() for offset in offsets))})
        if local_calls:
            report['isolated_local_calls'] = {hex(off): {**pin, 'original_relocation': 'R_AARCH64_CALL26', 'original_addend': 0, 'retail_callsite': hex(callsite_pins[off])} for off, pin in local_calls.items()}
            report['local_call_scope'] = 'Verified original FDE and physical branch; source identity and ABI are independent inputs, not proven by isolation.'
    if args.save_linked_elf and report['indirect_branch_policy_passed']:
        with args.save_linked_elf.open('xb') as output:
            output.write(retained_link_data)
        report['saved_linked_elf_sha256'] = digest(retained_link_data)
    print(json.dumps(report, indent=2))
    if not report['indirect_branch_policy_passed']:
        return 2
    return 0 if report["exact"] else 1


if __name__ == "__main__":
    try:
        sys.exit(preflight_fde() if '--preflight-fde' in sys.argv[1:] else
                 audit_prepared_bindings() if '--audit-prepared-bindings' in sys.argv[1:] else
                 inspect_linked_elf() if '--inspect-linked-elf' in sys.argv[1:] else main())
    except (ValueError, KeyError, OSError) as error:
        print(error, file=sys.stderr)
        sys.exit(2)
