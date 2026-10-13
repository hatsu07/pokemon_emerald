# Batch5760 original-position matching C composite for battle_setup
add_agbcc_module(B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE battle_setup_gettrainerbattlemode NO_APPEND
    SOURCE battle_setup DEFINES B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE)
set(B5760_BATTLE_SETUP_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_setup_matching_partial.ld")
file(WRITE "${B5760_BATTLE_SETUP_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_setup_gettrainerbattlemode.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_gettrainerbattlemode)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_setup_matching.o"
    COMMAND ${LD} -r -T "${B5760_BATTLE_SETUP_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_setup_matching.o"
        "${ASM_BUILD_DIR}/battle_setup.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerbattlemode.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_setup.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerbattlemode.o"
        "${B5760_BATTLE_SETUP_PARTIAL_SCRIPT}"
    VERBATIM)
