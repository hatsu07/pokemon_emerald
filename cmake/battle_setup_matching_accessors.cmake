# batch6880: ReturnEmptyStringIfNull, 16-byte Thumb-exact C89.
add_agbcc_module(B6880_BATTLE_SETUP_RETURN_EMPTY_STRING_IF_NULL battle_setup_b6880_return_empty_string_if_null NO_APPEND
    SOURCE battle_setup DEFINES B6880_BATTLE_SETUP_RETURN_EMPTY_STRING_IF_NULL
    SYMBOL_SIZES "ReturnEmptyStringIfNull=16")

# Batch5760 original-position matching C composite for battle_setup
add_agbcc_module(B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE battle_setup_gettrainerbattlemode NO_APPEND
    SOURCE battle_setup DEFINES B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE)
add_agbcc_module(B5762_BATTLE_SETUP_GETTRAINERBFLAG battle_setup_gettrainerbflag NO_APPEND
    SOURCE battle_setup DEFINES B5762_BATTLE_SETUP_GETTRAINERBFLAG)
add_agbcc_module(B5762_BATTLE_SETUP_GETTRAINERAFLAG battle_setup_gettraineraflag NO_APPEND
    SOURCE battle_setup DEFINES B5762_BATTLE_SETUP_GETTRAINERAFLAG)
add_agbcc_module(B5762_BATTLE_SETUP_HASTRAINERBEENFOUGHT battle_setup_hastrainerbeenfought NO_APPEND
    SOURCE battle_setup DEFINES B5762_BATTLE_SETUP_HASTRAINERBEENFOUGHT)
add_agbcc_module(B5762_BATTLE_SETUP_SETTRAINERFLAG battle_setup_settrainerflag NO_APPEND
    SOURCE battle_setup DEFINES B5762_BATTLE_SETUP_SETTRAINERFLAG)
add_agbcc_module(B5762_BATTLE_SETUP_GETTRAINERWONSPEECH battle_setup_gettrainerwonspeech NO_APPEND
    SOURCE battle_setup DEFINES B5762_BATTLE_SETUP_GETTRAINERWONSPEECH)
add_agbcc_module(B5762_BATTLE_SETUP_GETTRAINERCANTBATTLESPEECH battle_setup_gettrainercantbattlespeech NO_APPEND
    SOURCE battle_setup DEFINES B5762_BATTLE_SETUP_GETTRAINERCANTBATTLESPEECH)
add_agbcc_module(B5774_BATTLE_SETUP_SETBATTLEDTRAINERFLAG battle_setup_setbattledtrainerflag NO_APPEND
    SOURCE battle_setup DEFINES B5774_BATTLE_SETUP_SETBATTLEDTRAINERFLAG
    SYMBOL_SIZES
        "SetBattledTrainerFlag=20"
)
add_agbcc_module(B5800_BATTLE_SETUP_RESETTRAINEROPPONENTIDS battle_setup_resettraineropponentids NO_APPEND
    SOURCE battle_setup DEFINES B5800_BATTLE_SETUP_RESETTRAINEROPPONENTIDS)
add_agbcc_module(B5800_BATTLE_SETUP_CLEARTRAINERFLAG battle_setup_cleartrainerflag NO_APPEND
    SOURCE battle_setup DEFINES B5800_BATTLE_SETUP_CLEARTRAINERFLAG)
add_agbcc_module(B5804_BATTLE_SETUP_GETREMATCHTRAINERID battle_setup_getrematchtrainerid NO_APPEND
    SOURCE battle_setup DEFINES B5804_BATTLE_SETUP_GETREMATCHTRAINERID)
add_agbcc_module(B5804_BATTLE_SETUP_GETLASTBEATENREMATCHTRAINERID battle_setup_getlastbeatenrematchtrainerid NO_APPEND
    SOURCE battle_setup DEFINES B5804_BATTLE_SETUP_GETLASTBEATENREMATCHTRAINERID)
add_agbcc_module(B5881_BATTLE_SETUP_BATTLESETUP_STARTBATTLEPIKEWILDBATTLE battle_setup_battlesetup_startbattlepikewildbattle NO_APPEND
    SOURCE battle_setup DEFINES B5881_BATTLE_SETUP_BATTLESETUP_STARTBATTLEPIKEWILDBATTLE)
