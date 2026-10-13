# Batch5742: matching Overworld C slices in one original-offset ASM composite.
# The original ASM object is a build input, but NOT a final-link input.
add_agbcc_module(OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG overworld_setobjecteventloadflag NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG)
add_agbcc_module(OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG overworld_getobjecteventloadflag NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG)
add_agbcc_module(OVERWORLD_SET_MAIN_CALLBACK1 overworld_setmaincallback1 NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_MAIN_CALLBACK1)
add_agbcc_module(OVERWORLD_SET_UNUSED_CALLBACK overworld_setunusedcallback NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_UNUSED_CALLBACK)

set(OVERWORLD_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/overworld_matching_partial.ld")
file(WRITE "${OVERWORLD_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/overworld_setobjecteventloadflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setobjecteventloadflag)\n"
    "    \"${C_BUILD_DIR}/overworld_getobjecteventloadflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getobjecteventloadflag)\n"
    "    \"${C_BUILD_DIR}/overworld_setmaincallback1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setmaincallback1)\n"
    "    \"${C_BUILD_DIR}/overworld_setunusedcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setunusedcallback)\n"
    "  }\n"
    "}\n")

add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/overworld_matching.o"
    COMMAND "${LD}" -r -T "${OVERWORLD_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/overworld_matching.o"
        "${ASM_BUILD_DIR}/overworld.o"
        "${C_BUILD_DIR}/overworld_setobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_getobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_setmaincallback1.o"
        "${C_BUILD_DIR}/overworld_setunusedcallback.o"
    DEPENDS "${ASM_BUILD_DIR}/overworld.o"
        "${C_BUILD_DIR}/overworld_setobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_getobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_setmaincallback1.o"
        "${C_BUILD_DIR}/overworld_setunusedcallback.o"
        "${OVERWORLD_PARTIAL_SCRIPT}"
    VERBATIM)
# Parent CMakeLists.txt registers this composite in ALL_OBJECTS.
