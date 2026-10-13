# Batch5795 original-position matching C composite for battle_controller_opponent
add_agbcc_module(B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT battle_controller_opponent_setcontrollertoopponent NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT)
set(B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_opponent_matching_partial.ld")
file(WRITE "${B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_setcontrollertoopponent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_setcontrollertoopponent)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_opponent_matching.o"
    COMMAND ${LD} -r -T "${B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_opponent_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_opponent.o"
        "${C_BUILD_DIR}/battle_controller_opponent_setcontrollertoopponent.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_opponent.o"
        "${C_BUILD_DIR}/battle_controller_opponent_setcontrollertoopponent.o"
        "${B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT}"
    VERBATIM)
