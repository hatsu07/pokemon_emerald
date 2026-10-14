# Batch5793 original-position matching C composite for battle_controller_link_opponent
add_agbcc_module(B5793_BATTLE_CONTROLLER_LINK_OPPONENT_SETCONTROLLERTOLINKOPPONENT battle_controller_link_opponent_setcontrollertolinkopponent NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5793_BATTLE_CONTROLLER_LINK_OPPONENT_SETCONTROLLERTOLINKOPPONENT)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEGETRAWMONDATA battle_controller_link_opponent_linkopponenthandlegetrawmondata NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEGETRAWMONDATA)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPALETTEFADE battle_controller_link_opponent_linkopponenthandlepalettefade NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPALETTEFADE)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESUCCESSBALLTHROWANIM battle_controller_link_opponent_linkopponenthandlesuccessballthrowanim NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESUCCESSBALLTHROWANIM)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEBALLTHROWANIM battle_controller_link_opponent_linkopponenthandleballthrowanim NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEBALLTHROWANIM)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPAUSE battle_controller_link_opponent_linkopponenthandlepause NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPAUSE)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPRINTSELECTIONSTRING battle_controller_link_opponent_linkopponenthandleprintselectionstring NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPRINTSELECTIONSTRING)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEACTION battle_controller_link_opponent_linkopponenthandlechooseaction NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEACTION)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEYESNOBOX battle_controller_link_opponent_linkopponenthandleyesnobox NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEYESNOBOX)
add_agbcc_module(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEMOVE battle_controller_link_opponent_linkopponenthandlechoosemove NO_APPEND
    SOURCE battle_controller_link_opponent DEFINES B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEMOVE)
set(B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_link_opponent_matching_partial.ld")
file(WRITE "${B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_setcontrollertolinkopponent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_setcontrollertolinkopponent)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlegetrawmondata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandlegetrawmondata)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlepalettefade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandlepalettefade)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlesuccessballthrowanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandlesuccessballthrowanim)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleballthrowanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandleballthrowanim)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlepause.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandlepause)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleprintselectionstring.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandleprintselectionstring)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlechooseaction.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandlechooseaction)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleyesnobox.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandleyesnobox)\n"
    "    \"${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlechoosemove.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_link_opponent.o\"(.text.battle_controller_link_opponent_after_linkopponenthandlechoosemove)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_link_opponent_matching.o"
    COMMAND ${LD} -r -T "${B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_link_opponent_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_link_opponent.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_setcontrollertolinkopponent.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlegetrawmondata.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlepause.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlechooseaction.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleyesnobox.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlechoosemove.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_link_opponent.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_setcontrollertolinkopponent.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlegetrawmondata.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlepause.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlechooseaction.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandleyesnobox.o"
        "${C_BUILD_DIR}/battle_controller_link_opponent_linkopponenthandlechoosemove.o"
        "${B5793_BATTLE_CONTROLLER_LINK_OPPONENT_PARTIAL_SCRIPT}"
    VERBATIM)
