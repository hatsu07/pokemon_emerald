#!/bin/sh
script_dir=$(CDPATH= cd "$(dirname "$0")" && pwd)

make -C "$script_dir/gbagfx" CXX=${1:-g++}
make -C "$script_dir/preproc" CXX=${1:-g++}
make -C "$script_dir/gbafix" CXX=${1:-g++}