add_agbcc_module(B6363_BATTLE_SETUP_TRAINERBATTLELOADARG16 battle_setup_b6363_trainerbattleloadarg16 NO_APPEND
    SOURCE battle_setup DEFINES B6363_BATTLE_SETUP_TRAINERBATTLELOADARG16
    SYMBOL_SIZES "TrainerBattleLoadArg16=12")
add_agbcc_module(B6371_BATTLE_SETUP_TRAINERBATTLELOADARG32 battle_setup_b6371_trainerbattleloadarg32 NO_APPEND
    SOURCE battle_setup DEFINES B6371_BATTLE_SETUP_TRAINERBATTLELOADARG32
    SYMBOL_SIZES "TrainerBattleLoadArg32=24")
add_agbcc_module(B6400_BATTLE_SETUP_FIRSTBATTLETRAINERIDTOREMATCHTABLEID battle_setup_b6400_firstbattletraineridtorematchtableid NO_APPEND
    SOURCE battle_setup DEFINES B6400_BATTLE_SETUP_FIRSTBATTLETRAINERIDTOREMATCHTABLEID
    SYMBOL_SIZES "FirstBattleTrainerIdToRematchTableId=36")
add_agbcc_module(B6400_BATTLE_SETUP_DOESSOMEONEWANTREMATCHIN battle_setup_b6400_doessomeonewantrematchin NO_APPEND
    SOURCE battle_setup DEFINES B6400_BATTLE_SETUP_DOESSOMEONEWANTREMATCHIN
    SYMBOL_SIZES "DoesSomeoneWantRematchIn=32")
add_agbcc_module(B6400_BATTLE_SETUP_ISREMATCHTRAINERIN battle_setup_b6400_isrematchtrainerin NO_APPEND
    SOURCE battle_setup DEFINES B6400_BATTLE_SETUP_ISREMATCHTRAINERIN
    SYMBOL_SIZES "IsRematchTrainerIn=32")
