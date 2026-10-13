# Batch5791 original-position matching C composite for battle_controller_player
add_agbcc_module(B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2 battle_controller_player_setcb2toreshowscreenaftermenu2 NO_APPEND
    SOURCE battle_controller_player DEFINES B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2)
set(B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_player_matching_partial.ld")
file(WRITE "${B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_setcb2toreshowscreenaftermenu2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_setcb2toreshowscreenaftermenu2)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_player_matching.o"
    COMMAND ${LD} -r -T "${B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_player_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_player.o"
        "${C_BUILD_DIR}/battle_controller_player_setcb2toreshowscreenaftermenu2.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_player.o"
        "${C_BUILD_DIR}/battle_controller_player_setcb2toreshowscreenaftermenu2.o"
        "${B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT}"
    VERBATIM)
