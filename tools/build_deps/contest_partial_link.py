#!/usr/bin/env python3
"""Assemble a canonical contest ASM remainder and link two matching-C slices in place.

The ASM has explicit section boundaries where its converted functions used to
be. The ELF linker's existing owner-object path and ROM layout remain unchanged.
"""
import argparse
import pathlib
import subprocess
import sys
import tempfile

OWNER_SYMBOLS = {
    "contest_effect": ("ContestEffect_HighlyAppealing", "ContestEffect_MakeScramblingTurnOrderEasier"),
    "contest_before_get_star_tile_offset": ("ResetLinkContestBoolean", "FieldCB_ContestReturnToField"),
}
EXPECTED_SIZES = {
    "contest_effect": (4, 4),
    "contest_before_get_star_tile_offset": (12, 16),
}


def run(*command):
    process = subprocess.run([str(s) for s in command], stdout=subprocess.PIPE,
                             stderr=subprocess.PIPE, check=False)
    if process.returncode:
        sys.stderr.write(process.stdout.decode("utf-8", "replace")[-2000:])
        sys.stderr.write(process.stderr.decode("utf-8", "replace")[-4000:])
        raise RuntimeError("command failed (%d): %r" % (process.returncode, command))


def text_size(obj, tag, temp):
    output = temp / (tag + ".bin")
    run("arm-none-eabi-objcopy", "--dump-section=.text=" + str(output), obj)
    return output.stat().st_size


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--owner", required=True, choices=sorted(OWNER_SYMBOLS))
    parser.add_argument("--source", required=True)
    parser.add_argument("--output", required=True)
    parser.add_argument("--as", dest="as_tool", required=True)
    parser.add_argument("--ld", dest="ld_tool", required=True)
    parser.add_argument("--c-first", required=True)
    parser.add_argument("--c-second", required=True)
    args = parser.parse_args()
    owner = args.owner
    source, output = pathlib.Path(args.source), pathlib.Path(args.output)
    c_objects = [pathlib.Path(args.c_first), pathlib.Path(args.c_second)]
    for path in [source] + c_objects:
        if not path.is_file() or path.is_symlink():
            raise RuntimeError("input missing or symlink: %s" % path)
    if output.is_symlink():
        raise RuntimeError("output is a symlink")
    source_text = source.read_text("utf-8")
    for sym in OWNER_SYMBOLS[owner]:
        if "thumb_func_start " + sym in source_text or "thumb_func_end " + sym in source_text:
            raise RuntimeError("converted ASM function is still present: " + sym)
    sections = [".text", ".text.contest_c_" + owner + "_1", ".text.contest_c_" + owner + "_2"]
    for sec in sections[1:]:
        if source_text.count(".section " + sec + ",") != 1:
            raise RuntimeError("required ASM splice section absent/duplicated: " + sec)
    output.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="contest_splice_", dir=str(output.parent)) as temporary:
        temp = pathlib.Path(temporary)
        for i, (obj, size) in enumerate(zip(c_objects, EXPECTED_SIZES[owner])):
            actual_size = text_size(obj, "c%d" % i, temp)
            if actual_size != size:
                raise RuntimeError("C slice size mismatch: %s expected=%d actual=%d" % (obj, size, actual_size))
        split = temp / "asm_remainder.o"
        # Assembler flags and section-split assembly were proven in batch5276.
        run(args.as_tool, "-mcpu=arm7tdmi", "-mthumb", "-I", ".", "-o", split, source)
        linker_script = temp / "partial.ld"
        parts = ["SECTIONS", "{", "  .text 0 :", "  {"]
        for i, section in enumerate(sections):
            parts.append('    "%s"(%s)' % (split, section))
            if i < len(c_objects):
                parts.append('    "%s"(.text)' % c_objects[i])
        parts.extend(["  }", "}", ""])
        linker_script.write_text("\n".join(parts), encoding="utf-8")
        provisional = temp / "composite.o"
        run(args.ld_tool, "-r", "-T", linker_script, "-o", provisional, split, *c_objects)
        expected = 6100 if owner == "contest_effect" else 16000
        actual = text_size(provisional, "composite", temp)
        if actual != expected:
            raise RuntimeError("composite .text length changed: %s expected=%d actual=%d" % (owner, expected, actual))
        # Atomic replacement avoids leaving a truncated live object on failure.
        provisional.replace(output)
    print("CONTEST_PARTIAL_LINK=%s TEXT_BYTES=%d C_SLICES=%s" %
          (owner, expected, repr(EXPECTED_SIZES[owner])))


if __name__ == "__main__":
    main()