set(B5760_BATTLE_SETUP_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_setup_matching_partial.ld")
file(WRITE "${B5760_BATTLE_SETUP_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_setup_battlesetup_startbattlepikewildbattle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_battlesetup_startbattlepikewildbattle)\n"
    "    \"${C_BUILD_DIR}/battle_setup_b6371_trainerbattleloadarg32.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.b6371_after_trainerbattleloadarg32)\n"
    "    \"${C_BUILD_DIR}/battle_setup_b6363_trainerbattleloadarg16.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.b6363_after_trainerbattleloadarg16)\n"
    "    \"${C_BUILD_DIR}/battle_setup_gettrainerbflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_gettrainerbflag)\n"
    "    \"${C_BUILD_DIR}/battle_setup_gettraineraflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_gettraineraflag)\n"
    "    \"${C_BUILD_DIR}/battle_setup_resettraineropponentids.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_resettraineropponentids)\n"
    "    \"${C_BUILD_DIR}/battle_setup_gettrainerbattlemode.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_gettrainerbattlemode)\n"
    "    \"${C_BUILD_DIR}/battle_setup_setbattledtrainerflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_setbattledtrainerflag)\n"
    "    \"${C_BUILD_DIR}/battle_setup_hastrainerbeenfought.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_hastrainerbeenfought)\n"
    "    \"${C_BUILD_DIR}/battle_setup_cleartrainerflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_cleartrainerflag)\n"
    "    \"${C_BUILD_DIR}/battle_setup_settrainerflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_settrainerflag)\n"
    "    \"${C_BUILD_DIR}/battle_setup_b6880_return_empty_string_if_null.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.b6880_after_return_empty_string_if_null)\n"
    "    \"${C_BUILD_DIR}/battle_setup_gettrainerwonspeech.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_gettrainerwonspeech)\n"
    "    \"${C_BUILD_DIR}/battle_setup_gettrainercantbattlespeech.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_gettrainercantbattlespeech)\n"
    "    \"${C_BUILD_DIR}/battle_setup_b6400_firstbattletraineridtorematchtableid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.b6400_after_firstbattletraineridtorematchtableid)\n"
    "    \"${C_BUILD_DIR}/battle_setup_b6400_doessomeonewantrematchin.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.b6400_after_doessomeonewantrematchin)\n"
    "    \"${C_BUILD_DIR}/battle_setup_b6400_isrematchtrainerin.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.b6400_after_isrematchtrainerin)\n"
    "    \"${C_BUILD_DIR}/battle_setup_getrematchtrainerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_getrematchtrainerid)\n"
    "    \"${C_BUILD_DIR}/battle_setup_getlastbeatenrematchtrainerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_setup.o\"(.text.battle_setup_after_getlastbeatenrematchtrainerid)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_setup_matching.o"
    COMMAND ${LD} -r -T "${B5760_BATTLE_SETUP_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_setup_matching.o"
        "${ASM_BUILD_DIR}/battle_setup.o"
    "${C_BUILD_DIR}/battle_setup_b6880_return_empty_string_if_null.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerbflag.o"
        "${C_BUILD_DIR}/battle_setup_gettraineraflag.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerbattlemode.o"
        "${C_BUILD_DIR}/battle_setup_setbattledtrainerflag.o"
        "${C_BUILD_DIR}/battle_setup_hastrainerbeenfought.o"
        "${C_BUILD_DIR}/battle_setup_settrainerflag.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerwonspeech.o"
        "${C_BUILD_DIR}/battle_setup_gettrainercantbattlespeech.o"
        "${C_BUILD_DIR}/battle_setup_resettraineropponentids.o"
        "${C_BUILD_DIR}/battle_setup_cleartrainerflag.o"
        "${C_BUILD_DIR}/battle_setup_getrematchtrainerid.o"
        "${C_BUILD_DIR}/battle_setup_getlastbeatenrematchtrainerid.o"
        "${C_BUILD_DIR}/battle_setup_battlesetup_startbattlepikewildbattle.o"
        "${C_BUILD_DIR}/battle_setup_b6363_trainerbattleloadarg16.o"
        "${C_BUILD_DIR}/battle_setup_b6371_trainerbattleloadarg32.o"
        "${C_BUILD_DIR}/battle_setup_b6400_firstbattletraineridtorematchtableid.o"
        "${C_BUILD_DIR}/battle_setup_b6400_doessomeonewantrematchin.o"
        "${C_BUILD_DIR}/battle_setup_b6400_isrematchtrainerin.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_setup.o"
    "${C_BUILD_DIR}/battle_setup_b6880_return_empty_string_if_null.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerbflag.o"
        "${C_BUILD_DIR}/battle_setup_gettraineraflag.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerbattlemode.o"
        "${C_BUILD_DIR}/battle_setup_setbattledtrainerflag.o"
        "${C_BUILD_DIR}/battle_setup_hastrainerbeenfought.o"
        "${C_BUILD_DIR}/battle_setup_settrainerflag.o"
        "${C_BUILD_DIR}/battle_setup_gettrainerwonspeech.o"
        "${C_BUILD_DIR}/battle_setup_gettrainercantbattlespeech.o"
        "${C_BUILD_DIR}/battle_setup_resettraineropponentids.o"
        "${C_BUILD_DIR}/battle_setup_cleartrainerflag.o"
        "${C_BUILD_DIR}/battle_setup_getrematchtrainerid.o"
        "${C_BUILD_DIR}/battle_setup_getlastbeatenrematchtrainerid.o"
        "${C_BUILD_DIR}/battle_setup_battlesetup_startbattlepikewildbattle.o"
        "${B5760_BATTLE_SETUP_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_setup_b6363_trainerbattleloadarg16.o"
        "${C_BUILD_DIR}/battle_setup_b6371_trainerbattleloadarg32.o"
        "${C_BUILD_DIR}/battle_setup_b6400_firstbattletraineridtorematchtableid.o"
        "${C_BUILD_DIR}/battle_setup_b6400_doessomeonewantrematchin.o"
        "${C_BUILD_DIR}/battle_setup_b6400_isrematchtrainerin.o"
    VERBATIM)
