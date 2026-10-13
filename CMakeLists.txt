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

set(BUILD_TOOLS_REVISION 6806c3e507da87a883b437f048969a45b38250c8)
set(BUILD_TOOLS_ROOT
    "/opt/pokeemerald-jp/build-tools-${BUILD_TOOLS_REVISION}"
    CACHE PATH "Installed gbagfx/preproc/gbafix root")

function(find_required_build_tool OUT_VAR TOOL_NAME)
    unset(BUILD_TOOL_PATH)
    unset(BUILD_TOOL_PATH CACHE)
    find_program(BUILD_TOOL_PATH "${TOOL_NAME}")
    if(NOT BUILD_TOOL_PATH AND ARGN)
        find_program(BUILD_TOOL_PATH "${TOOL_NAME}"
            PATHS ${ARGN}
            NO_DEFAULT_PATH)
    endif()
    if(NOT BUILD_TOOL_PATH)
        if(ARGN)
            message(FATAL_ERROR
                "必要なツールが見つかりません: ${TOOL_NAME}\n"
                "PATHに追加するか、BUILD_TOOLS_ROOTを指定してください。\n"
                "探索先: ${ARGN}")
        else()
            message(FATAL_ERROR "必要なツールが見つかりません: ${TOOL_NAME}")
        endif()
    endif()
    set("${OUT_VAR}" "${BUILD_TOOL_PATH}" PARENT_SCOPE)
    unset(BUILD_TOOL_PATH CACHE)
endfunction()

find_required_build_tool(AS arm-none-eabi-as)
find_required_build_tool(LD arm-none-eabi-ld)
find_required_build_tool(OBJCOPY arm-none-eabi-objcopy)
find_required_build_tool(GBAFIX gbafix
    "${BUILD_TOOLS_ROOT}/bin")
find_required_build_tool(PREPROC preproc
    "${BUILD_TOOLS_ROOT}/bin")
find_required_build_tool(GBAGFX gbagfx
    "${BUILD_TOOLS_ROOT}/bin")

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
        "${CMAKE_SOURCE_DIR}/tools/build_deps/gba_logo_converter.py"
        encode
        "${NINTENDO_LOGO_PNG}"
        "${NINTENDO_LOGO_BIN}"
    COMMAND /bin/sh -c
        "test \"$(wc -c < \"${NINTENDO_LOGO_BIN}\")\" -eq 156"
    DEPENDS
        "${NINTENDO_LOGO_PNG}"
        "${CMAKE_SOURCE_DIR}/tools/build_deps/gba_logo_converter.py"
    VERBATIM)

# crt0.sはソースを変更せず、Nintendoロゴの.incbinだけbuild配下へ向ける。
set(CRT0_SOURCE "${CMAKE_SOURCE_DIR}/asm/crt0.s")
set(GENERATED_CRT0 "${GENERATED_DIR}/crt0.s")

set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    "${CRT0_SOURCE}"
    "${CMAKE_SOURCE_DIR}/cmake/linker/ld_script_jp.txt"
    "${CMAKE_SOURCE_DIR}/cmake/linker/sym_ewram_jp.txt"
    "${CMAKE_SOURCE_DIR}/cmake/linker/sym_iwram_jp.txt")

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
        "${CMAKE_SOURCE_DIR}/tools/build_deps/moves_8117_exact_assets_batch.py"
        --manifest "${MOVES_8117_EXACT_MANIFEST}"
        --repo-root "${CMAKE_SOURCE_DIR}"
        --output-dir "${MOVES_8117_EXACT_OUTPUT_DIR}"
        --quiet
    DEPENDS
        ${MOVES_8117_EXACT_EDITABLE_SOURCES}
        "${MOVES_8117_EXACT_MANIFEST}"
        "${CMAKE_SOURCE_DIR}/tools/build_deps/moves_8117_exact_assets.py"
        "${CMAKE_SOURCE_DIR}/tools/build_deps/moves_8117_exact_assets_batch.py"
        "${CMAKE_SOURCE_DIR}/tools/build_deps/lz77_exact.py"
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
    "${CMAKE_SOURCE_DIR}/tools/build_deps/direct_sound_asset_codec.py")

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

