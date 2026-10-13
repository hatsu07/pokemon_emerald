# Batch5795 original-position matching C composite for battle_controller_player_partner
add_agbcc_module(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER battle_controller_player_partner_setcontrollertoplayerpartner NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER)
set(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_player_partner_matching_partial.ld")
file(WRITE "${B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_setcontrollertoplayerpartner.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_setcontrollertoplayerpartner)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_player_partner_matching.o"
    COMMAND ${LD} -r -T "${B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_player_partner_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_player_partner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_setcontrollertoplayerpartner.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_player_partner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_setcontrollertoplayerpartner.o"
        "${B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT}"
    VERBATIM)
