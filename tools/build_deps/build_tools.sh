#!/bin/sh
script_dir=$(CDPATH= cd "$(dirname "$0")" && pwd)

make -C "$script_dir/gbagfx" CXX=${1:-g++}
make -C "$script_dir/scaninc" CXX=${1:-g++}
make -C "$script_dir/preproc" CXX=${1:-g++}
make -C "$script_dir/bin2c" CXX=${1:-g++}
make -C "$script_dir/rsfont" CXX=${1:-g++}
make -C "$script_dir/aif2pcm" CXX=${1:-g++}
make -C "$script_dir/ramscrgen" CXX=${1:-g++}
make -C "$script_dir/gbafix" CXX=${1:-g++}
make -C "$script_dir/mid2agb" CXX=${1:-g++}
make -C "$script_dir/mapjson" CXX=${1:-g++}
make -C "$script_dir/jsonproc" CXX=${1:-g++}
