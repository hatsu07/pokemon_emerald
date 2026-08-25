#!/usr/bin/env python3
import argparse
import pathlib
import subprocess
import sys


def run_checked(argv, **kwargs):
    proc = subprocess.run(argv, **kwargs)
    if proc.returncode != 0:
        raise SystemExit(proc.returncode)
    return proc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--cpp", required=True)
    ap.add_argument("--agbcc", required=True)
    ap.add_argument("--as", dest="assembler", required=True)
    ap.add_argument("--source", required=True)
    ap.add_argument("--asm-output", required=True)
    ap.add_argument("--object-output", required=True)
    args = ap.parse_args()

    cpp = run_checked(
        [args.cpp, "-E", "-P", "-undef", "-nostdinc", "-std=gnu89", "-x", "c", args.source],
        stdout=subprocess.PIPE, stderr=sys.stderr)

    cc = run_checked(
        [args.agbcc, "-mthumb-interwork", "-Wimplicit", "-Wparentheses", "-Werror",
         "-O2", "-fhex-asm", "-g", "-o", "-", "-"],
        input=cpp.stdout, stdout=subprocess.PIPE, stderr=sys.stderr)

    asm_path = pathlib.Path(args.asm_output)
    asm_path.parent.mkdir(parents=True, exist_ok=True)
    asm_path.write_bytes(cc.stdout + b".text\n\t.align\t2, 0\n")

    obj_path = pathlib.Path(args.object_output)
    obj_path.parent.mkdir(parents=True, exist_ok=True)
    run_checked([args.assembler, "-mcpu=arm7tdmi", "-o", str(obj_path), str(asm_path)],
                stdout=sys.stdout, stderr=sys.stderr)


if __name__ == "__main__":
    main()
