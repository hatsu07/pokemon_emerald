# Batch5793 original-position matching C composite for battle_controller_link_partner
add_agbcc_module(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER battle_controller_link_partner_setcontrollertolinkpartner NO_APPEND
    SOURCE battle_controller_link_partner DEFINES B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER)
set(B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_link_partner_matching_partial.ld")
file(WRITE "${B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_partner_setcontrollertolinkpartner.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_partner.o\"(.text.battle_controller_link_partner_after_setcontrollertolinkpartner)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_link_partner_matching.o"
    COMMAND ${LD} -r -T "${B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_link_partner_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_link_partner.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_setcontrollertolinkpartner.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_link_partner.o"
        "${C_BUILD_DIR}/battle_controller_link_partner_setcontrollertolinkpartner.o"
        "${B5793_BATTLE_CONTROLLER_LINK_PARTNER_PARTIAL_SCRIPT}"
    VERBATIM)
