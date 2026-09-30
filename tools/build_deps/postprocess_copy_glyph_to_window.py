#!/usr/bin/env python3
import re
import sys
from pathlib import Path

if len(sys.argv) != 2:
    raise SystemExit("usage: postprocess_copy_glyph_to_window.py ASM")

path = Path(sys.argv[1])
lines = path.read_text(errors="strict").splitlines()

labels = [i for i, line in enumerate(lines)
          if line.strip() == "CopyGlyphToWindow:"]
if len(labels) != 1:
    raise SystemExit("CopyGlyphToWindow label count: %d" % len(labels))
start = labels[0]

end = next(
    (i + 1 for i in range(start + 1, len(lines))
     if re.search(r'\.size\s+CopyGlyphToWindow(?:\s|,)', lines[i])),
    None,
)
if end is None:
    raise SystemExit("CopyGlyphToWindow .size not found")

def norm(line):
    return " ".join(line.strip().replace("\t", " ").split()).lower()

matches = [
    i for i in range(start, end - 1)
    if re.fullmatch(r'movs?\s+r3,\s*#(?:0|0x0)', norm(lines[i]))
    and re.fullmatch(r'mov\s+r2,\s*r8', norm(lines[i + 1]))
]
if len(matches) != 1:
    raise SystemExit("expected one CopyGlyph residual pair, got %d"
                     % len(matches))

i = matches[0]
lines[i], lines[i + 1] = lines[i + 1], lines[i]
path.write_text("\n".join(lines) + "\n")
