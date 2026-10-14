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
add_agbcc_module(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPRINTSELECTIONSTRING battle_controller_player_partner_playerpartnerhandleprintselectionstring NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPRINTSELECTIONSTRING)
add_agbcc_module(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEYESNOBOX battle_controller_player_partner_playerpartnerhandleyesnobox NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEYESNOBOX)
add_agbcc_module(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOOSEITEM battle_controller_player_partner_playerpartnerhandlechooseitem NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOOSEITEM)
add_agbcc_module(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD23 battle_controller_player_partner_playerpartnerhandlecmd23 NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD23)
add_agbcc_module(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESTATUSXOR battle_controller_player_partner_playerpartnerhandlestatusxor NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESTATUSXOR)
add_agbcc_module(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEDATATRANSFER battle_controller_player_partner_playerpartnerhandledatatransfer NO_APPEND
    SOURCE battle_controller_player_partner DEFINES B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEDATATRANSFER)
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
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleprintselectionstring.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandleprintselectionstring)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleyesnobox.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandleyesnobox)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlechooseitem.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandlechooseitem)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlecmd23.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandlecmd23)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlestatusxor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandlestatusxor)\n"
    "    \"${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandledatatransfer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_player_partner.o\"(.text.battle_controller_player_partner_after_playerpartnerhandledatatransfer)\n"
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
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleyesnobox.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlechooseitem.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlecmd23.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlestatusxor.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandledatatransfer.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_player_partner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_setcontrollertoplayerpartner.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlegetrawmondata.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandletrainerslide.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlepause.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandleyesnobox.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlechooseitem.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlecmd23.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandlestatusxor.o"
        "${C_BUILD_DIR}/battle_controller_player_partner_playerpartnerhandledatatransfer.o"
        "${B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_PARTIAL_SCRIPT}"
    VERBATIM)
