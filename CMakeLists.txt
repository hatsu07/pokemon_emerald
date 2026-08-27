cmake_minimum_required(VERSION 3.16)

# 既存の専用ツールを直接呼び出すため、C/C++/ASMコンパイラ検出は行わない。
project(pokemon_emerald_jp NONE)

# asm/data内の.incbinが "build/..." を参照するため、ビルド先を固定する。
get_filename_component(EXPECTED_BUILD_DIR
    "${CMAKE_SOURCE_DIR}/build" ABSOLUTE)
get_filename_component(ACTUAL_BUILD_DIR
    "${CMAKE_BINARY_DIR}" ABSOLUTE)

if(NOT ACTUAL_BUILD_DIR STREQUAL EXPECTED_BUILD_DIR)
    message(FATAL_ERROR
        "このプロジェクトは -B build で構成してください。\n"
        "期待値: ${EXPECTED_BUILD_DIR}\n"
        "現在値: ${ACTUAL_BUILD_DIR}")
endif()

find_package(Python3 REQUIRED COMPONENTS Interpreter)

find_program(SHA1SUM_EXECUTABLE sha1sum)
if(NOT SHA1SUM_EXECUTABLE)
    message(FATAL_ERROR "sha1sumが見つかりません")
endif()

set(AS      "${CMAKE_SOURCE_DIR}/tools/binutils/bin/arm-none-eabi-as")
set(LD      "${CMAKE_SOURCE_DIR}/tools/binutils/bin/arm-none-eabi-ld")
set(OBJCOPY "${CMAKE_SOURCE_DIR}/tools/binutils/bin/arm-none-eabi-objcopy")
set(GBAFIX  "${CMAKE_SOURCE_DIR}/tools/gbafix/gbafix")
set(PREPROC "${CMAKE_SOURCE_DIR}/tools/preproc/preproc")
set(GBAGFX  "${CMAKE_SOURCE_DIR}/tools/gbagfx/gbagfx")

foreach(REQUIRED_TOOL IN ITEMS
        "${AS}"
        "${LD}"
        "${OBJCOPY}"
        "${GBAFIX}"
        "${PREPROC}"
        "${GBAGFX}")
    if(NOT EXISTS "${REQUIRED_TOOL}")
        message(FATAL_ERROR "必要なツールが見つかりません: ${REQUIRED_TOOL}")
    endif()
endforeach()

set(ASFLAGS -mcpu=arm7tdmi)

set(ROM_NAME pokeemerald_jp)
set(ROM_FILE "${CMAKE_BINARY_DIR}/${ROM_NAME}.gba")
set(ELF_FILE "${CMAKE_BINARY_DIR}/${ROM_NAME}.elf")
set(MAP_FILE "${CMAKE_BINARY_DIR}/${ROM_NAME}.map")

set(ASM_BUILD_DIR     "${CMAKE_BINARY_DIR}/asm")
set(DATA_BUILD_DIR    "${CMAKE_BINARY_DIR}/data")
set(GENERATED_DIR     "${CMAKE_BINARY_DIR}/generated")
set(CHARMAP_BUILD_DIR "${CMAKE_BINARY_DIR}/charmap")
set(GRAPHICS_BUILD_DIR "${CMAKE_BINARY_DIR}/graphics")

# ---------------------------------------------------------------------------
# clean
# ---------------------------------------------------------------------------

# Makefileジェネレータでは、add_custom_commandのOUTPUTは通常cleanで削除される。
# 画像変換物は再生成コストが高いため、自動削除の対象から外し、
# それ以外の生成物だけを明示的にclean対象へ登録する。
if(CMAKE_GENERATOR MATCHES "Makefiles")
    set_property(DIRECTORY PROPERTY CLEAN_NO_CUSTOM TRUE)
else()
    message(WARNING
        "標準cleanで画像生成物を保持する設定はMakefileジェネレータ専用です。"
        "現在のジェネレータ: ${CMAKE_GENERATOR}")
endif()

set_property(DIRECTORY APPEND PROPERTY ADDITIONAL_CLEAN_FILES
    "${ASM_BUILD_DIR}"
    "${DATA_BUILD_DIR}"
    "${CHARMAP_BUILD_DIR}"
    "${ROM_FILE}"
    "${ELF_FILE}"
    "${MAP_FILE}")

# generated/ と ld_script_jp.ld はCMake構成時に生成され、
# ビルド規則では再生成できないため、通常cleanでは保持する。

# ---------------------------------------------------------------------------
# 結合charmap
# ---------------------------------------------------------------------------

set(CHARMAP_PARTS
    "${CMAKE_SOURCE_DIR}/data/charmap/charmap.txt"
    "${CMAKE_SOURCE_DIR}/data/charmap/charmap_extra.txt")

set(CHARMAP_FILE "${CHARMAP_BUILD_DIR}/charmap_combined.txt")
set(CHARMAP_SCRIPT "${GENERATED_DIR}/make_charmap.cmake")
set(CHARMAP_STAMP "${CHARMAP_BUILD_DIR}/charmap.stamp")

file(MAKE_DIRECTORY "${GENERATED_DIR}")
file(WRITE "${CHARMAP_SCRIPT}"
"file(READ \"${CMAKE_SOURCE_DIR}/data/charmap/charmap.txt\" PART1)\n"
"file(READ \"${CMAKE_SOURCE_DIR}/data/charmap/charmap_extra.txt\" PART2)\n"
"file(MAKE_DIRECTORY \"${CHARMAP_BUILD_DIR}\")\n"
"file(WRITE \"${CHARMAP_FILE}\" \"\${PART1}\${PART2}\")\n")

add_custom_command(
    OUTPUT "${CHARMAP_STAMP}"
    BYPRODUCTS "${CHARMAP_FILE}"
    COMMAND "${CMAKE_COMMAND}" -P "${CHARMAP_SCRIPT}"
    COMMAND "${CMAKE_COMMAND}" -E touch "${CHARMAP_STAMP}"
    DEPENDS ${CHARMAP_PARTS} "${CHARMAP_SCRIPT}"
    VERBATIM)

# ---------------------------------------------------------------------------
# 画像生成物
# ---------------------------------------------------------------------------

include("${CMAKE_SOURCE_DIR}/cmake/graphics_assets.cmake")

# Nintendoロゴ
set(NINTENDO_LOGO_PNG
    "${CMAKE_SOURCE_DIR}/graphics/gba_nintendo_logo.png")
set(NINTENDO_LOGO_BIN
    "${GRAPHICS_BUILD_DIR}/gba_nintendo_logo.bin")

add_custom_command(
    OUTPUT "${NINTENDO_LOGO_BIN}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${GRAPHICS_BUILD_DIR}"
    COMMAND "${Python3_EXECUTABLE}"
        "${CMAKE_SOURCE_DIR}/tools/gba_logo_converter.py"
        encode
        "${NINTENDO_LOGO_PNG}"
        "${NINTENDO_LOGO_BIN}"
    COMMAND /bin/sh -c
        "test \"$(wc -c < \"${NINTENDO_LOGO_BIN}\")\" -eq 156"
    DEPENDS
        "${NINTENDO_LOGO_PNG}"
        "${CMAKE_SOURCE_DIR}/tools/gba_logo_converter.py"
    VERBATIM)

# crt0.sはソースを変更せず、Nintendoロゴの.incbinだけbuild配下へ向ける。
set(CRT0_SOURCE "${CMAKE_SOURCE_DIR}/asm/crt0.s")
set(GENERATED_CRT0 "${GENERATED_DIR}/crt0.s")

set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    "${CRT0_SOURCE}"
    "${CMAKE_SOURCE_DIR}/ld_script_jp.txt")

file(READ "${CRT0_SOURCE}" CRT0_CONTENT)
string(REPLACE
    "\"graphics/gba_nintendo_logo.bin\""
    "\"build/graphics/gba_nintendo_logo.bin\""
    CRT0_CONTENT
    "${CRT0_CONTENT}")
file(WRITE "${GENERATED_CRT0}" "${CRT0_CONTENT}")

# BEGIN MOVES 8117 LZ77 BUILD EXACT PIPELINE
# The 378 exact streams are side effects of one validated batch. data/data.o
# waits for the batch stamp, so every nested .incbin exists before assembly.
# Unlike the former configure-time generation, this OUTPUT rule is recreated
# by the normal build graph after distclean without a manual CMake configure.
set(MOVES_8117_EXACT_ROOT
    "${CMAKE_SOURCE_DIR}/graphics/moves_8117_lz77")
set(MOVES_8117_EXACT_MANIFEST
    "${MOVES_8117_EXACT_ROOT}/manifests/moves_8117_lz77_exact_plan.json")
set(MOVES_8117_EXACT_OUTPUT_DIR
    "${CMAKE_BINARY_DIR}/graphics/moves_8117/exact")
set(MOVES_8117_EXACT_STAMP
    "${MOVES_8117_EXACT_OUTPUT_DIR}/.moves_8117_exact.stamp")

