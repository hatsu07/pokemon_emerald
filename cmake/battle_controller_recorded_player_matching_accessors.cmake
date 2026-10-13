# Batch5795 original-position matching C composite for battle_controller_recorded_player
add_agbcc_module(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER battle_controller_recorded_player_setcontrollertorecordedplayer NO_APPEND
    SOURCE battle_controller_recorded_player DEFINES B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER)
set(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_recorded_player_matching_partial.ld")
file(WRITE "${B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_recorded_player.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_recorded_player_setcontrollertorecordedplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_recorded_player.o\"(.text.battle_controller_recorded_player_after_setcontrollertorecordedplayer)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_recorded_player_matching.o"
    COMMAND ${LD} -r -T "${B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_recorded_player_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_recorded_player.o"
        "${C_BUILD_DIR}/battle_controller_recorded_player_setcontrollertorecordedplayer.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_recorded_player.o"
        "${C_BUILD_DIR}/battle_controller_recorded_player_setcontrollertorecordedplayer.o"
        "${B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_PARTIAL_SCRIPT}"
    VERBATIM)
