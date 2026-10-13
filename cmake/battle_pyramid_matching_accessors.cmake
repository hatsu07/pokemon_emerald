# Batch5771 original-position matching C composite for battle_pyramid
add_agbcc_module(B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID battle_pyramid_getinbattlepyramid NO_APPEND
    SOURCE battle_pyramid DEFINES B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID)
add_agbcc_module(B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE battle_pyramid_setpyramidfloorpalette NO_APPEND
    SOURCE battle_pyramid DEFINES B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE)
add_agbcc_module(B5785_BATTLE_PYRAMID_GETPYRAMIDRUNMULTIPLIER battle_pyramid_getpyramidrunmultiplier NO_APPEND
    SOURCE battle_pyramid DEFINES B5785_BATTLE_PYRAMID_GETPYRAMIDRUNMULTIPLIER)
set(B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_pyramid_matching_partial.ld")
file(WRITE "${B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_getinbattlepyramid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.battle_pyramid_after_getinbattlepyramid)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_setpyramidfloorpalette.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.battle_pyramid_after_setpyramidfloorpalette)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_getpyramidrunmultiplier.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.battle_pyramid_after_getpyramidrunmultiplier)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_pyramid_matching.o"
    COMMAND ${LD} -r -T "${B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_pyramid_matching.o"
        "${ASM_BUILD_DIR}/battle_pyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_getinbattlepyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_setpyramidfloorpalette.o"
        "${C_BUILD_DIR}/battle_pyramid_getpyramidrunmultiplier.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_pyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_getinbattlepyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_setpyramidfloorpalette.o"
        "${C_BUILD_DIR}/battle_pyramid_getpyramidrunmultiplier.o"
        "${B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT}"
    VERBATIM)
