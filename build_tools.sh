#!/bin/sh
make -C tools/build_deps/gbagfx CXX=${1:-g++}
make -C tools/build_deps/scaninc CXX=${1:-g++}
make -C tools/build_deps/preproc CXX=${1:-g++}
make -C tools/build_deps/bin2c CXX=${1:-g++}
make -C tools/build_deps/rsfont CXX=${1:-g++}
make -C tools/build_deps/aif2pcm CXX=${1:-g++}
make -C tools/build_deps/ramscrgen CXX=${1:-g++}
make -C tools/build_deps/gbafix CXX=${1:-g++}
make -C tools/build_deps/mid2agb CXX=${1:-g++}
make -C tools/build_deps/mapjson CXX=${1:-g++}
make -C tools/build_deps/jsonproc CXX=${1:-g++}
