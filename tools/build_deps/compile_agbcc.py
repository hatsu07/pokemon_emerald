#!/usr/bin/env python3
import argparse
import re
import subprocess
import sys
from pathlib import Path


def run_capture(argv, *, input_bytes=None):
    proc = subprocess.run(
        argv,
        input=input_bytes,
        stdout=subprocess.PIPE,
        stderr=subprocess.PIPE,
    )
    if proc.returncode != 0:
        if proc.stdout:
            sys.stdout.buffer.write(proc.stdout)
        if proc.stderr:
            sys.stderr.buffer.write(proc.stderr)
        raise SystemExit(proc.returncode)
    return proc.stdout


def parse_symbol_size(spec):
    if "=" not in spec:
        raise ValueError("expected NAME=SIZE")
    name, size_text = spec.split("=", 1)
    if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*", name):
        raise ValueError("invalid symbol name: %s" % name)
    try:
        size = int(size_text, 0)
    except ValueError:
        raise ValueError("invalid size for %s: %s" % (name, size_text))
    if size < 0:
        raise ValueError("negative size for %s" % name)
    return name, size


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--cpp", required=True)
    parser.add_argument("--agbcc", required=True)
    parser.add_argument("--as", dest="assembler", required=True)
    parser.add_argument("--source", required=True)
    parser.add_argument("--asm-output", required=True)
    parser.add_argument("--object-output", required=True)
    parser.add_argument(
        "--asm-postprocess",
        help="Python script to postprocess generated assembly in place before assembling",
    )
    parser.add_argument(
        "--include-dir",
        action="append",
        default=[],
        metavar="DIR",
        help="header search directory passed to cpp",
    )
    parser.add_argument(
        "--define",
        action="append",
        default=[],
        metavar="NAME[=VALUE]",
        help="preprocessor definition passed to cpp",
    )
    parser.add_argument(
        "--symbol-size",
        action="append",
        default=[],
        metavar="NAME=SIZE",
        help="append an ELF .size metadata override after final alignment",
    )
    parser.add_argument(
        "--no-o2",
        action="store_true",
        help="omit the default -O2 compiler flag for modules that require unoptimized agbcc output",
    )
    parser.add_argument(
        "--agbcc-arm-profile",
        action="store_true",
        help="use the agbcc_arm-compatible compiler flag profile",
    )
    parser.add_argument(
        "--o1",
        action="store_true",
        help="use -O instead of the default -O2 for matching regular-agbcc modules",
    )
    args = parser.parse_args()

    if args.o1 and args.no_o2:
        parser.error("--o1 and --no-o2 cannot be combined")
    if args.o1 and args.agbcc_arm_profile:
        parser.error("--o1 and --agbcc-arm-profile cannot be combined")

    source = Path(args.source)
    asm_output = Path(args.asm_output)
    object_output = Path(args.object_output)
    asm_output.parent.mkdir(parents=True, exist_ok=True)
    object_output.parent.mkdir(parents=True, exist_ok=True)

    include_args = []
    for include_dir in args.include_dir:
        include_args.extend(["-I", include_dir])

    define_args = []
    for define in args.define:
        if not re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*(=.*)?", define):
            parser.error("invalid define: %s" % define)
        define_args.append("-D%s" % define)

    preprocessed = run_capture([
        args.cpp,
        "-E",
        "-P",
        "-undef",
        "-nostdinc",
        "-std=gnu89",
        "-x",
        "c",
        *include_args,
        *define_args,
        str(source),
    ])

    assembly = run_capture(
        [
            args.agbcc,
            *(
                ["-O2", "-mthumb-interwork", "-quiet"]
                if args.agbcc_arm_profile
                else [
                    "-mthumb-interwork",
                    "-Wimplicit",
                    "-Wparentheses",
                    "-Werror",
                    *([] if args.no_o2 else ["-O" if args.o1 else "-O2"]),
                    "-fhex-asm",
                    "-g",
                ]
            ),
            "-o",
            "-",
            "-",
        ],
        input_bytes=preprocessed,
    )

    assembly += b".text\n\t.align\t2, 0\n"

    for spec in args.symbol_size:
        try:
            name, size = parse_symbol_size(spec)
        except ValueError as exc:
            parser.error(str(exc))
        assembly += (".size %s, %d\n" % (name, size)).encode("ascii")

    asm_output.write_bytes(assembly)

    if args.asm_postprocess:
        run_capture([
            sys.executable,
            args.asm_postprocess,
            str(asm_output),
        ])

    proc = subprocess.run([
        args.assembler,
        "-mcpu=arm7tdmi",
        "-o",
        str(object_output),
        str(asm_output),
    ])
    if proc.returncode != 0:
        raise SystemExit(proc.returncode)


if __name__ == "__main__":
    main()
