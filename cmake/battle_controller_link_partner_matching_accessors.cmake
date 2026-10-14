# Batch5793 original-position matching C composite for battle_controller_link_partner
add_agbcc_module(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER battle_controller_link_partner_setcontrollertolinkpartner NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER)
add_agbcc_module(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEGETRAWMONDATA battle_controller_link_partner_linkpartnerhandlegetrawmondata NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEGETRAWMONDATA)
add_agbcc_module(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETRAINERSLIDE battle_controller_link_partner_linkpartnerhandletrainerslide NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETRAINERSLIDE)
add_agbcc_module(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPALETTEFADE battle_controller_link_partner_linkpartnerhandlepalettefade NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPALETTEFADE)
add_agbcc_module(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESUCCESSBALLTHROWANIM battle_controller_link_partner_linkpartnerhandlesuccessballthrowanim NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESUCCESSBALLTHROWANIM)
add_agbcc_module(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEBALLTHROWANIM battle_controller_link_partner_linkpartnerhandleballthrowanim NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEBALLTHROWANIM)
add_agbcc_module(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPAUSE battle_controller_link_partner_linkpartnerhandlepause NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPAUSE)
add_agbcc_module(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPRINTSELECTIONSTRING battle_controller_link_partner_linkpartnerhandleprintselectionstring NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPRINTSELECTIONSTRING)
add_agbcc_module(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEACTION battle_controller_link_partner_linkpartnerhandlechooseaction NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEACTION)
add_agbcc_module(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEYESNOBOX battle_controller_link_partner_linkpartnerhandleyesnobox NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEYESNOBOX)
add_agbcc_module(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEMOVE battle_controller_link_partner_linkpartnerhandlechoosemove NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEMOVE)
add_agbcc_module(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEITEM battle_controller_link_partner_linkpartnerhandlechooseitem NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEITEM)
add_agbcc_module(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEPOKEMON battle_controller_link_partner_linkpartnerhandlechoosepokemon NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEPOKEMON)
add_agbcc_module(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD23 battle_controller_link_partner_linkpartnerhandlecmd23 NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD23)
add_agbcc_module(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEEXPUPDATE battle_controller_link_partner_linkpartnerhandleexpupdate NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEEXPUPDATE)
add_agbcc_module(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSXOR battle_controller_link_partner_linkpartnerhandlestatusxor NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSXOR)
add_agbcc_module(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDATATRANSFER battle_controller_link_partner_linkpartnerhandledatatransfer NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDATATRANSFER)
add_agbcc_module(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDMA3TRANSFER battle_controller_link_partner_linkpartnerhandledma3transfer NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDMA3TRANSFER)
add_agbcc_module(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYBGM battle_controller_link_partner_linkpartnerhandleplaybgm NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYBGM)
set(B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_link_partner_matching_partial.ld")
file(WRITE "${B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_setcontrollertolinkpartner.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_setcontrollertolinkpartner)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlegetrawmondata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlegetrawmondata)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandletrainerslide.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandletrainerslide)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlepalettefade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlepalettefade)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlesuccessballthrowanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlesuccessballthrowanim)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleballthrowanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandleballthrowanim)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlepause.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlepause)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleprintselectionstring.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandleprintselectionstring)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechooseaction.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlechooseaction)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleyesnobox.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandleyesnobox)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechoosemove.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlechoosemove)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechooseitem.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlechooseitem)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechoosepokemon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlechoosepokemon)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlecmd23.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlecmd23)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleexpupdate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandleexpupdate)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlestatusxor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandlestatusxor)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandledatatransfer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandledatatransfer)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandledma3transfer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandledma3transfer)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleplaybgm.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_linkpartnerhandleplaybgm)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_link_partner_matching.o"
    COMMAND ${LD} -r -T "${B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_link_partner_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_link_partner.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_setcontrollertolinkpartner.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlegetrawmondata.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandletrainerslide.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlepause.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechooseaction.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleyesnobox.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechoosemove.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechooseitem.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechoosepokemon.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlecmd23.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleexpupdate.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlestatusxor.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandledatatransfer.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandledma3transfer.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleplaybgm.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_link_partner.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_setcontrollertolinkpartner.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlegetrawmondata.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandletrainerslide.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlepause.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechooseaction.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleyesnobox.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechoosemove.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechooseitem.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlechoosepokemon.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlecmd23.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleexpupdate.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandlestatusxor.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandledatatransfer.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandledma3transfer.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_linkpartnerhandleplaybgm.o"
        "${B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT}"
    VERBATIM)