file(GLOB_RECURSE MOVES_8117_EXACT_EDITABLE_SOURCES
    CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/graphics/*.png"
    "${CMAKE_SOURCE_DIR}/graphics/*.u16"
    "${CMAKE_SOURCE_DIR}/graphics/*.csv")

add_custom_command(
    OUTPUT "${MOVES_8117_EXACT_STAMP}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory
        "${MOVES_8117_EXACT_OUTPUT_DIR}"
    COMMAND
        "${Python3_EXECUTABLE}"
        "${CMAKE_SOURCE_DIR}/tools/moves_8117_exact_assets_batch.py"
        --manifest "${MOVES_8117_EXACT_MANIFEST}"
        --repo-root "${CMAKE_SOURCE_DIR}"
        --output-dir "${MOVES_8117_EXACT_OUTPUT_DIR}"
        --quiet
    DEPENDS
        ${MOVES_8117_EXACT_EDITABLE_SOURCES}
        "${MOVES_8117_EXACT_MANIFEST}"
        "${CMAKE_SOURCE_DIR}/tools/moves_8117_exact_assets.py"
        "${CMAKE_SOURCE_DIR}/tools/moves_8117_exact_assets_batch.py"
        "${CMAKE_SOURCE_DIR}/tools/lz77_exact.py"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)
# END MOVES 8117 LZ77 BUILD EXACT PIPELINE

# ---------------------------------------------------------------------------
# アセンブリ
# ---------------------------------------------------------------------------

file(GLOB ASM_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/asm/*.s")
file(GLOB DATA_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/data/*.s")

file(GLOB_RECURSE COMMON_ASM_DEPENDENCIES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/asm/*.inc"
    "${CMAKE_SOURCE_DIR}/constants/*.inc")

file(GLOB_RECURSE DATA_INCLUDE_DEPENDENCIES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/data/*.inc")

file(GLOB_RECURSE DATA_SOURCE_GBA_BINARIES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/data/*.gba")

file(GLOB_RECURSE AUDIO_SOURCE_BINARIES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/audio/*.bin")


# BEGIN DIRECTSOUND WAV PIPELINE
set(AUDIO_BUILD_DIR "${CMAKE_BINARY_DIR}/audio")
set(DIRECTSOUND_MANIFEST
    "${CMAKE_SOURCE_DIR}/audio/direct_sound/manifest.json")
set(DIRECTSOUND_CODEC
    "${CMAKE_SOURCE_DIR}/tools/direct_sound_asset_codec.py")

file(GLOB_RECURSE DIRECTSOUND_WAV_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/audio/direct_sound/*.wav")

set(AUDIO_GENERATED_BINARIES)
foreach(DIRECTSOUND_WAV IN LISTS DIRECTSOUND_WAV_SOURCES)
    file(RELATIVE_PATH DIRECTSOUND_RELATIVE
        "${CMAKE_SOURCE_DIR}/audio/direct_sound"
        "${DIRECTSOUND_WAV}")
    string(REGEX REPLACE "[.]wav$" ".bin"
        DIRECTSOUND_BIN_RELATIVE "${DIRECTSOUND_RELATIVE}")
    list(APPEND AUDIO_GENERATED_BINARIES
        "${AUDIO_BUILD_DIR}/direct_sound/${DIRECTSOUND_BIN_RELATIVE}")
endforeach()

if(AUDIO_GENERATED_BINARIES)
    add_custom_command(
        OUTPUT ${AUDIO_GENERATED_BINARIES}
        COMMAND "${CMAKE_COMMAND}" -E make_directory
            "${AUDIO_BUILD_DIR}/direct_sound"
        COMMAND "${Python3_EXECUTABLE}" "${DIRECTSOUND_CODEC}"
            encode-all
            --repo "${CMAKE_SOURCE_DIR}"
            --manifest "${DIRECTSOUND_MANIFEST}"
            --output-root "${AUDIO_BUILD_DIR}/direct_sound"
        DEPENDS
            ${DIRECTSOUND_WAV_SOURCES}
            "${DIRECTSOUND_MANIFEST}"
            "${DIRECTSOUND_CODEC}"
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        VERBATIM)
endif()

# DirectSoundの生成.binも画像生成物と同様、通常cleanでは保持する。
# END DIRECTSOUND WAV PIPELINE

file(GLOB_RECURSE TEXT_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/data/text/*.inc")

set(ASM_OBJECTS)

foreach(ASM_SOURCE IN LISTS ASM_SOURCES)
    # NAME_WEはfoo.bar.sをfooまで縮めるため使わない。
    # 元Makefileの「末尾の.sだけ.oへ置換」と同じ名前を作る。
    get_filename_component(ASM_FILENAME "${ASM_SOURCE}" NAME)
    string(REGEX REPLACE "\\.s$" "" ASM_NAME "${ASM_FILENAME}")
    set(ASM_OBJECT "${ASM_BUILD_DIR}/${ASM_NAME}.o")
    set(ACTUAL_ASM_SOURCE "${ASM_SOURCE}")
    set(EXTRA_DEPENDENCIES)

    if(ASM_NAME STREQUAL "crt0")
        set(ACTUAL_ASM_SOURCE "${GENERATED_CRT0}")
        list(APPEND EXTRA_DEPENDENCIES "${NINTENDO_LOGO_BIN}")
    endif()

    add_custom_command(
        OUTPUT "${ASM_OBJECT}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${ASM_BUILD_DIR}"
        COMMAND "${AS}" ${ASFLAGS}
            -o "${ASM_OBJECT}" "${ACTUAL_ASM_SOURCE}"
        DEPENDS
            "${ACTUAL_ASM_SOURCE}"
            ${COMMON_ASM_DEPENDENCIES}
            ${EXTRA_DEPENDENCIES}
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        VERBATIM)

    list(APPEND ASM_OBJECTS "${ASM_OBJECT}")
endforeach()

set(DATA_OBJECTS)

foreach(DATA_SOURCE IN LISTS DATA_SOURCES)
    get_filename_component(DATA_FILENAME "${DATA_SOURCE}" NAME)
    string(REGEX REPLACE "\\.s$" "" DATA_NAME "${DATA_FILENAME}")
    set(DATA_OBJECT "${DATA_BUILD_DIR}/${DATA_NAME}.o")

    set(DATA_OBJECT_DEPENDENCIES
        "${DATA_SOURCE}"
        "${CHARMAP_STAMP}"
        ${COMMON_ASM_DEPENDENCIES}
        ${DATA_INCLUDE_DEPENDENCIES}
        ${DATA_SOURCE_GBA_BINARIES}
        ${AUDIO_SOURCE_BINARIES}
        ${AUDIO_GENERATED_BINARIES})

    if(DATA_NAME STREQUAL "data" OR
       DATA_NAME STREQUAL "event_scripts")
        list(APPEND DATA_OBJECT_DEPENDENCIES ${TEXT_SOURCES})
    endif()

    if(DATA_NAME STREQUAL "data")
        list(APPEND DATA_OBJECT_DEPENDENCIES
            ${GRAPHICS_OUTPUTS}
            "${MOVES_8117_EXACT_STAMP}")
    endif()

    set(PREPROCESS_AND_ASSEMBLE
        "\"${PREPROC}\" \"${DATA_SOURCE}\" \"${CHARMAP_FILE}\""
        " | "
        "\"${AS}\" -mcpu=arm7tdmi -o \"${DATA_OBJECT}\" -")
    string(JOIN "" PREPROCESS_AND_ASSEMBLE
        ${PREPROCESS_AND_ASSEMBLE})

    add_custom_command(
        OUTPUT "${DATA_OBJECT}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${DATA_BUILD_DIR}"
        COMMAND /bin/sh -c "${PREPROCESS_AND_ASSEMBLE}"
        DEPENDS ${DATA_OBJECT_DEPENDENCIES}
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        VERBATIM)

    list(APPEND DATA_OBJECTS "${DATA_OBJECT}")
endforeach()
# BEGIN MATCHING AGBCC ITEM QUANTITY BATCH285
# Matching compiler binaries stay outside this repository. Pin the sibling
# pret/agbcc checkout source revision and invoke a repository-owned driver.
set(AGBCC_EXPECTED_COMMIT
    "da598c1d918402c42c0c0d7128ba14567f3175e9")
set(AGBCC_EXTERNAL_DIR
    "${CMAKE_SOURCE_DIR}/../agbcc"
    CACHE PATH
    "Path to the pinned pret/agbcc checkout")

find_program(GIT_EXECUTABLE git REQUIRED)
find_program(PYTHON3_EXECUTABLE python3 REQUIRED)
find_program(ARM_NONE_EABI_CPP arm-none-eabi-gcc REQUIRED)

set(AGBCC_EXECUTABLE
    "${AGBCC_EXTERNAL_DIR}/agbcc")
if(NOT EXISTS "${AGBCC_EXECUTABLE}")
    message(FATAL_ERROR
        "matching agbcc missing: ${AGBCC_EXECUTABLE}")
endif()

execute_process(
    COMMAND "${GIT_EXECUTABLE}" -C "${AGBCC_EXTERNAL_DIR}" rev-parse HEAD
    RESULT_VARIABLE AGBCC_REV_RESULT
    OUTPUT_VARIABLE AGBCC_ACTUAL_COMMIT
    OUTPUT_STRIP_TRAILING_WHITESPACE)
if(NOT AGBCC_REV_RESULT EQUAL 0)
    message(FATAL_ERROR
        "cannot read pret/agbcc revision from ${AGBCC_EXTERNAL_DIR}")
endif()
if(NOT AGBCC_ACTUAL_COMMIT STREQUAL AGBCC_EXPECTED_COMMIT)
    message(FATAL_ERROR
        "pret/agbcc revision mismatch: expected=${AGBCC_EXPECTED_COMMIT} actual=${AGBCC_ACTUAL_COMMIT}")
endif()

set(C_BUILD_DIR "${CMAKE_BINARY_DIR}/c")
set(AGBCC_COMPILE_DRIVER
    "${CMAKE_SOURCE_DIR}/tools/compile_agbcc.py")
set(ITEM_QUANTITY_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/item_quantity.c")
set(ITEM_QUANTITY_C_ASM
    "${C_BUILD_DIR}/item_quantity.s")
set(ITEM_QUANTITY_C_OBJECT
    "${C_BUILD_DIR}/item_quantity.o")

set_property(DIRECTORY APPEND PROPERTY ADDITIONAL_CLEAN_FILES
    "${C_BUILD_DIR}")

add_custom_command(
    OUTPUT "${ITEM_QUANTITY_C_OBJECT}"
    BYPRODUCTS "${ITEM_QUANTITY_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${ITEM_QUANTITY_C_SOURCE}"
        --asm-output "${ITEM_QUANTITY_C_ASM}"
        --object-output "${ITEM_QUANTITY_C_OBJECT}"
    DEPENDS
        "${ITEM_QUANTITY_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

set(LINK_ASM_OBJECTS ${ASM_OBJECTS})
list(REMOVE_ITEM LINK_ASM_OBJECTS
    "${ASM_BUILD_DIR}/item_suffix.o")
list(FIND LINK_ASM_OBJECTS
    "${ASM_BUILD_DIR}/item.o"
    ITEM_PREFIX_OBJECT_INDEX)
if(ITEM_PREFIX_OBJECT_INDEX EQUAL -1)
    message(FATAL_ERROR "item.o anchor missing from ASM_OBJECTS")
endif()
math(EXPR ITEM_QUANTITY_INSERT_INDEX
    "${ITEM_PREFIX_OBJECT_INDEX} + 1")
list(INSERT LINK_ASM_OBJECTS
    ${ITEM_QUANTITY_INSERT_INDEX}
    "${ITEM_QUANTITY_C_OBJECT}"
    "${ASM_BUILD_DIR}/item_suffix.o")

set(ALL_OBJECTS ${LINK_ASM_OBJECTS} ${DATA_OBJECTS})
# END MATCHING AGBCC ITEM QUANTITY BATCH285
# BEGIN MATCHING AGBCC RANDOM BATCH287
set(RANDOM_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/random.c")
set(RANDOM_C_ASM
    "${C_BUILD_DIR}/random.s")
set(RANDOM_C_OBJECT
    "${C_BUILD_DIR}/random.o")

add_custom_command(
    OUTPUT "${RANDOM_C_OBJECT}"
    BYPRODUCTS "${RANDOM_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${RANDOM_C_SOURCE}"
        --asm-output "${RANDOM_C_ASM}"
        --object-output "${RANDOM_C_OBJECT}"
    DEPENDS
        "${RANDOM_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${RANDOM_C_OBJECT}")
# END MATCHING AGBCC RANDOM BATCH287
# BEGIN MATCHING AGBCC TRIG BATCH289
set(TRIG_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/trig.c")
set(TRIG_C_ASM
    "${C_BUILD_DIR}/trig.s")
set(TRIG_C_OBJECT
    "${C_BUILD_DIR}/trig.o")

add_custom_command(
    OUTPUT "${TRIG_C_OBJECT}"
    BYPRODUCTS "${TRIG_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${TRIG_C_SOURCE}"
        --asm-output "${TRIG_C_ASM}"
        --object-output "${TRIG_C_OBJECT}"
    DEPENDS
        "${TRIG_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${TRIG_C_OBJECT}")
# END MATCHING AGBCC TRIG BATCH289
# BEGIN MATCHING AGBCC PLAY TIME BATCH291
set(PLAY_TIME_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/play_time.c")
set(PLAY_TIME_C_ASM
    "${C_BUILD_DIR}/play_time.s")
set(PLAY_TIME_C_OBJECT
    "${C_BUILD_DIR}/play_time.o")

add_custom_command(
    OUTPUT "${PLAY_TIME_C_OBJECT}"
    BYPRODUCTS "${PLAY_TIME_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${PLAY_TIME_C_SOURCE}"
        --asm-output "${PLAY_TIME_C_ASM}"
        --object-output "${PLAY_TIME_C_OBJECT}"
    DEPENDS
        "${PLAY_TIME_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${PLAY_TIME_C_OBJECT}")
# END MATCHING AGBCC PLAY TIME BATCH291
# BEGIN MATCHING AGBCC HEAL LOCATION BATCH293
set(HEAL_LOCATION_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/heal_location.c")
set(HEAL_LOCATION_C_ASM
    "${C_BUILD_DIR}/heal_location.s")
set(HEAL_LOCATION_C_OBJECT
    "${C_BUILD_DIR}/heal_location.o")

add_custom_command(
    OUTPUT "${HEAL_LOCATION_C_OBJECT}"
    BYPRODUCTS "${HEAL_LOCATION_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${HEAL_LOCATION_C_SOURCE}"
        --asm-output "${HEAL_LOCATION_C_ASM}"
        --object-output "${HEAL_LOCATION_C_OBJECT}"
        --symbol-size "GetHealLocationByMap=40"
        --symbol-size "GetHealLocation=32"
    DEPENDS
        "${HEAL_LOCATION_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${HEAL_LOCATION_C_OBJECT}")
# END MATCHING AGBCC HEAL LOCATION BATCH293
# BEGIN MATCHING AGBCC BARD MUSIC BATCH295
set(BARD_MUSIC_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/bard_music.c")
set(BARD_MUSIC_C_ASM
    "${C_BUILD_DIR}/bard_music.s")
set(BARD_MUSIC_C_OBJECT
    "${C_BUILD_DIR}/bard_music.o")

add_custom_command(
    OUTPUT "${BARD_MUSIC_C_OBJECT}"
    BYPRODUCTS "${BARD_MUSIC_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${BARD_MUSIC_C_SOURCE}"
        --asm-output "${BARD_MUSIC_C_ASM}"
        --object-output "${BARD_MUSIC_C_OBJECT}"
        --symbol-size "CalcWordPitch=20"
        --symbol-size "GetWordPhonemes=84"
    DEPENDS
        "${BARD_MUSIC_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${BARD_MUSIC_C_OBJECT}")
# END MATCHING AGBCC BARD MUSIC BATCH295
# BEGIN MATCHING AGBCC DYNAMIC PLACEHOLDER BATCH297
set(DYNAMIC_PLACEHOLDER_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/dynamic_placeholder_text_util.c")
set(DYNAMIC_PLACEHOLDER_C_ASM
    "${C_BUILD_DIR}/dynamic_placeholder_text_util.s")
set(DYNAMIC_PLACEHOLDER_C_OBJECT
    "${C_BUILD_DIR}/dynamic_placeholder_text_util.o")

add_custom_command(
    OUTPUT "${DYNAMIC_PLACEHOLDER_C_OBJECT}"
    BYPRODUCTS "${DYNAMIC_PLACEHOLDER_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${DYNAMIC_PLACEHOLDER_C_SOURCE}"
        --asm-output "${DYNAMIC_PLACEHOLDER_C_ASM}"
        --object-output "${DYNAMIC_PLACEHOLDER_C_OBJECT}"
    DEPENDS
        "${DYNAMIC_PLACEHOLDER_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${DYNAMIC_PLACEHOLDER_C_OBJECT}")
# END MATCHING AGBCC DYNAMIC PLACEHOLDER BATCH297
# BEGIN MATCHING AGBCC COINS BATCH299
set(COINS_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/coins.c")
set(COINS_C_ASM
    "${C_BUILD_DIR}/coins.s")
set(COINS_C_OBJECT
    "${C_BUILD_DIR}/coins.o")

add_custom_command(
    OUTPUT "${COINS_C_OBJECT}"
    BYPRODUCTS "${COINS_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${COINS_C_SOURCE}"
        --asm-output "${COINS_C_ASM}"
        --object-output "${COINS_C_OBJECT}"
    DEPENDS
        "${COINS_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${COINS_C_OBJECT}")
# END MATCHING AGBCC COINS BATCH299
# BEGIN MATCHING AGBCC TIME EVENTS BATCH301
set(TIME_EVENTS_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/time_events.c")
set(TIME_EVENTS_C_ASM
    "${C_BUILD_DIR}/time_events.s")
set(TIME_EVENTS_C_OBJECT
    "${C_BUILD_DIR}/time_events.o")

add_custom_command(
    OUTPUT "${TIME_EVENTS_C_OBJECT}"
    BYPRODUCTS "${TIME_EVENTS_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${TIME_EVENTS_C_SOURCE}"
        --asm-output "${TIME_EVENTS_C_ASM}"
        --object-output "${TIME_EVENTS_C_OBJECT}"
        --symbol-size "IsMirageIslandPresent=76"
    DEPENDS
        "${TIME_EVENTS_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${TIME_EVENTS_C_OBJECT}")
# END MATCHING AGBCC TIME EVENTS BATCH301
# BEGIN MATCHING AGBCC LANDMARK BATCH303
set(LANDMARK_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/landmark.c")
set(LANDMARK_C_ASM
    "${C_BUILD_DIR}/landmark.s")
set(LANDMARK_C_OBJECT
    "${C_BUILD_DIR}/landmark.o")

add_custom_command(
    OUTPUT "${LANDMARK_C_OBJECT}"
    BYPRODUCTS "${LANDMARK_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${LANDMARK_C_SOURCE}"
        --asm-output "${LANDMARK_C_ASM}"
        --object-output "${LANDMARK_C_OBJECT}"
    DEPENDS
        "${LANDMARK_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${LANDMARK_C_OBJECT}")
# END MATCHING AGBCC LANDMARK BATCH303
# BEGIN MATCHING AGBCC CLEAR SAVE DATA SCREEN BATCH305
set(CLEAR_SAVE_DATA_SCREEN_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/clear_save_data_screen.c")
set(CLEAR_SAVE_DATA_SCREEN_C_ASM
    "${C_BUILD_DIR}/clear_save_data_screen.s")
set(CLEAR_SAVE_DATA_SCREEN_C_OBJECT
    "${C_BUILD_DIR}/clear_save_data_screen.o")

add_custom_command(
    OUTPUT "${CLEAR_SAVE_DATA_SCREEN_C_OBJECT}"
    BYPRODUCTS "${CLEAR_SAVE_DATA_SCREEN_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${CLEAR_SAVE_DATA_SCREEN_C_SOURCE}"
        --asm-output "${CLEAR_SAVE_DATA_SCREEN_C_ASM}"
        --object-output "${CLEAR_SAVE_DATA_SCREEN_C_OBJECT}"
        --symbol-size "MainCB=16"
    DEPENDS
        "${CLEAR_SAVE_DATA_SCREEN_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${CLEAR_SAVE_DATA_SCREEN_C_OBJECT}")
# END MATCHING AGBCC CLEAR SAVE DATA SCREEN BATCH305
# BEGIN MATCHING AGBCC ITEM ICON BATCH307
set(ITEM_ICON_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/item_icon.c")
set(ITEM_ICON_C_ASM
    "${C_BUILD_DIR}/item_icon.s")
set(ITEM_ICON_C_OBJECT
    "${C_BUILD_DIR}/item_icon.o")

add_custom_command(
    OUTPUT "${ITEM_ICON_C_OBJECT}"
    BYPRODUCTS "${ITEM_ICON_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${ITEM_ICON_C_SOURCE}"
        --asm-output "${ITEM_ICON_C_ASM}"
        --object-output "${ITEM_ICON_C_OBJECT}"
        --symbol-size "AllocItemIconTemporaryBuffers=64"
        --symbol-size "CopyItemIconPicTo4x4Buffer=44"
        --symbol-size "AddItemIconSprite=196"
        --symbol-size "AddCustomItemIconSprite=200"
    DEPENDS
        "${ITEM_ICON_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${ITEM_ICON_C_OBJECT}")
# END MATCHING AGBCC ITEM ICON BATCH307
# BEGIN MATCHING AGBCC HOF PC BATCH309
set(HOF_PC_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/hof_pc.c")
set(HOF_PC_C_ASM
    "${C_BUILD_DIR}/hof_pc.s")
set(HOF_PC_C_OBJECT
    "${C_BUILD_DIR}/hof_pc.o")

add_custom_command(
    OUTPUT "${HOF_PC_C_OBJECT}"
    BYPRODUCTS "${HOF_PC_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${HOF_PC_C_SOURCE}"
        --asm-output "${HOF_PC_C_ASM}"
        --object-output "${HOF_PC_C_OBJECT}"
    DEPENDS
        "${HOF_PC_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${HOF_PC_C_OBJECT}")
# END MATCHING AGBCC HOF PC BATCH309
# BEGIN MATCHING AGBCC CLOCK BATCH311
set(CLOCK_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/clock.c")
set(CLOCK_C_ASM
    "${C_BUILD_DIR}/clock.s")
set(CLOCK_C_OBJECT
    "${C_BUILD_DIR}/clock.o")

add_custom_command(
    OUTPUT "${CLOCK_C_OBJECT}"
    BYPRODUCTS "${CLOCK_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${CLOCK_C_SOURCE}"
        --asm-output "${CLOCK_C_ASM}"
        --object-output "${CLOCK_C_OBJECT}"
    DEPENDS
        "${CLOCK_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${CLOCK_C_OBJECT}")
# END MATCHING AGBCC CLOCK BATCH311
# BEGIN MATCHING AGBCC FLDEFF TELEPORT BATCH313
set(FLDEFF_TELEPORT_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/fldeff_teleport.c")
set(FLDEFF_TELEPORT_C_ASM
    "${C_BUILD_DIR}/fldeff_teleport.s")
set(FLDEFF_TELEPORT_C_OBJECT
    "${C_BUILD_DIR}/fldeff_teleport.o")

add_custom_command(
    OUTPUT "${FLDEFF_TELEPORT_C_OBJECT}"
    BYPRODUCTS "${FLDEFF_TELEPORT_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${FLDEFF_TELEPORT_C_SOURCE}"
        --asm-output "${FLDEFF_TELEPORT_C_ASM}"
        --object-output "${FLDEFF_TELEPORT_C_OBJECT}"
    DEPENDS
        "${FLDEFF_TELEPORT_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${FLDEFF_TELEPORT_C_OBJECT}")
# END MATCHING AGBCC FLDEFF TELEPORT BATCH313
# BEGIN MATCHING AGBCC GYM LEADER REMATCH BATCH315
set(GYM_LEADER_REMATCH_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/gym_leader_rematch.c")
set(GYM_LEADER_REMATCH_C_ASM
    "${C_BUILD_DIR}/gym_leader_rematch.s")
set(GYM_LEADER_REMATCH_C_OBJECT
    "${C_BUILD_DIR}/gym_leader_rematch.o")

add_custom_command(
    OUTPUT "${GYM_LEADER_REMATCH_C_OBJECT}"
    BYPRODUCTS "${GYM_LEADER_REMATCH_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${GYM_LEADER_REMATCH_C_SOURCE}"
        --asm-output "${GYM_LEADER_REMATCH_C_ASM}"
        --object-output "${GYM_LEADER_REMATCH_C_OBJECT}"
        --symbol-size "UpdateGymLeaderRematchFromArray=248"
        --symbol-size "GetRematchIndex=52"
    DEPENDS
        "${GYM_LEADER_REMATCH_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${GYM_LEADER_REMATCH_C_OBJECT}")
# END MATCHING AGBCC GYM LEADER REMATCH BATCH315
# BEGIN MATCHING AGBCC FLDEFF SWEETSCENT BATCH317
set(FLDEFF_SWEETSCENT_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/fldeff_sweetscent.c")
set(FLDEFF_SWEETSCENT_C_ASM
    "${C_BUILD_DIR}/fldeff_sweetscent.s")
set(FLDEFF_SWEETSCENT_C_OBJECT
    "${C_BUILD_DIR}/fldeff_sweetscent.o")

add_custom_command(
    OUTPUT "${FLDEFF_SWEETSCENT_C_OBJECT}"
    BYPRODUCTS "${FLDEFF_SWEETSCENT_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${FLDEFF_SWEETSCENT_C_SOURCE}"
        --asm-output "${FLDEFF_SWEETSCENT_C_ASM}"
        --object-output "${FLDEFF_SWEETSCENT_C_OBJECT}"
    DEPENDS
        "${FLDEFF_SWEETSCENT_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${FLDEFF_SWEETSCENT_C_OBJECT}")
# END MATCHING AGBCC FLDEFF SWEETSCENT BATCH317
# BEGIN MATCHING AGBCC OPTION MENU BATCH319
set(OPTION_MENU_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/option_menu.c")
set(OPTION_MENU_C_ASM
    "${C_BUILD_DIR}/option_menu.s")
set(OPTION_MENU_C_OBJECT
    "${C_BUILD_DIR}/option_menu.o")

add_custom_command(
    OUTPUT "${OPTION_MENU_C_OBJECT}"
    BYPRODUCTS "${OPTION_MENU_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${OPTION_MENU_C_SOURCE}"
        --asm-output "${OPTION_MENU_C_ASM}"
        --object-output "${OPTION_MENU_C_OBJECT}"
        --symbol-size "MainCB2=24"
    DEPENDS
        "${OPTION_MENU_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${OPTION_MENU_C_OBJECT}")
# END MATCHING AGBCC OPTION MENU BATCH319
# BEGIN MATCHING AGBCC COORD EVENT WEATHER BATCH321
set(COORD_EVENT_WEATHER_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/coord_event_weather.c")
set(COORD_EVENT_WEATHER_C_ASM
    "${C_BUILD_DIR}/coord_event_weather.s")
set(COORD_EVENT_WEATHER_C_OBJECT
    "${C_BUILD_DIR}/coord_event_weather.o")

add_custom_command(
    OUTPUT "${COORD_EVENT_WEATHER_C_OBJECT}"
    BYPRODUCTS "${COORD_EVENT_WEATHER_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${COORD_EVENT_WEATHER_C_SOURCE}"
        --asm-output "${COORD_EVENT_WEATHER_C_ASM}"
        --object-output "${COORD_EVENT_WEATHER_C_OBJECT}"
    DEPENDS
        "${COORD_EVENT_WEATHER_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${COORD_EVENT_WEATHER_C_OBJECT}")
# END MATCHING AGBCC COORD EVENT WEATHER BATCH321
# BEGIN MATCHING AGBCC MONEY BATCH323
set(MONEY_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/money.c")
set(MONEY_C_ASM
    "${C_BUILD_DIR}/money.s")
set(MONEY_C_OBJECT
    "${C_BUILD_DIR}/money.o")

add_custom_command(
    OUTPUT "${MONEY_C_OBJECT}"
    BYPRODUCTS "${MONEY_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${MONEY_C_SOURCE}"
        --asm-output "${MONEY_C_ASM}"
        --object-output "${MONEY_C_OBJECT}"
        --symbol-size "RemoveMoney=36"
        --symbol-size "PrintMoneyAmountInMoneyBox=32"
        --symbol-size "PrintMoneyAmount=60"
    DEPENDS
        "${MONEY_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${MONEY_C_OBJECT}")
# END MATCHING AGBCC MONEY BATCH323
# BEGIN MATCHING AGBCC BERRY POWDER BATCH325
set(BERRY_POWDER_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/berry_powder.c")
set(BERRY_POWDER_C_ASM
    "${C_BUILD_DIR}/berry_powder.s")
set(BERRY_POWDER_C_OBJECT
    "${C_BUILD_DIR}/berry_powder.o")

add_custom_command(
    OUTPUT "${BERRY_POWDER_C_OBJECT}"
    BYPRODUCTS "${BERRY_POWDER_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${BERRY_POWDER_C_SOURCE}"
        --asm-output "${BERRY_POWDER_C_ASM}"
        --object-output "${BERRY_POWDER_C_OBJECT}"
        --symbol-size "HasEnoughBerryPowder=44"
    DEPENDS
        "${BERRY_POWDER_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${BERRY_POWDER_C_OBJECT}")
# END MATCHING AGBCC BERRY POWDER BATCH325
# BEGIN MATCHING AGBCC TASK BATCH327
set(TASK_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/task.c")
set(TASK_C_ASM
    "${C_BUILD_DIR}/task.s")
set(TASK_C_OBJECT
    "${C_BUILD_DIR}/task.o")

add_custom_command(
    OUTPUT "${TASK_C_OBJECT}"
    BYPRODUCTS "${TASK_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${TASK_C_SOURCE}"
        --asm-output "${TASK_C_ASM}"
        --object-output "${TASK_C_OBJECT}"
        --symbol-size "CreateTask=84"
        --symbol-size "InsertTask=152"
        --symbol-size "TaskDummy=4"
        --symbol-size "FuncIsActiveTask=56"
        --symbol-size "FindTaskIdByFunc=48"
    DEPENDS
        "${TASK_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${TASK_C_OBJECT}")
# END MATCHING AGBCC TASK BATCH327
# BEGIN MATCHING AGBCC DECORATION INVENTORY BATCH329
set(DECORATION_INVENTORY_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/decoration_inventory.c")
set(DECORATION_INVENTORY_C_ASM
    "${C_BUILD_DIR}/decoration_inventory.s")
set(DECORATION_INVENTORY_C_OBJECT
    "${C_BUILD_DIR}/decoration_inventory.o")

add_custom_command(
    OUTPUT "${DECORATION_INVENTORY_C_OBJECT}"
    BYPRODUCTS "${DECORATION_INVENTORY_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${DECORATION_INVENTORY_C_SOURCE}"
        --asm-output "${DECORATION_INVENTORY_C_ASM}"
        --object-output "${DECORATION_INVENTORY_C_OBJECT}"
        --symbol-size "ClearDecorationInventories=28"
        --symbol-size "GetFirstEmptyDecorSlot=72"
        --symbol-size "CheckHasDecoration=76"
        --symbol-size "DecorationCheckSpace=56"
    DEPENDS
        "${DECORATION_INVENTORY_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${DECORATION_INVENTORY_C_OBJECT}")
# END MATCHING AGBCC DECORATION INVENTORY BATCH329
# BEGIN MATCHING AGBCC MAIL DATA BATCH331
set(MAIL_DATA_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/mail_data.c")
set(MAIL_DATA_C_ASM
    "${C_BUILD_DIR}/mail_data.s")
set(MAIL_DATA_C_OBJECT
    "${C_BUILD_DIR}/mail_data.o")

add_custom_command(
    OUTPUT "${MAIL_DATA_C_OBJECT}"
    BYPRODUCTS "${MAIL_DATA_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${MAIL_DATA_C_SOURCE}"
        --asm-output "${MAIL_DATA_C_ASM}"
        --object-output "${MAIL_DATA_C_OBJECT}"
        --symbol-size "GiveMailToMon=396"
        --symbol-size "MailSpeciesToSpecies=36"
        --symbol-size "GiveMailToMon2=112"
        --symbol-size "TakeMailFromMon2=188"
    DEPENDS
        "${MAIL_DATA_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${MAIL_DATA_C_OBJECT}")
# END MATCHING AGBCC MAIL DATA BATCH331
# BEGIN MATCHING AGBCC ALLOC BATCH333
set(ALLOC_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/alloc.c")
set(ALLOC_C_ASM
    "${C_BUILD_DIR}/alloc.s")
set(ALLOC_C_OBJECT
    "${C_BUILD_DIR}/alloc.o")

add_custom_command(
    OUTPUT "${ALLOC_C_OBJECT}"
    BYPRODUCTS "${ALLOC_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${ALLOC_C_SOURCE}"
        --asm-output "${ALLOC_C_ASM}"
        --object-output "${ALLOC_C_OBJECT}"
        --symbol-size "PutFirstMemBlockHeader=20"
        --symbol-size "AllocZeroedInternal=64"
    DEPENDS
        "${ALLOC_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${ALLOC_C_OBJECT}")
# END MATCHING AGBCC ALLOC BATCH333
# BEGIN MATCHING AGBCC FIELD DOOR BATCH335
set(FIELD_DOOR_C_SOURCE "${CMAKE_SOURCE_DIR}/src/field_door.c")
set(FIELD_DOOR_C_ASM "${C_BUILD_DIR}/field_door.s")
set(FIELD_DOOR_C_OBJECT "${C_BUILD_DIR}/field_door.o")
add_custom_command(
    OUTPUT "${FIELD_DOOR_C_OBJECT}"
    BYPRODUCTS "${FIELD_DOOR_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${FIELD_DOOR_C_SOURCE}"
        --asm-output "${FIELD_DOOR_C_ASM}"
        --object-output "${FIELD_DOOR_C_OBJECT}"
        --symbol-size "AnimateDoorFrame=100"
        --symbol-size "GetDoorGraphics=36"
        --symbol-size "StartDoorAnimationTask=100"
        --symbol-size "DrawClosedDoor=12"
        --symbol-size "StartDoorCloseAnimation=64"
        --symbol-size "cur_mapdata_get_door_x2_at=48"
        --symbol-size "FieldAnimateDoorClose=56"
        --symbol-size "FieldAnimateDoorOpen=56"
        --symbol-size "GetDoorSoundEffect=52"
        --symbol-size "ShouldUseMultiCorridorDoor=52"
    DEPENDS "${FIELD_DOOR_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)
list(APPEND ALL_OBJECTS "${FIELD_DOOR_C_OBJECT}")
# END MATCHING AGBCC FIELD DOOR BATCH335
# BEGIN MATCHING AGBCC EVENT DATA BATCH337
set(EVENT_DATA_C_SOURCE "${CMAKE_SOURCE_DIR}/src/event_data.c")
set(EVENT_DATA_C_ASM "${C_BUILD_DIR}/event_data.s")
set(EVENT_DATA_C_OBJECT "${C_BUILD_DIR}/event_data.o")
add_custom_command(
    OUTPUT "${EVENT_DATA_C_OBJECT}"
    BYPRODUCTS "${EVENT_DATA_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${EVENT_DATA_C_SOURCE}"
        --asm-output "${EVENT_DATA_C_ASM}"
        --object-output "${EVENT_DATA_C_OBJECT}"
        --symbol-size "IsNationalPokedexEnabled=68"
        --symbol-size "CanResetRTC=52"
    DEPENDS "${EVENT_DATA_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)
list(APPEND ALL_OBJECTS "${EVENT_DATA_C_OBJECT}")
# END MATCHING AGBCC EVENT DATA BATCH337
# BEGIN MATCHING AGBCC UTIL BATCH339
set(UTIL_C_SOURCE "${CMAKE_SOURCE_DIR}/src/util.c")
set(UTIL_C_ASM "${C_BUILD_DIR}/util.s")
set(UTIL_C_OBJECT "${C_BUILD_DIR}/util.o")

add_custom_command(
    OUTPUT "${UTIL_C_OBJECT}"
    BYPRODUCTS "${UTIL_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${UTIL_C_SOURCE}"
        --asm-output "${UTIL_C_ASM}"
        --object-output "${UTIL_C_OBJECT}"
        --symbol-size "LoadWordFromTwoHalfwords=16"
        --symbol-size "SetBgAffineStruct=44"
        --symbol-size "DoBgAffineSet=76"
        --symbol-size "CountTrailingZeroBits=40"
    DEPENDS
        "${UTIL_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${UTIL_C_OBJECT}")
# END MATCHING AGBCC UTIL BATCH339
# BEGIN MATCHING AGBCC POKEMON ICON BATCH341
set(POKEMON_ICON_C_SOURCE "${CMAKE_SOURCE_DIR}/src/pokemon_icon.c")
set(POKEMON_ICON_C_ASM "${C_BUILD_DIR}/pokemon_icon.s")
set(POKEMON_ICON_C_OBJECT "${C_BUILD_DIR}/pokemon_icon.o")

add_custom_command(
    OUTPUT "${POKEMON_ICON_C_OBJECT}"
    BYPRODUCTS "${POKEMON_ICON_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${POKEMON_ICON_C_SOURCE}"
        --asm-output "${POKEMON_ICON_C_ASM}"
        --object-output "${POKEMON_ICON_C_OBJECT}"
        --symbol-size "GetIconSpecies=64"
        --symbol-size "GetIconSpeciesNoPersonality=88"
        --symbol-size "FreeAndDestroyMonIconSprite=12"
        --symbol-size "SpriteCB_MonIcon=12"
        --symbol-size "UpdateMonIconFrame=216"
        --symbol-size "SetPartyHPBarSprite=32"
    DEPENDS
        "${POKEMON_ICON_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${POKEMON_ICON_C_OBJECT}")
# END MATCHING AGBCC POKEMON ICON BATCH341
# BEGIN MATCHING AGBCC ROAMER BATCH343
set(ROAMER_C_SOURCE "${CMAKE_SOURCE_DIR}/src/roamer.c")
set(ROAMER_C_ASM "${C_BUILD_DIR}/roamer.s")
set(ROAMER_C_OBJECT "${C_BUILD_DIR}/roamer.o")

add_custom_command(
    OUTPUT "${ROAMER_C_OBJECT}"
    BYPRODUCTS "${ROAMER_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${ROAMER_C_SOURCE}"
        --asm-output "${ROAMER_C_ASM}"
        --object-output "${ROAMER_C_OBJECT}"
        --symbol-size "IsRoamerAt=64"
        --symbol-size "TryStartRoamerEncounter=60"
    DEPENDS
        "${ROAMER_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${ROAMER_C_OBJECT}")
# END MATCHING AGBCC ROAMER BATCH343
# BEGIN MATCHING AGBCC LOAD SAVE BATCH346
set(LOAD_SAVE_C_SOURCE "${CMAKE_SOURCE_DIR}/src/load_save.c")
set(LOAD_SAVE_C_ASM "${C_BUILD_DIR}/load_save.s")
set(LOAD_SAVE_C_OBJECT "${C_BUILD_DIR}/load_save.o")

add_custom_command(
    OUTPUT "${LOAD_SAVE_C_OBJECT}"
    BYPRODUCTS "${LOAD_SAVE_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${LOAD_SAVE_C_SOURCE}"
        --asm-output "${LOAD_SAVE_C_ASM}"
        --object-output "${LOAD_SAVE_C_OBJECT}"
        --symbol-size "SaveSerializedGame=16"
        --symbol-size "LoadSerializedGame=16"
    DEPENDS
        "${LOAD_SAVE_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${LOAD_SAVE_C_OBJECT}")
# END MATCHING AGBCC LOAD SAVE BATCH346
# BEGIN MATCHING AGBCC ROTATING GATE BATCH349
set(ROTATING_GATE_C_SOURCE "${CMAKE_SOURCE_DIR}/src/rotating_gate.c")
set(ROTATING_GATE_C_ASM "${C_BUILD_DIR}/rotating_gate.s")
set(ROTATING_GATE_C_OBJECT "${C_BUILD_DIR}/rotating_gate.o")

add_custom_command(
    OUTPUT "${ROTATING_GATE_C_OBJECT}"
    BYPRODUCTS "${ROTATING_GATE_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${ROTATING_GATE_C_SOURCE}"
        --asm-output "${ROTATING_GATE_C_ASM}"
        --object-output "${ROTATING_GATE_C_OBJECT}"
        --symbol-size "GetCurrentMapRotatingGatePuzzleType=48"
        --symbol-size "RotatingGate_GetGateOrientation=28"
        --symbol-size "RotatingGate_CreateGate=232"
        --symbol-size "SpriteCallback_RotatingGate=128"
        --symbol-size "RotatingGate_InitPuzzle=24"
        --symbol-size "RotatingGate_InitPuzzleAndGraphics=32"
    DEPENDS
        "${ROTATING_GATE_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${ROTATING_GATE_C_OBJECT}")
# END MATCHING AGBCC ROTATING GATE BATCH349
# BEGIN MATCHING AGBCC ITEM MENU ICONS BATCH352
set(ITEM_MENU_ICONS_C_SOURCE "${CMAKE_SOURCE_DIR}/src/item_menu_icons.c")
set(ITEM_MENU_ICONS_C_ASM "${C_BUILD_DIR}/item_menu_icons.s")
set(ITEM_MENU_ICONS_C_OBJECT "${C_BUILD_DIR}/item_menu_icons.o")

add_custom_command(
    OUTPUT "${ITEM_MENU_ICONS_C_OBJECT}"
    BYPRODUCTS "${ITEM_MENU_ICONS_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${ITEM_MENU_ICONS_C_SOURCE}"
        --asm-output "${ITEM_MENU_ICONS_C_ASM}"
        --object-output "${ITEM_MENU_ICONS_C_OBJECT}"
        --symbol-size "UpdateSwitchPocketRotatingBallCoords=36"
    DEPENDS
        "${ITEM_MENU_ICONS_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${ITEM_MENU_ICONS_C_OBJECT}")
# END MATCHING AGBCC ITEM MENU ICONS BATCH352
# BEGIN MATCHING AGBCC TEXT WINDOW BATCH355
set(TEXT_WINDOW_C_SOURCE "${CMAKE_SOURCE_DIR}/src/text_window.c")
set(TEXT_WINDOW_C_ASM "${C_BUILD_DIR}/text_window.s")
set(TEXT_WINDOW_C_OBJECT "${C_BUILD_DIR}/text_window.o")

add_custom_command(
    OUTPUT "${TEXT_WINDOW_C_OBJECT}"
    BYPRODUCTS "${TEXT_WINDOW_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${TEXT_WINDOW_C_SOURCE}"
        --asm-output "${TEXT_WINDOW_C_ASM}"
        --object-output "${TEXT_WINDOW_C_OBJECT}"
        --symbol-size "LoadUserWindowBorderGfx_=24"
    DEPENDS
        "${TEXT_WINDOW_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS "${TEXT_WINDOW_C_OBJECT}")
# END MATCHING AGBCC TEXT WINDOW BATCH355
# BEGIN MATCHING AGBCC BULK BATCH358
set(BULK358_MODULES
    gpu_regs
    berry_fix_program_gfx
    reset_save_heap
    post_battle_event_funcs)

foreach(BULK358_MODULE IN LISTS BULK358_MODULES)
    set(BULK358_SOURCE "${CMAKE_SOURCE_DIR}/src/${BULK358_MODULE}.c")
    set(BULK358_ASM "${C_BUILD_DIR}/${BULK358_MODULE}.s")
    set(BULK358_OBJECT "${C_BUILD_DIR}/${BULK358_MODULE}.o")

    add_custom_command(
        OUTPUT "${BULK358_OBJECT}"
        BYPRODUCTS "${BULK358_ASM}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
        COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
            --cpp "${ARM_NONE_EABI_CPP}"
            --agbcc "${AGBCC_EXECUTABLE}"
            --as "${AS}"
            --source "${BULK358_SOURCE}"
            --asm-output "${BULK358_ASM}"
            --object-output "${BULK358_OBJECT}"
        DEPENDS
            "${BULK358_SOURCE}"
            "${AGBCC_COMPILE_DRIVER}"
            "${AGBCC_EXECUTABLE}"
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        VERBATIM)
    list(APPEND ALL_OBJECTS "${BULK358_OBJECT}")
endforeach()
# END MATCHING AGBCC BULK BATCH358
# BEGIN MATCHING AGBCC BULK BATCH360
set(FIELD_MESSAGE_BOX_C_SOURCE "${CMAKE_SOURCE_DIR}/src/field_message_box.c")
set(FIELD_MESSAGE_BOX_C_ASM "${C_BUILD_DIR}/field_message_box.s")
set(FIELD_MESSAGE_BOX_C_OBJECT "${C_BUILD_DIR}/field_message_box.o")
add_custom_command(
    OUTPUT "${FIELD_MESSAGE_BOX_C_OBJECT}"
    BYPRODUCTS "${FIELD_MESSAGE_BOX_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${FIELD_MESSAGE_BOX_C_SOURCE}"
        --asm-output "${FIELD_MESSAGE_BOX_C_ASM}"
        --object-output "${FIELD_MESSAGE_BOX_C_OBJECT}"
        --symbol-size "ShowFieldAutoScrollMessage=40"
        --symbol-size "ShowFieldMessageFromBuffer=36"
        --symbol-size "IsFieldMessageBoxHidden=28"
    DEPENDS "${FIELD_MESSAGE_BOX_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${FIELD_MESSAGE_BOX_C_OBJECT}")

set(FLDEFF_STRENGTH_C_SOURCE "${CMAKE_SOURCE_DIR}/src/fldeff_strength.c")
set(FLDEFF_STRENGTH_C_ASM "${C_BUILD_DIR}/fldeff_strength.s")
set(FLDEFF_STRENGTH_C_OBJECT "${C_BUILD_DIR}/fldeff_strength.o")
add_custom_command(
    OUTPUT "${FLDEFF_STRENGTH_C_OBJECT}"
    BYPRODUCTS "${FLDEFF_STRENGTH_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${FLDEFF_STRENGTH_C_SOURCE}"
        --asm-output "${FLDEFF_STRENGTH_C_ASM}"
        --object-output "${FLDEFF_STRENGTH_C_OBJECT}"
    DEPENDS "${FLDEFF_STRENGTH_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${FLDEFF_STRENGTH_C_OBJECT}")

set(SAFARI_ZONE_C_SOURCE "${CMAKE_SOURCE_DIR}/src/safari_zone.c")
set(SAFARI_ZONE_C_ASM "${C_BUILD_DIR}/safari_zone.s")
set(SAFARI_ZONE_C_OBJECT "${C_BUILD_DIR}/safari_zone.o")
add_custom_command(
    OUTPUT "${SAFARI_ZONE_C_OBJECT}"
    BYPRODUCTS "${SAFARI_ZONE_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${SAFARI_ZONE_C_SOURCE}"
        --asm-output "${SAFARI_ZONE_C_ASM}"
        --object-output "${SAFARI_ZONE_C_OBJECT}"
        --symbol-size "SafariZoneGetPokeblockInFront=48"
        --symbol-size "SafariZoneGetActivePokeblock=48"
        --symbol-size "GetInFrontFeederPokeblockAndSteps=64"
    DEPENDS "${SAFARI_ZONE_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${SAFARI_ZONE_C_OBJECT}")
# END MATCHING AGBCC BULK BATCH360
# BEGIN MATCHING AGBCC SEMANTIC BATCH363V5
set(POKEDEX_AREA_REGION_MAP_C_SOURCE "${CMAKE_SOURCE_DIR}/src/pokedex_area_region_map.c")
set(POKEDEX_AREA_REGION_MAP_C_ASM "${C_BUILD_DIR}/pokedex_area_region_map.s")
set(POKEDEX_AREA_REGION_MAP_C_OBJECT "${C_BUILD_DIR}/pokedex_area_region_map.o")
add_custom_command(
    OUTPUT "${POKEDEX_AREA_REGION_MAP_C_OBJECT}"
    BYPRODUCTS "${POKEDEX_AREA_REGION_MAP_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${POKEDEX_AREA_REGION_MAP_C_SOURCE}"
        --asm-output "${POKEDEX_AREA_REGION_MAP_C_ASM}"
        --object-output "${POKEDEX_AREA_REGION_MAP_C_OBJECT}"
    DEPENDS "${POKEDEX_AREA_REGION_MAP_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${POKEDEX_AREA_REGION_MAP_C_OBJECT}")

set(SAVE_LOCATION_C_SOURCE "${CMAKE_SOURCE_DIR}/src/save_location.c")
set(SAVE_LOCATION_C_ASM "${C_BUILD_DIR}/save_location.s")
set(SAVE_LOCATION_C_OBJECT "${C_BUILD_DIR}/save_location.o")
add_custom_command(
    OUTPUT "${SAVE_LOCATION_C_OBJECT}"
    BYPRODUCTS "${SAVE_LOCATION_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${SAVE_LOCATION_C_SOURCE}"
        --asm-output "${SAVE_LOCATION_C_ASM}"
        --object-output "${SAVE_LOCATION_C_OBJECT}"
        --symbol-size "TrySetMapSaveWarpStatus=20"
    DEPENDS "${SAVE_LOCATION_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${SAVE_LOCATION_C_OBJECT}")

set(BIRCH_PC_C_SOURCE "${CMAKE_SOURCE_DIR}/src/birch_pc.c")
set(BIRCH_PC_C_ASM "${C_BUILD_DIR}/birch_pc.s")
set(BIRCH_PC_C_OBJECT "${C_BUILD_DIR}/birch_pc.o")
add_custom_command(
    OUTPUT "${BIRCH_PC_C_OBJECT}"
    BYPRODUCTS "${BIRCH_PC_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${BIRCH_PC_C_SOURCE}"
        --asm-output "${BIRCH_PC_C_ASM}"
        --object-output "${BIRCH_PC_C_OBJECT}"
    DEPENDS "${BIRCH_PC_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${BIRCH_PC_C_OBJECT}")

set(POISON_C_SOURCE "${CMAKE_SOURCE_DIR}/src/poison.c")
set(POISON_C_ASM "${C_BUILD_DIR}/poison.s")
set(POISON_C_OBJECT "${C_BUILD_DIR}/poison.o")
add_custom_command(
    OUTPUT "${POISON_C_OBJECT}"
    BYPRODUCTS "${POISON_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${POISON_C_SOURCE}"
        --asm-output "${POISON_C_ASM}"
        --object-output "${POISON_C_OBJECT}"
        --symbol-size "AnimSludgeProjectile_Step=28"
        --symbol-size "AnimAcidPoisonBubble_Step=28"
        --symbol-size "AnimBubbleEffectStep=68"
    DEPENDS "${POISON_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${POISON_C_OBJECT}")
# END MATCHING AGBCC SEMANTIC BATCH363V5
# BEGIN MATCHING AGBCC SEMANTIC BATCH366

set(SMOKESCREEN_C_SOURCE "${CMAKE_SOURCE_DIR}/src/smokescreen.c")
set(SMOKESCREEN_C_ASM "${C_BUILD_DIR}/smokescreen.s")
set(SMOKESCREEN_C_OBJECT "${C_BUILD_DIR}/smokescreen.o")
add_custom_command(
    OUTPUT "${SMOKESCREEN_C_OBJECT}"
    BYPRODUCTS "${SMOKESCREEN_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${SMOKESCREEN_C_SOURCE}"
        --asm-output "${SMOKESCREEN_C_ASM}"
        --object-output "${SMOKESCREEN_C_OBJECT}"
    DEPENDS "${SMOKESCREEN_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${SMOKESCREEN_C_OBJECT}")

set(UNION_ROOM_PLAYER_AVATAR_C_SOURCE "${CMAKE_SOURCE_DIR}/src/union_room_player_avatar.c")
set(UNION_ROOM_PLAYER_AVATAR_C_ASM "${C_BUILD_DIR}/union_room_player_avatar.s")
set(UNION_ROOM_PLAYER_AVATAR_C_OBJECT "${C_BUILD_DIR}/union_room_player_avatar.o")
add_custom_command(
    OUTPUT "${UNION_ROOM_PLAYER_AVATAR_C_OBJECT}"
    BYPRODUCTS "${UNION_ROOM_PLAYER_AVATAR_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${UNION_ROOM_PLAYER_AVATAR_C_SOURCE}"
        --asm-output "${UNION_ROOM_PLAYER_AVATAR_C_ASM}"
        --object-output "${UNION_ROOM_PLAYER_AVATAR_C_OBJECT}"
        --symbol-size "IsPlayerStandingStill=32"
    DEPENDS "${UNION_ROOM_PLAYER_AVATAR_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${UNION_ROOM_PLAYER_AVATAR_C_OBJECT}")

set(MEVENT_NEWS_C_SOURCE "${CMAKE_SOURCE_DIR}/src/mevent_news.c")
set(MEVENT_NEWS_C_ASM "${C_BUILD_DIR}/mevent_news.s")
set(MEVENT_NEWS_C_OBJECT "${C_BUILD_DIR}/mevent_news.o")
add_custom_command(
    OUTPUT "${MEVENT_NEWS_C_OBJECT}"
    BYPRODUCTS "${MEVENT_NEWS_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${MEVENT_NEWS_C_SOURCE}"
        --asm-output "${MEVENT_NEWS_C_ASM}"
        --object-output "${MEVENT_NEWS_C_OBJECT}"
        --symbol-size "WonderNews_SetReward=88"
        --symbol-size "IncrementRewardCounter=52"
    DEPENDS "${MEVENT_NEWS_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${MEVENT_NEWS_C_OBJECT}")

# END MATCHING AGBCC SEMANTIC BATCH366
# BEGIN MATCHING AGBCC SEMANTIC BATCH369
set(MATH_UTIL_C_SOURCE "${CMAKE_SOURCE_DIR}/src/math_util.c")
set(MATH_UTIL_C_ASM "${C_BUILD_DIR}/math_util.s")
set(MATH_UTIL_C_OBJECT "${C_BUILD_DIR}/math_util.o")
add_custom_command(
    OUTPUT "${MATH_UTIL_C_OBJECT}"
    BYPRODUCTS "${MATH_UTIL_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${MATH_UTIL_C_SOURCE}"
        --asm-output "${MATH_UTIL_C_ASM}"
        --object-output "${MATH_UTIL_C_OBJECT}"
        --symbol-size "MathUtil_Div16=36"
        --symbol-size "MathUtil_Inv16Shift=32"
    DEPENDS "${MATH_UTIL_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${MATH_UTIL_C_OBJECT}")
# END MATCHING AGBCC SEMANTIC BATCH369
# BEGIN MATCHING AGBCC SEMANTIC BATCH372
set(FLDEFF_ESCALATOR_C_SOURCE "${CMAKE_SOURCE_DIR}/src/fldeff_escalator.c")
set(FLDEFF_ESCALATOR_C_ASM "${C_BUILD_DIR}/fldeff_escalator.s")
set(FLDEFF_ESCALATOR_C_OBJECT "${C_BUILD_DIR}/fldeff_escalator.o")
add_custom_command(
    OUTPUT "${FLDEFF_ESCALATOR_C_OBJECT}"
    BYPRODUCTS "${FLDEFF_ESCALATOR_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${FLDEFF_ESCALATOR_C_SOURCE}"
        --asm-output "${FLDEFF_ESCALATOR_C_ASM}"
        --object-output "${FLDEFF_ESCALATOR_C_OBJECT}"
        --symbol-size "IsEscalatorMoving=52"
    DEPENDS "${FLDEFF_ESCALATOR_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${FLDEFF_ESCALATOR_C_OBJECT}")

set(FLDEFF_SOFTBOILED_C_SOURCE "${CMAKE_SOURCE_DIR}/src/fldeff_softboiled.c")
set(FLDEFF_SOFTBOILED_C_ASM "${C_BUILD_DIR}/fldeff_softboiled.s")
set(FLDEFF_SOFTBOILED_C_OBJECT "${C_BUILD_DIR}/fldeff_softboiled.o")
add_custom_command(
    OUTPUT "${FLDEFF_SOFTBOILED_C_OBJECT}"
    BYPRODUCTS "${FLDEFF_SOFTBOILED_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}" "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}" --agbcc "${AGBCC_EXECUTABLE}" --as "${AS}"
        --source "${FLDEFF_SOFTBOILED_C_SOURCE}"
        --asm-output "${FLDEFF_SOFTBOILED_C_ASM}"
        --object-output "${FLDEFF_SOFTBOILED_C_OBJECT}"
    DEPENDS "${FLDEFF_SOFTBOILED_C_SOURCE}" "${AGBCC_COMPILE_DRIVER}" "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
list(APPEND ALL_OBJECTS "${FLDEFF_SOFTBOILED_C_OBJECT}")
# END MATCHING AGBCC SEMANTIC BATCH372







































# ---------------------------------------------------------------------------
# リンカスクリプト
# ---------------------------------------------------------------------------

set(LINKER_SCRIPT_SOURCE
    "${CMAKE_SOURCE_DIR}/ld_script_jp.txt")
set(LINKER_SCRIPT
    "${CMAKE_BINARY_DIR}/ld_script_jp.ld")

file(READ "${LINKER_SCRIPT_SOURCE}" LINKER_SCRIPT_CONTENT)

# リンカスクリプト内の配置順は変更せず、入力.oの場所だけ変更する。
string(REPLACE
    "asm/"
    "${ASM_BUILD_DIR}/"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
string(REPLACE
    "data/event_scripts.o"
    "${DATA_BUILD_DIR}/event_scripts.o"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
string(REPLACE
    "data/data.o"
    "${DATA_BUILD_DIR}/data.o"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# BEGIN MATCHING AGBCC ITEM QUANTITY LINKER LAYOUT BATCH285
set(ITEM_QUANTITY_LD_PREFIX
    "${ASM_BUILD_DIR}/item.o(.text);")
set(ITEM_QUANTITY_LD_LAYOUT
    "${ASM_BUILD_DIR}/item.o(.text);
        ${ITEM_QUANTITY_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/item_suffix.o(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${ITEM_QUANTITY_LD_PREFIX}"
    ITEM_QUANTITY_LD_PREFIX_POS)
if(ITEM_QUANTITY_LD_PREFIX_POS EQUAL -1)
    message(FATAL_ERROR
        "item.o(.text) anchor missing from generated linker script content")
endif()

string(REPLACE
    "${ITEM_QUANTITY_LD_PREFIX}"
    "${ITEM_QUANTITY_LD_LAYOUT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC ITEM QUANTITY LINKER LAYOUT BATCH285
# BEGIN MATCHING AGBCC RANDOM LINKER BATCH287
set(RANDOM_LD_ASM
    "${ASM_BUILD_DIR}/random.o(.text);")
set(RANDOM_LD_C
    "${RANDOM_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${RANDOM_LD_ASM}"
    RANDOM_LD_ASM_POS)
if(RANDOM_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "random.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${RANDOM_LD_ASM}"
    "${RANDOM_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC RANDOM LINKER BATCH287
# BEGIN MATCHING AGBCC TRIG LINKER BATCH289
set(TRIG_LD_ASM
    "${ASM_BUILD_DIR}/trig.o(.text);")
set(TRIG_LD_C
    "${TRIG_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${TRIG_LD_ASM}"
    TRIG_LD_ASM_POS)
if(TRIG_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "trig.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${TRIG_LD_ASM}"
    "${TRIG_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC TRIG LINKER BATCH289
# BEGIN MATCHING AGBCC PLAY TIME LINKER BATCH291
set(PLAY_TIME_LD_ASM
    "${ASM_BUILD_DIR}/play_time.o(.text);")
set(PLAY_TIME_LD_C
    "${PLAY_TIME_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${PLAY_TIME_LD_ASM}"
    PLAY_TIME_LD_ASM_POS)
if(PLAY_TIME_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "play_time.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${PLAY_TIME_LD_ASM}"
    "${PLAY_TIME_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC PLAY TIME LINKER BATCH291
# BEGIN MATCHING AGBCC HEAL LOCATION LINKER BATCH293
set(HEAL_LOCATION_LD_ASM
    "${ASM_BUILD_DIR}/heal_location.o(.text);")
set(HEAL_LOCATION_LD_C
    "${HEAL_LOCATION_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${HEAL_LOCATION_LD_ASM}"
    HEAL_LOCATION_LD_ASM_POS)
if(HEAL_LOCATION_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "heal_location.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${HEAL_LOCATION_LD_ASM}"
    "${HEAL_LOCATION_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC HEAL LOCATION LINKER BATCH293
# BEGIN MATCHING AGBCC BARD MUSIC LINKER BATCH295
set(BARD_MUSIC_LD_ASM
    "${ASM_BUILD_DIR}/bard_music.o(.text);")
set(BARD_MUSIC_LD_C
    "${BARD_MUSIC_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${BARD_MUSIC_LD_ASM}"
    BARD_MUSIC_LD_ASM_POS)
if(BARD_MUSIC_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "bard_music.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${BARD_MUSIC_LD_ASM}"
    "${BARD_MUSIC_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC BARD MUSIC LINKER BATCH295
# BEGIN MATCHING AGBCC DYNAMIC PLACEHOLDER LINKER BATCH297
set(DYNAMIC_PLACEHOLDER_LD_ASM
    "${ASM_BUILD_DIR}/dynamic_placeholder_text_util.o(.text);")
set(DYNAMIC_PLACEHOLDER_LD_C
    "${DYNAMIC_PLACEHOLDER_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${DYNAMIC_PLACEHOLDER_LD_ASM}"
    DYNAMIC_PLACEHOLDER_LD_ASM_POS)
if(DYNAMIC_PLACEHOLDER_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "dynamic_placeholder_text_util.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${DYNAMIC_PLACEHOLDER_LD_ASM}"
    "${DYNAMIC_PLACEHOLDER_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC DYNAMIC PLACEHOLDER LINKER BATCH297
# BEGIN MATCHING AGBCC COINS LINKER BATCH299
set(COINS_LD_ASM
    "${ASM_BUILD_DIR}/coins.o(.text);")
set(COINS_LD_C
    "${COINS_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${COINS_LD_ASM}"
    COINS_LD_ASM_POS)
if(COINS_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "coins.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${COINS_LD_ASM}"
    "${COINS_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC COINS LINKER BATCH299
# BEGIN MATCHING AGBCC TIME EVENTS LINKER BATCH301
set(TIME_EVENTS_LD_ASM
    "${ASM_BUILD_DIR}/time_events.o(.text);")
set(TIME_EVENTS_LD_C
    "${TIME_EVENTS_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${TIME_EVENTS_LD_ASM}"
    TIME_EVENTS_LD_ASM_POS)
if(TIME_EVENTS_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "time_events.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${TIME_EVENTS_LD_ASM}"
    "${TIME_EVENTS_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC TIME EVENTS LINKER BATCH301
# BEGIN MATCHING AGBCC LANDMARK LINKER BATCH303
set(LANDMARK_LD_ASM
    "${ASM_BUILD_DIR}/landmark.o(.text);")
set(LANDMARK_LD_C
    "${LANDMARK_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${LANDMARK_LD_ASM}"
    LANDMARK_LD_ASM_POS)
if(LANDMARK_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "landmark.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${LANDMARK_LD_ASM}"
    "${LANDMARK_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC LANDMARK LINKER BATCH303
# BEGIN MATCHING AGBCC CLEAR SAVE DATA SCREEN LINKER BATCH305
set(CLEAR_SAVE_DATA_SCREEN_LD_ASM
    "${ASM_BUILD_DIR}/clear_save_data_screen.o(.text);")
set(CLEAR_SAVE_DATA_SCREEN_LD_C
    "${CLEAR_SAVE_DATA_SCREEN_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${CLEAR_SAVE_DATA_SCREEN_LD_ASM}"
    CLEAR_SAVE_DATA_SCREEN_LD_ASM_POS)
if(CLEAR_SAVE_DATA_SCREEN_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "clear_save_data_screen.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${CLEAR_SAVE_DATA_SCREEN_LD_ASM}"
    "${CLEAR_SAVE_DATA_SCREEN_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC CLEAR SAVE DATA SCREEN LINKER BATCH305
# BEGIN MATCHING AGBCC ITEM ICON LINKER BATCH307
set(ITEM_ICON_LD_ASM
    "${ASM_BUILD_DIR}/item_icon.o(.text);")
set(ITEM_ICON_LD_C
    "${ITEM_ICON_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${ITEM_ICON_LD_ASM}"
    ITEM_ICON_LD_ASM_POS)
if(ITEM_ICON_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "item_icon.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${ITEM_ICON_LD_ASM}"
    "${ITEM_ICON_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC ITEM ICON LINKER BATCH307
# BEGIN MATCHING AGBCC HOF PC LINKER BATCH309
set(HOF_PC_LD_ASM
    "${ASM_BUILD_DIR}/hof_pc.o(.text);")
set(HOF_PC_LD_C
    "${HOF_PC_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${HOF_PC_LD_ASM}"
    HOF_PC_LD_ASM_POS)
if(HOF_PC_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "hof_pc.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${HOF_PC_LD_ASM}"
    "${HOF_PC_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC HOF PC LINKER BATCH309
# BEGIN MATCHING AGBCC CLOCK LINKER BATCH311
set(CLOCK_LD_ASM
    "${ASM_BUILD_DIR}/clock.o(.text);")
set(CLOCK_LD_C
    "${CLOCK_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${CLOCK_LD_ASM}"
    CLOCK_LD_ASM_POS)
if(CLOCK_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "clock.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${CLOCK_LD_ASM}"
    "${CLOCK_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC CLOCK LINKER BATCH311
# BEGIN MATCHING AGBCC FLDEFF TELEPORT LINKER BATCH313
set(FLDEFF_TELEPORT_LD_ASM
    "${ASM_BUILD_DIR}/fldeff_teleport.o(.text);")
set(FLDEFF_TELEPORT_LD_C
    "${FLDEFF_TELEPORT_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${FLDEFF_TELEPORT_LD_ASM}"
    FLDEFF_TELEPORT_LD_ASM_POS)
if(FLDEFF_TELEPORT_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "fldeff_teleport.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${FLDEFF_TELEPORT_LD_ASM}"
    "${FLDEFF_TELEPORT_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC FLDEFF TELEPORT LINKER BATCH313
# BEGIN MATCHING AGBCC GYM LEADER REMATCH LINKER BATCH315
set(GYM_LEADER_REMATCH_LD_ASM
    "${ASM_BUILD_DIR}/gym_leader_rematch.o(.text);")
set(GYM_LEADER_REMATCH_LD_C
    "${GYM_LEADER_REMATCH_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${GYM_LEADER_REMATCH_LD_ASM}"
    GYM_LEADER_REMATCH_LD_ASM_POS)
if(GYM_LEADER_REMATCH_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "gym_leader_rematch.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${GYM_LEADER_REMATCH_LD_ASM}"
    "${GYM_LEADER_REMATCH_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC GYM LEADER REMATCH LINKER BATCH315
# BEGIN MATCHING AGBCC FLDEFF SWEETSCENT LINKER BATCH317
set(FLDEFF_SWEETSCENT_LD_ASM
    "${ASM_BUILD_DIR}/fldeff_sweetscent.o(.text);")
set(FLDEFF_SWEETSCENT_LD_C
    "${FLDEFF_SWEETSCENT_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${FLDEFF_SWEETSCENT_LD_ASM}"
    FLDEFF_SWEETSCENT_LD_ASM_POS)
if(FLDEFF_SWEETSCENT_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "fldeff_sweetscent.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${FLDEFF_SWEETSCENT_LD_ASM}"
    "${FLDEFF_SWEETSCENT_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC FLDEFF SWEETSCENT LINKER BATCH317
# BEGIN MATCHING AGBCC OPTION MENU LINKER BATCH319
set(OPTION_MENU_LD_ASM
    "${ASM_BUILD_DIR}/option_menu.o(.text);")
set(OPTION_MENU_LD_C
    "${OPTION_MENU_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${OPTION_MENU_LD_ASM}"
    OPTION_MENU_LD_ASM_POS)
if(OPTION_MENU_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "option_menu.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${OPTION_MENU_LD_ASM}"
    "${OPTION_MENU_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC OPTION MENU LINKER BATCH319
# BEGIN MATCHING AGBCC COORD EVENT WEATHER LINKER BATCH321
set(COORD_EVENT_WEATHER_LD_ASM
    "${ASM_BUILD_DIR}/coord_event_weather.o(.text);")
set(COORD_EVENT_WEATHER_LD_C
    "${COORD_EVENT_WEATHER_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${COORD_EVENT_WEATHER_LD_ASM}"
    COORD_EVENT_WEATHER_LD_ASM_POS)
if(COORD_EVENT_WEATHER_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "coord_event_weather.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${COORD_EVENT_WEATHER_LD_ASM}"
    "${COORD_EVENT_WEATHER_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC COORD EVENT WEATHER LINKER BATCH321
# BEGIN MATCHING AGBCC MONEY LINKER BATCH323
set(MONEY_LD_ASM
    "${ASM_BUILD_DIR}/money.o(.text);")
set(MONEY_LD_C
    "${MONEY_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${MONEY_LD_ASM}"
    MONEY_LD_ASM_POS)
if(MONEY_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "money.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${MONEY_LD_ASM}"
    "${MONEY_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC MONEY LINKER BATCH323
# BEGIN MATCHING AGBCC BERRY POWDER LINKER BATCH325
set(BERRY_POWDER_LD_ASM
    "${ASM_BUILD_DIR}/berry_powder.o(.text);")
set(BERRY_POWDER_LD_C
    "${BERRY_POWDER_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${BERRY_POWDER_LD_ASM}"
    BERRY_POWDER_LD_ASM_POS)
if(BERRY_POWDER_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "berry_powder.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${BERRY_POWDER_LD_ASM}"
    "${BERRY_POWDER_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC BERRY POWDER LINKER BATCH325
# BEGIN MATCHING AGBCC TASK LINKER BATCH327
set(TASK_LD_ASM
    "${ASM_BUILD_DIR}/task.o(.text);")
set(TASK_LD_C
    "${TASK_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${TASK_LD_ASM}"
    TASK_LD_ASM_POS)
if(TASK_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "task.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${TASK_LD_ASM}"
    "${TASK_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(TASK_GTASKS_ABSOLUTE_BINDING
    "gTasks = 0x03005B60;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "gTasks = 0x03005B60;"
    TASK_GTASKS_BINDING_POS)
if(NOT TASK_GTASKS_BINDING_POS EQUAL -1)
    message(FATAL_ERROR
        "gTasks absolute binding already exists unexpectedly")
endif()

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    TASK_SECTIONS_POS)
if(TASK_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before gTasks binding insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${TASK_GTASKS_ABSOLUTE_BINDING}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC TASK LINKER BATCH327
# BEGIN MATCHING AGBCC DECORATION INVENTORY LINKER BATCH329
set(DECORATION_INVENTORY_LD_ASM
    "${ASM_BUILD_DIR}/decoration_inventory.o(.text);")
set(DECORATION_INVENTORY_LD_C
    "${DECORATION_INVENTORY_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${DECORATION_INVENTORY_LD_ASM}"
    DECORATION_INVENTORY_LD_ASM_POS)
if(DECORATION_INVENTORY_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "decoration_inventory.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${DECORATION_INVENTORY_LD_ASM}"
    "${DECORATION_INVENTORY_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(DECORATION_INVENTORY_ABSOLUTE_BINDINGS
    "gDecorationInventories = 0x0203B90C;\n"
    "gSaveBlock1Ptr = 0x03005AEC;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "gDecorationInventories = 0x0203B90C;"
    DECORATION_INVENTORIES_BINDING_POS)
if(NOT DECORATION_INVENTORIES_BINDING_POS EQUAL -1)
    message(FATAL_ERROR
        "gDecorationInventories absolute binding already exists unexpectedly")
endif()

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "gSaveBlock1Ptr = 0x03005AEC;"
    DECORATION_SAVEBLOCK1PTR_BINDING_POS)
if(NOT DECORATION_SAVEBLOCK1PTR_BINDING_POS EQUAL -1)
    message(FATAL_ERROR
        "gSaveBlock1Ptr absolute binding already exists unexpectedly")
endif()

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    DECORATION_SECTIONS_POS)
if(DECORATION_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before decoration inventory binding insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${DECORATION_INVENTORY_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC DECORATION INVENTORY LINKER BATCH329
# BEGIN MATCHING AGBCC MAIL DATA LINKER BATCH331
set(MAIL_DATA_LD_ASM
    "${ASM_BUILD_DIR}/mail_data.o(.text);")
set(MAIL_DATA_LD_C
    "${MAIL_DATA_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${MAIL_DATA_LD_ASM}"
    MAIL_DATA_LD_ASM_POS)
if(MAIL_DATA_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "mail_data.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${MAIL_DATA_LD_ASM}"
    "${MAIL_DATA_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC MAIL DATA LINKER BATCH331
# BEGIN MATCHING AGBCC ALLOC LINKER BATCH333
set(ALLOC_LD_ASM
    "${ASM_BUILD_DIR}/alloc.o(.text);")
set(ALLOC_LD_C
    "${ALLOC_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${ALLOC_LD_ASM}"
    ALLOC_LD_ASM_POS)
if(ALLOC_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "alloc.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${ALLOC_LD_ASM}"
    "${ALLOC_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(ALLOC_ABSOLUTE_BINDINGS
    "sHeapStart = 0x03000004;\n"
    "sHeapSize = 0x03000008;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "sHeapStart = 0x03000004;"
    ALLOC_SHEAPSTART_BINDING_POS)
if(NOT ALLOC_SHEAPSTART_BINDING_POS EQUAL -1)
    message(FATAL_ERROR
        "sHeapStart absolute binding already exists unexpectedly")
endif()

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "sHeapSize = 0x03000008;"
    ALLOC_SHEAPSIZE_BINDING_POS)
if(NOT ALLOC_SHEAPSIZE_BINDING_POS EQUAL -1)
    message(FATAL_ERROR
        "sHeapSize absolute binding already exists unexpectedly")
endif()

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    ALLOC_SECTIONS_POS)
if(ALLOC_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before alloc binding insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${ALLOC_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC ALLOC LINKER BATCH333
# BEGIN MATCHING AGBCC FIELD DOOR LINKER BATCH335
set(FIELD_DOOR_LD_ASM "${ASM_BUILD_DIR}/field_door.o(.text);")
set(FIELD_DOOR_LD_C "${FIELD_DOOR_C_OBJECT}(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${FIELD_DOOR_LD_ASM}" FIELD_DOOR_POS)
if(FIELD_DOOR_POS EQUAL -1)
    message(FATAL_ERROR "field_door.o(.text) placement missing")
endif()
string(REPLACE "${FIELD_DOOR_LD_ASM}" "${FIELD_DOOR_LD_C}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC FIELD DOOR LINKER BATCH335
# BEGIN MATCHING AGBCC EVENT DATA LINKER BATCH337
set(EVENT_DATA_LD_ASM "${ASM_BUILD_DIR}/event_data.o(.text);")
set(EVENT_DATA_LD_C "${EVENT_DATA_C_OBJECT}(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${EVENT_DATA_LD_ASM}" EVENT_DATA_POS)
if(EVENT_DATA_POS EQUAL -1)
    message(FATAL_ERROR "event_data.o(.text) placement missing")
endif()
string(REPLACE "${EVENT_DATA_LD_ASM}" "${EVENT_DATA_LD_C}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
string(FIND "${LINKER_SCRIPT_CONTENT}" "sSpecialFlags = 0x0203729C;" EVENT_DATA_SPECIAL_FLAGS_POS)
if(NOT EVENT_DATA_SPECIAL_FLAGS_POS EQUAL -1)
    message(FATAL_ERROR "sSpecialFlags binding exists unexpectedly")
endif()
string(REPLACE "SECTIONS" "sSpecialFlags = 0x0203729C;\nSECTIONS"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC EVENT DATA LINKER BATCH337
# BEGIN MATCHING AGBCC UTIL LINKER BATCH339
set(UTIL_LD_ASM "${ASM_BUILD_DIR}/util.o(.text);")
set(UTIL_LD_C "${UTIL_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${UTIL_LD_ASM}"
    UTIL_LD_ASM_POS)
if(UTIL_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "util.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${UTIL_LD_ASM}"
    "${UTIL_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(UTIL_ABSOLUTE_BINDINGS
    "sInvisibleSpriteTemplate = 0x082FAD34;\nsSpriteDimensions = 0x082FAD4C;\nsCrc16Table = 0x082FAD64;\ngSprites = 0x020205AC;\ngPlttBufferUnfaded = 0x020373B4;\ngPlttBufferFaded = 0x020377B4;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    UTIL_SECTIONS_POS)
if(UTIL_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before util alias insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${UTIL_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC UTIL LINKER BATCH339
# BEGIN MATCHING AGBCC POKEMON ICON LINKER BATCH341
set(POKEMON_ICON_LD_ASM "${ASM_BUILD_DIR}/pokemon_icon.o(.text);")
set(POKEMON_ICON_LD_C "${POKEMON_ICON_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_ICON_LD_ASM}"
    POKEMON_ICON_LD_ASM_POS)
if(POKEMON_ICON_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "pokemon_icon.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${POKEMON_ICON_LD_ASM}"
    "${POKEMON_ICON_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC POKEMON ICON LINKER BATCH341
# BEGIN MATCHING AGBCC ROAMER LINKER BATCH343
set(ROAMER_LD_ASM "${ASM_BUILD_DIR}/roamer.o(.text);")
set(ROAMER_LD_C "${ROAMER_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${ROAMER_LD_ASM}"
    ROAMER_LD_ASM_POS)
if(ROAMER_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "roamer.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${ROAMER_LD_ASM}"
    "${ROAMER_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(ROAMER_ABSOLUTE_BINDINGS
    "gEnemyParty = 0x020243E8;\nsLocationHistory = 0x0203B94C;\nsRoamerLocation = 0x0203B952;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    ROAMER_SECTIONS_POS)
if(ROAMER_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before roamer alias insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${ROAMER_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC ROAMER LINKER BATCH343
# BEGIN MATCHING AGBCC LOAD SAVE LINKER BATCH346
set(LOAD_SAVE_LD_ASM "${ASM_BUILD_DIR}/load_save.o(.text);")
set(LOAD_SAVE_LD_C "${LOAD_SAVE_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${LOAD_SAVE_LD_ASM}"
    LOAD_SAVE_LD_ASM_POS)
if(LOAD_SAVE_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "load_save.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${LOAD_SAVE_LD_ASM}"
    "${LOAD_SAVE_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(LOAD_SAVE_ABSOLUTE_BINDINGS
    "gSaveblock1 = 0x020256A4;\ngPlayerPartyCount = 0x0202418D;\ngPlayerParty = 0x02024190;\ngObjectEvents = 0x02036FF0;\ngLoadedSaveData = 0x020318FC;\ngLastEncryptionKey = 0x02031E24;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    LOAD_SAVE_SECTIONS_POS)
if(LOAD_SAVE_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before load_save alias insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${LOAD_SAVE_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC LOAD SAVE LINKER BATCH346
# BEGIN MATCHING AGBCC ROTATING GATE LINKER BATCH349
set(ROTATING_GATE_LD_ASM "${ASM_BUILD_DIR}/rotating_gate.o(.text);")
set(ROTATING_GATE_LD_C "${ROTATING_GATE_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${ROTATING_GATE_LD_ASM}"
    ROTATING_GATE_LD_ASM_POS)
if(ROTATING_GATE_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "rotating_gate.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${ROTATING_GATE_LD_ASM}"
    "${ROTATING_GATE_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(ROTATING_GATE_ABSOLUTE_BINDINGS
    "sRotatingGate_GateSpriteIds = 0x02039D04;\nsRotatingGate_PuzzleConfig = 0x02039D10;\nsRotatingGate_PuzzleCount = 0x02039D14;\ngSpriteCoordOffsetX = 0x02021B38;\ngSpriteCoordOffsetY = 0x02021B3A;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    ROTATING_GATE_SECTIONS_POS)
if(ROTATING_GATE_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before rotating gate alias insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${ROTATING_GATE_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC ROTATING GATE LINKER BATCH349
# BEGIN MATCHING AGBCC ITEM MENU ICONS LINKER BATCH352
set(ITEM_MENU_ICONS_LD_ASM "${ASM_BUILD_DIR}/item_menu_icons.o(.text);")
set(ITEM_MENU_ICONS_LD_C "${ITEM_MENU_ICONS_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${ITEM_MENU_ICONS_LD_ASM}"
    ITEM_MENU_ICONS_LD_ASM_POS)
if(ITEM_MENU_ICONS_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "item_menu_icons.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${ITEM_MENU_ICONS_LD_ASM}"
    "${ITEM_MENU_ICONS_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

set(ITEM_MENU_ICONS_ABSOLUTE_BINDINGS
    "gBagMenu = 0x0203CB20;\ngDecompressionBuffer = 0x0201C000;\n")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "SECTIONS"
    ITEM_MENU_ICONS_SECTIONS_POS)
if(ITEM_MENU_ICONS_SECTIONS_POS EQUAL -1)
    message(FATAL_ERROR
        "SECTIONS marker missing before item menu icons alias insertion")
endif()

string(REPLACE
    "SECTIONS"
    "${ITEM_MENU_ICONS_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC ITEM MENU ICONS LINKER BATCH352
# BEGIN MATCHING AGBCC TEXT WINDOW LINKER BATCH355
set(TEXT_WINDOW_LD_ASM "${ASM_BUILD_DIR}/text_window.o(.text);")
set(TEXT_WINDOW_LD_C "${TEXT_WINDOW_C_OBJECT}(.text);")

string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${TEXT_WINDOW_LD_ASM}"
    TEXT_WINDOW_LD_ASM_POS)
if(TEXT_WINDOW_LD_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "text_window.o(.text) placement missing from linker script content")
endif()

string(REPLACE
    "${TEXT_WINDOW_LD_ASM}"
    "${TEXT_WINDOW_LD_C}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC TEXT WINDOW LINKER BATCH355
# BEGIN MATCHING AGBCC BULK LINKER BATCH358
foreach(BULK358_MODULE IN LISTS BULK358_MODULES)
    set(BULK358_LD_ASM "${ASM_BUILD_DIR}/${BULK358_MODULE}.o(.text);")
    set(BULK358_LD_C "${C_BUILD_DIR}/${BULK358_MODULE}.o(.text);")
    string(FIND "${LINKER_SCRIPT_CONTENT}" "${BULK358_LD_ASM}" BULK358_LD_ASM_POS)
    if(BULK358_LD_ASM_POS EQUAL -1)
        message(FATAL_ERROR "Bulk358 ${BULK358_MODULE}.o(.text) placement missing")
    endif()
    string(REPLACE "${BULK358_LD_ASM}" "${BULK358_LD_C}" LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
endforeach()

set(BULK358_ABSOLUTE_BINDINGS [=[
sGpuRegBuffer = 0x03000818;
sGpuRegWaitingList = 0x03000878;
sGpuRegBufferLocked = 0x030008D8;
sShouldSyncRegIE = 0x030008D9;
sRegIE = 0x030008DA;
gSaveFileStatus = 0x03005F50;
gHasHallOfFameRecords = 0x0203B9B0;
]=])

foreach(BULK358_REQUIRED_BINDING
    "sGpuRegBuffer = 0x03000818;"
    "sGpuRegWaitingList = 0x03000878;"
    "sGpuRegBufferLocked = 0x030008D8;"
    "sShouldSyncRegIE = 0x030008D9;"
    "sRegIE = 0x030008DA;"
    "gSaveFileStatus = 0x03005F50;"
    "gHasHallOfFameRecords = 0x0203B9B0;")
    string(FIND "${LINKER_SCRIPT_CONTENT}"
        "${BULK358_REQUIRED_BINDING}"
        BULK358_REQUIRED_BINDING_POS)
    if(NOT BULK358_REQUIRED_BINDING_POS EQUAL -1)
        message(FATAL_ERROR
            "Bulk358 binding already present before insertion: ${BULK358_REQUIRED_BINDING}")
    endif()
endforeach()

string(REPLACE
    "SECTIONS"
    "${BULK358_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC BULK LINKER BATCH358
# BEGIN MATCHING AGBCC BULK LINKER BATCH360
foreach(BATCH360_MODULE IN ITEMS field_message_box fldeff_strength safari_zone)
    set(BATCH360_LD_ASM "${ASM_BUILD_DIR}/${BATCH360_MODULE}.o(.text);")
    set(BATCH360_LD_C "${C_BUILD_DIR}/${BATCH360_MODULE}.o(.text);")
    string(FIND "${LINKER_SCRIPT_CONTENT}" "${BATCH360_LD_ASM}" BATCH360_LD_ASM_POS)
    if(BATCH360_LD_ASM_POS EQUAL -1)
        message(FATAL_ERROR "Batch360 ${BATCH360_MODULE} placement missing")
    endif()
    string(REPLACE "${BATCH360_LD_ASM}" "${BATCH360_LD_C}" LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
endforeach()

set(BATCH360_ABSOLUTE_BINDINGS [=[
sFieldMessageBoxMode = 0x0203725C;
gTextFlags = 0x030030B4;
gStringVar4 = 0x02021C7C;
gFieldCallback2 = 0x03005B10;
gPostMenuFieldCallback = 0x0203CBB8;
gFieldEffectArguments = 0x020388A8;
gStringVar1 = 0x02021C40;
EventScript_08256797 = 0x08256797;
gNumSafariBalls = 0x02039D18;
sSafariZoneStepCounter = 0x02039D1A;
sSafariZoneCaughtMons = 0x02039D1C;
sSafariZonePkblkUses = 0x02039D1D;
sPokeblockFeeders = 0x02039D20;
gBattleResults = 0x03005A70;
gBattleOutcome = 0x02023FDE;
gFieldCallback = 0x03005B0C;
gStringVar2 = 0x02021C54;
gPokeblockNames = 0x08592078;
]=])

string(REPLACE
    "SECTIONS"
    "${BATCH360_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC BULK LINKER BATCH360
# BEGIN MATCHING AGBCC SEMANTIC LINKER BATCH363V5
set(BATCH363V5_OLD_ASM_OBJECTS
    "unk_pokedex_area_screen_helper"
    "save_location"
    "birch_pc"
    "poison")
set(BATCH363V5_NEW_C_OBJECTS
    "pokedex_area_region_map"
    "save_location"
    "birch_pc"
    "poison")
list(LENGTH BATCH363V5_OLD_ASM_OBJECTS BATCH363V5_LEN)
math(EXPR BATCH363V5_LAST "${BATCH363V5_LEN} - 1")
foreach(BATCH363V5_I RANGE 0 ${BATCH363V5_LAST})
    list(GET BATCH363V5_OLD_ASM_OBJECTS ${BATCH363V5_I} OLD_NAME)
    list(GET BATCH363V5_NEW_C_OBJECTS ${BATCH363V5_I} NEW_NAME)
    set(OLD_PLACEMENT "${ASM_BUILD_DIR}/${OLD_NAME}.o(.text);")
    set(NEW_PLACEMENT "${C_BUILD_DIR}/${NEW_NAME}.o(.text);")
    string(FIND "${LINKER_SCRIPT_CONTENT}" "${OLD_PLACEMENT}" OLD_POS)
    if(OLD_POS EQUAL -1)
        message(FATAL_ERROR "Batch363V5 old placement missing: ${OLD_PLACEMENT}")
    endif()
    string(REPLACE "${OLD_PLACEMENT}" "${NEW_PLACEMENT}" LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
endforeach()

set(BATCH363V5_ABSOLUTE_BINDINGS [=[
sPokedexAreaMapBgNum = 0x0203CBF4;
sPokedexAreaMapPaletteBuffer = 0x02037494;
sSaveLocationPokeCenterList = 0x085DFC74;
sSaveLocationReloadLocList = 0x085DFCC2;
sEmptyMapList = 0x085DFCC6;
gBirchDexRatingText_LessThan10 = 0x08262E5F;
gBirchDexRatingText_LessThan20 = 0x08262E81;
gBirchDexRatingText_LessThan30 = 0x08262EA6;
gBirchDexRatingText_LessThan40 = 0x08262ECF;
gBirchDexRatingText_LessThan50 = 0x08262EF5;
gBirchDexRatingText_LessThan60 = 0x08262F18;
gBirchDexRatingText_LessThan70 = 0x08262F3F;
gBirchDexRatingText_LessThan80 = 0x08262F61;
gBirchDexRatingText_LessThan90 = 0x08262F8A;
gBirchDexRatingText_LessThan100 = 0x08262FAD;
gBirchDexRatingText_LessThan110 = 0x08262FE1;
gBirchDexRatingText_LessThan120 = 0x0826300C;
gBirchDexRatingText_LessThan130 = 0x08263032;
gBirchDexRatingText_LessThan140 = 0x08263050;
gBirchDexRatingText_LessThan150 = 0x08263072;
gBirchDexRatingText_LessThan160 = 0x08263095;
gBirchDexRatingText_LessThan170 = 0x082630C7;
gBirchDexRatingText_LessThan180 = 0x082630F0;
gBirchDexRatingText_LessThan190 = 0x0826310C;
gBirchDexRatingText_LessThan200 = 0x0826312D;
gBirchDexRatingText_DexCompleted = 0x0826314F;
gBattleAnimArgs = 0x020380BE;
gBattleAnimAttacker = 0x020380D6;
gBattleAnimTarget = 0x020380D7;
]=])
string(REPLACE
    "SECTIONS"
    "${BATCH363V5_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC SEMANTIC LINKER BATCH363V5
# BEGIN MATCHING AGBCC SEMANTIC LINKER BATCH366
set(BATCH366_MODULES
    "smokescreen"
    "union_room_player_avatar"
    "mevent_news")
foreach(BATCH366_NAME IN LISTS BATCH366_MODULES)
    set(OLD_PLACEMENT "${ASM_BUILD_DIR}/${BATCH366_NAME}.o(.text);")
    set(NEW_PLACEMENT "${C_BUILD_DIR}/${BATCH366_NAME}.o(.text);")
    string(FIND "${LINKER_SCRIPT_CONTENT}" "${OLD_PLACEMENT}" OLD_POS)
    if(OLD_POS EQUAL -1)
        message(FATAL_ERROR "Batch366 old placement missing: ${OLD_PLACEMENT}")
    endif()
    string(REPLACE "${OLD_PLACEMENT}" "${NEW_PLACEMENT}" LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
endforeach()

set(BATCH366_ABSOLUTE_BINDINGS [=[
gPlayerAvatar = 0x02037230;
sUnionRoomObjGfxIds = 0x082C2B7C;
sUnionRoomPlayerCoords = 0x082C2B90;
sUnionRoomGroupOffsets = 0x082C2BB0;
gEventObjects = 0x02036FF0;
sUnionRoomAssertFile = 0x082C2BDC;
sUnionRoomAssertExpr = 0x082C2BF0;
sUnionRoomLocalIds = 0x082C2BC4;
sMEventNewsAssertFile = 0x082C5050;
sMEventNewsAssertExpr = 0x082C5060;
]=])
string(REPLACE
    "SECTIONS"
    "${BATCH366_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC SEMANTIC LINKER BATCH366
# BEGIN MATCHING AGBCC SEMANTIC LINKER BATCH369
set(OLD_PLACEMENT "${ASM_BUILD_DIR}/math_util.o(.text);")
set(NEW_PLACEMENT "${C_BUILD_DIR}/math_util.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${OLD_PLACEMENT}" OLD_POS)
if(OLD_POS EQUAL -1)
    message(FATAL_ERROR "Batch369 old placement missing: ${OLD_PLACEMENT}")
endif()
string(REPLACE "${OLD_PLACEMENT}" "${NEW_PLACEMENT}" LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")

string(FIND "${LINKER_SCRIPT_CONTENT}" "sMathUtilWork = 0x0203A878;" MATH_UTIL_BINDING_POS)
if(MATH_UTIL_BINDING_POS EQUAL -1)
    set(BATCH369_ABSOLUTE_BINDING [=[
sMathUtilWork = 0x0203A878;
]=])
    string(REPLACE
        "SECTIONS"
        "${BATCH369_ABSOLUTE_BINDING}SECTIONS"
        LINKER_SCRIPT_CONTENT
        "${LINKER_SCRIPT_CONTENT}")
endif()
# END MATCHING AGBCC SEMANTIC LINKER BATCH369
# BEGIN MATCHING AGBCC SEMANTIC LINKER BATCH372
set(BATCH372_MODULES
    "fldeff_escalator"
    "fldeff_softboiled")
foreach(BATCH372_NAME IN LISTS BATCH372_MODULES)
    set(OLD_PLACEMENT "${ASM_BUILD_DIR}/${BATCH372_NAME}.o(.text);")
    set(NEW_PLACEMENT "${C_BUILD_DIR}/${BATCH372_NAME}.o(.text);")
    string(FIND "${LINKER_SCRIPT_CONTENT}" "${OLD_PLACEMENT}" OLD_POS)
    if(OLD_POS EQUAL -1)
        message(FATAL_ERROR "Batch372 old placement missing: ${OLD_PLACEMENT}")
    endif()
    string(REPLACE "${OLD_PLACEMENT}" "${NEW_PLACEMENT}" LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
endforeach()

set(BATCH372_ABSOLUTE_BINDINGS [=[
sEscalatorAnim_TaskId = 0x02039C2C;
gPartyMenu = 0x0203CB94;
gText_PkmnHPRestoredByVar2 = 0x085C9E8F;
]=])
string(REPLACE
    "SECTIONS"
    "${BATCH372_ABSOLUTE_BINDINGS}SECTIONS"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC SEMANTIC LINKER BATCH372

# BEGIN MATCHING AGBCC BLIT HYBRID BATCH382
set(BLIT_WRAPPER_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/blit_wrapper.c")
set(BLIT_WRAPPER_C_ASM
    "${C_BUILD_DIR}/blit_wrapper.s")
set(BLIT_WRAPPER_C_OBJECT
    "${C_BUILD_DIR}/blit_wrapper.o")

set(BLIT_FILL4_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/blit_fill4.c")
set(BLIT_FILL4_C_ASM
    "${C_BUILD_DIR}/blit_fill4.s")
set(BLIT_FILL4_C_OBJECT
    "${C_BUILD_DIR}/blit_fill4.o")

set(BLIT_FILL8_C_SOURCE
    "${CMAKE_SOURCE_DIR}/src/blit_fill8.c")
set(BLIT_FILL8_C_ASM
    "${C_BUILD_DIR}/blit_fill8.s")
set(BLIT_FILL8_C_OBJECT
    "${C_BUILD_DIR}/blit_fill8.o")

add_custom_command(
    OUTPUT "${BLIT_WRAPPER_C_OBJECT}"
    BYPRODUCTS "${BLIT_WRAPPER_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${BLIT_WRAPPER_C_SOURCE}"
        --asm-output "${BLIT_WRAPPER_C_ASM}"
        --object-output "${BLIT_WRAPPER_C_OBJECT}"
    DEPENDS
        "${BLIT_WRAPPER_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

add_custom_command(
    OUTPUT "${BLIT_FILL4_C_OBJECT}"
    BYPRODUCTS "${BLIT_FILL4_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${BLIT_FILL4_C_SOURCE}"
        --asm-output "${BLIT_FILL4_C_ASM}"
        --object-output "${BLIT_FILL4_C_OBJECT}"
    DEPENDS
        "${BLIT_FILL4_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

add_custom_command(
    OUTPUT "${BLIT_FILL8_C_OBJECT}"
    BYPRODUCTS "${BLIT_FILL8_C_ASM}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
    COMMAND "${PYTHON3_EXECUTABLE}"
        "${AGBCC_COMPILE_DRIVER}"
        --cpp "${ARM_NONE_EABI_CPP}"
        --agbcc "${AGBCC_EXECUTABLE}"
        --as "${AS}"
        --source "${BLIT_FILL8_C_SOURCE}"
        --asm-output "${BLIT_FILL8_C_ASM}"
        --object-output "${BLIT_FILL8_C_OBJECT}"
    DEPENDS
        "${BLIT_FILL8_C_SOURCE}"
        "${AGBCC_COMPILE_DRIVER}"
        "${AGBCC_EXECUTABLE}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

list(APPEND ALL_OBJECTS
    "${BLIT_WRAPPER_C_OBJECT}"
    "${BLIT_FILL4_C_OBJECT}"
    "${BLIT_FILL8_C_OBJECT}")

set(BLIT_OLD_PLACEMENT
    "${ASM_BUILD_DIR}/blit.o(.text);")
string(CONCAT BLIT_NEW_PLACEMENT
    "${C_BUILD_DIR}/blit_wrapper.o(.text);\n"
    "        ${ASM_BUILD_DIR}/blit_rect4.o(.text);\n"
    "        ${C_BUILD_DIR}/blit_fill4.o(.text);\n"
    "        ${ASM_BUILD_DIR}/blit_rect4_to8.o(.text);\n"
    "        ${C_BUILD_DIR}/blit_fill8.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${BLIT_OLD_PLACEMENT}"
    BLIT_OLD_PLACEMENT_POS)
if(BLIT_OLD_PLACEMENT_POS EQUAL -1)
    message(FATAL_ERROR
        "Batch382 blit old placement missing: ${BLIT_OLD_PLACEMENT}")
endif()
string(REPLACE
    "${BLIT_OLD_PLACEMENT}"
    "${BLIT_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC BLIT HYBRID BATCH382








































file(WRITE "${LINKER_SCRIPT}" "${LINKER_SCRIPT_CONTENT}")
# ---------------------------------------------------------------------------
# ELF・ROM
# ---------------------------------------------------------------------------

add_custom_command(
    OUTPUT "${ELF_FILE}"
    BYPRODUCTS "${MAP_FILE}"
    COMMAND "${LD}"
        -T "${LINKER_SCRIPT}"
        -Map "${MAP_FILE}"
        -o "${ELF_FILE}"
        ${ALL_OBJECTS}
        -L "${CMAKE_SOURCE_DIR}/tools/agbcc/lib"
        -lgcc
        -lc
    COMMAND "${GBAFIX}"
        "-tPOKEMON EMER"
        -cBPEJ
        -m01
        --silent
        "${ELF_FILE}"
    DEPENDS
        ${ALL_OBJECTS}
        "${LINKER_SCRIPT}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)

add_custom_command(
    OUTPUT "${ROM_FILE}"
    COMMAND "${OBJCOPY}" -O binary "${ELF_FILE}" "${ROM_FILE}"
    DEPENDS "${ELF_FILE}"
    VERBATIM)

add_custom_target(pokeemerald_jp ALL
    DEPENDS "${ROM_FILE}")

add_custom_target(compare
    COMMAND "${CMAKE_COMMAND}" -E chdir
        "${CMAKE_BINARY_DIR}"
        "${SHA1SUM_EXECUTABLE}"
        -c
        "${CMAKE_SOURCE_DIR}/rom_jp.sha1"
    DEPENDS "${ROM_FILE}"
    VERBATIM)

# 通常cleanの対象に加えて、変換済みの画像・音声生成物も削除する。
# CMake構成時のgenerated/とld_script_jp.ldは保持するため、
# distclean後も再構成せずにビルドできる。
add_custom_target(distclean
    COMMAND "${CMAKE_COMMAND}" -E remove_directory "${ASM_BUILD_DIR}"
    COMMAND "${CMAKE_COMMAND}" -E remove_directory "${DATA_BUILD_DIR}"
    COMMAND "${CMAKE_COMMAND}" -E remove_directory "${CHARMAP_BUILD_DIR}"
    COMMAND "${CMAKE_COMMAND}" -E remove_directory "${GRAPHICS_BUILD_DIR}"
    COMMAND "${CMAKE_COMMAND}" -E remove_directory "${AUDIO_BUILD_DIR}"
    COMMAND "${CMAKE_COMMAND}" -E remove -f
        "${ROM_FILE}"
        "${ELF_FILE}"
        "${MAP_FILE}"
    COMMENT "Removing build outputs, including converted graphics and audio"
    VERBATIM)
