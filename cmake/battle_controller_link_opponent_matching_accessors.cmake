# Batch5793 original-position matching C composite for battle_controller_link_opponent
add_agbcc_module(B5793_BATTLE_CONTROLLER_LINK_OPPONENT_SETCONTROLLERTOLINKOPPONENT battle_controller_link_opponent_setcontrollertolinkopponent NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5793_BATTLE_CONTROLLER_LINK_OPPONENT_SETCONTROLLERTOLINKOPPONENT)
set(B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_link_opponent_matching_partial.ld")
file(WRITE "${B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_setcontrollertolinkopponent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_setcontrollertolinkopponent)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_link_opponent_matching.o"
    COMMAND ${LD} -r -T "${B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_link_opponent_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_link_opponent.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_setcontrollertolinkopponent.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_link_opponent.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_setcontrollertolinkopponent.o"
        "${B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT}"
    VERBATIM)
