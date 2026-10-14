# Batch5791 original-position matching C composite for battle_controller_player
add_agbcc_module(B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2 battle_controller_player_setcb2toreshowscreenaftermenu2 NO_APPEND
    SOURCE battle_controller_player DEFINES B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2)
add_agbcc_module(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEDATATRANSFER battle_controller_player_playerhandledatatransfer NO_APPEND
    SOURCE battle_controller_player DEFINES B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEDATATRANSFER)
add_agbcc_module(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD32 battle_controller_player_playerhandlecmd32 NO_APPEND
    SOURCE battle_controller_player DEFINES B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD32)
add_agbcc_module(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECANTSWITCH battle_controller_player_playerhandlecantswitch NO_APPEND
    SOURCE battle_controller_player DEFINES B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECANTSWITCH)
add_agbcc_module(B5820_BATTLE_CONTROLLER_PLAYER_NULLSUB_21 battle_controller_player_nullsub_21 NO_APPEND
    SOURCE battle_controller_player DEFINES B5820_BATTLE_CONTROLLER_PLAYER_NULLSUB_21)
add_agbcc_module(B5820_BATTLE_CONTROLLER_PLAYER_PLAYERCMDEND battle_controller_player_playercmdend NO_APPEND
    SOURCE battle_controller_player DEFINES B5820_BATTLE_CONTROLLER_PLAYER_PLAYERCMDEND)
add_agbcc_module(B5822_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD42 battle_controller_player_playerhandlecmd42 NO_APPEND
    SOURCE battle_controller_player DEFINES B5822_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD42)
set(B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_player_matching_partial.ld")
file(WRITE "${B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_nullsub_21.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_nullsub_21)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_playerhandlecmd42.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_playerhandlecmd42)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_setcb2toreshowscreenaftermenu2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_setcb2toreshowscreenaftermenu2)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_playerhandledatatransfer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_playerhandledatatransfer)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_playerhandlecmd32.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_playerhandlecmd32)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_playerhandlecantswitch.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_playerhandlecantswitch)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_playercmdend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player.o\"(.text.battle_controller_player_after_playercmdend)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_player_matching.o"
    COMMAND ${LD} -r -T "${B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_player_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_player.o"
        "${C_BUILD_DIR}/battle_controller_player_setcb2toreshowscreenaftermenu2.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandledatatransfer.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandlecmd32.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandlecantswitch.o"
        "${C_BUILD_DIR}/battle_controller_player_nullsub_21.o"
        "${C_BUILD_DIR}/battle_controller_player_playercmdend.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandlecmd42.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_player.o"
        "${C_BUILD_DIR}/battle_controller_player_setcb2toreshowscreenaftermenu2.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandledatatransfer.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandlecmd32.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandlecantswitch.o"
        "${C_BUILD_DIR}/battle_controller_player_nullsub_21.o"
        "${C_BUILD_DIR}/battle_controller_player_playercmdend.o"
        "${C_BUILD_DIR}/battle_controller_player_playerhandlecmd42.o"
        "${B5791_BATTLE_CONTROLLER_PLAYER_PARTIAL_SCRIPT}"
    VERBATIM)
