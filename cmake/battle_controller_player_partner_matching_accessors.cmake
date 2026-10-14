# Batch5795 original-position matching C composite for battle_controller_player_partner
add_agbcc_module(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER battle_controller_player_partner_setcontrollertoplayerpartner NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER)
add_agbcc_module(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEGETRAWMONDATA battle_controller_player_partner_playerpartnerhandlegetrawmondata NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEGETRAWMONDATA)
add_agbcc_module(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETRAINERSLIDE battle_controller_player_partner_playerpartnerhandletrainerslide NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETRAINERSLIDE)
add_agbcc_module(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPALETTEFADE battle_controller_player_partner_playerpartnerhandlepalettefade NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPALETTEFADE)
add_agbcc_module(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESUCCESSBALLTHROWANIM battle_controller_player_partner_playerpartnerhandlesuccessballthrowanim NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESUCCESSBALLTHROWANIM)
add_agbcc_module(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEBALLTHROWANIM battle_controller_player_partner_playerpartnerhandleballthrowanim NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEBALLTHROWANIM)
add_agbcc_module(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPAUSE battle_controller_player_partner_playerpartnerhandlepause NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPAUSE)
set(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_player_partner_matching_partial.ld")
file(WRITE "${B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_setcontrollertoplayerpartner.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_setcontrollertoplayerpartner)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlegetrawmondata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandlegetrawmondata)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandletrainerslide.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandletrainerslide)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepalettefade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandlepalettefade)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlesuccessballthrowanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandlesuccessballthrowanim)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleballthrowanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandleballthrowanim)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepause.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandlepause)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_player_partner_matching.o"
    COMMAND ${LD} -r -T "${B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_player_partner_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_player_partner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_setcontrollertoplayerpartner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlegetrawmondata.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandletrainerslide.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepause.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_player_partner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_setcontrollertoplayerpartner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlegetrawmondata.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandletrainerslide.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepause.o"
        "${B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT}"
    VERBATIM)
