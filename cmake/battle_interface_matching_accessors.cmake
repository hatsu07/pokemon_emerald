# Batch5789 original-position matching C composite for battle_interface
add_agbcc_module(B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR battle_interface_gethealthboxelementgfxptr NO_APPEND
    SOURCE battle_interface DEFINES B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR)
set(B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_interface_matching_partial.ld")
file(WRITE "${B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_interface.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_interface_gethealthboxelementgfxptr.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_interface.o\"(.text.battle_interface_after_gethealthboxelementgfxptr)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_interface_matching.o"
    COMMAND ${LD} -r -T "${B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_interface_matching.o"
        "${ASM_BUILD_DIR}/battle_interface.o"
        "${C_BUILD_DIR}/battle_interface_gethealthboxelementgfxptr.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_interface.o"
        "${C_BUILD_DIR}/battle_interface_gethealthboxelementgfxptr.o"
        "${B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT}"
    VERBATIM)
