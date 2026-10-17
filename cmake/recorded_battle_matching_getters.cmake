# Matching C functions at their original ASM offsets.
# Raw ASM is a composite input, not a final-link input.
add_agbcc_module(RECORDED_BATTLE_GET_MODE recorded_battle_getrecordedbattlemode NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_MODE)
add_agbcc_module(RECORDED_BATTLE_GET_FACILITY recorded_battle_getrecordedbattlefrontierfacility NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_FACILITY)
add_agbcc_module(RECORDED_BATTLE_GET_BRAIN_SYMBOL recorded_battle_getrecordedbattlefronterbrainsymbol NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_BRAIN_SYMBOL)
add_agbcc_module(RECORDED_BATTLE_GET_PASS_FLAG recorded_battle_recordedbattle_getfrontierpassflag NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_PASS_FLAG)
add_agbcc_module(RECORDED_BATTLE_GET_BATTLE_SCENE recorded_battle_getbattlesceneinrecordedbattle NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_BATTLE_SCENE)
add_agbcc_module(RECORDED_BATTLE_GET_TEXT_SPEED recorded_battle_gettextspeedinrecordedbattle NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_TEXT_SPEED)
add_agbcc_module(RECORDED_BATTLE_GET_AI_SCRIPTS recorded_battle_getaiscriptsinrecordedbattle NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_AI_SCRIPTS)
add_agbcc_module(RECORDED_BATTLE_GET_RECORD_MIX_FRIEND_CLASS recorded_battle_getrecordedbattlerecordmixfriendclass NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_RECORD_MIX_FRIEND_CLASS)
add_agbcc_module(RECORDED_BATTLE_GET_APPRENTICE_ID recorded_battle_getrecordedbattleapprenticeid NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_APPRENTICE_ID)
add_agbcc_module(RECORDED_BATTLE_GET_EASY_CHAT_SPEECH recorded_battle_getrecordedbattleeasychatspeech NO_APPEND
    SOURCE recorded_battle DEFINES RECORDED_BATTLE_GET_EASY_CHAT_SPEECH)
add_agbcc_module(B5774_RECORDED_BATTLE_GETNEXTRECORDEDDATABYTE recorded_battle_getnextrecordeddatabyte NO_APPEND
    SOURCE recorded_battle DEFINES B5774_RECORDED_BATTLE_GETNEXTRECORDEDDATABYTE
    SYMBOL_SIZES
        "GetNextRecordedDataByte=24"
)
set(RECORDED_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/recorded_battle_matching_partial.ld")
file(WRITE "${RECORDED_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getrecordedbattlemode.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getrecordedbattlemode)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getnextrecordeddatabyte.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getnextrecordeddatabyte)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getrecordedbattlefrontierfacility.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getrecordedbattlefrontierfacility)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getrecordedbattlefronterbrainsymbol.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getrecordedbattlefronterbrainsymbol)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_recordedbattle_getfrontierpassflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_recordedbattle_getfrontierpassflag)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getbattlesceneinrecordedbattle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getbattlesceneinrecordedbattle)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_gettextspeedinrecordedbattle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_gettextspeedinrecordedbattle)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getaiscriptsinrecordedbattle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getaiscriptsinrecordedbattle)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getrecordedbattlerecordmixfriendclass.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getrecordedbattlerecordmixfriendclass)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getrecordedbattleapprenticeid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getrecordedbattleapprenticeid)\n"
    "    \"${C_BUILD_DIR}/recorded_battle_getrecordedbattleeasychatspeech.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/recorded_battle.o\"(.text.recorded_battle_after_getrecordedbattleeasychatspeech)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/recorded_battle_matching.o"
    COMMAND ${LD} -r -T "${RECORDED_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/recorded_battle_matching.o"
        "${ASM_BUILD_DIR}/recorded_battle.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlemode.o"
        "${C_BUILD_DIR}/recorded_battle_getnextrecordeddatabyte.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlefrontierfacility.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlefronterbrainsymbol.o"
        "${C_BUILD_DIR}/recorded_battle_recordedbattle_getfrontierpassflag.o"
        "${C_BUILD_DIR}/recorded_battle_getbattlesceneinrecordedbattle.o"
        "${C_BUILD_DIR}/recorded_battle_gettextspeedinrecordedbattle.o"
        "${C_BUILD_DIR}/recorded_battle_getaiscriptsinrecordedbattle.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlerecordmixfriendclass.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattleapprenticeid.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattleeasychatspeech.o"
    DEPENDS "${ASM_BUILD_DIR}/recorded_battle.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlemode.o"
        "${C_BUILD_DIR}/recorded_battle_getnextrecordeddatabyte.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlefrontierfacility.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlefronterbrainsymbol.o"
        "${C_BUILD_DIR}/recorded_battle_recordedbattle_getfrontierpassflag.o"
        "${C_BUILD_DIR}/recorded_battle_getbattlesceneinrecordedbattle.o"
        "${C_BUILD_DIR}/recorded_battle_gettextspeedinrecordedbattle.o"
        "${C_BUILD_DIR}/recorded_battle_getaiscriptsinrecordedbattle.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattlerecordmixfriendclass.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattleapprenticeid.o"
        "${C_BUILD_DIR}/recorded_battle_getrecordedbattleeasychatspeech.o"
        "${RECORDED_PARTIAL_SCRIPT}"
    VERBATIM)
