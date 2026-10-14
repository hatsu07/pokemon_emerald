# Batch5795 original-position matching C composite for battle_controller_opponent
add_agbcc_module(B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT battle_controller_opponent_setcontrollertoopponent NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT)
add_agbcc_module(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPALETTEFADE battle_controller_opponent_opponenthandlepalettefade NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPALETTEFADE)
add_agbcc_module(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESUCCESSBALLTHROWANIM battle_controller_opponent_opponenthandlesuccessballthrowanim NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESUCCESSBALLTHROWANIM)
add_agbcc_module(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEBALLTHROW battle_controller_opponent_opponenthandleballthrow NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEBALLTHROW)
add_agbcc_module(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPAUSE battle_controller_opponent_opponenthandlepause NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPAUSE)
add_agbcc_module(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPRINTSELECTIONSTRING battle_controller_opponent_opponenthandleprintselectionstring NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPRINTSELECTIONSTRING)
add_agbcc_module(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEYESNOBOX battle_controller_opponent_opponenthandleyesnobox NO_APPEND
    SOURCE battle_controller_opponent DEFINES B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEYESNOBOX)
set(B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_controller_opponent_matching_partial.ld")
file(WRITE "${B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_setcontrollertoopponent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_setcontrollertoopponent)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_opponenthandlepalettefade.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_opponenthandlepalettefade)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_opponenthandlesuccessballthrowanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_opponenthandlesuccessballthrowanim)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_opponenthandleballthrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_opponenthandleballthrow)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_opponenthandlepause.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_opponenthandlepause)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_opponenthandleprintselectionstring.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_opponenthandleprintselectionstring)\n"
    "    \"${C_BUILD_DIR}/battle_controller_opponent_opponenthandleyesnobox.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_controller_opponent.o\"(.text.battle_controller_opponent_after_opponenthandleyesnobox)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_controller_opponent_matching.o"
    COMMAND ${LD} -r -T "${B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_controller_opponent_matching.o"
        "${ASM_BUILD_DIR}/battle_controller_opponent.o"
        "${C_BUILD_DIR}/battle_controller_opponent_setcontrollertoopponent.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandleballthrow.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandlepause.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandleyesnobox.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_controller_opponent.o"
        "${C_BUILD_DIR}/battle_controller_opponent_setcontrollertoopponent.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandlepalettefade.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandlesuccessballthrowanim.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandleballthrow.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandlepause.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandleprintselectionstring.o"
        "${C_BUILD_DIR}/battle_controller_opponent_opponenthandleyesnobox.o"
        "${B5795_BATTLE_CONTROLLER_OPPONENT_PARTIAL_SCRIPT}"
    VERBATIM)
