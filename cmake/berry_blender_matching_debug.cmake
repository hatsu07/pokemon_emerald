# Batch5741: matching Berry Blender C slices in one original-offset ASM composite.
# The original ASM object is a build input, but NOT a final-link input.
add_agbcc_module(BERRY_DEBUG_SET_MAX_RPM berry_blender_debug_setmaxrpmstage NO_APPEND
    SOURCE berry_blender DEFINES BERRY_DEBUG_SET_MAX_RPM)
add_agbcc_module(BERRY_DEBUG_GET_MAX_RPM berry_blender_debug_getmaxrpmstage NO_APPEND
    SOURCE berry_blender DEFINES BERRY_DEBUG_GET_MAX_RPM)
add_agbcc_module(BERRY_DEBUG_SET_GAME_TIME berry_blender_debug_setgametimestage NO_APPEND
    SOURCE berry_blender DEFINES BERRY_DEBUG_SET_GAME_TIME)
add_agbcc_module(BERRY_DEBUG_GET_GAME_TIME berry_blender_debug_getgametimestage NO_APPEND
    SOURCE berry_blender DEFINES BERRY_DEBUG_GET_GAME_TIME)

add_agbcc_module(BERRY_GET_BLENDER_ARROW_POSITION berry_blender_getblenderarrowposition NO_APPEND
    SOURCE berry_blender DEFINES BERRY_GET_BLENDER_ARROW_POSITION)
set(BERRY_DEBUG_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/berry_blender_matching_partial.ld")
file(WRITE "${BERRY_DEBUG_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/berry_blender.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/berry_blender_debug_setmaxrpmstage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_blender.o\"(.text.berry_blender_after_debug_setmaxrpmstage)\n"
    "    \"${C_BUILD_DIR}/berry_blender_debug_getmaxrpmstage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_blender.o\"(.text.berry_blender_after_debug_getmaxrpmstage)\n"
    "    \"${C_BUILD_DIR}/berry_blender_debug_setgametimestage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_blender.o\"(.text.berry_blender_after_debug_setgametimestage)\n"
    "    \"${C_BUILD_DIR}/berry_blender_debug_getgametimestage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_blender.o\"(.text.berry_blender_after_debug_getgametimestage)\n"
    "    \"${C_BUILD_DIR}/berry_blender_getblenderarrowposition.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_blender.o\"(.text.berry_blender_after_getblenderarrowposition)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/berry_blender_matching.o"
    COMMAND ${LD} -r -T "${BERRY_DEBUG_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/berry_blender_matching.o"
        "${ASM_BUILD_DIR}/berry_blender.o"
        "${C_BUILD_DIR}/berry_blender_debug_setmaxrpmstage.o"
        "${C_BUILD_DIR}/berry_blender_debug_getmaxrpmstage.o"
        "${C_BUILD_DIR}/berry_blender_debug_setgametimestage.o"
        "${C_BUILD_DIR}/berry_blender_debug_getgametimestage.o"
        "${C_BUILD_DIR}/berry_blender_getblenderarrowposition.o"
    DEPENDS "${ASM_BUILD_DIR}/berry_blender.o"
        "${C_BUILD_DIR}/berry_blender_debug_setmaxrpmstage.o"
        "${C_BUILD_DIR}/berry_blender_debug_getmaxrpmstage.o"
        "${C_BUILD_DIR}/berry_blender_debug_setgametimestage.o"
        "${C_BUILD_DIR}/berry_blender_debug_getgametimestage.o"
        "${C_BUILD_DIR}/berry_blender_getblenderarrowposition.o"
        "${BERRY_DEBUG_PARTIAL_SCRIPT}"
    VERBATIM)
