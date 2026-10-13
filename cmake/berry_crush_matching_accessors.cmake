# Batch5787 original-position matching C composite for berry_crush
add_agbcc_module(B5787_BERRY_CRUSH_GETBERRYCRUSHGAME berry_crush_getberrycrushgame NO_APPEND
    SOURCE berry_crush DEFINES B5787_BERRY_CRUSH_GETBERRYCRUSHGAME)
set(B5787_BERRY_CRUSH_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/berry_crush_matching_partial.ld")
file(WRITE "${B5787_BERRY_CRUSH_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/berry_crush_getberrycrushgame.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.berry_crush_after_getberrycrushgame)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/berry_crush_matching.o"
    COMMAND ${LD} -r -T "${B5787_BERRY_CRUSH_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/berry_crush_matching.o"
        "${ASM_BUILD_DIR}/berry_crush.o"
        "${C_BUILD_DIR}/berry_crush_getberrycrushgame.o"
    DEPENDS "${ASM_BUILD_DIR}/berry_crush.o"
        "${C_BUILD_DIR}/berry_crush_getberrycrushgame.o"
        "${B5787_BERRY_CRUSH_PARTIAL_SCRIPT}"
    VERBATIM)