# BEGIN M4A SONG EXACT PIPELINE
set(M4A_SONG_BUILD_DIR "${AUDIO_BUILD_DIR}/songs")
file(GLOB M4A_SONG_JSONS CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/audio/songs/*/song.json")
set(M4A_GENERATED_SONG_INCS)

foreach(M4A_SONG_JSON IN LISTS M4A_SONG_JSONS)
    get_filename_component(M4A_SONG_DIR "${M4A_SONG_JSON}" DIRECTORY)
    get_filename_component(M4A_SONG_ID "${M4A_SONG_DIR}" NAME)
    set(M4A_SONG_INC "${M4A_SONG_BUILD_DIR}/${M4A_SONG_ID}.inc")
    list(APPEND M4A_GENERATED_SONG_INCS "${M4A_SONG_INC}")

    add_custom_command(
        OUTPUT "${M4A_SONG_INC}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${M4A_SONG_BUILD_DIR}"
        COMMAND "${Python3_EXECUTABLE}"
            "${CMAKE_SOURCE_DIR}/tools/build_deps/build_m4a_song.py"
            "${M4A_SONG_JSON}"
            --output "${M4A_SONG_INC}"
        DEPENDS
            "${M4A_SONG_JSON}"
            "${CMAKE_SOURCE_DIR}/tools/build_deps/build_m4a_song.py"
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        VERBATIM)
endforeach()

# M4A生成.incもDirectSound/画像と同様、通常cleanでは保持する。
# distcleanはAUDIO_BUILD_DIR全体を削除するため、完全再生成はそちらで行う。
# END M4A SONG EXACT PIPELINE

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

    if(NOT ASM_NAME STREQUAL "contest_effect"
       AND NOT ASM_NAME STREQUAL "contest_before_get_star_tile_offset")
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

    endif()

    list(APPEND ASM_OBJECTS "${ASM_OBJECT}")
endforeach()

# BEGIN TEXT_SPLIT_DIRECT_ASSEMBLY
# These objects previously came from selector-only wrapper .s files.  Assemble
# asm/text.s directly with the selector values proven equivalent in batch4079.
macro(add_text_split_asm_object OBJECT_NAME)
    set(TEXT_SPLIT_OBJECT "${ASM_BUILD_DIR}/${OBJECT_NAME}.o")
    set(TEXT_SPLIT_DEFS)
    foreach(TEXT_SPLIT_DEF ${ARGN})
        list(APPEND TEXT_SPLIT_DEFS --defsym "${TEXT_SPLIT_DEF}")
    endforeach()

    add_custom_command(
        OUTPUT "${TEXT_SPLIT_OBJECT}"
        COMMAND "${AS}" ${ASFLAGS}
            -mthumb-interwork
            -I .
            ${TEXT_SPLIT_DEFS}
            -o "${TEXT_SPLIT_OBJECT}"
            "${CMAKE_SOURCE_DIR}/asm/text.s"
        DEPENDS
            "${CMAKE_SOURCE_DIR}/asm/text.s"
            ${COMMON_ASM_DEPENDENCIES}
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        VERBATIM)

    list(APPEND ASM_OBJECTS "${TEXT_SPLIT_OBJECT}")
endmacro()

add_text_split_asm_object(text_before_copy_glyph_to_window
    TEXT_PART=1)
add_text_split_asm_object(text_after_copy_glyph_to_window
    TEXT_PART=3
    TEXT_FONT_PART=1)
add_text_split_asm_object(text_after_font_funcs
    TEXT_PART=3
    TEXT_FONT_PART=3
    TEXT_INIT_ARROW_PART=1)
add_text_split_asm_object(text_after_init_down_arrow
    TEXT_PART=3
    TEXT_FONT_PART=3
    TEXT_INIT_ARROW_PART=3
    TEXT_DRAW_ARROW_PART=1
    TEXT_CLEAR_ARROW_PART=1
    TEXT_WAIT_PART=1)
add_text_split_asm_object(text_after_draw_down_arrow
    TEXT_PART=3
    TEXT_FONT_PART=3
    TEXT_INIT_ARROW_PART=3
    TEXT_DRAW_ARROW_PART=3
    TEXT_CLEAR_ARROW_PART=1
    TEXT_WAIT_PART=1)
add_text_split_asm_object(text_after_clear_down_arrow
    TEXT_PART=3
    TEXT_FONT_PART=3
    TEXT_INIT_ARROW_PART=3
    TEXT_DRAW_ARROW_PART=3
    TEXT_CLEAR_ARROW_PART=3
    TEXT_WAIT_PART=1)
add_text_split_asm_object(text_after_wait_group
    TEXT_PART=3
    TEXT_FONT_PART=3
    TEXT_INIT_ARROW_PART=3
    TEXT_DRAW_ARROW_PART=3
    TEXT_CLEAR_ARROW_PART=3
    TEXT_WAIT_PART=3)
# END TEXT_SPLIT_DIRECT_ASSEMBLY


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
        ${AUDIO_GENERATED_BINARIES}
        ${M4A_GENERATED_SONG_INCS})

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
# ---------------------------------------------------------------------------
# Matching C modules
# ---------------------------------------------------------------------------

include("${CMAKE_SOURCE_DIR}/cmake/agbcc_modules.cmake")
include("${CMAKE_SOURCE_DIR}/cmake/contest_partial_link.cmake")
include("${CMAKE_SOURCE_DIR}/cmake/contest_ai_matching_commands.cmake")
# Batch5737: the composite replaces the original ASM as a FINAL link input.
set(_B5737_RAW_CONTEST_AI "${ASM_BUILD_DIR}/contest_ai.o")
set(_B5737_COMPOSITE_CONTEST_AI "${ASM_BUILD_DIR}/contest_ai_matching.o")
set(_B5737_OLD_COUNT 0)
set(_B5737_NEW_COUNT 0)
foreach(_B5737_OBJ IN LISTS ALL_OBJECTS)
    if(_B5737_OBJ STREQUAL _B5737_RAW_CONTEST_AI)
        math(EXPR _B5737_OLD_COUNT "${_B5737_OLD_COUNT}+1")
    endif()
    if(_B5737_OBJ STREQUAL _B5737_COMPOSITE_CONTEST_AI)
        math(EXPR _B5737_NEW_COUNT "${_B5737_NEW_COUNT}+1")
    endif()
endforeach()
if(NOT _B5737_OLD_COUNT EQUAL 1 OR NOT _B5737_NEW_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5737 Contest AI link input count mismatch")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5737_RAW_CONTEST_AI}")
list(APPEND ALL_OBJECTS "${_B5737_COMPOSITE_CONTEST_AI}")
unset(_B5737_OBJ)
unset(_B5737_OLD_COUNT)
unset(_B5737_NEW_COUNT)
unset(_B5737_RAW_CONTEST_AI)
unset(_B5737_COMPOSITE_CONTEST_AI)
# Batch5741: Berry Blender composite is the only final ELF input for this owner.
include("${CMAKE_SOURCE_DIR}/cmake/berry_blender_matching_debug.cmake")
set(_B5741_RAW_BERRY "${ASM_BUILD_DIR}/berry_blender.o")
set(_B5741_COMPOSITE_BERRY "${ASM_BUILD_DIR}/berry_blender_matching.o")
set(_B5741_RAW_COUNT 0)
set(_B5741_COMPOSITE_COUNT 0)
foreach(_B5741_OBJ IN LISTS ALL_OBJECTS)
    if(_B5741_OBJ STREQUAL _B5741_RAW_BERRY)
        math(EXPR _B5741_RAW_COUNT "${_B5741_RAW_COUNT}+1")
    endif()
    if(_B5741_OBJ STREQUAL _B5741_COMPOSITE_BERRY)
        math(EXPR _B5741_COMPOSITE_COUNT "${_B5741_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5741_RAW_COUNT EQUAL 1 OR NOT _B5741_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5741 unexpected Berry Blender final-link input counts")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5741_RAW_BERRY}")
list(APPEND ALL_OBJECTS "${_B5741_COMPOSITE_BERRY}")
unset(_B5741_OBJ)
unset(_B5741_RAW_COUNT)
unset(_B5741_COMPOSITE_COUNT)
unset(_B5741_RAW_BERRY)
unset(_B5741_COMPOSITE_BERRY)
# Batch5742: Overworld composite is the only final ELF input for this owner.
include("${CMAKE_SOURCE_DIR}/cmake/overworld_matching_callbacks.cmake")
set(_B5742_RAW_OVERWORLD "${ASM_BUILD_DIR}/overworld.o")
set(_B5742_COMPOSITE_OVERWORLD "${ASM_BUILD_DIR}/overworld_matching.o")
set(_B5742_RAW_COUNT 0)
set(_B5742_COMPOSITE_COUNT 0)
foreach(_B5742_OBJ IN LISTS ALL_OBJECTS)
    if(_B5742_OBJ STREQUAL _B5742_RAW_OVERWORLD)
        math(EXPR _B5742_RAW_COUNT "${_B5742_RAW_COUNT}+1")
    endif()
    if(_B5742_OBJ STREQUAL _B5742_COMPOSITE_OVERWORLD)
        math(EXPR _B5742_COMPOSITE_COUNT "${_B5742_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5742_RAW_COUNT EQUAL 1 OR NOT _B5742_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5742 unexpected Overworld final-link input counts")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5742_RAW_OVERWORLD}")
list(APPEND ALL_OBJECTS "${_B5742_COMPOSITE_OVERWORLD}")
unset(_B5742_OBJ)
unset(_B5742_RAW_COUNT)
unset(_B5742_COMPOSITE_COUNT)
unset(_B5742_RAW_OVERWORLD)
unset(_B5742_COMPOSITE_OVERWORLD)
# Batch5745: Link owner composite is the only final ELF input for this owner.
include("${CMAKE_SOURCE_DIR}/cmake/link_matching_accessors.cmake")
set(_B5745_RAW_LINK "${ASM_BUILD_DIR}/link.o")
set(_B5745_COMPOSITE_LINK "${ASM_BUILD_DIR}/link_matching.o")
set(_B5745_RAW_COUNT 0)
set(_B5745_COMPOSITE_COUNT 0)
foreach(_B5745_OBJ IN LISTS ALL_OBJECTS)
    if(_B5745_OBJ STREQUAL _B5745_RAW_LINK)
        math(EXPR _B5745_RAW_COUNT "${_B5745_RAW_COUNT}+1")
    endif()
    if(_B5745_OBJ STREQUAL _B5745_COMPOSITE_LINK)
        math(EXPR _B5745_COMPOSITE_COUNT "${_B5745_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5745_RAW_COUNT EQUAL 1 OR NOT _B5745_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5745 unexpected Link final-link input counts")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5745_RAW_LINK}")
list(APPEND ALL_OBJECTS "${_B5745_COMPOSITE_LINK}")
unset(_B5745_OBJ)
unset(_B5745_RAW_COUNT)
unset(_B5745_COMPOSITE_COUNT)
unset(_B5745_RAW_LINK)
unset(_B5745_COMPOSITE_LINK)
# Batch5746: Menu owner composite is the only final ELF input for this owner.
include("${CMAKE_SOURCE_DIR}/cmake/menu_matching_accessors.cmake")
set(_B5746_RAW_MENU "${ASM_BUILD_DIR}/menu.o")
set(_B5746_COMPOSITE_MENU "${ASM_BUILD_DIR}/menu_matching.o")
set(_B5746_RAW_COUNT 0)
set(_B5746_COMPOSITE_COUNT 0)
foreach(_B5746_OBJ IN LISTS ALL_OBJECTS)
    if(_B5746_OBJ STREQUAL _B5746_RAW_MENU)
        math(EXPR _B5746_RAW_COUNT "${_B5746_RAW_COUNT}+1")
    endif()
    if(_B5746_OBJ STREQUAL _B5746_COMPOSITE_MENU)
        math(EXPR _B5746_COMPOSITE_COUNT "${_B5746_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5746_RAW_COUNT EQUAL 1 OR NOT _B5746_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5746 unexpected Menu final-link input counts")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5746_RAW_MENU}")
list(APPEND ALL_OBJECTS "${_B5746_COMPOSITE_MENU}")
unset(_B5746_OBJ)
unset(_B5746_RAW_COUNT)
unset(_B5746_COMPOSITE_COUNT)
unset(_B5746_RAW_MENU)
unset(_B5746_COMPOSITE_MENU)
# Batch5747: replace the raw Avatar ASM owner with its original-offset C composite.
include("${CMAKE_SOURCE_DIR}/cmake/field_player_avatar_matching_accessors.cmake")
set(_B5747_RAW_AVATAR "${ASM_BUILD_DIR}/field_player_avatar.o")
set(_B5747_COMPOSITE_AVATAR "${ASM_BUILD_DIR}/field_player_avatar_matching.o")
set(_B5747_RAW_COUNT 0)
set(_B5747_COMPOSITE_COUNT 0)
foreach(_B5747_OBJ IN LISTS ALL_OBJECTS)
    if(_B5747_OBJ STREQUAL _B5747_RAW_AVATAR)
        math(EXPR _B5747_RAW_COUNT "${_B5747_RAW_COUNT}+1")
    endif()
    if(_B5747_OBJ STREQUAL _B5747_COMPOSITE_AVATAR)
        math(EXPR _B5747_COMPOSITE_COUNT "${_B5747_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5747_RAW_COUNT EQUAL 1 OR NOT _B5747_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5747 unexpected Avatar final-link input counts")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5747_RAW_AVATAR}")
list(APPEND ALL_OBJECTS "${_B5747_COMPOSITE_AVATAR}")
unset(_B5747_OBJ)
unset(_B5747_RAW_COUNT)
unset(_B5747_COMPOSITE_COUNT)
unset(_B5747_RAW_AVATAR)
unset(_B5747_COMPOSITE_AVATAR)
# Batch5789: byte-exact matching C composite for battle_interface.
include("${CMAKE_SOURCE_DIR}/cmake/battle_interface_matching_accessors.cmake")
set(_B5774_BATTLE_INTERFACE_RAW "${ASM_BUILD_DIR}/battle_interface.o")
set(_B5774_BATTLE_INTERFACE_COMPOSITE "${ASM_BUILD_DIR}/battle_interface_matching.o")
set(_B5774_BATTLE_INTERFACE_RAW_COUNT 0)
set(_B5774_BATTLE_INTERFACE_COMPOSITE_COUNT 0)
foreach(_B5774_BATTLE_INTERFACE_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_BATTLE_INTERFACE_OBJ STREQUAL _B5774_BATTLE_INTERFACE_RAW)
        math(EXPR _B5774_BATTLE_INTERFACE_RAW_COUNT "${_B5774_BATTLE_INTERFACE_RAW_COUNT}+1")
    endif()
    if(_B5774_BATTLE_INTERFACE_OBJ STREQUAL _B5774_BATTLE_INTERFACE_COMPOSITE)
        math(EXPR _B5774_BATTLE_INTERFACE_COMPOSITE_COUNT "${_B5774_BATTLE_INTERFACE_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_BATTLE_INTERFACE_RAW_COUNT EQUAL 1 OR NOT _B5774_BATTLE_INTERFACE_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5789 unexpected raw/composite owner inputs: battle_interface")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_interface.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_interface_matching.o")
unset(_B5774_BATTLE_INTERFACE_OBJ)
unset(_B5774_BATTLE_INTERFACE_RAW_COUNT)
unset(_B5774_BATTLE_INTERFACE_COMPOSITE_COUNT)
unset(_B5774_BATTLE_INTERFACE_RAW)
unset(_B5774_BATTLE_INTERFACE_COMPOSITE)
# Batch5789: byte-exact matching C composite for battle_main.
include("${CMAKE_SOURCE_DIR}/cmake/battle_main_matching_accessors.cmake")
set(_B5774_BATTLE_MAIN_RAW "${ASM_BUILD_DIR}/battle_main.o")
set(_B5774_BATTLE_MAIN_COMPOSITE "${ASM_BUILD_DIR}/battle_main_matching.o")
set(_B5774_BATTLE_MAIN_RAW_COUNT 0)
set(_B5774_BATTLE_MAIN_COMPOSITE_COUNT 0)
foreach(_B5774_BATTLE_MAIN_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_BATTLE_MAIN_OBJ STREQUAL _B5774_BATTLE_MAIN_RAW)
        math(EXPR _B5774_BATTLE_MAIN_RAW_COUNT "${_B5774_BATTLE_MAIN_RAW_COUNT}+1")
    endif()
    if(_B5774_BATTLE_MAIN_OBJ STREQUAL _B5774_BATTLE_MAIN_COMPOSITE)
        math(EXPR _B5774_BATTLE_MAIN_COMPOSITE_COUNT "${_B5774_BATTLE_MAIN_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_BATTLE_MAIN_RAW_COUNT EQUAL 1 OR NOT _B5774_BATTLE_MAIN_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5789 unexpected raw/composite owner inputs: battle_main")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_main.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_main_matching.o")
unset(_B5774_BATTLE_MAIN_OBJ)
unset(_B5774_BATTLE_MAIN_RAW_COUNT)
unset(_B5774_BATTLE_MAIN_COMPOSITE_COUNT)
unset(_B5774_BATTLE_MAIN_RAW)
unset(_B5774_BATTLE_MAIN_COMPOSITE)
# Batch5787: byte-exact matching C composite for shop.
include("${CMAKE_SOURCE_DIR}/cmake/shop_matching_accessors.cmake")
set(_B5774_SHOP_RAW "${ASM_BUILD_DIR}/shop.o")
set(_B5774_SHOP_COMPOSITE "${ASM_BUILD_DIR}/shop_matching.o")
set(_B5774_SHOP_RAW_COUNT 0)
set(_B5774_SHOP_COMPOSITE_COUNT 0)
foreach(_B5774_SHOP_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_SHOP_OBJ STREQUAL _B5774_SHOP_RAW)
        math(EXPR _B5774_SHOP_RAW_COUNT "${_B5774_SHOP_RAW_COUNT}+1")
    endif()
    if(_B5774_SHOP_OBJ STREQUAL _B5774_SHOP_COMPOSITE)
        math(EXPR _B5774_SHOP_COMPOSITE_COUNT "${_B5774_SHOP_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_SHOP_RAW_COUNT EQUAL 1 OR NOT _B5774_SHOP_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5787 unexpected raw/composite owner inputs: shop")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/shop.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/shop_matching.o")
unset(_B5774_SHOP_OBJ)
unset(_B5774_SHOP_RAW_COUNT)
unset(_B5774_SHOP_COMPOSITE_COUNT)
unset(_B5774_SHOP_RAW)
unset(_B5774_SHOP_COMPOSITE)
# Batch5787: byte-exact matching C composite for pokemon_summary_screen.
include("${CMAKE_SOURCE_DIR}/cmake/pokemon_summary_screen_matching_accessors.cmake")
set(_B5774_POKEMON_SUMMARY_SCREEN_RAW "${ASM_BUILD_DIR}/pokemon_summary_screen.o")
set(_B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE "${ASM_BUILD_DIR}/pokemon_summary_screen_matching.o")
set(_B5774_POKEMON_SUMMARY_SCREEN_RAW_COUNT 0)
set(_B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE_COUNT 0)
foreach(_B5774_POKEMON_SUMMARY_SCREEN_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_POKEMON_SUMMARY_SCREEN_OBJ STREQUAL _B5774_POKEMON_SUMMARY_SCREEN_RAW)
        math(EXPR _B5774_POKEMON_SUMMARY_SCREEN_RAW_COUNT "${_B5774_POKEMON_SUMMARY_SCREEN_RAW_COUNT}+1")
    endif()
    if(_B5774_POKEMON_SUMMARY_SCREEN_OBJ STREQUAL _B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE)
        math(EXPR _B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE_COUNT "${_B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_POKEMON_SUMMARY_SCREEN_RAW_COUNT EQUAL 1 OR NOT _B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5787 unexpected raw/composite owner inputs: pokemon_summary_screen")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon_summary_screen.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon_summary_screen_matching.o")
unset(_B5774_POKEMON_SUMMARY_SCREEN_OBJ)
unset(_B5774_POKEMON_SUMMARY_SCREEN_RAW_COUNT)
unset(_B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE_COUNT)
unset(_B5774_POKEMON_SUMMARY_SCREEN_RAW)
unset(_B5774_POKEMON_SUMMARY_SCREEN_COMPOSITE)
# Batch5787: byte-exact matching C composite for berry_crush.
include("${CMAKE_SOURCE_DIR}/cmake/berry_crush_matching_accessors.cmake")
set(_B5774_BERRY_CRUSH_RAW "${ASM_BUILD_DIR}/berry_crush.o")
set(_B5774_BERRY_CRUSH_COMPOSITE "${ASM_BUILD_DIR}/berry_crush_matching.o")
set(_B5774_BERRY_CRUSH_RAW_COUNT 0)
set(_B5774_BERRY_CRUSH_COMPOSITE_COUNT 0)
foreach(_B5774_BERRY_CRUSH_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_BERRY_CRUSH_OBJ STREQUAL _B5774_BERRY_CRUSH_RAW)
        math(EXPR _B5774_BERRY_CRUSH_RAW_COUNT "${_B5774_BERRY_CRUSH_RAW_COUNT}+1")
    endif()
    if(_B5774_BERRY_CRUSH_OBJ STREQUAL _B5774_BERRY_CRUSH_COMPOSITE)
        math(EXPR _B5774_BERRY_CRUSH_COMPOSITE_COUNT "${_B5774_BERRY_CRUSH_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_BERRY_CRUSH_RAW_COUNT EQUAL 1 OR NOT _B5774_BERRY_CRUSH_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5787 unexpected raw/composite owner inputs: berry_crush")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/berry_crush.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/berry_crush_matching.o")
unset(_B5774_BERRY_CRUSH_OBJ)
unset(_B5774_BERRY_CRUSH_RAW_COUNT)
unset(_B5774_BERRY_CRUSH_COMPOSITE_COUNT)
unset(_B5774_BERRY_CRUSH_RAW)
unset(_B5774_BERRY_CRUSH_COMPOSITE)
# Batch5774: byte-exact matching C composite for naming_screen.
include("${CMAKE_SOURCE_DIR}/cmake/naming_screen_matching_accessors.cmake")
set(_B5774_NAMING_SCREEN_RAW "${ASM_BUILD_DIR}/naming_screen.o")
set(_B5774_NAMING_SCREEN_COMPOSITE "${ASM_BUILD_DIR}/naming_screen_matching.o")
set(_B5774_NAMING_SCREEN_RAW_COUNT 0)
set(_B5774_NAMING_SCREEN_COMPOSITE_COUNT 0)
foreach(_B5774_NAMING_SCREEN_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_NAMING_SCREEN_OBJ STREQUAL _B5774_NAMING_SCREEN_RAW)
        math(EXPR _B5774_NAMING_SCREEN_RAW_COUNT "${_B5774_NAMING_SCREEN_RAW_COUNT}+1")
    endif()
    if(_B5774_NAMING_SCREEN_OBJ STREQUAL _B5774_NAMING_SCREEN_COMPOSITE)
        math(EXPR _B5774_NAMING_SCREEN_COMPOSITE_COUNT "${_B5774_NAMING_SCREEN_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_NAMING_SCREEN_RAW_COUNT EQUAL 1 OR NOT _B5774_NAMING_SCREEN_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5774 unexpected raw/composite owner inputs: naming_screen")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/naming_screen.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/naming_screen_matching.o")
unset(_B5774_NAMING_SCREEN_OBJ)
unset(_B5774_NAMING_SCREEN_RAW_COUNT)
unset(_B5774_NAMING_SCREEN_COMPOSITE_COUNT)
unset(_B5774_NAMING_SCREEN_RAW)
unset(_B5774_NAMING_SCREEN_COMPOSITE)
# Batch5774: byte-exact matching C composite for trade.
include("${CMAKE_SOURCE_DIR}/cmake/trade_matching_accessors.cmake")
set(_B5774_TRADE_RAW "${ASM_BUILD_DIR}/trade.o")
set(_B5774_TRADE_COMPOSITE "${ASM_BUILD_DIR}/trade_matching.o")
set(_B5774_TRADE_RAW_COUNT 0)
set(_B5774_TRADE_COMPOSITE_COUNT 0)
foreach(_B5774_TRADE_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_TRADE_OBJ STREQUAL _B5774_TRADE_RAW)
        math(EXPR _B5774_TRADE_RAW_COUNT "${_B5774_TRADE_RAW_COUNT}+1")
    endif()
    if(_B5774_TRADE_OBJ STREQUAL _B5774_TRADE_COMPOSITE)
        math(EXPR _B5774_TRADE_COMPOSITE_COUNT "${_B5774_TRADE_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_TRADE_RAW_COUNT EQUAL 1 OR NOT _B5774_TRADE_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5774 unexpected raw/composite owner inputs: trade")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/trade.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/trade_matching.o")
unset(_B5774_TRADE_OBJ)
unset(_B5774_TRADE_RAW_COUNT)
unset(_B5774_TRADE_COMPOSITE_COUNT)
unset(_B5774_TRADE_RAW)
unset(_B5774_TRADE_COMPOSITE)
# Batch5774: byte-exact matching C composite for use_pokeblock.
include("${CMAKE_SOURCE_DIR}/cmake/use_pokeblock_matching_accessors.cmake")
set(_B5774_USE_POKEBLOCK_RAW "${ASM_BUILD_DIR}/use_pokeblock.o")
set(_B5774_USE_POKEBLOCK_COMPOSITE "${ASM_BUILD_DIR}/use_pokeblock_matching.o")
set(_B5774_USE_POKEBLOCK_RAW_COUNT 0)
set(_B5774_USE_POKEBLOCK_COMPOSITE_COUNT 0)
foreach(_B5774_USE_POKEBLOCK_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_USE_POKEBLOCK_OBJ STREQUAL _B5774_USE_POKEBLOCK_RAW)
        math(EXPR _B5774_USE_POKEBLOCK_RAW_COUNT "${_B5774_USE_POKEBLOCK_RAW_COUNT}+1")
    endif()
    if(_B5774_USE_POKEBLOCK_OBJ STREQUAL _B5774_USE_POKEBLOCK_COMPOSITE)
        math(EXPR _B5774_USE_POKEBLOCK_COMPOSITE_COUNT "${_B5774_USE_POKEBLOCK_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_USE_POKEBLOCK_RAW_COUNT EQUAL 1 OR NOT _B5774_USE_POKEBLOCK_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5774 unexpected raw/composite owner inputs: use_pokeblock")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/use_pokeblock.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/use_pokeblock_matching.o")
unset(_B5774_USE_POKEBLOCK_OBJ)
unset(_B5774_USE_POKEBLOCK_RAW_COUNT)
unset(_B5774_USE_POKEBLOCK_COMPOSITE_COUNT)
unset(_B5774_USE_POKEBLOCK_RAW)
unset(_B5774_USE_POKEBLOCK_COMPOSITE)
# Batch5774: byte-exact matching C composite for item_menu.
include("${CMAKE_SOURCE_DIR}/cmake/item_menu_matching_accessors.cmake")
set(_B5774_ITEM_MENU_RAW "${ASM_BUILD_DIR}/item_menu.o")
set(_B5774_ITEM_MENU_COMPOSITE "${ASM_BUILD_DIR}/item_menu_matching.o")
set(_B5774_ITEM_MENU_RAW_COUNT 0)
set(_B5774_ITEM_MENU_COMPOSITE_COUNT 0)
foreach(_B5774_ITEM_MENU_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_ITEM_MENU_OBJ STREQUAL _B5774_ITEM_MENU_RAW)
        math(EXPR _B5774_ITEM_MENU_RAW_COUNT "${_B5774_ITEM_MENU_RAW_COUNT}+1")
    endif()
    if(_B5774_ITEM_MENU_OBJ STREQUAL _B5774_ITEM_MENU_COMPOSITE)
        math(EXPR _B5774_ITEM_MENU_COMPOSITE_COUNT "${_B5774_ITEM_MENU_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_ITEM_MENU_RAW_COUNT EQUAL 1 OR NOT _B5774_ITEM_MENU_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5774 unexpected raw/composite owner inputs: item_menu")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/item_menu.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/item_menu_matching.o")
unset(_B5774_ITEM_MENU_OBJ)
unset(_B5774_ITEM_MENU_RAW_COUNT)
unset(_B5774_ITEM_MENU_COMPOSITE_COUNT)
unset(_B5774_ITEM_MENU_RAW)
unset(_B5774_ITEM_MENU_COMPOSITE)
# Batch5774: byte-exact matching C composite for battle_dome.
include("${CMAKE_SOURCE_DIR}/cmake/battle_dome_matching_accessors.cmake")
set(_B5774_BATTLE_DOME_RAW "${ASM_BUILD_DIR}/battle_dome.o")
set(_B5774_BATTLE_DOME_COMPOSITE "${ASM_BUILD_DIR}/battle_dome_matching.o")
set(_B5774_BATTLE_DOME_RAW_COUNT 0)
set(_B5774_BATTLE_DOME_COMPOSITE_COUNT 0)
foreach(_B5774_BATTLE_DOME_OBJ IN LISTS ALL_OBJECTS)
    if(_B5774_BATTLE_DOME_OBJ STREQUAL _B5774_BATTLE_DOME_RAW)
        math(EXPR _B5774_BATTLE_DOME_RAW_COUNT "${_B5774_BATTLE_DOME_RAW_COUNT}+1")
    endif()
    if(_B5774_BATTLE_DOME_OBJ STREQUAL _B5774_BATTLE_DOME_COMPOSITE)
        math(EXPR _B5774_BATTLE_DOME_COMPOSITE_COUNT "${_B5774_BATTLE_DOME_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5774_BATTLE_DOME_RAW_COUNT EQUAL 1 OR NOT _B5774_BATTLE_DOME_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5774 unexpected raw/composite owner inputs: battle_dome")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_dome.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_dome_matching.o")
unset(_B5774_BATTLE_DOME_OBJ)
unset(_B5774_BATTLE_DOME_RAW_COUNT)
unset(_B5774_BATTLE_DOME_COMPOSITE_COUNT)
unset(_B5774_BATTLE_DOME_RAW)
unset(_B5774_BATTLE_DOME_COMPOSITE)
# Batch5771: byte-exact matching C composite for pokenav_menu_handler_gfx.
include("${CMAKE_SOURCE_DIR}/cmake/pokenav_menu_handler_gfx_matching_accessors.cmake")
set(_B5771_POKENAV_MENU_HANDLER_GFX_RAW "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o")
set(_B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx_matching.o")
set(_B5771_POKENAV_MENU_HANDLER_GFX_RAW_COUNT 0)
set(_B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE_COUNT 0)
foreach(_B5771_POKENAV_MENU_HANDLER_GFX_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_POKENAV_MENU_HANDLER_GFX_OBJ STREQUAL _B5771_POKENAV_MENU_HANDLER_GFX_RAW)
        math(EXPR _B5771_POKENAV_MENU_HANDLER_GFX_RAW_COUNT "${_B5771_POKENAV_MENU_HANDLER_GFX_RAW_COUNT}+1")
    endif()
    if(_B5771_POKENAV_MENU_HANDLER_GFX_OBJ STREQUAL _B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE)
        math(EXPR _B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE_COUNT "${_B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_POKENAV_MENU_HANDLER_GFX_RAW_COUNT EQUAL 1 OR NOT _B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: pokenav_menu_handler_gfx")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx_matching.o")
unset(_B5771_POKENAV_MENU_HANDLER_GFX_OBJ)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_RAW_COUNT)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE_COUNT)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_RAW)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_COMPOSITE)
# Batch5771: byte-exact matching C composite for daycare.
include("${CMAKE_SOURCE_DIR}/cmake/daycare_matching_accessors.cmake")
set(_B5771_DAYCARE_RAW "${ASM_BUILD_DIR}/daycare.o")
set(_B5771_DAYCARE_COMPOSITE "${ASM_BUILD_DIR}/daycare_matching.o")
set(_B5771_DAYCARE_RAW_COUNT 0)
set(_B5771_DAYCARE_COMPOSITE_COUNT 0)
foreach(_B5771_DAYCARE_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_DAYCARE_OBJ STREQUAL _B5771_DAYCARE_RAW)
        math(EXPR _B5771_DAYCARE_RAW_COUNT "${_B5771_DAYCARE_RAW_COUNT}+1")
    endif()
    if(_B5771_DAYCARE_OBJ STREQUAL _B5771_DAYCARE_COMPOSITE)
        math(EXPR _B5771_DAYCARE_COMPOSITE_COUNT "${_B5771_DAYCARE_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_DAYCARE_RAW_COUNT EQUAL 1 OR NOT _B5771_DAYCARE_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: daycare")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/daycare.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/daycare_matching.o")
unset(_B5771_DAYCARE_OBJ)
unset(_B5771_DAYCARE_RAW_COUNT)
unset(_B5771_DAYCARE_COMPOSITE_COUNT)
unset(_B5771_DAYCARE_RAW)
unset(_B5771_DAYCARE_COMPOSITE)
# Batch5771: byte-exact matching C composite for battle_pyramid.
include("${CMAKE_SOURCE_DIR}/cmake/battle_pyramid_matching_accessors.cmake")
set(_B5771_BATTLE_PYRAMID_RAW "${ASM_BUILD_DIR}/battle_pyramid.o")
set(_B5771_BATTLE_PYRAMID_COMPOSITE "${ASM_BUILD_DIR}/battle_pyramid_matching.o")
set(_B5771_BATTLE_PYRAMID_RAW_COUNT 0)
set(_B5771_BATTLE_PYRAMID_COMPOSITE_COUNT 0)
foreach(_B5771_BATTLE_PYRAMID_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_BATTLE_PYRAMID_OBJ STREQUAL _B5771_BATTLE_PYRAMID_RAW)
        math(EXPR _B5771_BATTLE_PYRAMID_RAW_COUNT "${_B5771_BATTLE_PYRAMID_RAW_COUNT}+1")
    endif()
    if(_B5771_BATTLE_PYRAMID_OBJ STREQUAL _B5771_BATTLE_PYRAMID_COMPOSITE)
        math(EXPR _B5771_BATTLE_PYRAMID_COMPOSITE_COUNT "${_B5771_BATTLE_PYRAMID_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_BATTLE_PYRAMID_RAW_COUNT EQUAL 1 OR NOT _B5771_BATTLE_PYRAMID_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: battle_pyramid")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_pyramid.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_pyramid_matching.o")
unset(_B5771_BATTLE_PYRAMID_OBJ)
unset(_B5771_BATTLE_PYRAMID_RAW_COUNT)
unset(_B5771_BATTLE_PYRAMID_COMPOSITE_COUNT)
unset(_B5771_BATTLE_PYRAMID_RAW)
unset(_B5771_BATTLE_PYRAMID_COMPOSITE)
# Batch5771: byte-exact matching C composite for frontier_util.
include("${CMAKE_SOURCE_DIR}/cmake/frontier_util_matching_accessors.cmake")
set(_B5771_FRONTIER_UTIL_RAW "${ASM_BUILD_DIR}/frontier_util.o")
set(_B5771_FRONTIER_UTIL_COMPOSITE "${ASM_BUILD_DIR}/frontier_util_matching.o")
set(_B5771_FRONTIER_UTIL_RAW_COUNT 0)
set(_B5771_FRONTIER_UTIL_COMPOSITE_COUNT 0)
foreach(_B5771_FRONTIER_UTIL_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_FRONTIER_UTIL_OBJ STREQUAL _B5771_FRONTIER_UTIL_RAW)
        math(EXPR _B5771_FRONTIER_UTIL_RAW_COUNT "${_B5771_FRONTIER_UTIL_RAW_COUNT}+1")
    endif()
    if(_B5771_FRONTIER_UTIL_OBJ STREQUAL _B5771_FRONTIER_UTIL_COMPOSITE)
        math(EXPR _B5771_FRONTIER_UTIL_COMPOSITE_COUNT "${_B5771_FRONTIER_UTIL_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_FRONTIER_UTIL_RAW_COUNT EQUAL 1 OR NOT _B5771_FRONTIER_UTIL_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: frontier_util")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/frontier_util.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/frontier_util_matching.o")
unset(_B5771_FRONTIER_UTIL_OBJ)
unset(_B5771_FRONTIER_UTIL_RAW_COUNT)
unset(_B5771_FRONTIER_UTIL_COMPOSITE_COUNT)
unset(_B5771_FRONTIER_UTIL_RAW)
unset(_B5771_FRONTIER_UTIL_COMPOSITE)
# Batch5771: byte-exact matching C composite for secret_base.
include("${CMAKE_SOURCE_DIR}/cmake/secret_base_matching_accessors.cmake")
set(_B5771_SECRET_BASE_RAW "${ASM_BUILD_DIR}/secret_base.o")
set(_B5771_SECRET_BASE_COMPOSITE "${ASM_BUILD_DIR}/secret_base_matching.o")
set(_B5771_SECRET_BASE_RAW_COUNT 0)
set(_B5771_SECRET_BASE_COMPOSITE_COUNT 0)
foreach(_B5771_SECRET_BASE_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_SECRET_BASE_OBJ STREQUAL _B5771_SECRET_BASE_RAW)
        math(EXPR _B5771_SECRET_BASE_RAW_COUNT "${_B5771_SECRET_BASE_RAW_COUNT}+1")
    endif()
    if(_B5771_SECRET_BASE_OBJ STREQUAL _B5771_SECRET_BASE_COMPOSITE)
        math(EXPR _B5771_SECRET_BASE_COMPOSITE_COUNT "${_B5771_SECRET_BASE_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_SECRET_BASE_RAW_COUNT EQUAL 1 OR NOT _B5771_SECRET_BASE_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: secret_base")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/secret_base.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/secret_base_matching.o")
unset(_B5771_SECRET_BASE_OBJ)
unset(_B5771_SECRET_BASE_RAW_COUNT)
unset(_B5771_SECRET_BASE_COMPOSITE_COUNT)
unset(_B5771_SECRET_BASE_RAW)
unset(_B5771_SECRET_BASE_COMPOSITE)
# Batch5771: byte-exact matching C composite for battle_tower.
include("${CMAKE_SOURCE_DIR}/cmake/battle_tower_matching_accessors.cmake")
set(_B5771_BATTLE_TOWER_RAW "${ASM_BUILD_DIR}/battle_tower.o")
set(_B5771_BATTLE_TOWER_COMPOSITE "${ASM_BUILD_DIR}/battle_tower_matching.o")
set(_B5771_BATTLE_TOWER_RAW_COUNT 0)
set(_B5771_BATTLE_TOWER_COMPOSITE_COUNT 0)
foreach(_B5771_BATTLE_TOWER_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_BATTLE_TOWER_OBJ STREQUAL _B5771_BATTLE_TOWER_RAW)
        math(EXPR _B5771_BATTLE_TOWER_RAW_COUNT "${_B5771_BATTLE_TOWER_RAW_COUNT}+1")
    endif()
    if(_B5771_BATTLE_TOWER_OBJ STREQUAL _B5771_BATTLE_TOWER_COMPOSITE)
        math(EXPR _B5771_BATTLE_TOWER_COMPOSITE_COUNT "${_B5771_BATTLE_TOWER_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_BATTLE_TOWER_RAW_COUNT EQUAL 1 OR NOT _B5771_BATTLE_TOWER_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: battle_tower")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_tower.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_tower_matching.o")
unset(_B5771_BATTLE_TOWER_OBJ)
unset(_B5771_BATTLE_TOWER_RAW_COUNT)
unset(_B5771_BATTLE_TOWER_COMPOSITE_COUNT)
unset(_B5771_BATTLE_TOWER_RAW)
unset(_B5771_BATTLE_TOWER_COMPOSITE)
# Batch5771: byte-exact matching C composite for script_menu.
include("${CMAKE_SOURCE_DIR}/cmake/script_menu_matching_accessors.cmake")
set(_B5771_SCRIPT_MENU_RAW "${ASM_BUILD_DIR}/script_menu.o")
set(_B5771_SCRIPT_MENU_COMPOSITE "${ASM_BUILD_DIR}/script_menu_matching.o")
set(_B5771_SCRIPT_MENU_RAW_COUNT 0)
set(_B5771_SCRIPT_MENU_COMPOSITE_COUNT 0)
foreach(_B5771_SCRIPT_MENU_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_SCRIPT_MENU_OBJ STREQUAL _B5771_SCRIPT_MENU_RAW)
        math(EXPR _B5771_SCRIPT_MENU_RAW_COUNT "${_B5771_SCRIPT_MENU_RAW_COUNT}+1")
    endif()
    if(_B5771_SCRIPT_MENU_OBJ STREQUAL _B5771_SCRIPT_MENU_COMPOSITE)
        math(EXPR _B5771_SCRIPT_MENU_COMPOSITE_COUNT "${_B5771_SCRIPT_MENU_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_SCRIPT_MENU_RAW_COUNT EQUAL 1 OR NOT _B5771_SCRIPT_MENU_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: script_menu")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/script_menu.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/script_menu_matching.o")
unset(_B5771_SCRIPT_MENU_OBJ)
unset(_B5771_SCRIPT_MENU_RAW_COUNT)
unset(_B5771_SCRIPT_MENU_COMPOSITE_COUNT)
unset(_B5771_SCRIPT_MENU_RAW)
unset(_B5771_SCRIPT_MENU_COMPOSITE)
# Batch5771: byte-exact matching C composite for match_call.
include("${CMAKE_SOURCE_DIR}/cmake/match_call_matching_accessors.cmake")
set(_B5771_MATCH_CALL_RAW "${ASM_BUILD_DIR}/match_call.o")
set(_B5771_MATCH_CALL_COMPOSITE "${ASM_BUILD_DIR}/match_call_matching.o")
set(_B5771_MATCH_CALL_RAW_COUNT 0)
set(_B5771_MATCH_CALL_COMPOSITE_COUNT 0)
foreach(_B5771_MATCH_CALL_OBJ IN LISTS ALL_OBJECTS)
    if(_B5771_MATCH_CALL_OBJ STREQUAL _B5771_MATCH_CALL_RAW)
        math(EXPR _B5771_MATCH_CALL_RAW_COUNT "${_B5771_MATCH_CALL_RAW_COUNT}+1")
    endif()
    if(_B5771_MATCH_CALL_OBJ STREQUAL _B5771_MATCH_CALL_COMPOSITE)
        math(EXPR _B5771_MATCH_CALL_COMPOSITE_COUNT "${_B5771_MATCH_CALL_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5771_MATCH_CALL_RAW_COUNT EQUAL 1 OR NOT _B5771_MATCH_CALL_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5771 unexpected raw/composite owner inputs: match_call")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/match_call.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/match_call_matching.o")
unset(_B5771_MATCH_CALL_OBJ)
unset(_B5771_MATCH_CALL_RAW_COUNT)
unset(_B5771_MATCH_CALL_COMPOSITE_COUNT)
unset(_B5771_MATCH_CALL_RAW)
unset(_B5771_MATCH_CALL_COMPOSITE)
# Batch5768: byte-exact matching C composite for field_weather_effect.
include("${CMAKE_SOURCE_DIR}/cmake/field_weather_effect_matching_accessors.cmake")
set(_B5768_FIELD_WEATHER_EFFECT_RAW "${ASM_BUILD_DIR}/field_weather_effect.o")
set(_B5768_FIELD_WEATHER_EFFECT_COMPOSITE "${ASM_BUILD_DIR}/field_weather_effect_matching.o")
set(_B5768_FIELD_WEATHER_EFFECT_RAW_COUNT 0)
set(_B5768_FIELD_WEATHER_EFFECT_COMPOSITE_COUNT 0)
foreach(_B5768_FIELD_WEATHER_EFFECT_OBJ IN LISTS ALL_OBJECTS)
    if(_B5768_FIELD_WEATHER_EFFECT_OBJ STREQUAL _B5768_FIELD_WEATHER_EFFECT_RAW)
        math(EXPR _B5768_FIELD_WEATHER_EFFECT_RAW_COUNT "${_B5768_FIELD_WEATHER_EFFECT_RAW_COUNT}+1")
    endif()
    if(_B5768_FIELD_WEATHER_EFFECT_OBJ STREQUAL _B5768_FIELD_WEATHER_EFFECT_COMPOSITE)
        math(EXPR _B5768_FIELD_WEATHER_EFFECT_COMPOSITE_COUNT "${_B5768_FIELD_WEATHER_EFFECT_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5768_FIELD_WEATHER_EFFECT_RAW_COUNT EQUAL 1 OR NOT _B5768_FIELD_WEATHER_EFFECT_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5768 unexpected raw/composite owner inputs: field_weather_effect")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/field_weather_effect.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/field_weather_effect_matching.o")
unset(_B5768_FIELD_WEATHER_EFFECT_OBJ)
unset(_B5768_FIELD_WEATHER_EFFECT_RAW_COUNT)
unset(_B5768_FIELD_WEATHER_EFFECT_COMPOSITE_COUNT)
unset(_B5768_FIELD_WEATHER_EFFECT_RAW)
unset(_B5768_FIELD_WEATHER_EFFECT_COMPOSITE)
# Batch5768: byte-exact matching C composite for trainer_card.
include("${CMAKE_SOURCE_DIR}/cmake/trainer_card_matching_accessors.cmake")
set(_B5768_TRAINER_CARD_RAW "${ASM_BUILD_DIR}/trainer_card.o")
set(_B5768_TRAINER_CARD_COMPOSITE "${ASM_BUILD_DIR}/trainer_card_matching.o")
set(_B5768_TRAINER_CARD_RAW_COUNT 0)
set(_B5768_TRAINER_CARD_COMPOSITE_COUNT 0)
foreach(_B5768_TRAINER_CARD_OBJ IN LISTS ALL_OBJECTS)
    if(_B5768_TRAINER_CARD_OBJ STREQUAL _B5768_TRAINER_CARD_RAW)
        math(EXPR _B5768_TRAINER_CARD_RAW_COUNT "${_B5768_TRAINER_CARD_RAW_COUNT}+1")
    endif()
    if(_B5768_TRAINER_CARD_OBJ STREQUAL _B5768_TRAINER_CARD_COMPOSITE)
        math(EXPR _B5768_TRAINER_CARD_COMPOSITE_COUNT "${_B5768_TRAINER_CARD_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5768_TRAINER_CARD_RAW_COUNT EQUAL 1 OR NOT _B5768_TRAINER_CARD_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5768 unexpected raw/composite owner inputs: trainer_card")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/trainer_card.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/trainer_card_matching.o")
unset(_B5768_TRAINER_CARD_OBJ)
unset(_B5768_TRAINER_CARD_RAW_COUNT)
unset(_B5768_TRAINER_CARD_COMPOSITE_COUNT)
unset(_B5768_TRAINER_CARD_RAW)
unset(_B5768_TRAINER_CARD_COMPOSITE)
# Batch5768: byte-exact matching C composite for pokenav_main_menu.
include("${CMAKE_SOURCE_DIR}/cmake/pokenav_main_menu_matching_accessors.cmake")
set(_B5768_POKENAV_MAIN_MENU_RAW "${ASM_BUILD_DIR}/pokenav_main_menu.o")
set(_B5768_POKENAV_MAIN_MENU_COMPOSITE "${ASM_BUILD_DIR}/pokenav_main_menu_matching.o")
set(_B5768_POKENAV_MAIN_MENU_RAW_COUNT 0)
set(_B5768_POKENAV_MAIN_MENU_COMPOSITE_COUNT 0)
foreach(_B5768_POKENAV_MAIN_MENU_OBJ IN LISTS ALL_OBJECTS)
    if(_B5768_POKENAV_MAIN_MENU_OBJ STREQUAL _B5768_POKENAV_MAIN_MENU_RAW)
        math(EXPR _B5768_POKENAV_MAIN_MENU_RAW_COUNT "${_B5768_POKENAV_MAIN_MENU_RAW_COUNT}+1")
    endif()
    if(_B5768_POKENAV_MAIN_MENU_OBJ STREQUAL _B5768_POKENAV_MAIN_MENU_COMPOSITE)
        math(EXPR _B5768_POKENAV_MAIN_MENU_COMPOSITE_COUNT "${_B5768_POKENAV_MAIN_MENU_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5768_POKENAV_MAIN_MENU_RAW_COUNT EQUAL 1 OR NOT _B5768_POKENAV_MAIN_MENU_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5768 unexpected raw/composite owner inputs: pokenav_main_menu")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/pokenav_main_menu.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/pokenav_main_menu_matching.o")
unset(_B5768_POKENAV_MAIN_MENU_OBJ)
unset(_B5768_POKENAV_MAIN_MENU_RAW_COUNT)
unset(_B5768_POKENAV_MAIN_MENU_COMPOSITE_COUNT)
unset(_B5768_POKENAV_MAIN_MENU_RAW)
unset(_B5768_POKENAV_MAIN_MENU_COMPOSITE)
# Batch5768: byte-exact matching C composite for pokemon_animation.
include("${CMAKE_SOURCE_DIR}/cmake/pokemon_animation_matching_accessors.cmake")
set(_B5768_POKEMON_ANIMATION_RAW "${ASM_BUILD_DIR}/pokemon_animation.o")
set(_B5768_POKEMON_ANIMATION_COMPOSITE "${ASM_BUILD_DIR}/pokemon_animation_matching.o")
set(_B5768_POKEMON_ANIMATION_RAW_COUNT 0)
set(_B5768_POKEMON_ANIMATION_COMPOSITE_COUNT 0)
foreach(_B5768_POKEMON_ANIMATION_OBJ IN LISTS ALL_OBJECTS)
    if(_B5768_POKEMON_ANIMATION_OBJ STREQUAL _B5768_POKEMON_ANIMATION_RAW)
        math(EXPR _B5768_POKEMON_ANIMATION_RAW_COUNT "${_B5768_POKEMON_ANIMATION_RAW_COUNT}+1")
    endif()
    if(_B5768_POKEMON_ANIMATION_OBJ STREQUAL _B5768_POKEMON_ANIMATION_COMPOSITE)
        math(EXPR _B5768_POKEMON_ANIMATION_COMPOSITE_COUNT "${_B5768_POKEMON_ANIMATION_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5768_POKEMON_ANIMATION_RAW_COUNT EQUAL 1 OR NOT _B5768_POKEMON_ANIMATION_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5768 unexpected raw/composite owner inputs: pokemon_animation")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon_animation.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon_animation_matching.o")
unset(_B5768_POKEMON_ANIMATION_OBJ)
unset(_B5768_POKEMON_ANIMATION_RAW_COUNT)
unset(_B5768_POKEMON_ANIMATION_COMPOSITE_COUNT)
unset(_B5768_POKEMON_ANIMATION_RAW)
unset(_B5768_POKEMON_ANIMATION_COMPOSITE)
# Batch5768: byte-exact matching C composite for apprentice.
include("${CMAKE_SOURCE_DIR}/cmake/apprentice_matching_accessors.cmake")
set(_B5768_APPRENTICE_RAW "${ASM_BUILD_DIR}/apprentice.o")
set(_B5768_APPRENTICE_COMPOSITE "${ASM_BUILD_DIR}/apprentice_matching.o")
set(_B5768_APPRENTICE_RAW_COUNT 0)
set(_B5768_APPRENTICE_COMPOSITE_COUNT 0)
foreach(_B5768_APPRENTICE_OBJ IN LISTS ALL_OBJECTS)
    if(_B5768_APPRENTICE_OBJ STREQUAL _B5768_APPRENTICE_RAW)
        math(EXPR _B5768_APPRENTICE_RAW_COUNT "${_B5768_APPRENTICE_RAW_COUNT}+1")
    endif()
    if(_B5768_APPRENTICE_OBJ STREQUAL _B5768_APPRENTICE_COMPOSITE)
        math(EXPR _B5768_APPRENTICE_COMPOSITE_COUNT "${_B5768_APPRENTICE_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5768_APPRENTICE_RAW_COUNT EQUAL 1 OR NOT _B5768_APPRENTICE_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5768 unexpected raw/composite owner inputs: apprentice")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/apprentice.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/apprentice_matching.o")
unset(_B5768_APPRENTICE_OBJ)
unset(_B5768_APPRENTICE_RAW_COUNT)
unset(_B5768_APPRENTICE_COMPOSITE_COUNT)
unset(_B5768_APPRENTICE_RAW)
unset(_B5768_APPRENTICE_COMPOSITE)
# Batch5768: byte-exact matching C composite for pokemon.
include("${CMAKE_SOURCE_DIR}/cmake/pokemon_matching_accessors.cmake")
set(_B5768_POKEMON_RAW "${ASM_BUILD_DIR}/pokemon.o")
set(_B5768_POKEMON_COMPOSITE "${ASM_BUILD_DIR}/pokemon_matching.o")
set(_B5768_POKEMON_RAW_COUNT 0)
set(_B5768_POKEMON_COMPOSITE_COUNT 0)
foreach(_B5768_POKEMON_OBJ IN LISTS ALL_OBJECTS)
    if(_B5768_POKEMON_OBJ STREQUAL _B5768_POKEMON_RAW)
        math(EXPR _B5768_POKEMON_RAW_COUNT "${_B5768_POKEMON_RAW_COUNT}+1")
    endif()
    if(_B5768_POKEMON_OBJ STREQUAL _B5768_POKEMON_COMPOSITE)
        math(EXPR _B5768_POKEMON_COMPOSITE_COUNT "${_B5768_POKEMON_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5768_POKEMON_RAW_COUNT EQUAL 1 OR NOT _B5768_POKEMON_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5768 unexpected raw/composite owner inputs: pokemon")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon_matching.o")
unset(_B5768_POKEMON_OBJ)
unset(_B5768_POKEMON_RAW_COUNT)
unset(_B5768_POKEMON_COMPOSITE_COUNT)
unset(_B5768_POKEMON_RAW)
unset(_B5768_POKEMON_COMPOSITE)
# Batch5766: byte-exact matching C composite for battle_factory.
include("${CMAKE_SOURCE_DIR}/cmake/battle_factory_matching_accessors.cmake")
set(_B5766_BATTLE_FACTORY_RAW "${ASM_BUILD_DIR}/battle_factory.o")
set(_B5766_BATTLE_FACTORY_COMPOSITE "${ASM_BUILD_DIR}/battle_factory_matching.o")
set(_B5766_BATTLE_FACTORY_RAW_COUNT 0)
set(_B5766_BATTLE_FACTORY_COMPOSITE_COUNT 0)
foreach(_B5766_BATTLE_FACTORY_OBJ IN LISTS ALL_OBJECTS)
    if(_B5766_BATTLE_FACTORY_OBJ STREQUAL _B5766_BATTLE_FACTORY_RAW)
        math(EXPR _B5766_BATTLE_FACTORY_RAW_COUNT "${_B5766_BATTLE_FACTORY_RAW_COUNT}+1")
    endif()
    if(_B5766_BATTLE_FACTORY_OBJ STREQUAL _B5766_BATTLE_FACTORY_COMPOSITE)
        math(EXPR _B5766_BATTLE_FACTORY_COMPOSITE_COUNT "${_B5766_BATTLE_FACTORY_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5766_BATTLE_FACTORY_RAW_COUNT EQUAL 1 OR NOT _B5766_BATTLE_FACTORY_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5766 unexpected raw/composite owner inputs: battle_factory")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_factory.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_factory_matching.o")
unset(_B5766_BATTLE_FACTORY_OBJ)
unset(_B5766_BATTLE_FACTORY_RAW_COUNT)
unset(_B5766_BATTLE_FACTORY_COMPOSITE_COUNT)
unset(_B5766_BATTLE_FACTORY_RAW)
unset(_B5766_BATTLE_FACTORY_COMPOSITE)
# Batch5764: byte-exact matching C composite for sound.
include("${CMAKE_SOURCE_DIR}/cmake/sound_matching_accessors.cmake")
set(_B5764_SOUND_RAW "${ASM_BUILD_DIR}/sound.o")
set(_B5764_SOUND_COMPOSITE "${ASM_BUILD_DIR}/sound_matching.o")
set(_B5764_SOUND_RAW_COUNT 0)
set(_B5764_SOUND_COMPOSITE_COUNT 0)
foreach(_B5764_SOUND_OBJ IN LISTS ALL_OBJECTS)
    if(_B5764_SOUND_OBJ STREQUAL _B5764_SOUND_RAW)
        math(EXPR _B5764_SOUND_RAW_COUNT "${_B5764_SOUND_RAW_COUNT}+1")
    endif()
    if(_B5764_SOUND_OBJ STREQUAL _B5764_SOUND_COMPOSITE)
        math(EXPR _B5764_SOUND_COMPOSITE_COUNT "${_B5764_SOUND_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5764_SOUND_RAW_COUNT EQUAL 1 OR NOT _B5764_SOUND_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5764 unexpected raw/composite owner inputs: sound")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/sound.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/sound_matching.o")
unset(_B5764_SOUND_OBJ)
unset(_B5764_SOUND_RAW_COUNT)
unset(_B5764_SOUND_COMPOSITE_COUNT)
unset(_B5764_SOUND_RAW)
unset(_B5764_SOUND_COMPOSITE)
# Batch5764: byte-exact matching C composite for scrcmd.
include("${CMAKE_SOURCE_DIR}/cmake/scrcmd_matching_accessors.cmake")
set(_B5764_SCRCMD_RAW "${ASM_BUILD_DIR}/scrcmd.o")
set(_B5764_SCRCMD_COMPOSITE "${ASM_BUILD_DIR}/scrcmd_matching.o")
set(_B5764_SCRCMD_RAW_COUNT 0)
set(_B5764_SCRCMD_COMPOSITE_COUNT 0)
foreach(_B5764_SCRCMD_OBJ IN LISTS ALL_OBJECTS)
    if(_B5764_SCRCMD_OBJ STREQUAL _B5764_SCRCMD_RAW)
        math(EXPR _B5764_SCRCMD_RAW_COUNT "${_B5764_SCRCMD_RAW_COUNT}+1")
    endif()
    if(_B5764_SCRCMD_OBJ STREQUAL _B5764_SCRCMD_COMPOSITE)
        math(EXPR _B5764_SCRCMD_COMPOSITE_COUNT "${_B5764_SCRCMD_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5764_SCRCMD_RAW_COUNT EQUAL 1 OR NOT _B5764_SCRCMD_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5764 unexpected raw/composite owner inputs: scrcmd")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/scrcmd.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/scrcmd_matching.o")
unset(_B5764_SCRCMD_OBJ)
unset(_B5764_SCRCMD_RAW_COUNT)
unset(_B5764_SCRCMD_COMPOSITE_COUNT)
unset(_B5764_SCRCMD_RAW)
unset(_B5764_SCRCMD_COMPOSITE)
# Batch5764: byte-exact matching C composite for mauville_old_man.
include("${CMAKE_SOURCE_DIR}/cmake/mauville_old_man_matching_accessors.cmake")
set(_B5764_MAUVILLE_OLD_MAN_RAW "${ASM_BUILD_DIR}/mauville_old_man.o")
set(_B5764_MAUVILLE_OLD_MAN_COMPOSITE "${ASM_BUILD_DIR}/mauville_old_man_matching.o")
set(_B5764_MAUVILLE_OLD_MAN_RAW_COUNT 0)
set(_B5764_MAUVILLE_OLD_MAN_COMPOSITE_COUNT 0)
foreach(_B5764_MAUVILLE_OLD_MAN_OBJ IN LISTS ALL_OBJECTS)
    if(_B5764_MAUVILLE_OLD_MAN_OBJ STREQUAL _B5764_MAUVILLE_OLD_MAN_RAW)
        math(EXPR _B5764_MAUVILLE_OLD_MAN_RAW_COUNT "${_B5764_MAUVILLE_OLD_MAN_RAW_COUNT}+1")
    endif()
    if(_B5764_MAUVILLE_OLD_MAN_OBJ STREQUAL _B5764_MAUVILLE_OLD_MAN_COMPOSITE)
        math(EXPR _B5764_MAUVILLE_OLD_MAN_COMPOSITE_COUNT "${_B5764_MAUVILLE_OLD_MAN_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5764_MAUVILLE_OLD_MAN_RAW_COUNT EQUAL 1 OR NOT _B5764_MAUVILLE_OLD_MAN_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5764 unexpected raw/composite owner inputs: mauville_old_man")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/mauville_old_man.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/mauville_old_man_matching.o")
unset(_B5764_MAUVILLE_OLD_MAN_OBJ)
unset(_B5764_MAUVILLE_OLD_MAN_RAW_COUNT)
unset(_B5764_MAUVILLE_OLD_MAN_COMPOSITE_COUNT)
unset(_B5764_MAUVILLE_OLD_MAN_RAW)
unset(_B5764_MAUVILLE_OLD_MAN_COMPOSITE)
# Batch5764: byte-exact matching C composite for lilycove_lady.
include("${CMAKE_SOURCE_DIR}/cmake/lilycove_lady_matching_accessors.cmake")
set(_B5764_LILYCOVE_LADY_RAW "${ASM_BUILD_DIR}/lilycove_lady.o")
set(_B5764_LILYCOVE_LADY_COMPOSITE "${ASM_BUILD_DIR}/lilycove_lady_matching.o")
set(_B5764_LILYCOVE_LADY_RAW_COUNT 0)
set(_B5764_LILYCOVE_LADY_COMPOSITE_COUNT 0)
foreach(_B5764_LILYCOVE_LADY_OBJ IN LISTS ALL_OBJECTS)
    if(_B5764_LILYCOVE_LADY_OBJ STREQUAL _B5764_LILYCOVE_LADY_RAW)
        math(EXPR _B5764_LILYCOVE_LADY_RAW_COUNT "${_B5764_LILYCOVE_LADY_RAW_COUNT}+1")
    endif()
    if(_B5764_LILYCOVE_LADY_OBJ STREQUAL _B5764_LILYCOVE_LADY_COMPOSITE)
        math(EXPR _B5764_LILYCOVE_LADY_COMPOSITE_COUNT "${_B5764_LILYCOVE_LADY_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5764_LILYCOVE_LADY_RAW_COUNT EQUAL 1 OR NOT _B5764_LILYCOVE_LADY_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5764 unexpected raw/composite owner inputs: lilycove_lady")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/lilycove_lady.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/lilycove_lady_matching.o")
unset(_B5764_LILYCOVE_LADY_OBJ)
unset(_B5764_LILYCOVE_LADY_RAW_COUNT)
unset(_B5764_LILYCOVE_LADY_COMPOSITE_COUNT)
unset(_B5764_LILYCOVE_LADY_RAW)
unset(_B5764_LILYCOVE_LADY_COMPOSITE)
# Batch5764: byte-exact matching C composite for sprite.
include("${CMAKE_SOURCE_DIR}/cmake/sprite_matching_accessors.cmake")
set(_B5764_SPRITE_RAW "${ASM_BUILD_DIR}/sprite.o")
set(_B5764_SPRITE_COMPOSITE "${ASM_BUILD_DIR}/sprite_matching.o")
set(_B5764_SPRITE_RAW_COUNT 0)
set(_B5764_SPRITE_COMPOSITE_COUNT 0)
foreach(_B5764_SPRITE_OBJ IN LISTS ALL_OBJECTS)
    if(_B5764_SPRITE_OBJ STREQUAL _B5764_SPRITE_RAW)
        math(EXPR _B5764_SPRITE_RAW_COUNT "${_B5764_SPRITE_RAW_COUNT}+1")
    endif()
    if(_B5764_SPRITE_OBJ STREQUAL _B5764_SPRITE_COMPOSITE)
        math(EXPR _B5764_SPRITE_COMPOSITE_COUNT "${_B5764_SPRITE_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5764_SPRITE_RAW_COUNT EQUAL 1 OR NOT _B5764_SPRITE_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5764 unexpected raw/composite owner inputs: sprite")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/sprite.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/sprite_matching.o")
unset(_B5764_SPRITE_OBJ)
unset(_B5764_SPRITE_RAW_COUNT)
unset(_B5764_SPRITE_COMPOSITE_COUNT)
unset(_B5764_SPRITE_RAW)
unset(_B5764_SPRITE_COMPOSITE)
# Batch5764: byte-exact matching C composite for tv.
include("${CMAKE_SOURCE_DIR}/cmake/tv_matching_accessors.cmake")
set(_B5764_TV_RAW "${ASM_BUILD_DIR}/tv.o")
set(_B5764_TV_COMPOSITE "${ASM_BUILD_DIR}/tv_matching.o")
set(_B5764_TV_RAW_COUNT 0)
set(_B5764_TV_COMPOSITE_COUNT 0)
foreach(_B5764_TV_OBJ IN LISTS ALL_OBJECTS)
    if(_B5764_TV_OBJ STREQUAL _B5764_TV_RAW)
        math(EXPR _B5764_TV_RAW_COUNT "${_B5764_TV_RAW_COUNT}+1")
    endif()
    if(_B5764_TV_OBJ STREQUAL _B5764_TV_COMPOSITE)
        math(EXPR _B5764_TV_COMPOSITE_COUNT "${_B5764_TV_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5764_TV_RAW_COUNT EQUAL 1 OR NOT _B5764_TV_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5764 unexpected raw/composite owner inputs: tv")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/tv.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/tv_matching.o")
unset(_B5764_TV_OBJ)
unset(_B5764_TV_RAW_COUNT)
unset(_B5764_TV_COMPOSITE_COUNT)
unset(_B5764_TV_RAW)
unset(_B5764_TV_COMPOSITE)
# Batch5762: byte-exact matching C composite for dodrio_berry_picking.
include("${CMAKE_SOURCE_DIR}/cmake/dodrio_berry_picking_matching_accessors.cmake")
set(_B5762_DODRIO_BERRY_PICKING_RAW "${ASM_BUILD_DIR}/dodrio_berry_picking.o")
set(_B5762_DODRIO_BERRY_PICKING_COMPOSITE "${ASM_BUILD_DIR}/dodrio_berry_picking_matching.o")
set(_B5762_DODRIO_BERRY_PICKING_RAW_COUNT 0)
set(_B5762_DODRIO_BERRY_PICKING_COMPOSITE_COUNT 0)
foreach(_B5762_DODRIO_BERRY_PICKING_OBJ IN LISTS ALL_OBJECTS)
    if(_B5762_DODRIO_BERRY_PICKING_OBJ STREQUAL _B5762_DODRIO_BERRY_PICKING_RAW)
        math(EXPR _B5762_DODRIO_BERRY_PICKING_RAW_COUNT "${_B5762_DODRIO_BERRY_PICKING_RAW_COUNT}+1")
    endif()
    if(_B5762_DODRIO_BERRY_PICKING_OBJ STREQUAL _B5762_DODRIO_BERRY_PICKING_COMPOSITE)
        math(EXPR _B5762_DODRIO_BERRY_PICKING_COMPOSITE_COUNT "${_B5762_DODRIO_BERRY_PICKING_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5762_DODRIO_BERRY_PICKING_RAW_COUNT EQUAL 1 OR NOT _B5762_DODRIO_BERRY_PICKING_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5762 unexpected raw/composite owner inputs: dodrio_berry_picking")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/dodrio_berry_picking.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/dodrio_berry_picking_matching.o")
unset(_B5762_DODRIO_BERRY_PICKING_OBJ)
unset(_B5762_DODRIO_BERRY_PICKING_RAW_COUNT)
unset(_B5762_DODRIO_BERRY_PICKING_COMPOSITE_COUNT)
unset(_B5762_DODRIO_BERRY_PICKING_RAW)
unset(_B5762_DODRIO_BERRY_PICKING_COMPOSITE)
# Batch5762: byte-exact matching C composite for pokemon_jump.
include("${CMAKE_SOURCE_DIR}/cmake/pokemon_jump_matching_accessors.cmake")
set(_B5762_POKEMON_JUMP_RAW "${ASM_BUILD_DIR}/pokemon_jump.o")
set(_B5762_POKEMON_JUMP_COMPOSITE "${ASM_BUILD_DIR}/pokemon_jump_matching.o")
set(_B5762_POKEMON_JUMP_RAW_COUNT 0)
set(_B5762_POKEMON_JUMP_COMPOSITE_COUNT 0)
foreach(_B5762_POKEMON_JUMP_OBJ IN LISTS ALL_OBJECTS)
    if(_B5762_POKEMON_JUMP_OBJ STREQUAL _B5762_POKEMON_JUMP_RAW)
        math(EXPR _B5762_POKEMON_JUMP_RAW_COUNT "${_B5762_POKEMON_JUMP_RAW_COUNT}+1")
    endif()
    if(_B5762_POKEMON_JUMP_OBJ STREQUAL _B5762_POKEMON_JUMP_COMPOSITE)
        math(EXPR _B5762_POKEMON_JUMP_COMPOSITE_COUNT "${_B5762_POKEMON_JUMP_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5762_POKEMON_JUMP_RAW_COUNT EQUAL 1 OR NOT _B5762_POKEMON_JUMP_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5762 unexpected raw/composite owner inputs: pokemon_jump")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon_jump.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/pokemon_jump_matching.o")
unset(_B5762_POKEMON_JUMP_OBJ)
unset(_B5762_POKEMON_JUMP_RAW_COUNT)
unset(_B5762_POKEMON_JUMP_COMPOSITE_COUNT)
unset(_B5762_POKEMON_JUMP_RAW)
unset(_B5762_POKEMON_JUMP_COMPOSITE)
# Batch5762: byte-exact matching C composite for union_room_chat.
include("${CMAKE_SOURCE_DIR}/cmake/union_room_chat_matching_accessors.cmake")
set(_B5762_UNION_ROOM_CHAT_RAW "${ASM_BUILD_DIR}/union_room_chat.o")
set(_B5762_UNION_ROOM_CHAT_COMPOSITE "${ASM_BUILD_DIR}/union_room_chat_matching.o")
set(_B5762_UNION_ROOM_CHAT_RAW_COUNT 0)
set(_B5762_UNION_ROOM_CHAT_COMPOSITE_COUNT 0)
foreach(_B5762_UNION_ROOM_CHAT_OBJ IN LISTS ALL_OBJECTS)
    if(_B5762_UNION_ROOM_CHAT_OBJ STREQUAL _B5762_UNION_ROOM_CHAT_RAW)
        math(EXPR _B5762_UNION_ROOM_CHAT_RAW_COUNT "${_B5762_UNION_ROOM_CHAT_RAW_COUNT}+1")
    endif()
    if(_B5762_UNION_ROOM_CHAT_OBJ STREQUAL _B5762_UNION_ROOM_CHAT_COMPOSITE)
        math(EXPR _B5762_UNION_ROOM_CHAT_COMPOSITE_COUNT "${_B5762_UNION_ROOM_CHAT_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5762_UNION_ROOM_CHAT_RAW_COUNT EQUAL 1 OR NOT _B5762_UNION_ROOM_CHAT_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5762 unexpected raw/composite owner inputs: union_room_chat")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/union_room_chat.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/union_room_chat_matching.o")
unset(_B5762_UNION_ROOM_CHAT_OBJ)
unset(_B5762_UNION_ROOM_CHAT_RAW_COUNT)
unset(_B5762_UNION_ROOM_CHAT_COMPOSITE_COUNT)
unset(_B5762_UNION_ROOM_CHAT_RAW)
unset(_B5762_UNION_ROOM_CHAT_COMPOSITE)
# Batch5760: byte-exact matching C composite for battle_pike.
include("${CMAKE_SOURCE_DIR}/cmake/battle_pike_matching_accessors.cmake")
set(_B5760_BATTLE_PIKE_RAW "${ASM_BUILD_DIR}/battle_pike.o")
set(_B5760_BATTLE_PIKE_COMPOSITE "${ASM_BUILD_DIR}/battle_pike_matching.o")
set(_B5760_BATTLE_PIKE_RAW_COUNT 0)
set(_B5760_BATTLE_PIKE_COMPOSITE_COUNT 0)
foreach(_B5760_BATTLE_PIKE_OBJ IN LISTS ALL_OBJECTS)
    if(_B5760_BATTLE_PIKE_OBJ STREQUAL _B5760_BATTLE_PIKE_RAW)
        math(EXPR _B5760_BATTLE_PIKE_RAW_COUNT "${_B5760_BATTLE_PIKE_RAW_COUNT}+1")
    endif()
    if(_B5760_BATTLE_PIKE_OBJ STREQUAL _B5760_BATTLE_PIKE_COMPOSITE)
        math(EXPR _B5760_BATTLE_PIKE_COMPOSITE_COUNT "${_B5760_BATTLE_PIKE_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5760_BATTLE_PIKE_RAW_COUNT EQUAL 1 OR NOT _B5760_BATTLE_PIKE_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5760 unexpected raw/composite owner inputs: battle_pike")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_pike.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_pike_matching.o")
unset(_B5760_BATTLE_PIKE_OBJ)
unset(_B5760_BATTLE_PIKE_RAW_COUNT)
unset(_B5760_BATTLE_PIKE_COMPOSITE_COUNT)
unset(_B5760_BATTLE_PIKE_RAW)
unset(_B5760_BATTLE_PIKE_COMPOSITE)
# Batch5760: byte-exact matching C composite for battle_setup.
include("${CMAKE_SOURCE_DIR}/cmake/battle_setup_matching_accessors.cmake")
set(_B5760_BATTLE_SETUP_RAW "${ASM_BUILD_DIR}/battle_setup.o")
set(_B5760_BATTLE_SETUP_COMPOSITE "${ASM_BUILD_DIR}/battle_setup_matching.o")
set(_B5760_BATTLE_SETUP_RAW_COUNT 0)
set(_B5760_BATTLE_SETUP_COMPOSITE_COUNT 0)
foreach(_B5760_BATTLE_SETUP_OBJ IN LISTS ALL_OBJECTS)
    if(_B5760_BATTLE_SETUP_OBJ STREQUAL _B5760_BATTLE_SETUP_RAW)
        math(EXPR _B5760_BATTLE_SETUP_RAW_COUNT "${_B5760_BATTLE_SETUP_RAW_COUNT}+1")
    endif()
    if(_B5760_BATTLE_SETUP_OBJ STREQUAL _B5760_BATTLE_SETUP_COMPOSITE)
        math(EXPR _B5760_BATTLE_SETUP_COMPOSITE_COUNT "${_B5760_BATTLE_SETUP_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5760_BATTLE_SETUP_RAW_COUNT EQUAL 1 OR NOT _B5760_BATTLE_SETUP_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5760 unexpected raw/composite owner inputs: battle_setup")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/battle_setup.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/battle_setup_matching.o")
unset(_B5760_BATTLE_SETUP_OBJ)
unset(_B5760_BATTLE_SETUP_RAW_COUNT)
unset(_B5760_BATTLE_SETUP_COMPOSITE_COUNT)
unset(_B5760_BATTLE_SETUP_RAW)
unset(_B5760_BATTLE_SETUP_COMPOSITE)
# Batch5760: byte-exact matching C composite for link_rfu.
include("${CMAKE_SOURCE_DIR}/cmake/link_rfu_matching_accessors.cmake")
set(_B5760_LINK_RFU_RAW "${ASM_BUILD_DIR}/link_rfu.o")
set(_B5760_LINK_RFU_COMPOSITE "${ASM_BUILD_DIR}/link_rfu_matching.o")
set(_B5760_LINK_RFU_RAW_COUNT 0)
set(_B5760_LINK_RFU_COMPOSITE_COUNT 0)
foreach(_B5760_LINK_RFU_OBJ IN LISTS ALL_OBJECTS)
    if(_B5760_LINK_RFU_OBJ STREQUAL _B5760_LINK_RFU_RAW)
        math(EXPR _B5760_LINK_RFU_RAW_COUNT "${_B5760_LINK_RFU_RAW_COUNT}+1")
    endif()
    if(_B5760_LINK_RFU_OBJ STREQUAL _B5760_LINK_RFU_COMPOSITE)
        math(EXPR _B5760_LINK_RFU_COMPOSITE_COUNT "${_B5760_LINK_RFU_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5760_LINK_RFU_RAW_COUNT EQUAL 1 OR NOT _B5760_LINK_RFU_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5760 unexpected raw/composite owner inputs: link_rfu")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/link_rfu.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/link_rfu_matching.o")
unset(_B5760_LINK_RFU_OBJ)
unset(_B5760_LINK_RFU_RAW_COUNT)
unset(_B5760_LINK_RFU_COMPOSITE_COUNT)
unset(_B5760_LINK_RFU_RAW)
unset(_B5760_LINK_RFU_COMPOSITE)
# Batch5760: byte-exact matching C composite for m4a.
include("${CMAKE_SOURCE_DIR}/cmake/m4a_matching_accessors.cmake")
set(_B5760_M4A_RAW "${ASM_BUILD_DIR}/m4a.o")
set(_B5760_M4A_COMPOSITE "${ASM_BUILD_DIR}/m4a_matching.o")
set(_B5760_M4A_RAW_COUNT 0)
set(_B5760_M4A_COMPOSITE_COUNT 0)
foreach(_B5760_M4A_OBJ IN LISTS ALL_OBJECTS)
    if(_B5760_M4A_OBJ STREQUAL _B5760_M4A_RAW)
        math(EXPR _B5760_M4A_RAW_COUNT "${_B5760_M4A_RAW_COUNT}+1")
    endif()
    if(_B5760_M4A_OBJ STREQUAL _B5760_M4A_COMPOSITE)
        math(EXPR _B5760_M4A_COMPOSITE_COUNT "${_B5760_M4A_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5760_M4A_RAW_COUNT EQUAL 1 OR NOT _B5760_M4A_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5760 unexpected raw/composite owner inputs: m4a")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/m4a.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/m4a_matching.o")
unset(_B5760_M4A_OBJ)
unset(_B5760_M4A_RAW_COUNT)
unset(_B5760_M4A_COMPOSITE_COUNT)
unset(_B5760_M4A_RAW)
unset(_B5760_M4A_COMPOSITE)
# Batch5760: byte-exact matching C composite for party_menu.
include("${CMAKE_SOURCE_DIR}/cmake/party_menu_matching_accessors.cmake")
set(_B5760_PARTY_MENU_RAW "${ASM_BUILD_DIR}/party_menu.o")
set(_B5760_PARTY_MENU_COMPOSITE "${ASM_BUILD_DIR}/party_menu_matching.o")
set(_B5760_PARTY_MENU_RAW_COUNT 0)
set(_B5760_PARTY_MENU_COMPOSITE_COUNT 0)
foreach(_B5760_PARTY_MENU_OBJ IN LISTS ALL_OBJECTS)
    if(_B5760_PARTY_MENU_OBJ STREQUAL _B5760_PARTY_MENU_RAW)
        math(EXPR _B5760_PARTY_MENU_RAW_COUNT "${_B5760_PARTY_MENU_RAW_COUNT}+1")
    endif()
    if(_B5760_PARTY_MENU_OBJ STREQUAL _B5760_PARTY_MENU_COMPOSITE)
        math(EXPR _B5760_PARTY_MENU_COMPOSITE_COUNT "${_B5760_PARTY_MENU_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5760_PARTY_MENU_RAW_COUNT EQUAL 1 OR NOT _B5760_PARTY_MENU_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5760 unexpected raw/composite owner inputs: party_menu")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/party_menu.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/party_menu_matching.o")
unset(_B5760_PARTY_MENU_OBJ)
unset(_B5760_PARTY_MENU_RAW_COUNT)
unset(_B5760_PARTY_MENU_COMPOSITE_COUNT)
unset(_B5760_PARTY_MENU_RAW)
unset(_B5760_PARTY_MENU_COMPOSITE)
# Batch5760: byte-exact matching C composite for easy_chat.
include("${CMAKE_SOURCE_DIR}/cmake/easy_chat_matching_accessors.cmake")
set(_B5760_EASY_CHAT_RAW "${ASM_BUILD_DIR}/easy_chat.o")
set(_B5760_EASY_CHAT_COMPOSITE "${ASM_BUILD_DIR}/easy_chat_matching.o")
set(_B5760_EASY_CHAT_RAW_COUNT 0)
set(_B5760_EASY_CHAT_COMPOSITE_COUNT 0)
foreach(_B5760_EASY_CHAT_OBJ IN LISTS ALL_OBJECTS)
    if(_B5760_EASY_CHAT_OBJ STREQUAL _B5760_EASY_CHAT_RAW)
        math(EXPR _B5760_EASY_CHAT_RAW_COUNT "${_B5760_EASY_CHAT_RAW_COUNT}+1")
    endif()
    if(_B5760_EASY_CHAT_OBJ STREQUAL _B5760_EASY_CHAT_COMPOSITE)
        math(EXPR _B5760_EASY_CHAT_COMPOSITE_COUNT "${_B5760_EASY_CHAT_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5760_EASY_CHAT_RAW_COUNT EQUAL 1 OR NOT _B5760_EASY_CHAT_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5760 unexpected raw/composite owner inputs: easy_chat")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/easy_chat.o")
list(APPEND ALL_OBJECTS "${ASM_BUILD_DIR}/easy_chat_matching.o")
unset(_B5760_EASY_CHAT_OBJ)
unset(_B5760_EASY_CHAT_RAW_COUNT)
unset(_B5760_EASY_CHAT_COMPOSITE_COUNT)
unset(_B5760_EASY_CHAT_RAW)
unset(_B5760_EASY_CHAT_COMPOSITE)
# Batch5750: Recorded Battle ASM owner replaced with original-offset matching C composite.
include("${CMAKE_SOURCE_DIR}/cmake/recorded_battle_matching_getters.cmake")
set(_B5750_RAW_RECORDED "${ASM_BUILD_DIR}/recorded_battle.o")
set(_B5750_COMPOSITE_RECORDED "${ASM_BUILD_DIR}/recorded_battle_matching.o")
set(_B5750_RAW_COUNT 0)
set(_B5750_COMPOSITE_COUNT 0)
foreach(_B5750_OBJ IN LISTS ALL_OBJECTS)
    if(_B5750_OBJ STREQUAL _B5750_RAW_RECORDED)
        math(EXPR _B5750_RAW_COUNT "${_B5750_RAW_COUNT}+1")
    endif()
    if(_B5750_OBJ STREQUAL _B5750_COMPOSITE_RECORDED)
        math(EXPR _B5750_COMPOSITE_COUNT "${_B5750_COMPOSITE_COUNT}+1")
    endif()
endforeach()
if(NOT _B5750_RAW_COUNT EQUAL 1 OR NOT _B5750_COMPOSITE_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5750 unexpected Recorded Battle final-link inputs")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5750_RAW_RECORDED}")
list(APPEND ALL_OBJECTS "${_B5750_COMPOSITE_RECORDED}")
unset(_B5750_OBJ)
unset(_B5750_RAW_COUNT)
unset(_B5750_COMPOSITE_COUNT)
unset(_B5750_RAW_RECORDED)
unset(_B5750_COMPOSITE_RECORDED)
include("${CMAKE_SOURCE_DIR}/cmake/pokemon_storage_matching_getters.cmake")
# Batch5735: replace the final-link object, not the earlier ASM_OBJECTS list.
set(_B5735_RAW_STORAGE "${ASM_BUILD_DIR}/pokemon_storage_system.o")
set(_B5735_MATCHING_STORAGE "${ASM_BUILD_DIR}/pokemon_storage_system_matching.o")
set(_B5735_STORAGE_OLD_COUNT 0)
set(_B5735_STORAGE_NEW_COUNT 0)
foreach(_B5735_OBJECT IN LISTS ALL_OBJECTS)
    if(_B5735_OBJECT STREQUAL _B5735_RAW_STORAGE)
        math(EXPR _B5735_STORAGE_OLD_COUNT "${_B5735_STORAGE_OLD_COUNT}+1")
    endif()
    if(_B5735_OBJECT STREQUAL _B5735_MATCHING_STORAGE)
        math(EXPR _B5735_STORAGE_NEW_COUNT "${_B5735_STORAGE_NEW_COUNT}+1")
    endif()
endforeach()
if(NOT _B5735_STORAGE_OLD_COUNT EQUAL 1 OR NOT _B5735_STORAGE_NEW_COUNT EQUAL 0)
    message(FATAL_ERROR "Batch5735 final link list drift: raw=${_B5735_STORAGE_OLD_COUNT} matching=${_B5735_STORAGE_NEW_COUNT}")
endif()
list(REMOVE_ITEM ALL_OBJECTS "${_B5735_RAW_STORAGE}")
list(APPEND ALL_OBJECTS "${_B5735_MATCHING_STORAGE}")
unset(_B5735_RAW_STORAGE)
unset(_B5735_MATCHING_STORAGE)
unset(_B5735_STORAGE_OLD_COUNT)
unset(_B5735_STORAGE_NEW_COUNT)
unset(_B5735_OBJECT)

# ---------------------------------------------------------------------------
# リンカスクリプト
# ---------------------------------------------------------------------------

set(LINKER_SCRIPT_SOURCE
    "${CMAKE_SOURCE_DIR}/cmake/linker/ld_script_jp.txt")
set(LINKER_SCRIPT
    "${CMAKE_BINARY_DIR}/ld_script_jp.ld")

file(READ "${LINKER_SCRIPT_SOURCE}" LINKER_SCRIPT_CONTENT)

string(REPLACE
    "INCLUDE \"sym_ewram_jp.txt\""
    "INCLUDE \"${CMAKE_SOURCE_DIR}/cmake/linker/sym_ewram_jp.txt\""
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
string(REPLACE
    "INCLUDE \"sym_iwram_jp.txt\""
    "INCLUDE \"${CMAKE_SOURCE_DIR}/cmake/linker/sym_iwram_jp.txt\""
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# リンカスクリプト内の配置順は変更せず、入力.oの場所だけ変更する。
string(REPLACE
    "asm/"
    "${ASM_BUILD_DIR}/"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
string(REPLACE
    "c/"
    "${CMAKE_BINARY_DIR}/c/"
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
include("${CMAKE_SOURCE_DIR}/cmake/linker_replacements.cmake")
# Batch5737: after all legacy checks, replace only the Contest AI selector.
set(_B5737_OLD_AI_SEL "${ASM_BUILD_DIR}/contest_ai.o(.text);")
set(_B5737_NEW_AI_SEL "${ASM_BUILD_DIR}/contest_ai_matching.o(.text);")
string(REPLACE "${_B5737_OLD_AI_SEL}" "" _B5737_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5737_BEFORE_LEN)
string(LENGTH "${_B5737_STRIPPED}" _B5737_AFTER_LEN)
string(LENGTH "${_B5737_OLD_AI_SEL}" _B5737_SEL_LEN)
math(EXPR _B5737_SEL_COUNT "(${_B5737_BEFORE_LEN}-${_B5737_AFTER_LEN})/${_B5737_SEL_LEN}")
if(NOT _B5737_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5737 Contest AI original selector count mismatch")
endif()
string(REPLACE "${_B5737_OLD_AI_SEL}" "${_B5737_NEW_AI_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5737_OLD_AI_SEL)
unset(_B5737_NEW_AI_SEL)
unset(_B5737_STRIPPED)
unset(_B5737_BEFORE_LEN)
unset(_B5737_AFTER_LEN)
unset(_B5737_SEL_LEN)
unset(_B5737_SEL_COUNT)
# Batch5741: after legacy replacements, preserve original Berry Blender slot.
set(_B5741_OLD_SEL "${ASM_BUILD_DIR}/berry_blender.o(.text);")
set(_B5741_NEW_SEL "${ASM_BUILD_DIR}/berry_blender_matching.o(.text);")
string(REPLACE "${_B5741_OLD_SEL}" "" _B5741_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5741_BEFORE_LEN)
string(LENGTH "${_B5741_STRIPPED}" _B5741_AFTER_LEN)
string(LENGTH "${_B5741_OLD_SEL}" _B5741_SEL_LEN)
math(EXPR _B5741_SEL_COUNT "(${_B5741_BEFORE_LEN}-${_B5741_AFTER_LEN})/${_B5741_SEL_LEN}")
if(NOT _B5741_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5741 original Berry Blender linker selector is not unique")
endif()
string(REPLACE "${_B5741_OLD_SEL}" "${_B5741_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5741_OLD_SEL)
unset(_B5741_NEW_SEL)
unset(_B5741_STRIPPED)
unset(_B5741_BEFORE_LEN)
unset(_B5741_AFTER_LEN)
unset(_B5741_SEL_LEN)
unset(_B5741_SEL_COUNT)
# Batch5742: after legacy replacements, preserve original Overworld slot.
set(_B5742_OLD_SEL "${ASM_BUILD_DIR}/overworld.o(.text);")
set(_B5742_NEW_SEL "${ASM_BUILD_DIR}/overworld_matching.o(.text);")
string(REPLACE "${_B5742_OLD_SEL}" "" _B5742_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5742_BEFORE_LEN)
string(LENGTH "${_B5742_STRIPPED}" _B5742_AFTER_LEN)
string(LENGTH "${_B5742_OLD_SEL}" _B5742_SEL_LEN)
math(EXPR _B5742_SEL_COUNT "(${_B5742_BEFORE_LEN}-${_B5742_AFTER_LEN})/${_B5742_SEL_LEN}")
if(NOT _B5742_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5742 original Overworld linker selector is not unique")
endif()
string(REPLACE "${_B5742_OLD_SEL}" "${_B5742_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5742_OLD_SEL)
unset(_B5742_NEW_SEL)
unset(_B5742_STRIPPED)
unset(_B5742_BEFORE_LEN)
unset(_B5742_AFTER_LEN)
unset(_B5742_SEL_LEN)
unset(_B5742_SEL_COUNT)
# Batch5745: after legacy replacements, preserve the original Link text slot.
set(_B5745_OLD_SEL "${ASM_BUILD_DIR}/link.o(.text);")
set(_B5745_NEW_SEL "${ASM_BUILD_DIR}/link_matching.o(.text);")
string(REPLACE "${_B5745_OLD_SEL}" "" _B5745_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5745_BEFORE_LEN)
string(LENGTH "${_B5745_STRIPPED}" _B5745_AFTER_LEN)
string(LENGTH "${_B5745_OLD_SEL}" _B5745_SEL_LEN)
math(EXPR _B5745_SEL_COUNT "(${_B5745_BEFORE_LEN}-${_B5745_AFTER_LEN})/${_B5745_SEL_LEN}")
if(NOT _B5745_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5745 original Link linker selector is not unique")
endif()
string(REPLACE "${_B5745_OLD_SEL}" "${_B5745_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5745_OLD_SEL)
unset(_B5745_NEW_SEL)
unset(_B5745_STRIPPED)
unset(_B5745_BEFORE_LEN)
unset(_B5745_AFTER_LEN)
unset(_B5745_SEL_LEN)
unset(_B5745_SEL_COUNT)
# Batch5746: after legacy replacements, preserve the original Menu text slot.
set(_B5746_OLD_SEL "${ASM_BUILD_DIR}/menu.o(.text);")
set(_B5746_NEW_SEL "${ASM_BUILD_DIR}/menu_matching.o(.text);")
string(REPLACE "${_B5746_OLD_SEL}" "" _B5746_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5746_BEFORE_LEN)
string(LENGTH "${_B5746_STRIPPED}" _B5746_AFTER_LEN)
string(LENGTH "${_B5746_OLD_SEL}" _B5746_SEL_LEN)
math(EXPR _B5746_SEL_COUNT "(${_B5746_BEFORE_LEN}-${_B5746_AFTER_LEN})/${_B5746_SEL_LEN}")
if(NOT _B5746_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5746 original Menu linker selector is not unique")
endif()
string(REPLACE "${_B5746_OLD_SEL}" "${_B5746_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5746_OLD_SEL)
unset(_B5746_NEW_SEL)
unset(_B5746_STRIPPED)
unset(_B5746_BEFORE_LEN)
unset(_B5746_AFTER_LEN)
unset(_B5746_SEL_LEN)
unset(_B5746_SEL_COUNT)
# Batch5747: replace the Avatar selector after all previous legacy substitutions.
set(_B5747_OLD_SEL "${ASM_BUILD_DIR}/field_player_avatar.o(.text);")
set(_B5747_NEW_SEL "${ASM_BUILD_DIR}/field_player_avatar_matching.o(.text);")
string(REPLACE "${_B5747_OLD_SEL}" "" _B5747_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5747_BEFORE_LEN)
string(LENGTH "${_B5747_STRIPPED}" _B5747_AFTER_LEN)
string(LENGTH "${_B5747_OLD_SEL}" _B5747_SEL_LEN)
math(EXPR _B5747_SEL_COUNT "(${_B5747_BEFORE_LEN}-${_B5747_AFTER_LEN})/${_B5747_SEL_LEN}")
if(NOT _B5747_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5747 original Avatar linker selector is not unique")
endif()
string(REPLACE "${_B5747_OLD_SEL}" "${_B5747_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5747_OLD_SEL)
unset(_B5747_NEW_SEL)
unset(_B5747_STRIPPED)
unset(_B5747_BEFORE_LEN)
unset(_B5747_AFTER_LEN)
unset(_B5747_SEL_LEN)
unset(_B5747_SEL_COUNT)
# Batch5789: use the composite at the original linker text slot for battle_interface.
set(_B5774_BATTLE_INTERFACE_OLD_SEL "${ASM_BUILD_DIR}/battle_interface.o(.text);")
set(_B5774_BATTLE_INTERFACE_NEW_SEL "${ASM_BUILD_DIR}/battle_interface_matching.o(.text);")
string(REPLACE "${_B5774_BATTLE_INTERFACE_OLD_SEL}" "" _B5774_BATTLE_INTERFACE_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_BATTLE_INTERFACE_BEFORE_LEN)
string(LENGTH "${_B5774_BATTLE_INTERFACE_STRIPPED}" _B5774_BATTLE_INTERFACE_AFTER_LEN)
string(LENGTH "${_B5774_BATTLE_INTERFACE_OLD_SEL}" _B5774_BATTLE_INTERFACE_SEL_LEN)
math(EXPR _B5774_BATTLE_INTERFACE_SEL_COUNT "(${_B5774_BATTLE_INTERFACE_BEFORE_LEN}-${_B5774_BATTLE_INTERFACE_AFTER_LEN})/${_B5774_BATTLE_INTERFACE_SEL_LEN}")
if(NOT _B5774_BATTLE_INTERFACE_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5789 original linker selector not unique: battle_interface")
endif()
string(REPLACE "${_B5774_BATTLE_INTERFACE_OLD_SEL}" "${_B5774_BATTLE_INTERFACE_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_BATTLE_INTERFACE_OLD_SEL)
unset(_B5774_BATTLE_INTERFACE_NEW_SEL)
unset(_B5774_BATTLE_INTERFACE_STRIPPED)
unset(_B5774_BATTLE_INTERFACE_BEFORE_LEN)
unset(_B5774_BATTLE_INTERFACE_AFTER_LEN)
unset(_B5774_BATTLE_INTERFACE_SEL_LEN)
unset(_B5774_BATTLE_INTERFACE_SEL_COUNT)
# Batch5789: use the composite at the original linker text slot for battle_main.
set(_B5774_BATTLE_MAIN_OLD_SEL "${ASM_BUILD_DIR}/battle_main.o(.text);")
set(_B5774_BATTLE_MAIN_NEW_SEL "${ASM_BUILD_DIR}/battle_main_matching.o(.text);")
string(REPLACE "${_B5774_BATTLE_MAIN_OLD_SEL}" "" _B5774_BATTLE_MAIN_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_BATTLE_MAIN_BEFORE_LEN)
string(LENGTH "${_B5774_BATTLE_MAIN_STRIPPED}" _B5774_BATTLE_MAIN_AFTER_LEN)
string(LENGTH "${_B5774_BATTLE_MAIN_OLD_SEL}" _B5774_BATTLE_MAIN_SEL_LEN)
math(EXPR _B5774_BATTLE_MAIN_SEL_COUNT "(${_B5774_BATTLE_MAIN_BEFORE_LEN}-${_B5774_BATTLE_MAIN_AFTER_LEN})/${_B5774_BATTLE_MAIN_SEL_LEN}")
if(NOT _B5774_BATTLE_MAIN_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5789 original linker selector not unique: battle_main")
endif()
string(REPLACE "${_B5774_BATTLE_MAIN_OLD_SEL}" "${_B5774_BATTLE_MAIN_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_BATTLE_MAIN_OLD_SEL)
unset(_B5774_BATTLE_MAIN_NEW_SEL)
unset(_B5774_BATTLE_MAIN_STRIPPED)
unset(_B5774_BATTLE_MAIN_BEFORE_LEN)
unset(_B5774_BATTLE_MAIN_AFTER_LEN)
unset(_B5774_BATTLE_MAIN_SEL_LEN)
unset(_B5774_BATTLE_MAIN_SEL_COUNT)
# Batch5787: use the composite at the original linker text slot for shop.
set(_B5774_SHOP_OLD_SEL "${ASM_BUILD_DIR}/shop.o(.text);")
set(_B5774_SHOP_NEW_SEL "${ASM_BUILD_DIR}/shop_matching.o(.text);")
string(REPLACE "${_B5774_SHOP_OLD_SEL}" "" _B5774_SHOP_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_SHOP_BEFORE_LEN)
string(LENGTH "${_B5774_SHOP_STRIPPED}" _B5774_SHOP_AFTER_LEN)
string(LENGTH "${_B5774_SHOP_OLD_SEL}" _B5774_SHOP_SEL_LEN)
math(EXPR _B5774_SHOP_SEL_COUNT "(${_B5774_SHOP_BEFORE_LEN}-${_B5774_SHOP_AFTER_LEN})/${_B5774_SHOP_SEL_LEN}")
if(NOT _B5774_SHOP_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5787 original linker selector not unique: shop")
endif()
string(REPLACE "${_B5774_SHOP_OLD_SEL}" "${_B5774_SHOP_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_SHOP_OLD_SEL)
unset(_B5774_SHOP_NEW_SEL)
unset(_B5774_SHOP_STRIPPED)
unset(_B5774_SHOP_BEFORE_LEN)
unset(_B5774_SHOP_AFTER_LEN)
unset(_B5774_SHOP_SEL_LEN)
unset(_B5774_SHOP_SEL_COUNT)
# Batch5787: use the composite at the original linker text slot for pokemon_summary_screen.
set(_B5774_POKEMON_SUMMARY_SCREEN_OLD_SEL "${ASM_BUILD_DIR}/pokemon_summary_screen.o(.text);")
set(_B5774_POKEMON_SUMMARY_SCREEN_NEW_SEL "${ASM_BUILD_DIR}/pokemon_summary_screen_matching.o(.text);")
string(REPLACE "${_B5774_POKEMON_SUMMARY_SCREEN_OLD_SEL}" "" _B5774_POKEMON_SUMMARY_SCREEN_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_POKEMON_SUMMARY_SCREEN_BEFORE_LEN)
string(LENGTH "${_B5774_POKEMON_SUMMARY_SCREEN_STRIPPED}" _B5774_POKEMON_SUMMARY_SCREEN_AFTER_LEN)
string(LENGTH "${_B5774_POKEMON_SUMMARY_SCREEN_OLD_SEL}" _B5774_POKEMON_SUMMARY_SCREEN_SEL_LEN)
math(EXPR _B5774_POKEMON_SUMMARY_SCREEN_SEL_COUNT "(${_B5774_POKEMON_SUMMARY_SCREEN_BEFORE_LEN}-${_B5774_POKEMON_SUMMARY_SCREEN_AFTER_LEN})/${_B5774_POKEMON_SUMMARY_SCREEN_SEL_LEN}")
if(NOT _B5774_POKEMON_SUMMARY_SCREEN_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5787 original linker selector not unique: pokemon_summary_screen")
endif()
string(REPLACE "${_B5774_POKEMON_SUMMARY_SCREEN_OLD_SEL}" "${_B5774_POKEMON_SUMMARY_SCREEN_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_POKEMON_SUMMARY_SCREEN_OLD_SEL)
unset(_B5774_POKEMON_SUMMARY_SCREEN_NEW_SEL)
unset(_B5774_POKEMON_SUMMARY_SCREEN_STRIPPED)
unset(_B5774_POKEMON_SUMMARY_SCREEN_BEFORE_LEN)
unset(_B5774_POKEMON_SUMMARY_SCREEN_AFTER_LEN)
unset(_B5774_POKEMON_SUMMARY_SCREEN_SEL_LEN)
unset(_B5774_POKEMON_SUMMARY_SCREEN_SEL_COUNT)
# Batch5787: use the composite at the original linker text slot for berry_crush.
set(_B5774_BERRY_CRUSH_OLD_SEL "${ASM_BUILD_DIR}/berry_crush.o(.text);")
set(_B5774_BERRY_CRUSH_NEW_SEL "${ASM_BUILD_DIR}/berry_crush_matching.o(.text);")
string(REPLACE "${_B5774_BERRY_CRUSH_OLD_SEL}" "" _B5774_BERRY_CRUSH_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_BERRY_CRUSH_BEFORE_LEN)
string(LENGTH "${_B5774_BERRY_CRUSH_STRIPPED}" _B5774_BERRY_CRUSH_AFTER_LEN)
string(LENGTH "${_B5774_BERRY_CRUSH_OLD_SEL}" _B5774_BERRY_CRUSH_SEL_LEN)
math(EXPR _B5774_BERRY_CRUSH_SEL_COUNT "(${_B5774_BERRY_CRUSH_BEFORE_LEN}-${_B5774_BERRY_CRUSH_AFTER_LEN})/${_B5774_BERRY_CRUSH_SEL_LEN}")
if(NOT _B5774_BERRY_CRUSH_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5787 original linker selector not unique: berry_crush")
endif()
string(REPLACE "${_B5774_BERRY_CRUSH_OLD_SEL}" "${_B5774_BERRY_CRUSH_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_BERRY_CRUSH_OLD_SEL)
unset(_B5774_BERRY_CRUSH_NEW_SEL)
unset(_B5774_BERRY_CRUSH_STRIPPED)
unset(_B5774_BERRY_CRUSH_BEFORE_LEN)
unset(_B5774_BERRY_CRUSH_AFTER_LEN)
unset(_B5774_BERRY_CRUSH_SEL_LEN)
unset(_B5774_BERRY_CRUSH_SEL_COUNT)
# Batch5774: use the composite at the original linker text slot for naming_screen.
set(_B5774_NAMING_SCREEN_OLD_SEL "${ASM_BUILD_DIR}/naming_screen.o(.text);")
set(_B5774_NAMING_SCREEN_NEW_SEL "${ASM_BUILD_DIR}/naming_screen_matching.o(.text);")
string(REPLACE "${_B5774_NAMING_SCREEN_OLD_SEL}" "" _B5774_NAMING_SCREEN_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_NAMING_SCREEN_BEFORE_LEN)
string(LENGTH "${_B5774_NAMING_SCREEN_STRIPPED}" _B5774_NAMING_SCREEN_AFTER_LEN)
string(LENGTH "${_B5774_NAMING_SCREEN_OLD_SEL}" _B5774_NAMING_SCREEN_SEL_LEN)
math(EXPR _B5774_NAMING_SCREEN_SEL_COUNT "(${_B5774_NAMING_SCREEN_BEFORE_LEN}-${_B5774_NAMING_SCREEN_AFTER_LEN})/${_B5774_NAMING_SCREEN_SEL_LEN}")
if(NOT _B5774_NAMING_SCREEN_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5774 original linker selector not unique: naming_screen")
endif()
string(REPLACE "${_B5774_NAMING_SCREEN_OLD_SEL}" "${_B5774_NAMING_SCREEN_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_NAMING_SCREEN_OLD_SEL)
unset(_B5774_NAMING_SCREEN_NEW_SEL)
unset(_B5774_NAMING_SCREEN_STRIPPED)
unset(_B5774_NAMING_SCREEN_BEFORE_LEN)
unset(_B5774_NAMING_SCREEN_AFTER_LEN)
unset(_B5774_NAMING_SCREEN_SEL_LEN)
unset(_B5774_NAMING_SCREEN_SEL_COUNT)
# Batch5774: use the composite at the original linker text slot for trade.
set(_B5774_TRADE_OLD_SEL "${ASM_BUILD_DIR}/trade.o(.text);")
set(_B5774_TRADE_NEW_SEL "${ASM_BUILD_DIR}/trade_matching.o(.text);")
string(REPLACE "${_B5774_TRADE_OLD_SEL}" "" _B5774_TRADE_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_TRADE_BEFORE_LEN)
string(LENGTH "${_B5774_TRADE_STRIPPED}" _B5774_TRADE_AFTER_LEN)
string(LENGTH "${_B5774_TRADE_OLD_SEL}" _B5774_TRADE_SEL_LEN)
math(EXPR _B5774_TRADE_SEL_COUNT "(${_B5774_TRADE_BEFORE_LEN}-${_B5774_TRADE_AFTER_LEN})/${_B5774_TRADE_SEL_LEN}")
if(NOT _B5774_TRADE_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5774 original linker selector not unique: trade")
endif()
string(REPLACE "${_B5774_TRADE_OLD_SEL}" "${_B5774_TRADE_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_TRADE_OLD_SEL)
unset(_B5774_TRADE_NEW_SEL)
unset(_B5774_TRADE_STRIPPED)
unset(_B5774_TRADE_BEFORE_LEN)
unset(_B5774_TRADE_AFTER_LEN)
unset(_B5774_TRADE_SEL_LEN)
unset(_B5774_TRADE_SEL_COUNT)
# Batch5774: use the composite at the original linker text slot for use_pokeblock.
set(_B5774_USE_POKEBLOCK_OLD_SEL "${ASM_BUILD_DIR}/use_pokeblock.o(.text);")
set(_B5774_USE_POKEBLOCK_NEW_SEL "${ASM_BUILD_DIR}/use_pokeblock_matching.o(.text);")
string(REPLACE "${_B5774_USE_POKEBLOCK_OLD_SEL}" "" _B5774_USE_POKEBLOCK_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_USE_POKEBLOCK_BEFORE_LEN)
string(LENGTH "${_B5774_USE_POKEBLOCK_STRIPPED}" _B5774_USE_POKEBLOCK_AFTER_LEN)
string(LENGTH "${_B5774_USE_POKEBLOCK_OLD_SEL}" _B5774_USE_POKEBLOCK_SEL_LEN)
math(EXPR _B5774_USE_POKEBLOCK_SEL_COUNT "(${_B5774_USE_POKEBLOCK_BEFORE_LEN}-${_B5774_USE_POKEBLOCK_AFTER_LEN})/${_B5774_USE_POKEBLOCK_SEL_LEN}")
if(NOT _B5774_USE_POKEBLOCK_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5774 original linker selector not unique: use_pokeblock")
endif()
string(REPLACE "${_B5774_USE_POKEBLOCK_OLD_SEL}" "${_B5774_USE_POKEBLOCK_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_USE_POKEBLOCK_OLD_SEL)
unset(_B5774_USE_POKEBLOCK_NEW_SEL)
unset(_B5774_USE_POKEBLOCK_STRIPPED)
unset(_B5774_USE_POKEBLOCK_BEFORE_LEN)
unset(_B5774_USE_POKEBLOCK_AFTER_LEN)
unset(_B5774_USE_POKEBLOCK_SEL_LEN)
unset(_B5774_USE_POKEBLOCK_SEL_COUNT)
# Batch5774: use the composite at the original linker text slot for item_menu.
set(_B5774_ITEM_MENU_OLD_SEL "${ASM_BUILD_DIR}/item_menu.o(.text);")
set(_B5774_ITEM_MENU_NEW_SEL "${ASM_BUILD_DIR}/item_menu_matching.o(.text);")
string(REPLACE "${_B5774_ITEM_MENU_OLD_SEL}" "" _B5774_ITEM_MENU_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_ITEM_MENU_BEFORE_LEN)
string(LENGTH "${_B5774_ITEM_MENU_STRIPPED}" _B5774_ITEM_MENU_AFTER_LEN)
string(LENGTH "${_B5774_ITEM_MENU_OLD_SEL}" _B5774_ITEM_MENU_SEL_LEN)
math(EXPR _B5774_ITEM_MENU_SEL_COUNT "(${_B5774_ITEM_MENU_BEFORE_LEN}-${_B5774_ITEM_MENU_AFTER_LEN})/${_B5774_ITEM_MENU_SEL_LEN}")
if(NOT _B5774_ITEM_MENU_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5774 original linker selector not unique: item_menu")
endif()
string(REPLACE "${_B5774_ITEM_MENU_OLD_SEL}" "${_B5774_ITEM_MENU_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_ITEM_MENU_OLD_SEL)
unset(_B5774_ITEM_MENU_NEW_SEL)
unset(_B5774_ITEM_MENU_STRIPPED)
unset(_B5774_ITEM_MENU_BEFORE_LEN)
unset(_B5774_ITEM_MENU_AFTER_LEN)
unset(_B5774_ITEM_MENU_SEL_LEN)
unset(_B5774_ITEM_MENU_SEL_COUNT)
# Batch5774: use the composite at the original linker text slot for battle_dome.
set(_B5774_BATTLE_DOME_OLD_SEL "${ASM_BUILD_DIR}/battle_dome.o(.text);")
set(_B5774_BATTLE_DOME_NEW_SEL "${ASM_BUILD_DIR}/battle_dome_matching.o(.text);")
string(REPLACE "${_B5774_BATTLE_DOME_OLD_SEL}" "" _B5774_BATTLE_DOME_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5774_BATTLE_DOME_BEFORE_LEN)
string(LENGTH "${_B5774_BATTLE_DOME_STRIPPED}" _B5774_BATTLE_DOME_AFTER_LEN)
string(LENGTH "${_B5774_BATTLE_DOME_OLD_SEL}" _B5774_BATTLE_DOME_SEL_LEN)
math(EXPR _B5774_BATTLE_DOME_SEL_COUNT "(${_B5774_BATTLE_DOME_BEFORE_LEN}-${_B5774_BATTLE_DOME_AFTER_LEN})/${_B5774_BATTLE_DOME_SEL_LEN}")
if(NOT _B5774_BATTLE_DOME_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5774 original linker selector not unique: battle_dome")
endif()
string(REPLACE "${_B5774_BATTLE_DOME_OLD_SEL}" "${_B5774_BATTLE_DOME_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5774_BATTLE_DOME_OLD_SEL)
unset(_B5774_BATTLE_DOME_NEW_SEL)
unset(_B5774_BATTLE_DOME_STRIPPED)
unset(_B5774_BATTLE_DOME_BEFORE_LEN)
unset(_B5774_BATTLE_DOME_AFTER_LEN)
unset(_B5774_BATTLE_DOME_SEL_LEN)
unset(_B5774_BATTLE_DOME_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for pokenav_menu_handler_gfx.
set(_B5771_POKENAV_MENU_HANDLER_GFX_OLD_SEL "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o(.text);")
set(_B5771_POKENAV_MENU_HANDLER_GFX_NEW_SEL "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx_matching.o(.text);")
string(REPLACE "${_B5771_POKENAV_MENU_HANDLER_GFX_OLD_SEL}" "" _B5771_POKENAV_MENU_HANDLER_GFX_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_POKENAV_MENU_HANDLER_GFX_BEFORE_LEN)
string(LENGTH "${_B5771_POKENAV_MENU_HANDLER_GFX_STRIPPED}" _B5771_POKENAV_MENU_HANDLER_GFX_AFTER_LEN)
string(LENGTH "${_B5771_POKENAV_MENU_HANDLER_GFX_OLD_SEL}" _B5771_POKENAV_MENU_HANDLER_GFX_SEL_LEN)
math(EXPR _B5771_POKENAV_MENU_HANDLER_GFX_SEL_COUNT "(${_B5771_POKENAV_MENU_HANDLER_GFX_BEFORE_LEN}-${_B5771_POKENAV_MENU_HANDLER_GFX_AFTER_LEN})/${_B5771_POKENAV_MENU_HANDLER_GFX_SEL_LEN}")
if(NOT _B5771_POKENAV_MENU_HANDLER_GFX_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: pokenav_menu_handler_gfx")
endif()
string(REPLACE "${_B5771_POKENAV_MENU_HANDLER_GFX_OLD_SEL}" "${_B5771_POKENAV_MENU_HANDLER_GFX_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_POKENAV_MENU_HANDLER_GFX_OLD_SEL)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_NEW_SEL)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_STRIPPED)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_BEFORE_LEN)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_AFTER_LEN)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_SEL_LEN)
unset(_B5771_POKENAV_MENU_HANDLER_GFX_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for daycare.
set(_B5771_DAYCARE_OLD_SEL "${ASM_BUILD_DIR}/daycare.o(.text);")
set(_B5771_DAYCARE_NEW_SEL "${ASM_BUILD_DIR}/daycare_matching.o(.text);")
string(REPLACE "${_B5771_DAYCARE_OLD_SEL}" "" _B5771_DAYCARE_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_DAYCARE_BEFORE_LEN)
string(LENGTH "${_B5771_DAYCARE_STRIPPED}" _B5771_DAYCARE_AFTER_LEN)
string(LENGTH "${_B5771_DAYCARE_OLD_SEL}" _B5771_DAYCARE_SEL_LEN)
math(EXPR _B5771_DAYCARE_SEL_COUNT "(${_B5771_DAYCARE_BEFORE_LEN}-${_B5771_DAYCARE_AFTER_LEN})/${_B5771_DAYCARE_SEL_LEN}")
if(NOT _B5771_DAYCARE_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: daycare")
endif()
string(REPLACE "${_B5771_DAYCARE_OLD_SEL}" "${_B5771_DAYCARE_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_DAYCARE_OLD_SEL)
unset(_B5771_DAYCARE_NEW_SEL)
unset(_B5771_DAYCARE_STRIPPED)
unset(_B5771_DAYCARE_BEFORE_LEN)
unset(_B5771_DAYCARE_AFTER_LEN)
unset(_B5771_DAYCARE_SEL_LEN)
unset(_B5771_DAYCARE_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for battle_pyramid.
set(_B5771_BATTLE_PYRAMID_OLD_SEL "${ASM_BUILD_DIR}/battle_pyramid.o(.text);")
set(_B5771_BATTLE_PYRAMID_NEW_SEL "${ASM_BUILD_DIR}/battle_pyramid_matching.o(.text);")
string(REPLACE "${_B5771_BATTLE_PYRAMID_OLD_SEL}" "" _B5771_BATTLE_PYRAMID_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_BATTLE_PYRAMID_BEFORE_LEN)
string(LENGTH "${_B5771_BATTLE_PYRAMID_STRIPPED}" _B5771_BATTLE_PYRAMID_AFTER_LEN)
string(LENGTH "${_B5771_BATTLE_PYRAMID_OLD_SEL}" _B5771_BATTLE_PYRAMID_SEL_LEN)
math(EXPR _B5771_BATTLE_PYRAMID_SEL_COUNT "(${_B5771_BATTLE_PYRAMID_BEFORE_LEN}-${_B5771_BATTLE_PYRAMID_AFTER_LEN})/${_B5771_BATTLE_PYRAMID_SEL_LEN}")
if(NOT _B5771_BATTLE_PYRAMID_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: battle_pyramid")
endif()
string(REPLACE "${_B5771_BATTLE_PYRAMID_OLD_SEL}" "${_B5771_BATTLE_PYRAMID_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_BATTLE_PYRAMID_OLD_SEL)
unset(_B5771_BATTLE_PYRAMID_NEW_SEL)
unset(_B5771_BATTLE_PYRAMID_STRIPPED)
unset(_B5771_BATTLE_PYRAMID_BEFORE_LEN)
unset(_B5771_BATTLE_PYRAMID_AFTER_LEN)
unset(_B5771_BATTLE_PYRAMID_SEL_LEN)
unset(_B5771_BATTLE_PYRAMID_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for frontier_util.
set(_B5771_FRONTIER_UTIL_OLD_SEL "${ASM_BUILD_DIR}/frontier_util.o(.text);")
set(_B5771_FRONTIER_UTIL_NEW_SEL "${ASM_BUILD_DIR}/frontier_util_matching.o(.text);")
string(REPLACE "${_B5771_FRONTIER_UTIL_OLD_SEL}" "" _B5771_FRONTIER_UTIL_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_FRONTIER_UTIL_BEFORE_LEN)
string(LENGTH "${_B5771_FRONTIER_UTIL_STRIPPED}" _B5771_FRONTIER_UTIL_AFTER_LEN)
string(LENGTH "${_B5771_FRONTIER_UTIL_OLD_SEL}" _B5771_FRONTIER_UTIL_SEL_LEN)
math(EXPR _B5771_FRONTIER_UTIL_SEL_COUNT "(${_B5771_FRONTIER_UTIL_BEFORE_LEN}-${_B5771_FRONTIER_UTIL_AFTER_LEN})/${_B5771_FRONTIER_UTIL_SEL_LEN}")
if(NOT _B5771_FRONTIER_UTIL_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: frontier_util")
endif()
string(REPLACE "${_B5771_FRONTIER_UTIL_OLD_SEL}" "${_B5771_FRONTIER_UTIL_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_FRONTIER_UTIL_OLD_SEL)
unset(_B5771_FRONTIER_UTIL_NEW_SEL)
unset(_B5771_FRONTIER_UTIL_STRIPPED)
unset(_B5771_FRONTIER_UTIL_BEFORE_LEN)
unset(_B5771_FRONTIER_UTIL_AFTER_LEN)
unset(_B5771_FRONTIER_UTIL_SEL_LEN)
unset(_B5771_FRONTIER_UTIL_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for secret_base.
set(_B5771_SECRET_BASE_OLD_SEL "${ASM_BUILD_DIR}/secret_base.o(.text);")
set(_B5771_SECRET_BASE_NEW_SEL "${ASM_BUILD_DIR}/secret_base_matching.o(.text);")
string(REPLACE "${_B5771_SECRET_BASE_OLD_SEL}" "" _B5771_SECRET_BASE_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_SECRET_BASE_BEFORE_LEN)
string(LENGTH "${_B5771_SECRET_BASE_STRIPPED}" _B5771_SECRET_BASE_AFTER_LEN)
string(LENGTH "${_B5771_SECRET_BASE_OLD_SEL}" _B5771_SECRET_BASE_SEL_LEN)
math(EXPR _B5771_SECRET_BASE_SEL_COUNT "(${_B5771_SECRET_BASE_BEFORE_LEN}-${_B5771_SECRET_BASE_AFTER_LEN})/${_B5771_SECRET_BASE_SEL_LEN}")
if(NOT _B5771_SECRET_BASE_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: secret_base")
endif()
string(REPLACE "${_B5771_SECRET_BASE_OLD_SEL}" "${_B5771_SECRET_BASE_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_SECRET_BASE_OLD_SEL)
unset(_B5771_SECRET_BASE_NEW_SEL)
unset(_B5771_SECRET_BASE_STRIPPED)
unset(_B5771_SECRET_BASE_BEFORE_LEN)
unset(_B5771_SECRET_BASE_AFTER_LEN)
unset(_B5771_SECRET_BASE_SEL_LEN)
unset(_B5771_SECRET_BASE_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for battle_tower.
set(_B5771_BATTLE_TOWER_OLD_SEL "${ASM_BUILD_DIR}/battle_tower.o(.text);")
set(_B5771_BATTLE_TOWER_NEW_SEL "${ASM_BUILD_DIR}/battle_tower_matching.o(.text);")
string(REPLACE "${_B5771_BATTLE_TOWER_OLD_SEL}" "" _B5771_BATTLE_TOWER_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_BATTLE_TOWER_BEFORE_LEN)
string(LENGTH "${_B5771_BATTLE_TOWER_STRIPPED}" _B5771_BATTLE_TOWER_AFTER_LEN)
string(LENGTH "${_B5771_BATTLE_TOWER_OLD_SEL}" _B5771_BATTLE_TOWER_SEL_LEN)
math(EXPR _B5771_BATTLE_TOWER_SEL_COUNT "(${_B5771_BATTLE_TOWER_BEFORE_LEN}-${_B5771_BATTLE_TOWER_AFTER_LEN})/${_B5771_BATTLE_TOWER_SEL_LEN}")
if(NOT _B5771_BATTLE_TOWER_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: battle_tower")
endif()
string(REPLACE "${_B5771_BATTLE_TOWER_OLD_SEL}" "${_B5771_BATTLE_TOWER_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_BATTLE_TOWER_OLD_SEL)
unset(_B5771_BATTLE_TOWER_NEW_SEL)
unset(_B5771_BATTLE_TOWER_STRIPPED)
unset(_B5771_BATTLE_TOWER_BEFORE_LEN)
unset(_B5771_BATTLE_TOWER_AFTER_LEN)
unset(_B5771_BATTLE_TOWER_SEL_LEN)
unset(_B5771_BATTLE_TOWER_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for script_menu.
set(_B5771_SCRIPT_MENU_OLD_SEL "${ASM_BUILD_DIR}/script_menu.o(.text);")
set(_B5771_SCRIPT_MENU_NEW_SEL "${ASM_BUILD_DIR}/script_menu_matching.o(.text);")
string(REPLACE "${_B5771_SCRIPT_MENU_OLD_SEL}" "" _B5771_SCRIPT_MENU_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_SCRIPT_MENU_BEFORE_LEN)
string(LENGTH "${_B5771_SCRIPT_MENU_STRIPPED}" _B5771_SCRIPT_MENU_AFTER_LEN)
string(LENGTH "${_B5771_SCRIPT_MENU_OLD_SEL}" _B5771_SCRIPT_MENU_SEL_LEN)
math(EXPR _B5771_SCRIPT_MENU_SEL_COUNT "(${_B5771_SCRIPT_MENU_BEFORE_LEN}-${_B5771_SCRIPT_MENU_AFTER_LEN})/${_B5771_SCRIPT_MENU_SEL_LEN}")
if(NOT _B5771_SCRIPT_MENU_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: script_menu")
endif()
string(REPLACE "${_B5771_SCRIPT_MENU_OLD_SEL}" "${_B5771_SCRIPT_MENU_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_SCRIPT_MENU_OLD_SEL)
unset(_B5771_SCRIPT_MENU_NEW_SEL)
unset(_B5771_SCRIPT_MENU_STRIPPED)
unset(_B5771_SCRIPT_MENU_BEFORE_LEN)
unset(_B5771_SCRIPT_MENU_AFTER_LEN)
unset(_B5771_SCRIPT_MENU_SEL_LEN)
unset(_B5771_SCRIPT_MENU_SEL_COUNT)
# Batch5771: use the composite at the original linker text slot for match_call.
set(_B5771_MATCH_CALL_OLD_SEL "${ASM_BUILD_DIR}/match_call.o(.text);")
set(_B5771_MATCH_CALL_NEW_SEL "${ASM_BUILD_DIR}/match_call_matching.o(.text);")
string(REPLACE "${_B5771_MATCH_CALL_OLD_SEL}" "" _B5771_MATCH_CALL_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5771_MATCH_CALL_BEFORE_LEN)
string(LENGTH "${_B5771_MATCH_CALL_STRIPPED}" _B5771_MATCH_CALL_AFTER_LEN)
string(LENGTH "${_B5771_MATCH_CALL_OLD_SEL}" _B5771_MATCH_CALL_SEL_LEN)
math(EXPR _B5771_MATCH_CALL_SEL_COUNT "(${_B5771_MATCH_CALL_BEFORE_LEN}-${_B5771_MATCH_CALL_AFTER_LEN})/${_B5771_MATCH_CALL_SEL_LEN}")
if(NOT _B5771_MATCH_CALL_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5771 original linker selector not unique: match_call")
endif()
string(REPLACE "${_B5771_MATCH_CALL_OLD_SEL}" "${_B5771_MATCH_CALL_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5771_MATCH_CALL_OLD_SEL)
unset(_B5771_MATCH_CALL_NEW_SEL)
unset(_B5771_MATCH_CALL_STRIPPED)
unset(_B5771_MATCH_CALL_BEFORE_LEN)
unset(_B5771_MATCH_CALL_AFTER_LEN)
unset(_B5771_MATCH_CALL_SEL_LEN)
unset(_B5771_MATCH_CALL_SEL_COUNT)
# Batch5768: use the composite at the original linker text slot for field_weather_effect.
set(_B5768_FIELD_WEATHER_EFFECT_OLD_SEL "${ASM_BUILD_DIR}/field_weather_effect.o(.text);")
set(_B5768_FIELD_WEATHER_EFFECT_NEW_SEL "${ASM_BUILD_DIR}/field_weather_effect_matching.o(.text);")
string(REPLACE "${_B5768_FIELD_WEATHER_EFFECT_OLD_SEL}" "" _B5768_FIELD_WEATHER_EFFECT_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5768_FIELD_WEATHER_EFFECT_BEFORE_LEN)
string(LENGTH "${_B5768_FIELD_WEATHER_EFFECT_STRIPPED}" _B5768_FIELD_WEATHER_EFFECT_AFTER_LEN)
string(LENGTH "${_B5768_FIELD_WEATHER_EFFECT_OLD_SEL}" _B5768_FIELD_WEATHER_EFFECT_SEL_LEN)
math(EXPR _B5768_FIELD_WEATHER_EFFECT_SEL_COUNT "(${_B5768_FIELD_WEATHER_EFFECT_BEFORE_LEN}-${_B5768_FIELD_WEATHER_EFFECT_AFTER_LEN})/${_B5768_FIELD_WEATHER_EFFECT_SEL_LEN}")
if(NOT _B5768_FIELD_WEATHER_EFFECT_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5768 original linker selector not unique: field_weather_effect")
endif()
string(REPLACE "${_B5768_FIELD_WEATHER_EFFECT_OLD_SEL}" "${_B5768_FIELD_WEATHER_EFFECT_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5768_FIELD_WEATHER_EFFECT_OLD_SEL)
unset(_B5768_FIELD_WEATHER_EFFECT_NEW_SEL)
unset(_B5768_FIELD_WEATHER_EFFECT_STRIPPED)
unset(_B5768_FIELD_WEATHER_EFFECT_BEFORE_LEN)
unset(_B5768_FIELD_WEATHER_EFFECT_AFTER_LEN)
unset(_B5768_FIELD_WEATHER_EFFECT_SEL_LEN)
unset(_B5768_FIELD_WEATHER_EFFECT_SEL_COUNT)
# Batch5768: use the composite at the original linker text slot for trainer_card.
set(_B5768_TRAINER_CARD_OLD_SEL "${ASM_BUILD_DIR}/trainer_card.o(.text);")
set(_B5768_TRAINER_CARD_NEW_SEL "${ASM_BUILD_DIR}/trainer_card_matching.o(.text);")
string(REPLACE "${_B5768_TRAINER_CARD_OLD_SEL}" "" _B5768_TRAINER_CARD_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5768_TRAINER_CARD_BEFORE_LEN)
string(LENGTH "${_B5768_TRAINER_CARD_STRIPPED}" _B5768_TRAINER_CARD_AFTER_LEN)
string(LENGTH "${_B5768_TRAINER_CARD_OLD_SEL}" _B5768_TRAINER_CARD_SEL_LEN)
math(EXPR _B5768_TRAINER_CARD_SEL_COUNT "(${_B5768_TRAINER_CARD_BEFORE_LEN}-${_B5768_TRAINER_CARD_AFTER_LEN})/${_B5768_TRAINER_CARD_SEL_LEN}")
if(NOT _B5768_TRAINER_CARD_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5768 original linker selector not unique: trainer_card")
endif()
string(REPLACE "${_B5768_TRAINER_CARD_OLD_SEL}" "${_B5768_TRAINER_CARD_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5768_TRAINER_CARD_OLD_SEL)
unset(_B5768_TRAINER_CARD_NEW_SEL)
unset(_B5768_TRAINER_CARD_STRIPPED)
unset(_B5768_TRAINER_CARD_BEFORE_LEN)
unset(_B5768_TRAINER_CARD_AFTER_LEN)
unset(_B5768_TRAINER_CARD_SEL_LEN)
unset(_B5768_TRAINER_CARD_SEL_COUNT)
# Batch5768: use the composite at the original linker text slot for pokenav_main_menu.
set(_B5768_POKENAV_MAIN_MENU_OLD_SEL "${ASM_BUILD_DIR}/pokenav_main_menu.o(.text);")
set(_B5768_POKENAV_MAIN_MENU_NEW_SEL "${ASM_BUILD_DIR}/pokenav_main_menu_matching.o(.text);")
string(REPLACE "${_B5768_POKENAV_MAIN_MENU_OLD_SEL}" "" _B5768_POKENAV_MAIN_MENU_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5768_POKENAV_MAIN_MENU_BEFORE_LEN)
string(LENGTH "${_B5768_POKENAV_MAIN_MENU_STRIPPED}" _B5768_POKENAV_MAIN_MENU_AFTER_LEN)
string(LENGTH "${_B5768_POKENAV_MAIN_MENU_OLD_SEL}" _B5768_POKENAV_MAIN_MENU_SEL_LEN)
math(EXPR _B5768_POKENAV_MAIN_MENU_SEL_COUNT "(${_B5768_POKENAV_MAIN_MENU_BEFORE_LEN}-${_B5768_POKENAV_MAIN_MENU_AFTER_LEN})/${_B5768_POKENAV_MAIN_MENU_SEL_LEN}")
if(NOT _B5768_POKENAV_MAIN_MENU_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5768 original linker selector not unique: pokenav_main_menu")
endif()
string(REPLACE "${_B5768_POKENAV_MAIN_MENU_OLD_SEL}" "${_B5768_POKENAV_MAIN_MENU_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5768_POKENAV_MAIN_MENU_OLD_SEL)
unset(_B5768_POKENAV_MAIN_MENU_NEW_SEL)
unset(_B5768_POKENAV_MAIN_MENU_STRIPPED)
unset(_B5768_POKENAV_MAIN_MENU_BEFORE_LEN)
unset(_B5768_POKENAV_MAIN_MENU_AFTER_LEN)
unset(_B5768_POKENAV_MAIN_MENU_SEL_LEN)
unset(_B5768_POKENAV_MAIN_MENU_SEL_COUNT)
# Batch5768: use the composite at the original linker text slot for pokemon_animation.
set(_B5768_POKEMON_ANIMATION_OLD_SEL "${ASM_BUILD_DIR}/pokemon_animation.o(.text);")
set(_B5768_POKEMON_ANIMATION_NEW_SEL "${ASM_BUILD_DIR}/pokemon_animation_matching.o(.text);")
string(REPLACE "${_B5768_POKEMON_ANIMATION_OLD_SEL}" "" _B5768_POKEMON_ANIMATION_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5768_POKEMON_ANIMATION_BEFORE_LEN)
string(LENGTH "${_B5768_POKEMON_ANIMATION_STRIPPED}" _B5768_POKEMON_ANIMATION_AFTER_LEN)
string(LENGTH "${_B5768_POKEMON_ANIMATION_OLD_SEL}" _B5768_POKEMON_ANIMATION_SEL_LEN)
math(EXPR _B5768_POKEMON_ANIMATION_SEL_COUNT "(${_B5768_POKEMON_ANIMATION_BEFORE_LEN}-${_B5768_POKEMON_ANIMATION_AFTER_LEN})/${_B5768_POKEMON_ANIMATION_SEL_LEN}")
if(NOT _B5768_POKEMON_ANIMATION_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5768 original linker selector not unique: pokemon_animation")
endif()
string(REPLACE "${_B5768_POKEMON_ANIMATION_OLD_SEL}" "${_B5768_POKEMON_ANIMATION_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5768_POKEMON_ANIMATION_OLD_SEL)
unset(_B5768_POKEMON_ANIMATION_NEW_SEL)
unset(_B5768_POKEMON_ANIMATION_STRIPPED)
unset(_B5768_POKEMON_ANIMATION_BEFORE_LEN)
unset(_B5768_POKEMON_ANIMATION_AFTER_LEN)
unset(_B5768_POKEMON_ANIMATION_SEL_LEN)
unset(_B5768_POKEMON_ANIMATION_SEL_COUNT)
# Batch5768: use the composite at the original linker text slot for apprentice.
set(_B5768_APPRENTICE_OLD_SEL "${ASM_BUILD_DIR}/apprentice.o(.text);")
set(_B5768_APPRENTICE_NEW_SEL "${ASM_BUILD_DIR}/apprentice_matching.o(.text);")
string(REPLACE "${_B5768_APPRENTICE_OLD_SEL}" "" _B5768_APPRENTICE_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5768_APPRENTICE_BEFORE_LEN)
string(LENGTH "${_B5768_APPRENTICE_STRIPPED}" _B5768_APPRENTICE_AFTER_LEN)
string(LENGTH "${_B5768_APPRENTICE_OLD_SEL}" _B5768_APPRENTICE_SEL_LEN)
math(EXPR _B5768_APPRENTICE_SEL_COUNT "(${_B5768_APPRENTICE_BEFORE_LEN}-${_B5768_APPRENTICE_AFTER_LEN})/${_B5768_APPRENTICE_SEL_LEN}")
if(NOT _B5768_APPRENTICE_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5768 original linker selector not unique: apprentice")
endif()
string(REPLACE "${_B5768_APPRENTICE_OLD_SEL}" "${_B5768_APPRENTICE_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5768_APPRENTICE_OLD_SEL)
unset(_B5768_APPRENTICE_NEW_SEL)
unset(_B5768_APPRENTICE_STRIPPED)
unset(_B5768_APPRENTICE_BEFORE_LEN)
unset(_B5768_APPRENTICE_AFTER_LEN)
unset(_B5768_APPRENTICE_SEL_LEN)
unset(_B5768_APPRENTICE_SEL_COUNT)
# Batch5768: use the composite at the original linker text slot for pokemon.
set(_B5768_POKEMON_OLD_SEL "${ASM_BUILD_DIR}/pokemon.o(.text);")
set(_B5768_POKEMON_NEW_SEL "${ASM_BUILD_DIR}/pokemon_matching.o(.text);")
string(REPLACE "${_B5768_POKEMON_OLD_SEL}" "" _B5768_POKEMON_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5768_POKEMON_BEFORE_LEN)
string(LENGTH "${_B5768_POKEMON_STRIPPED}" _B5768_POKEMON_AFTER_LEN)
string(LENGTH "${_B5768_POKEMON_OLD_SEL}" _B5768_POKEMON_SEL_LEN)
math(EXPR _B5768_POKEMON_SEL_COUNT "(${_B5768_POKEMON_BEFORE_LEN}-${_B5768_POKEMON_AFTER_LEN})/${_B5768_POKEMON_SEL_LEN}")
if(NOT _B5768_POKEMON_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5768 original linker selector not unique: pokemon")
endif()
string(REPLACE "${_B5768_POKEMON_OLD_SEL}" "${_B5768_POKEMON_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5768_POKEMON_OLD_SEL)
unset(_B5768_POKEMON_NEW_SEL)
unset(_B5768_POKEMON_STRIPPED)
unset(_B5768_POKEMON_BEFORE_LEN)
unset(_B5768_POKEMON_AFTER_LEN)
unset(_B5768_POKEMON_SEL_LEN)
unset(_B5768_POKEMON_SEL_COUNT)
# Batch5766: use the composite at the original linker text slot for battle_factory.
set(_B5766_BATTLE_FACTORY_OLD_SEL "${ASM_BUILD_DIR}/battle_factory.o(.text);")
set(_B5766_BATTLE_FACTORY_NEW_SEL "${ASM_BUILD_DIR}/battle_factory_matching.o(.text);")
string(REPLACE "${_B5766_BATTLE_FACTORY_OLD_SEL}" "" _B5766_BATTLE_FACTORY_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5766_BATTLE_FACTORY_BEFORE_LEN)
string(LENGTH "${_B5766_BATTLE_FACTORY_STRIPPED}" _B5766_BATTLE_FACTORY_AFTER_LEN)
string(LENGTH "${_B5766_BATTLE_FACTORY_OLD_SEL}" _B5766_BATTLE_FACTORY_SEL_LEN)
math(EXPR _B5766_BATTLE_FACTORY_SEL_COUNT "(${_B5766_BATTLE_FACTORY_BEFORE_LEN}-${_B5766_BATTLE_FACTORY_AFTER_LEN})/${_B5766_BATTLE_FACTORY_SEL_LEN}")
if(NOT _B5766_BATTLE_FACTORY_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5766 original linker selector not unique: battle_factory")
endif()
string(REPLACE "${_B5766_BATTLE_FACTORY_OLD_SEL}" "${_B5766_BATTLE_FACTORY_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5766_BATTLE_FACTORY_OLD_SEL)
unset(_B5766_BATTLE_FACTORY_NEW_SEL)
unset(_B5766_BATTLE_FACTORY_STRIPPED)
unset(_B5766_BATTLE_FACTORY_BEFORE_LEN)
unset(_B5766_BATTLE_FACTORY_AFTER_LEN)
unset(_B5766_BATTLE_FACTORY_SEL_LEN)
unset(_B5766_BATTLE_FACTORY_SEL_COUNT)
# Batch5764: use the composite at the original linker text slot for sound.
set(_B5764_SOUND_OLD_SEL "${ASM_BUILD_DIR}/sound.o(.text);")
set(_B5764_SOUND_NEW_SEL "${ASM_BUILD_DIR}/sound_matching.o(.text);")
string(REPLACE "${_B5764_SOUND_OLD_SEL}" "" _B5764_SOUND_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5764_SOUND_BEFORE_LEN)
string(LENGTH "${_B5764_SOUND_STRIPPED}" _B5764_SOUND_AFTER_LEN)
string(LENGTH "${_B5764_SOUND_OLD_SEL}" _B5764_SOUND_SEL_LEN)
math(EXPR _B5764_SOUND_SEL_COUNT "(${_B5764_SOUND_BEFORE_LEN}-${_B5764_SOUND_AFTER_LEN})/${_B5764_SOUND_SEL_LEN}")
if(NOT _B5764_SOUND_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5764 original linker selector not unique: sound")
endif()
string(REPLACE "${_B5764_SOUND_OLD_SEL}" "${_B5764_SOUND_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5764_SOUND_OLD_SEL)
unset(_B5764_SOUND_NEW_SEL)
unset(_B5764_SOUND_STRIPPED)
unset(_B5764_SOUND_BEFORE_LEN)
unset(_B5764_SOUND_AFTER_LEN)
unset(_B5764_SOUND_SEL_LEN)
unset(_B5764_SOUND_SEL_COUNT)
# Batch5764: use the composite at the original linker text slot for scrcmd.
set(_B5764_SCRCMD_OLD_SEL "${ASM_BUILD_DIR}/scrcmd.o(.text);")
set(_B5764_SCRCMD_NEW_SEL "${ASM_BUILD_DIR}/scrcmd_matching.o(.text);")
string(REPLACE "${_B5764_SCRCMD_OLD_SEL}" "" _B5764_SCRCMD_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5764_SCRCMD_BEFORE_LEN)
string(LENGTH "${_B5764_SCRCMD_STRIPPED}" _B5764_SCRCMD_AFTER_LEN)
string(LENGTH "${_B5764_SCRCMD_OLD_SEL}" _B5764_SCRCMD_SEL_LEN)
math(EXPR _B5764_SCRCMD_SEL_COUNT "(${_B5764_SCRCMD_BEFORE_LEN}-${_B5764_SCRCMD_AFTER_LEN})/${_B5764_SCRCMD_SEL_LEN}")
if(NOT _B5764_SCRCMD_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5764 original linker selector not unique: scrcmd")
endif()
string(REPLACE "${_B5764_SCRCMD_OLD_SEL}" "${_B5764_SCRCMD_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5764_SCRCMD_OLD_SEL)
unset(_B5764_SCRCMD_NEW_SEL)
unset(_B5764_SCRCMD_STRIPPED)
unset(_B5764_SCRCMD_BEFORE_LEN)
unset(_B5764_SCRCMD_AFTER_LEN)
unset(_B5764_SCRCMD_SEL_LEN)
unset(_B5764_SCRCMD_SEL_COUNT)
# Batch5764: use the composite at the original linker text slot for mauville_old_man.
set(_B5764_MAUVILLE_OLD_MAN_OLD_SEL "${ASM_BUILD_DIR}/mauville_old_man.o(.text);")
set(_B5764_MAUVILLE_OLD_MAN_NEW_SEL "${ASM_BUILD_DIR}/mauville_old_man_matching.o(.text);")
string(REPLACE "${_B5764_MAUVILLE_OLD_MAN_OLD_SEL}" "" _B5764_MAUVILLE_OLD_MAN_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5764_MAUVILLE_OLD_MAN_BEFORE_LEN)
string(LENGTH "${_B5764_MAUVILLE_OLD_MAN_STRIPPED}" _B5764_MAUVILLE_OLD_MAN_AFTER_LEN)
string(LENGTH "${_B5764_MAUVILLE_OLD_MAN_OLD_SEL}" _B5764_MAUVILLE_OLD_MAN_SEL_LEN)
math(EXPR _B5764_MAUVILLE_OLD_MAN_SEL_COUNT "(${_B5764_MAUVILLE_OLD_MAN_BEFORE_LEN}-${_B5764_MAUVILLE_OLD_MAN_AFTER_LEN})/${_B5764_MAUVILLE_OLD_MAN_SEL_LEN}")
if(NOT _B5764_MAUVILLE_OLD_MAN_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5764 original linker selector not unique: mauville_old_man")
endif()
string(REPLACE "${_B5764_MAUVILLE_OLD_MAN_OLD_SEL}" "${_B5764_MAUVILLE_OLD_MAN_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5764_MAUVILLE_OLD_MAN_OLD_SEL)
unset(_B5764_MAUVILLE_OLD_MAN_NEW_SEL)
unset(_B5764_MAUVILLE_OLD_MAN_STRIPPED)
unset(_B5764_MAUVILLE_OLD_MAN_BEFORE_LEN)
unset(_B5764_MAUVILLE_OLD_MAN_AFTER_LEN)
unset(_B5764_MAUVILLE_OLD_MAN_SEL_LEN)
unset(_B5764_MAUVILLE_OLD_MAN_SEL_COUNT)
# Batch5764: use the composite at the original linker text slot for lilycove_lady.
set(_B5764_LILYCOVE_LADY_OLD_SEL "${ASM_BUILD_DIR}/lilycove_lady.o(.text);")
set(_B5764_LILYCOVE_LADY_NEW_SEL "${ASM_BUILD_DIR}/lilycove_lady_matching.o(.text);")
string(REPLACE "${_B5764_LILYCOVE_LADY_OLD_SEL}" "" _B5764_LILYCOVE_LADY_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5764_LILYCOVE_LADY_BEFORE_LEN)
string(LENGTH "${_B5764_LILYCOVE_LADY_STRIPPED}" _B5764_LILYCOVE_LADY_AFTER_LEN)
string(LENGTH "${_B5764_LILYCOVE_LADY_OLD_SEL}" _B5764_LILYCOVE_LADY_SEL_LEN)
math(EXPR _B5764_LILYCOVE_LADY_SEL_COUNT "(${_B5764_LILYCOVE_LADY_BEFORE_LEN}-${_B5764_LILYCOVE_LADY_AFTER_LEN})/${_B5764_LILYCOVE_LADY_SEL_LEN}")
if(NOT _B5764_LILYCOVE_LADY_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5764 original linker selector not unique: lilycove_lady")
endif()
string(REPLACE "${_B5764_LILYCOVE_LADY_OLD_SEL}" "${_B5764_LILYCOVE_LADY_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5764_LILYCOVE_LADY_OLD_SEL)
unset(_B5764_LILYCOVE_LADY_NEW_SEL)
unset(_B5764_LILYCOVE_LADY_STRIPPED)
unset(_B5764_LILYCOVE_LADY_BEFORE_LEN)
unset(_B5764_LILYCOVE_LADY_AFTER_LEN)
unset(_B5764_LILYCOVE_LADY_SEL_LEN)
unset(_B5764_LILYCOVE_LADY_SEL_COUNT)
# Batch5764: use the composite at the original linker text slot for sprite.
set(_B5764_SPRITE_OLD_SEL "${ASM_BUILD_DIR}/sprite.o(.text);")
set(_B5764_SPRITE_NEW_SEL "${ASM_BUILD_DIR}/sprite_matching.o(.text);")
string(REPLACE "${_B5764_SPRITE_OLD_SEL}" "" _B5764_SPRITE_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5764_SPRITE_BEFORE_LEN)
string(LENGTH "${_B5764_SPRITE_STRIPPED}" _B5764_SPRITE_AFTER_LEN)
string(LENGTH "${_B5764_SPRITE_OLD_SEL}" _B5764_SPRITE_SEL_LEN)
math(EXPR _B5764_SPRITE_SEL_COUNT "(${_B5764_SPRITE_BEFORE_LEN}-${_B5764_SPRITE_AFTER_LEN})/${_B5764_SPRITE_SEL_LEN}")
if(NOT _B5764_SPRITE_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5764 original linker selector not unique: sprite")
endif()
string(REPLACE "${_B5764_SPRITE_OLD_SEL}" "${_B5764_SPRITE_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5764_SPRITE_OLD_SEL)
unset(_B5764_SPRITE_NEW_SEL)
unset(_B5764_SPRITE_STRIPPED)
unset(_B5764_SPRITE_BEFORE_LEN)
unset(_B5764_SPRITE_AFTER_LEN)
unset(_B5764_SPRITE_SEL_LEN)
unset(_B5764_SPRITE_SEL_COUNT)
# Batch5764: use the composite at the original linker text slot for tv.
set(_B5764_TV_OLD_SEL "${ASM_BUILD_DIR}/tv.o(.text);")
set(_B5764_TV_NEW_SEL "${ASM_BUILD_DIR}/tv_matching.o(.text);")
string(REPLACE "${_B5764_TV_OLD_SEL}" "" _B5764_TV_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5764_TV_BEFORE_LEN)
string(LENGTH "${_B5764_TV_STRIPPED}" _B5764_TV_AFTER_LEN)
string(LENGTH "${_B5764_TV_OLD_SEL}" _B5764_TV_SEL_LEN)
math(EXPR _B5764_TV_SEL_COUNT "(${_B5764_TV_BEFORE_LEN}-${_B5764_TV_AFTER_LEN})/${_B5764_TV_SEL_LEN}")
if(NOT _B5764_TV_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5764 original linker selector not unique: tv")
endif()
string(REPLACE "${_B5764_TV_OLD_SEL}" "${_B5764_TV_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5764_TV_OLD_SEL)
unset(_B5764_TV_NEW_SEL)
unset(_B5764_TV_STRIPPED)
unset(_B5764_TV_BEFORE_LEN)
unset(_B5764_TV_AFTER_LEN)
unset(_B5764_TV_SEL_LEN)
unset(_B5764_TV_SEL_COUNT)
# Batch5762: use the composite at the original linker text slot for dodrio_berry_picking.
set(_B5762_DODRIO_BERRY_PICKING_OLD_SEL "${ASM_BUILD_DIR}/dodrio_berry_picking.o(.text);")
set(_B5762_DODRIO_BERRY_PICKING_NEW_SEL "${ASM_BUILD_DIR}/dodrio_berry_picking_matching.o(.text);")
string(REPLACE "${_B5762_DODRIO_BERRY_PICKING_OLD_SEL}" "" _B5762_DODRIO_BERRY_PICKING_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5762_DODRIO_BERRY_PICKING_BEFORE_LEN)
string(LENGTH "${_B5762_DODRIO_BERRY_PICKING_STRIPPED}" _B5762_DODRIO_BERRY_PICKING_AFTER_LEN)
string(LENGTH "${_B5762_DODRIO_BERRY_PICKING_OLD_SEL}" _B5762_DODRIO_BERRY_PICKING_SEL_LEN)
math(EXPR _B5762_DODRIO_BERRY_PICKING_SEL_COUNT "(${_B5762_DODRIO_BERRY_PICKING_BEFORE_LEN}-${_B5762_DODRIO_BERRY_PICKING_AFTER_LEN})/${_B5762_DODRIO_BERRY_PICKING_SEL_LEN}")
if(NOT _B5762_DODRIO_BERRY_PICKING_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5762 original linker selector not unique: dodrio_berry_picking")
endif()
string(REPLACE "${_B5762_DODRIO_BERRY_PICKING_OLD_SEL}" "${_B5762_DODRIO_BERRY_PICKING_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5762_DODRIO_BERRY_PICKING_OLD_SEL)
unset(_B5762_DODRIO_BERRY_PICKING_NEW_SEL)
unset(_B5762_DODRIO_BERRY_PICKING_STRIPPED)
unset(_B5762_DODRIO_BERRY_PICKING_BEFORE_LEN)
unset(_B5762_DODRIO_BERRY_PICKING_AFTER_LEN)
unset(_B5762_DODRIO_BERRY_PICKING_SEL_LEN)
unset(_B5762_DODRIO_BERRY_PICKING_SEL_COUNT)
# Batch5762: use the composite at the original linker text slot for pokemon_jump.
set(_B5762_POKEMON_JUMP_OLD_SEL "${ASM_BUILD_DIR}/pokemon_jump.o(.text);")
set(_B5762_POKEMON_JUMP_NEW_SEL "${ASM_BUILD_DIR}/pokemon_jump_matching.o(.text);")
string(REPLACE "${_B5762_POKEMON_JUMP_OLD_SEL}" "" _B5762_POKEMON_JUMP_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5762_POKEMON_JUMP_BEFORE_LEN)
string(LENGTH "${_B5762_POKEMON_JUMP_STRIPPED}" _B5762_POKEMON_JUMP_AFTER_LEN)
string(LENGTH "${_B5762_POKEMON_JUMP_OLD_SEL}" _B5762_POKEMON_JUMP_SEL_LEN)
math(EXPR _B5762_POKEMON_JUMP_SEL_COUNT "(${_B5762_POKEMON_JUMP_BEFORE_LEN}-${_B5762_POKEMON_JUMP_AFTER_LEN})/${_B5762_POKEMON_JUMP_SEL_LEN}")
if(NOT _B5762_POKEMON_JUMP_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5762 original linker selector not unique: pokemon_jump")
endif()
string(REPLACE "${_B5762_POKEMON_JUMP_OLD_SEL}" "${_B5762_POKEMON_JUMP_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5762_POKEMON_JUMP_OLD_SEL)
unset(_B5762_POKEMON_JUMP_NEW_SEL)
unset(_B5762_POKEMON_JUMP_STRIPPED)
unset(_B5762_POKEMON_JUMP_BEFORE_LEN)
unset(_B5762_POKEMON_JUMP_AFTER_LEN)
unset(_B5762_POKEMON_JUMP_SEL_LEN)
unset(_B5762_POKEMON_JUMP_SEL_COUNT)
# Batch5762: use the composite at the original linker text slot for union_room_chat.
set(_B5762_UNION_ROOM_CHAT_OLD_SEL "${ASM_BUILD_DIR}/union_room_chat.o(.text);")
set(_B5762_UNION_ROOM_CHAT_NEW_SEL "${ASM_BUILD_DIR}/union_room_chat_matching.o(.text);")
string(REPLACE "${_B5762_UNION_ROOM_CHAT_OLD_SEL}" "" _B5762_UNION_ROOM_CHAT_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5762_UNION_ROOM_CHAT_BEFORE_LEN)
string(LENGTH "${_B5762_UNION_ROOM_CHAT_STRIPPED}" _B5762_UNION_ROOM_CHAT_AFTER_LEN)
string(LENGTH "${_B5762_UNION_ROOM_CHAT_OLD_SEL}" _B5762_UNION_ROOM_CHAT_SEL_LEN)
math(EXPR _B5762_UNION_ROOM_CHAT_SEL_COUNT "(${_B5762_UNION_ROOM_CHAT_BEFORE_LEN}-${_B5762_UNION_ROOM_CHAT_AFTER_LEN})/${_B5762_UNION_ROOM_CHAT_SEL_LEN}")
if(NOT _B5762_UNION_ROOM_CHAT_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5762 original linker selector not unique: union_room_chat")
endif()
string(REPLACE "${_B5762_UNION_ROOM_CHAT_OLD_SEL}" "${_B5762_UNION_ROOM_CHAT_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5762_UNION_ROOM_CHAT_OLD_SEL)
unset(_B5762_UNION_ROOM_CHAT_NEW_SEL)
unset(_B5762_UNION_ROOM_CHAT_STRIPPED)
unset(_B5762_UNION_ROOM_CHAT_BEFORE_LEN)
unset(_B5762_UNION_ROOM_CHAT_AFTER_LEN)
unset(_B5762_UNION_ROOM_CHAT_SEL_LEN)
unset(_B5762_UNION_ROOM_CHAT_SEL_COUNT)
# Batch5760: use the composite at the original linker text slot for battle_pike.
set(_B5760_BATTLE_PIKE_OLD_SEL "${ASM_BUILD_DIR}/battle_pike.o(.text);")
set(_B5760_BATTLE_PIKE_NEW_SEL "${ASM_BUILD_DIR}/battle_pike_matching.o(.text);")
string(REPLACE "${_B5760_BATTLE_PIKE_OLD_SEL}" "" _B5760_BATTLE_PIKE_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5760_BATTLE_PIKE_BEFORE_LEN)
string(LENGTH "${_B5760_BATTLE_PIKE_STRIPPED}" _B5760_BATTLE_PIKE_AFTER_LEN)
string(LENGTH "${_B5760_BATTLE_PIKE_OLD_SEL}" _B5760_BATTLE_PIKE_SEL_LEN)
math(EXPR _B5760_BATTLE_PIKE_SEL_COUNT "(${_B5760_BATTLE_PIKE_BEFORE_LEN}-${_B5760_BATTLE_PIKE_AFTER_LEN})/${_B5760_BATTLE_PIKE_SEL_LEN}")
if(NOT _B5760_BATTLE_PIKE_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5760 original linker selector not unique: battle_pike")
endif()
string(REPLACE "${_B5760_BATTLE_PIKE_OLD_SEL}" "${_B5760_BATTLE_PIKE_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5760_BATTLE_PIKE_OLD_SEL)
unset(_B5760_BATTLE_PIKE_NEW_SEL)
unset(_B5760_BATTLE_PIKE_STRIPPED)
unset(_B5760_BATTLE_PIKE_BEFORE_LEN)
unset(_B5760_BATTLE_PIKE_AFTER_LEN)
unset(_B5760_BATTLE_PIKE_SEL_LEN)
unset(_B5760_BATTLE_PIKE_SEL_COUNT)
# Batch5760: use the composite at the original linker text slot for battle_setup.
set(_B5760_BATTLE_SETUP_OLD_SEL "${ASM_BUILD_DIR}/battle_setup.o(.text);")
set(_B5760_BATTLE_SETUP_NEW_SEL "${ASM_BUILD_DIR}/battle_setup_matching.o(.text);")
string(REPLACE "${_B5760_BATTLE_SETUP_OLD_SEL}" "" _B5760_BATTLE_SETUP_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5760_BATTLE_SETUP_BEFORE_LEN)
string(LENGTH "${_B5760_BATTLE_SETUP_STRIPPED}" _B5760_BATTLE_SETUP_AFTER_LEN)
string(LENGTH "${_B5760_BATTLE_SETUP_OLD_SEL}" _B5760_BATTLE_SETUP_SEL_LEN)
math(EXPR _B5760_BATTLE_SETUP_SEL_COUNT "(${_B5760_BATTLE_SETUP_BEFORE_LEN}-${_B5760_BATTLE_SETUP_AFTER_LEN})/${_B5760_BATTLE_SETUP_SEL_LEN}")
if(NOT _B5760_BATTLE_SETUP_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5760 original linker selector not unique: battle_setup")
endif()
string(REPLACE "${_B5760_BATTLE_SETUP_OLD_SEL}" "${_B5760_BATTLE_SETUP_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5760_BATTLE_SETUP_OLD_SEL)
unset(_B5760_BATTLE_SETUP_NEW_SEL)
unset(_B5760_BATTLE_SETUP_STRIPPED)
unset(_B5760_BATTLE_SETUP_BEFORE_LEN)
unset(_B5760_BATTLE_SETUP_AFTER_LEN)
unset(_B5760_BATTLE_SETUP_SEL_LEN)
unset(_B5760_BATTLE_SETUP_SEL_COUNT)
# Batch5760: use the composite at the original linker text slot for link_rfu.
set(_B5760_LINK_RFU_OLD_SEL "${ASM_BUILD_DIR}/link_rfu.o(.text);")
set(_B5760_LINK_RFU_NEW_SEL "${ASM_BUILD_DIR}/link_rfu_matching.o(.text);")
string(REPLACE "${_B5760_LINK_RFU_OLD_SEL}" "" _B5760_LINK_RFU_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5760_LINK_RFU_BEFORE_LEN)
string(LENGTH "${_B5760_LINK_RFU_STRIPPED}" _B5760_LINK_RFU_AFTER_LEN)
string(LENGTH "${_B5760_LINK_RFU_OLD_SEL}" _B5760_LINK_RFU_SEL_LEN)
math(EXPR _B5760_LINK_RFU_SEL_COUNT "(${_B5760_LINK_RFU_BEFORE_LEN}-${_B5760_LINK_RFU_AFTER_LEN})/${_B5760_LINK_RFU_SEL_LEN}")
if(NOT _B5760_LINK_RFU_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5760 original linker selector not unique: link_rfu")
endif()
string(REPLACE "${_B5760_LINK_RFU_OLD_SEL}" "${_B5760_LINK_RFU_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5760_LINK_RFU_OLD_SEL)
unset(_B5760_LINK_RFU_NEW_SEL)
unset(_B5760_LINK_RFU_STRIPPED)
unset(_B5760_LINK_RFU_BEFORE_LEN)
unset(_B5760_LINK_RFU_AFTER_LEN)
unset(_B5760_LINK_RFU_SEL_LEN)
unset(_B5760_LINK_RFU_SEL_COUNT)
# Batch5760: use the composite at the original linker text slot for m4a.
set(_B5760_M4A_OLD_SEL "${ASM_BUILD_DIR}/m4a.o(.text);")
set(_B5760_M4A_NEW_SEL "${ASM_BUILD_DIR}/m4a_matching.o(.text);")
string(REPLACE "${_B5760_M4A_OLD_SEL}" "" _B5760_M4A_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5760_M4A_BEFORE_LEN)
string(LENGTH "${_B5760_M4A_STRIPPED}" _B5760_M4A_AFTER_LEN)
string(LENGTH "${_B5760_M4A_OLD_SEL}" _B5760_M4A_SEL_LEN)
math(EXPR _B5760_M4A_SEL_COUNT "(${_B5760_M4A_BEFORE_LEN}-${_B5760_M4A_AFTER_LEN})/${_B5760_M4A_SEL_LEN}")
if(NOT _B5760_M4A_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5760 original linker selector not unique: m4a")
endif()
string(REPLACE "${_B5760_M4A_OLD_SEL}" "${_B5760_M4A_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5760_M4A_OLD_SEL)
unset(_B5760_M4A_NEW_SEL)
unset(_B5760_M4A_STRIPPED)
unset(_B5760_M4A_BEFORE_LEN)
unset(_B5760_M4A_AFTER_LEN)
unset(_B5760_M4A_SEL_LEN)
unset(_B5760_M4A_SEL_COUNT)
# Batch5760: use the composite at the original linker text slot for party_menu.
set(_B5760_PARTY_MENU_OLD_SEL "${ASM_BUILD_DIR}/party_menu.o(.text);")
set(_B5760_PARTY_MENU_NEW_SEL "${ASM_BUILD_DIR}/party_menu_matching.o(.text);")
string(REPLACE "${_B5760_PARTY_MENU_OLD_SEL}" "" _B5760_PARTY_MENU_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5760_PARTY_MENU_BEFORE_LEN)
string(LENGTH "${_B5760_PARTY_MENU_STRIPPED}" _B5760_PARTY_MENU_AFTER_LEN)
string(LENGTH "${_B5760_PARTY_MENU_OLD_SEL}" _B5760_PARTY_MENU_SEL_LEN)
math(EXPR _B5760_PARTY_MENU_SEL_COUNT "(${_B5760_PARTY_MENU_BEFORE_LEN}-${_B5760_PARTY_MENU_AFTER_LEN})/${_B5760_PARTY_MENU_SEL_LEN}")
if(NOT _B5760_PARTY_MENU_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5760 original linker selector not unique: party_menu")
endif()
string(REPLACE "${_B5760_PARTY_MENU_OLD_SEL}" "${_B5760_PARTY_MENU_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5760_PARTY_MENU_OLD_SEL)
unset(_B5760_PARTY_MENU_NEW_SEL)
unset(_B5760_PARTY_MENU_STRIPPED)
unset(_B5760_PARTY_MENU_BEFORE_LEN)
unset(_B5760_PARTY_MENU_AFTER_LEN)
unset(_B5760_PARTY_MENU_SEL_LEN)
unset(_B5760_PARTY_MENU_SEL_COUNT)
# Batch5760: use the composite at the original linker text slot for easy_chat.
set(_B5760_EASY_CHAT_OLD_SEL "${ASM_BUILD_DIR}/easy_chat.o(.text);")
set(_B5760_EASY_CHAT_NEW_SEL "${ASM_BUILD_DIR}/easy_chat_matching.o(.text);")
string(REPLACE "${_B5760_EASY_CHAT_OLD_SEL}" "" _B5760_EASY_CHAT_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5760_EASY_CHAT_BEFORE_LEN)
string(LENGTH "${_B5760_EASY_CHAT_STRIPPED}" _B5760_EASY_CHAT_AFTER_LEN)
string(LENGTH "${_B5760_EASY_CHAT_OLD_SEL}" _B5760_EASY_CHAT_SEL_LEN)
math(EXPR _B5760_EASY_CHAT_SEL_COUNT "(${_B5760_EASY_CHAT_BEFORE_LEN}-${_B5760_EASY_CHAT_AFTER_LEN})/${_B5760_EASY_CHAT_SEL_LEN}")
if(NOT _B5760_EASY_CHAT_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5760 original linker selector not unique: easy_chat")
endif()
string(REPLACE "${_B5760_EASY_CHAT_OLD_SEL}" "${_B5760_EASY_CHAT_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5760_EASY_CHAT_OLD_SEL)
unset(_B5760_EASY_CHAT_NEW_SEL)
unset(_B5760_EASY_CHAT_STRIPPED)
unset(_B5760_EASY_CHAT_BEFORE_LEN)
unset(_B5760_EASY_CHAT_AFTER_LEN)
unset(_B5760_EASY_CHAT_SEL_LEN)
unset(_B5760_EASY_CHAT_SEL_COUNT)
# Batch5750: restore Recorded Battle original linker slot after legacy substitutions.
set(_B5750_OLD_SEL "${ASM_BUILD_DIR}/recorded_battle.o(.text);")
set(_B5750_NEW_SEL "${ASM_BUILD_DIR}/recorded_battle_matching.o(.text);")
string(REPLACE "${_B5750_OLD_SEL}" "" _B5750_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" _B5750_BEFORE_LEN)
string(LENGTH "${_B5750_STRIPPED}" _B5750_AFTER_LEN)
string(LENGTH "${_B5750_OLD_SEL}" _B5750_SEL_LEN)
math(EXPR _B5750_SEL_COUNT "(${_B5750_BEFORE_LEN}-${_B5750_AFTER_LEN})/${_B5750_SEL_LEN}")
if(NOT _B5750_SEL_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch5750 Recorded Battle original linker selector not unique")
endif()
string(REPLACE "${_B5750_OLD_SEL}" "${_B5750_NEW_SEL}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
unset(_B5750_OLD_SEL)
unset(_B5750_NEW_SEL)
unset(_B5750_STRIPPED)
unset(_B5750_BEFORE_LEN)
unset(_B5750_AFTER_LEN)
unset(_B5750_SEL_LEN)
unset(_B5750_SEL_COUNT)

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
        -L "${AGBCC_LIBRARY_DIR}"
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
        "${CMAKE_SOURCE_DIR}/cmake/checksums/rom_jp.sha1"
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

# Batch5735: build the interleaved NO_APPEND C object before compare links.
if(NOT TARGET compare)
  message(FATAL_ERROR "PSS getter requires an existing compare target")
endif()
add_custom_target(pss_get_current_box_option_compile
  DEPENDS "${ASM_BUILD_DIR}/pokemon_storage_system_matching.o")
add_dependencies(compare pss_get_current_box_option_compile)
