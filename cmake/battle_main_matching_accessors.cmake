# Batch5789 original-position matching C composite for battle_main
add_agbcc_module(B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK battle_main_setidlespritecallback NO_APPEND
    SOURCE battle_main DEFINES B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK)
set(B5789_BATTLE_MAIN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_main_matching_partial.ld")
file(WRITE "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_main_setidlespritecallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.battle_main_after_setidlespritecallback)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_main_matching.o"
    COMMAND ${LD} -r -T "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_main_matching.o"
        "${ASM_BUILD_DIR}/battle_main.o"
        "${C_BUILD_DIR}/battle_main_setidlespritecallback.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_main.o"
        "${C_BUILD_DIR}/battle_main_setidlespritecallback.o"
        "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
    VERBATIM)
