"""Minimal pinned-main FDE reader, extracted from the shared partition tool."""
from struct import unpack_from
from nso import Nso

def extent_table(nso, text_start, text_end):
    start, end = nso.eh_frame_hdr
    if nso.image[start:start + 4] != bytes.fromhex("011b033b"):
        raise ValueError("Unexpected unwind table format")
    count, = unpack_from("<I", nso.image, start + 8)
    if start + 12 + 8 * count > end:
        raise ValueError("Truncated unwind table")
    extents = {}
    ambiguous = set()
    for row in range(start + 12, start + 12 + 8 * count, 8):
        key, value = unpack_from("<ii", nso.image, row)
        entry, fde = start + key, start + value
        if not (text_start <= entry < text_end and 0 <= fde <= len(nso.image) - 16):
            continue
        delta, size = unpack_from("<iI", nso.image, fde + 8)
        if fde + 8 + delta != entry or size == 0 or size % 4 or entry + size > text_end:
            continue
        if entry in extents and extents[entry] != size:
            ambiguous.add(entry)
        extents[entry] = size
    return {entry: size for entry, size in extents.items() if entry not in ambiguous}

