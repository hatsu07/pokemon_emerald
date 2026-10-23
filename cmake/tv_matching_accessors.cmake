# Batch6085: preserve two TV empty functions inside the existing TV -r composite.
add_agbcc_module(B6085_TV_NOOP_INTERVIEW tv_noop_interview_b6085 NO_APPEND
    SOURCE tv_noop_functions DEFINES B6085_TV_NOOP_INTERVIEW)
add_agbcc_module(B6085_TV_NOOP_DUMMIED tv_noop_dummied_b6085 NO_APPEND
    SOURCE tv_noop_functions DEFINES B6085_TV_NOOP_DUMMIED)
# Batch5764 original-position matching C composite for tv
add_agbcc_module(B5764_TV_SETPOKEMONANGLERSPECIES tv_setpokemonanglerspecies NO_APPEND
    SOURCE tv DEFINES B5764_TV_SETPOKEMONANGLERSPECIES)
add_agbcc_module(B6366_TV_INTERVIEWBEFORE_DUMMY tv_b6366_interviewbefore_dummy NO_APPEND
    SOURCE tv DEFINES B6366_TV_INTERVIEWBEFORE_DUMMY
    SYMBOL_SIZES "InterviewBefore_Dummy=12")
add_agbcc_module(B6366_TV_RESETTVSHOWSTATE tv_b6366_resettvshowstate NO_APPEND
    SOURCE tv DEFINES B6366_TV_RESETTVSHOWSTATE
    SYMBOL_SIZES "ResetTVShowState=12")
add_agbcc_module(B6371_TV_ALERTTVTHATPLAYERPLAYEDSLOTMACHINE tv_b6371_alerttvthatplayerplayedslotmachine NO_APPEND
    SOURCE tv DEFINES B6371_TV_ALERTTVTHATPLAYERPLAYEDSLOTMACHINE
    SYMBOL_SIZES "AlertTVThatPlayerPlayedSlotMachine=20")
add_agbcc_module(B6386_TV_GETPLAYERIDASU32 tv_b6386_getplayeridasu32 NO_APPEND
    SOURCE tv DEFINES B6386_TV_GETPLAYERIDASU32
    SYMBOL_SIZES "GetPlayerIDAsU32=32")
add_agbcc_module(B6389_TV_SETTVSHOWINACTIVE tv_b6389_settvshowinactive NO_APPEND
    SOURCE tv DEFINES B6389_TV_SETTVSHOWINACTIVE
    SYMBOL_SIZES "SetTvShowInactive=36")
add_agbcc_module(B6406_TV_TV_STORE_ID_3X tv_b6406_tv_store_id_3x NO_APPEND
    SOURCE tv DEFINES B6406_TV_TV_STORE_ID_3X
    SYMBOL_SIZES "tv_store_id_3x=40")
add_agbcc_module(B6411_TV_GETFIRSTEMPTYPOKENEWSSLOT tv_b6411_getfirstemptypokenewsslot NO_APPEND
    SOURCE tv DEFINES B6411_TV_GETFIRSTEMPTYPOKENEWSSLOT
    SYMBOL_SIZES "GetFirstEmptyPokeNewsSlot=44")
add_agbcc_module(B6411_TV_FINDEMPTYTVSLOTWITHINFIRSTFIVESHOWSOFARRAY tv_b6411_findemptytvslotwithinfirstfiveshowsofarray NO_APPEND
    SOURCE tv DEFINES B6411_TV_FINDEMPTYTVSLOTWITHINFIRSTFIVESHOWSOFARRAY
    SYMBOL_SIZES "FindEmptyTVSlotWithinFirstFiveShowsOfArray=44")
add_agbcc_module(B6411_TV_TV_BERNOULLITRIAL tv_b6411_tv_bernoullitrial NO_APPEND
    SOURCE tv DEFINES B6411_TV_TV_BERNOULLITRIAL
    SYMBOL_SIZES "TV_BernoulliTrial=32")
add_agbcc_module(B6417_TV_INITTRYMIXPOKENEWSSHOW tv_b6417_inittrymixpokenewsshow NO_APPEND
    SOURCE tv DEFINES B6417_TV_INITTRYMIXPOKENEWSSHOW
    SYMBOL_SIZES "InitTryMixPokeNewsShow=44")
add_agbcc_module(B6426_TV_ISLEADMONNICKNAMEDORNOTENGLISH tv_b6426_isleadmonnicknamedornotenglish NO_APPEND
    SOURCE tv DEFINES B6426_TV_ISLEADMONNICKNAMEDORNOTENGLISH
    SYMBOL_SIZES "IsLeadMonNicknamedOrNotEnglish=24")
add_agbcc_module(B6428_TV_GETPOKENEWSSLOTIFACTIVE tv_b6428_getpokenewsslotifactive NO_APPEND
    SOURCE tv DEFINES B6428_TV_GETPOKENEWSSLOTIFACTIVE
    SYMBOL_SIZES "GetPokeNewsSlotIfActive=32")
add_agbcc_module(B6435_TV_TURNOFFTVSCREEN tv_b6435_turnofftvscreen NO_APPEND
    SOURCE tv DEFINES B6435_TV_TURNOFFTVSCREEN
    SYMBOL_SIZES "TurnOffTVScreen=28")
add_agbcc_module(B6435_TV_TURNONTVSCREEN tv_b6435_turnontvscreen NO_APPEND
    SOURCE tv DEFINES B6435_TV_TURNONTVSCREEN
    SYMBOL_SIZES "TurnOnTVScreen=28")
add_agbcc_module(B6435_TV_CLEARPOKEMONNEWS tv_b6435_clearpokemonnews NO_APPEND
    SOURCE tv DEFINES B6435_TV_CLEARPOKEMONNEWS
    SYMBOL_SIZES "ClearPokemonNews=28")
add_agbcc_module(B6442_TV_SECRETBASESECRETS_GETNUMACTIONSTAKEN tv_b6442_secretbasesecrets_getnumactionstaken NO_APPEND
    SOURCE tv DEFINES B6442_TV_SECRETBASESECRETS_GETNUMACTIONSTAKEN
    SYMBOL_SIZES "SecretBaseSecrets_GetNumActionsTaken=44")
add_agbcc_module(B6448_TV_INCREMENTDAILYSLOTSUSES tv_b6448_incrementdailyslotsuses NO_APPEND
    SOURCE tv DEFINES B6448_TV_INCREMENTDAILYSLOTSUSES
    SYMBOL_SIZES "IncrementDailySlotsUses=36")
add_agbcc_module(B6448_TV_DELETETVSHOWINARRAYBYIDX tv_b6448_deletetvshowinarraybyidx NO_APPEND
    SOURCE tv DEFINES B6448_TV_DELETETVSHOWINARRAYBYIDX
    SYMBOL_SIZES "DeleteTVShowInArrayByIdx=44")
add_agbcc_module(B6451_TV_INCREMENTDAILYROULETTEUSES tv_b6451_incrementdailyrouletteuses NO_APPEND
    SOURCE tv DEFINES B6451_TV_INCREMENTDAILYROULETTEUSES
    SYMBOL_SIZES "IncrementDailyRouletteUses=36")
add_agbcc_module(B6451_TV_INCREMENTDAILYWILDBATTLES tv_b6451_incrementdailywildbattles NO_APPEND
    SOURCE tv DEFINES B6451_TV_INCREMENTDAILYWILDBATTLES
    SYMBOL_SIZES "IncrementDailyWildBattles=36")
add_agbcc_module(B6451_TV_INCREMENTDAILYBERRYBLENDER tv_b6451_incrementdailyberryblender NO_APPEND
    SOURCE tv DEFINES B6451_TV_INCREMENTDAILYBERRYBLENDER
    SYMBOL_SIZES "IncrementDailyBerryBlender=36")
add_agbcc_module(B6460_TV_INCREMENTDAILYPLANTEDBERRIES tv_b6460_incrementdailyplantedberries NO_APPEND
    SOURCE tv DEFINES B6460_TV_INCREMENTDAILYPLANTEDBERRIES
    SYMBOL_SIZES "IncrementDailyPlantedBerries=36")
add_agbcc_module(B6460_TV_INCREMENTDAILYBATTLEPOINTS tv_b6460_incrementdailybattlepoints NO_APPEND
    SOURCE tv DEFINES B6460_TV_INCREMENTDAILYBATTLEPOINTS
    SYMBOL_SIZES "IncrementDailyBattlePoints=40")
add_agbcc_module(B6462_TV_TV_STORE_ID_2X tv_b6462_tv_store_id_2x NO_APPEND
    SOURCE tv DEFINES B6462_TV_TV_STORE_ID_2X
    SYMBOL_SIZES "tv_store_id_2x=40")
add_agbcc_module(B6465_TV_UPDATEMASSOUTBREAKTIMELEFT tv_b6465_updatemassoutbreaktimeleft NO_APPEND
    SOURCE tv DEFINES B6465_TV_UPDATEMASSOUTBREAKTIMELEFT
    SYMBOL_SIZES "UpdateMassOutbreakTimeLeft=44")
add_agbcc_module(B6465_TV_CHANGEBOXPOKEMONNICKNAME_CB tv_b6465_changeboxpokemonnickname_cb NO_APPEND
    SOURCE tv DEFINES B6465_TV_CHANGEBOXPOKEMONNICKNAME_CB
    SYMBOL_SIZES "ChangeBoxPokemonNickname_CB=36")
add_agbcc_module(B6470_TV_TV_GETNICKNAMESUMMOD8 tv_b6470_tv_getnicknamesummod8 NO_APPEND
    SOURCE tv DEFINES B6470_TV_TV_GETNICKNAMESUMMOD8
    SYMBOL_SIZES "TV_GetNicknameSumMod8=56")
add_agbcc_module(B6470_TV_CHANGEPOKEMONNICKNAME_CB tv_b6470_changepokemonnickname_cb NO_APPEND
    SOURCE tv DEFINES B6470_TV_CHANGEPOKEMONNICKNAME_CB
    SYMBOL_SIZES "ChangePokemonNickname_CB=44")
add_agbcc_module(B6475_TV_TV_COPYNICKNAMETOSTRINGVAR1ANDENSURETERMINATED tv_b6475_tv_copynicknametostringvar1andensureterminated NO_APPEND
    SOURCE tv DEFINES B6475_TV_TV_COPYNICKNAMETOSTRINGVAR1ANDENSURETERMINATED
    SYMBOL_SIZES "TV_CopyNicknameToStringVar1AndEnsureTerminated=48")
add_agbcc_module(B6477_TV_TV_PRINTINTTOSTRINGVAR tv_b6477_tv_printinttostringvar NO_APPEND
    SOURCE tv DEFINES B6477_TV_TV_PRINTINTTOSTRINGVAR
    SYMBOL_SIZES "TV_PrintIntToStringVar=48")
add_agbcc_module(B6480_TV_TV_GETSOMEOTHERSPECIESALREADYSEENBYPLAYER_ANDPRINTNAME tv_b6480_tv_getsomeotherspeciesalreadyseenbyplayer_andprintname NO_APPEND
    SOURCE tv DEFINES B6480_TV_TV_GETSOMEOTHERSPECIESALREADYSEENBYPLAYER_ANDPRINTNAME
    SYMBOL_SIZES "TV_GetSomeOtherSpeciesAlreadySeenByPlayer_AndPrintName=64")
add_agbcc_module(B6482_TV_FINDINACTIVESHOWINARRAY tv_b6482_findinactiveshowinarray NO_APPEND
    SOURCE tv DEFINES B6482_TV_FINDINACTIVESHOWINARRAY
    SYMBOL_SIZES "FindInactiveShowInArray=56")
add_agbcc_module(B6482_TV_SECRETBASESECRETS_GETSTATEFORFLAGNUMBER tv_b6482_secretbasesecrets_getstateforflagnumber NO_APPEND
    SOURCE tv DEFINES B6482_TV_SECRETBASESECRETS_GETSTATEFORFLAGNUMBER
    SYMBOL_SIZES "SecretBaseSecrets_GetStateForFlagNumber=64")
add_agbcc_module(B6490_TV_RESOLVEWORLDOFMASTERSSHOW tv_b6490_resolveworldofmastersshow NO_APPEND
    SOURCE tv DEFINES B6490_TV_RESOLVEWORLDOFMASTERSSHOW
    SYMBOL_SIZES "ResolveWorldOfMastersShow=56")
add_agbcc_module(B6490_TV_GETTVCHANNELBYSHOWTYPE tv_b6490_gettvchannelbyshowtype NO_APPEND
    SOURCE tv DEFINES B6490_TV_GETTVCHANNELBYSHOWTYPE
    SYMBOL_SIZES "GetTVChannelByShowType=64")
add_agbcc_module(B6497_TV_TV_SORTPURCHASESBYQUANTITY tv_b6497_tv_sortpurchasesbyquantity NO_APPEND
    SOURCE tv DEFINES B6497_TV_TV_SORTPURCHASESBYQUANTITY
    SYMBOL_SIZES "TV_SortPurchasesByQuantity=80")
add_agbcc_module(B6520_TV_HIDEBATTLETOWERREPORTER tv_b6520_hidebattletowerreporter NO_APPEND
    SOURCE tv DEFINES B6520_TV_HIDEBATTLETOWERREPORTER
    SYMBOL_SIZES "HideBattleTowerReporter=48")
add_agbcc_module(B6522_TV_ISPARTYMONNICKNAMED tv_b6522_ispartymonnicknamed NO_APPEND
    SOURCE tv DEFINES B6522_TV_ISPARTYMONNICKNAMED
    SYMBOL_SIZES "IsPartyMonNicknamed=84")
add_agbcc_module(B6522_TV_TV_PUTNAMERATERSHOWONTHEAIRIFNICKNAMECHANGED tv_b6522_tv_putnameratershowontheairifnicknamechanged NO_APPEND
    SOURCE tv DEFINES B6522_TV_TV_PUTNAMERATERSHOWONTHEAIRIFNICKNAMECHANGED
    SYMBOL_SIZES "TV_PutNameRaterShowOnTheAirIfNicknameChanged=68")
add_agbcc_module(B6550_TV_INTERVIEWAFTER_FANCLUBLETTER tv_b6550_interviewafter_fanclubletter NO_APPEND
    SOURCE tv DEFINES B6550_TV_INTERVIEWAFTER_FANCLUBLETTER
    SYMBOL_SIZES "InterviewAfter_FanClubLetter=112")

# batch6556: linked-and-ROM-proven pure C
add_agbcc_module(B6556_TV_ALERTTVTHATPLAYERPLAYEDROULETTE tv_b6556_alerttvthatplayerplayedroulette NO_APPEND
    SOURCE tv DEFINES B6556_TV_ALERTTVTHATPLAYERPLAYEDROULETTE
    SYMBOL_SIZES "AlertTVThatPlayerPlayedRoulette=20")

add_agbcc_module(B6556_TV_INTERVIEWBEFORE_NAMERATER tv_b6556_interviewbefore_namerater NO_APPEND
    SOURCE tv DEFINES B6556_TV_INTERVIEWBEFORE_NAMERATER
    SYMBOL_SIZES "InterviewBefore_NameRater=12")

add_agbcc_module(B6556_TV_INTERVIEWBEFORE_CONTESTLIVEUPDATES tv_b6556_interviewbefore_contestliveupdates NO_APPEND
    SOURCE tv DEFINES B6556_TV_INTERVIEWBEFORE_CONTESTLIVEUPDATES
    SYMBOL_SIZES "InterviewBefore_ContestLiveUpdates=12")

add_agbcc_module(B6556_TV_INTERVIEWBEFORE_3CHEERSFORPOKEBLOCKS tv_b6556_interviewbefore_3cheersforpokeblocks NO_APPEND
    SOURCE tv DEFINES B6556_TV_INTERVIEWBEFORE_3CHEERSFORPOKEBLOCKS
    SYMBOL_SIZES "InterviewBefore_3CheersForPokeblocks=12")

# batch6563: thirteen batch6562 linked-and-ROM-proven pure C
add_agbcc_module(B6563_TV_FINDEMPTYTVSLOTBEYONDFIRSTFIVESHOWSOFARRAY tv_b6563_findemptytvslotbeyondfirstfiveshowsofarray NO_APPEND
    SOURCE tv DEFINES B6563_TV_FINDEMPTYTVSLOTBEYONDFIRSTFIVESHOWSOFARRAY
    SYMBOL_SIZES "FindEmptyTVSlotBeyondFirstFiveShowsOfArray=48")

# batch6566: two batch6565 linked-and-ROM-proven pure C
add_agbcc_module(B6566_TV_ISTVSHOWINSEARCHOFTRAINERSAIRING tv_b6566_istvshowinsearchoftrainersairing NO_APPEND
    SOURCE tv DEFINES B6566_TV_ISTVSHOWINSEARCHOFTRAINERSAIRING
    SYMBOL_SIZES "IsTVShowInSearchOfTrainersAiring=24")

# batch6570: ten batch6569 linked-and-ROM-proven pure C
add_agbcc_module(B6570_TV_INCREMENTDAILYPICKEDBERRIES tv_b6570_incrementdailypickedberries NO_APPEND
    SOURCE tv DEFINES B6570_TV_INCREMENTDAILYPICKEDBERRIES
    SYMBOL_SIZES "IncrementDailyPickedBerries=44")

# batch6586: twelve batch6585 linked-and-ROM-proven pure C
add_agbcc_module(B6586_TV_UPDATETVSHOWSPERDAY tv_b6586_updatetvshowsperday NO_APPEND
    SOURCE tv DEFINES B6586_TV_UPDATETVSHOWSPERDAY
    SYMBOL_SIZES "UpdateTVShowsPerDay=44")

# batch6592: one batch6591 linked-and-ROM-proven pure C
add_agbcc_module(B6592_TV_ISADDINGPOKENEWSDISALLOWED tv_b6592_isaddingpokenewsdisallowed NO_APPEND
    SOURCE tv DEFINES B6592_TV_ISADDINGPOKENEWSDISALLOWED
    SYMBOL_SIZES "IsAddingPokeNewsDisallowed=60")

# batch6599: five batch6598 linked-and-ROM-proven pure C
add_agbcc_module(B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_2 tv_b6599_contestliveupdates_beforeinterview_2 NO_APPEND
    SOURCE tv DEFINES B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_2
    SYMBOL_SIZES "ContestLiveUpdates_BeforeInterview_2=64")

add_agbcc_module(B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_3 tv_b6599_contestliveupdates_beforeinterview_3 NO_APPEND
    SOURCE tv DEFINES B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_3
    SYMBOL_SIZES "ContestLiveUpdates_BeforeInterview_3=64")

add_agbcc_module(B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_4 tv_b6599_contestliveupdates_beforeinterview_4 NO_APPEND
    SOURCE tv DEFINES B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_4
    SYMBOL_SIZES "ContestLiveUpdates_BeforeInterview_4=64")

# batch6602: one batch6601 linked-and-ROM-proven pure C
add_agbcc_module(B6602_TV_TV_ISSCRIPTSHOWKINDALREADYINQUEUE tv_b6602_tv_isscriptshowkindalreadyinqueue NO_APPEND
    SOURCE tv DEFINES B6602_TV_TV_ISSCRIPTSHOWKINDALREADYINQUEUE
    SYMBOL_SIZES "TV_IsScriptShowKindAlreadyInQueue=68")








set(B5764_TV_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/tv_matching_partial.ld")
file(WRITE "${B5764_TV_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/tv_b6435_turnofftvscreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6435_after_turnofftvscreen)\n"
    "    \"${C_BUILD_DIR}/tv_b6435_turnontvscreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6435_after_turnontvscreen)\n"
    "    \"${C_BUILD_DIR}/tv_b6566_istvshowinsearchoftrainersairing.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6565_after_tv_istvshowinsearchoftrainersairing)\n"
    "    \"${C_BUILD_DIR}/tv_b6406_tv_store_id_3x.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6406_after_tv_store_id_3x)\n"
    "    \"${C_BUILD_DIR}/tv_b6462_tv_store_id_2x.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6462_after_tv_store_id_2x)\n"
    "    \"${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6598_after_tv_contestliveupdates_beforeinterview_2)\n"
    "    \"${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_3.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6598_after_tv_contestliveupdates_beforeinterview_3)\n"
    "    \"${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6598_after_tv_contestliveupdates_beforeinterview_4)\n"
    "    \"${C_BUILD_DIR}/tv_b6550_interviewafter_fanclubletter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6550_after_interviewafter_fanclubletter)\n"
    "    \"${C_BUILD_DIR}/tv_noop_interview_b6085.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6085_tv_after_interview)\n"
    "    \"${C_BUILD_DIR}/tv_b6586_updatetvshowsperday.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6585_after_tv_updatetvshowsperday)\n"
    "    \"${C_BUILD_DIR}/tv_b6465_updatemassoutbreaktimeleft.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6465_after_updatemassoutbreaktimeleft)\n"
    "    \"${C_BUILD_DIR}/tv_setpokemonanglerspecies.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.tv_after_setpokemonanglerspecies)\n"
    "    \"${C_BUILD_DIR}/tv_b6490_resolveworldofmastersshow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6490_after_resolveworldofmastersshow)\n"
    "    \"${C_BUILD_DIR}/tv_b6371_alerttvthatplayerplayedslotmachine.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6371_after_alerttvthatplayerplayedslotmachine)\n"
    "    \"${C_BUILD_DIR}/tv_b6556_alerttvthatplayerplayedroulette.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6553_after_tv_alerttvthatplayerplayedroulette)\n"
    "    \"${C_BUILD_DIR}/tv_b6448_incrementdailyslotsuses.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6448_after_incrementdailyslotsuses)\n"
    "    \"${C_BUILD_DIR}/tv_b6451_incrementdailyrouletteuses.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6451_after_incrementdailyrouletteuses)\n"
    "    \"${C_BUILD_DIR}/tv_b6451_incrementdailywildbattles.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6451_after_incrementdailywildbattles)\n"
    "    \"${C_BUILD_DIR}/tv_b6451_incrementdailyberryblender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6451_after_incrementdailyberryblender)\n"
    "    \"${C_BUILD_DIR}/tv_b6460_incrementdailyplantedberries.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6460_after_incrementdailyplantedberries)\n"
    "    \"${C_BUILD_DIR}/tv_b6570_incrementdailypickedberries.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6569_after_tv_incrementdailypickedberries)\n"
    "    \"${C_BUILD_DIR}/tv_b6460_incrementdailybattlepoints.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6460_after_incrementdailybattlepoints)\n"
    "    \"${C_BUILD_DIR}/tv_b6411_getfirstemptypokenewsslot.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6411_after_getfirstemptypokenewsslot)\n"
    "    \"${C_BUILD_DIR}/tv_b6435_clearpokemonnews.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6435_after_clearpokemonnews)\n"
    "    \"${C_BUILD_DIR}/tv_b6592_isaddingpokenewsdisallowed.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6591_after_tv_isaddingpokenewsdisallowed)\n"
    "    \"${C_BUILD_DIR}/tv_b6477_tv_printinttostringvar.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6477_after_tv_printinttostringvar)\n"
    "    \"${C_BUILD_DIR}/tv_b6497_tv_sortpurchasesbyquantity.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6497_after_tv_sortpurchasesbyquantity)\n"
    "    \"${C_BUILD_DIR}/tv_b6366_interviewbefore_dummy.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6366_after_interviewbefore_dummy)\n"
    "    \"${C_BUILD_DIR}/tv_b6556_interviewbefore_namerater.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6553_after_tv_interviewbefore_namerater)\n"
    "    \"${C_BUILD_DIR}/tv_b6556_interviewbefore_contestliveupdates.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6553_after_tv_interviewbefore_contestliveupdates)\n"
    "    \"${C_BUILD_DIR}/tv_b6556_interviewbefore_3cheersforpokeblocks.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6553_after_tv_interviewbefore_3cheersforpokeblocks)\n"
    "    \"${C_BUILD_DIR}/tv_b6522_ispartymonnicknamed.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6522_after_ispartymonnicknamed)\n"
    "    \"${C_BUILD_DIR}/tv_b6426_isleadmonnicknamedornotenglish.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6426_after_isleadmonnicknamedornotenglish)\n"
    "    \"${C_BUILD_DIR}/tv_b6448_deletetvshowinarraybyidx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6448_after_deletetvshowinarraybyidx)\n"
    "    \"${C_BUILD_DIR}/tv_b6480_tv_getsomeotherspeciesalreadyseenbyplayer_andprintname.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6480_after_tv_getsomeotherspeciesalreadyseenbyplayer_andprintname)\n"
    "    \"${C_BUILD_DIR}/tv_b6411_findemptytvslotwithinfirstfiveshowsofarray.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6411_after_findemptytvslotwithinfirstfiveshowsofarray)\n"
    "    \"${C_BUILD_DIR}/tv_b6563_findemptytvslotbeyondfirstfiveshowsofarray.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6562_after_tv_findemptytvslotbeyondfirstfiveshowsofarray)\n"
    "    \"${C_BUILD_DIR}/tv_b6411_tv_bernoullitrial.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6411_after_tv_bernoullitrial)\n"
    "    \"${C_BUILD_DIR}/tv_b6470_tv_getnicknamesummod8.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6470_after_tv_getnicknamesummod8)\n"
    "    \"${C_BUILD_DIR}/tv_b6602_tv_isscriptshowkindalreadyinqueue.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6601_after_tv_tv_isscriptshowkindalreadyinqueue)\n"
    "    \"${C_BUILD_DIR}/tv_b6522_tv_putnameratershowontheairifnicknamechanged.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6522_after_tv_putnameratershowontheairifnicknamechanged)\n"
    "    \"${C_BUILD_DIR}/tv_b6470_changepokemonnickname_cb.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6470_after_changepokemonnickname_cb)\n"
    "    \"${C_BUILD_DIR}/tv_b6465_changeboxpokemonnickname_cb.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6465_after_changeboxpokemonnickname_cb)\n"
    "    \"${C_BUILD_DIR}/tv_b6475_tv_copynicknametostringvar1andensureterminated.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6475_after_tv_copynicknametostringvar1andensureterminated)\n"
    "    \"${C_BUILD_DIR}/tv_b6490_gettvchannelbyshowtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6490_after_gettvchannelbyshowtype)\n"
    "    \"${C_BUILD_DIR}/tv_b6386_getplayeridasu32.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6386_after_getplayeridasu32)\n"
    "    \"${C_BUILD_DIR}/tv_b6520_hidebattletowerreporter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6520_after_hidebattletowerreporter)\n"
    "    \"${C_BUILD_DIR}/tv_b6482_findinactiveshowinarray.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6482_after_findinactiveshowinarray)\n"
    "    \"${C_BUILD_DIR}/tv_b6389_settvshowinactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6389_after_settvshowinactive)\n"
    "    \"${C_BUILD_DIR}/tv_b6417_inittrymixpokenewsshow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6417_after_inittrymixpokenewsshow)\n"
    "    \"${C_BUILD_DIR}/tv_b6428_getpokenewsslotifactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6428_after_getpokenewsslotifactive)\n"
    "    \"${C_BUILD_DIR}/tv_noop_dummied_b6085.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6085_tv_after_dummied)\n"
    "    \"${C_BUILD_DIR}/tv_b6442_secretbasesecrets_getnumactionstaken.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6442_after_secretbasesecrets_getnumactionstaken)\n"
    "    \"${C_BUILD_DIR}/tv_b6482_secretbasesecrets_getstateforflagnumber.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6482_after_secretbasesecrets_getstateforflagnumber)\n"
    "    \"${C_BUILD_DIR}/tv_b6366_resettvshowstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6366_after_resettvshowstate)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/tv_matching.o"
    COMMAND ${LD} -r -T "${B5764_TV_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/tv_matching.o"
        "${ASM_BUILD_DIR}/tv.o"
        "${C_BUILD_DIR}/tv_setpokemonanglerspecies.o"
        "${C_BUILD_DIR}/tv_noop_interview_b6085.o"
        "${C_BUILD_DIR}/tv_noop_dummied_b6085.o"
        "${C_BUILD_DIR}/tv_b6366_interviewbefore_dummy.o"
        "${C_BUILD_DIR}/tv_b6366_resettvshowstate.o"
        "${C_BUILD_DIR}/tv_b6371_alerttvthatplayerplayedslotmachine.o"
        "${C_BUILD_DIR}/tv_b6386_getplayeridasu32.o"
        "${C_BUILD_DIR}/tv_b6389_settvshowinactive.o"
        "${C_BUILD_DIR}/tv_b6406_tv_store_id_3x.o"
        "${C_BUILD_DIR}/tv_b6411_getfirstemptypokenewsslot.o"
        "${C_BUILD_DIR}/tv_b6411_findemptytvslotwithinfirstfiveshowsofarray.o"
        "${C_BUILD_DIR}/tv_b6411_tv_bernoullitrial.o"
        "${C_BUILD_DIR}/tv_b6417_inittrymixpokenewsshow.o"
        "${C_BUILD_DIR}/tv_b6426_isleadmonnicknamedornotenglish.o"
        "${C_BUILD_DIR}/tv_b6428_getpokenewsslotifactive.o"
        "${C_BUILD_DIR}/tv_b6435_turnofftvscreen.o"
        "${C_BUILD_DIR}/tv_b6435_turnontvscreen.o"
        "${C_BUILD_DIR}/tv_b6435_clearpokemonnews.o"
        "${C_BUILD_DIR}/tv_b6442_secretbasesecrets_getnumactionstaken.o"
        "${C_BUILD_DIR}/tv_b6448_incrementdailyslotsuses.o"
        "${C_BUILD_DIR}/tv_b6448_deletetvshowinarraybyidx.o"
        "${C_BUILD_DIR}/tv_b6451_incrementdailyrouletteuses.o"
        "${C_BUILD_DIR}/tv_b6451_incrementdailywildbattles.o"
        "${C_BUILD_DIR}/tv_b6451_incrementdailyberryblender.o"
        "${C_BUILD_DIR}/tv_b6460_incrementdailyplantedberries.o"
        "${C_BUILD_DIR}/tv_b6460_incrementdailybattlepoints.o"
        "${C_BUILD_DIR}/tv_b6462_tv_store_id_2x.o"
        "${C_BUILD_DIR}/tv_b6465_updatemassoutbreaktimeleft.o"
        "${C_BUILD_DIR}/tv_b6465_changeboxpokemonnickname_cb.o"
        "${C_BUILD_DIR}/tv_b6470_tv_getnicknamesummod8.o"
        "${C_BUILD_DIR}/tv_b6470_changepokemonnickname_cb.o"
        "${C_BUILD_DIR}/tv_b6475_tv_copynicknametostringvar1andensureterminated.o"
        "${C_BUILD_DIR}/tv_b6477_tv_printinttostringvar.o"
        "${C_BUILD_DIR}/tv_b6480_tv_getsomeotherspeciesalreadyseenbyplayer_andprintname.o"
        "${C_BUILD_DIR}/tv_b6482_findinactiveshowinarray.o"
        "${C_BUILD_DIR}/tv_b6482_secretbasesecrets_getstateforflagnumber.o"
        "${C_BUILD_DIR}/tv_b6490_resolveworldofmastersshow.o"
        "${C_BUILD_DIR}/tv_b6490_gettvchannelbyshowtype.o"
        "${C_BUILD_DIR}/tv_b6497_tv_sortpurchasesbyquantity.o"
        "${C_BUILD_DIR}/tv_b6520_hidebattletowerreporter.o"
        "${C_BUILD_DIR}/tv_b6522_ispartymonnicknamed.o"
        "${C_BUILD_DIR}/tv_b6522_tv_putnameratershowontheairifnicknamechanged.o"
        "${C_BUILD_DIR}/tv_b6550_interviewafter_fanclubletter.o"
        "${C_BUILD_DIR}/tv_b6556_alerttvthatplayerplayedroulette.o"
        "${C_BUILD_DIR}/tv_b6556_interviewbefore_namerater.o"
        "${C_BUILD_DIR}/tv_b6556_interviewbefore_contestliveupdates.o"
        "${C_BUILD_DIR}/tv_b6556_interviewbefore_3cheersforpokeblocks.o"
        "${C_BUILD_DIR}/tv_b6563_findemptytvslotbeyondfirstfiveshowsofarray.o"
        "${C_BUILD_DIR}/tv_b6566_istvshowinsearchoftrainersairing.o"
        "${C_BUILD_DIR}/tv_b6570_incrementdailypickedberries.o"
        "${C_BUILD_DIR}/tv_b6586_updatetvshowsperday.o"
        "${C_BUILD_DIR}/tv_b6592_isaddingpokenewsdisallowed.o"
        "${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_2.o"
        "${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_3.o"
        "${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_4.o"
        "${C_BUILD_DIR}/tv_b6602_tv_isscriptshowkindalreadyinqueue.o"
    DEPENDS "${ASM_BUILD_DIR}/tv.o"
        "${C_BUILD_DIR}/tv_setpokemonanglerspecies.o"
        "${C_BUILD_DIR}/tv_noop_interview_b6085.o"
        "${C_BUILD_DIR}/tv_noop_dummied_b6085.o"
        "${B5764_TV_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/tv_b6366_interviewbefore_dummy.o"
        "${C_BUILD_DIR}/tv_b6366_resettvshowstate.o"
        "${C_BUILD_DIR}/tv_b6371_alerttvthatplayerplayedslotmachine.o"
        "${C_BUILD_DIR}/tv_b6386_getplayeridasu32.o"
        "${C_BUILD_DIR}/tv_b6389_settvshowinactive.o"
        "${C_BUILD_DIR}/tv_b6406_tv_store_id_3x.o"
        "${C_BUILD_DIR}/tv_b6411_getfirstemptypokenewsslot.o"
        "${C_BUILD_DIR}/tv_b6411_findemptytvslotwithinfirstfiveshowsofarray.o"
        "${C_BUILD_DIR}/tv_b6411_tv_bernoullitrial.o"
        "${C_BUILD_DIR}/tv_b6417_inittrymixpokenewsshow.o"
        "${C_BUILD_DIR}/tv_b6426_isleadmonnicknamedornotenglish.o"
        "${C_BUILD_DIR}/tv_b6428_getpokenewsslotifactive.o"
        "${C_BUILD_DIR}/tv_b6435_turnofftvscreen.o"
        "${C_BUILD_DIR}/tv_b6435_turnontvscreen.o"
        "${C_BUILD_DIR}/tv_b6435_clearpokemonnews.o"
        "${C_BUILD_DIR}/tv_b6442_secretbasesecrets_getnumactionstaken.o"
        "${C_BUILD_DIR}/tv_b6448_incrementdailyslotsuses.o"
        "${C_BUILD_DIR}/tv_b6448_deletetvshowinarraybyidx.o"
        "${C_BUILD_DIR}/tv_b6451_incrementdailyrouletteuses.o"
        "${C_BUILD_DIR}/tv_b6451_incrementdailywildbattles.o"
        "${C_BUILD_DIR}/tv_b6451_incrementdailyberryblender.o"
        "${C_BUILD_DIR}/tv_b6460_incrementdailyplantedberries.o"
        "${C_BUILD_DIR}/tv_b6460_incrementdailybattlepoints.o"
        "${C_BUILD_DIR}/tv_b6462_tv_store_id_2x.o"
        "${C_BUILD_DIR}/tv_b6465_updatemassoutbreaktimeleft.o"
        "${C_BUILD_DIR}/tv_b6465_changeboxpokemonnickname_cb.o"
        "${C_BUILD_DIR}/tv_b6470_tv_getnicknamesummod8.o"
        "${C_BUILD_DIR}/tv_b6470_changepokemonnickname_cb.o"
        "${C_BUILD_DIR}/tv_b6475_tv_copynicknametostringvar1andensureterminated.o"
        "${C_BUILD_DIR}/tv_b6477_tv_printinttostringvar.o"
        "${C_BUILD_DIR}/tv_b6480_tv_getsomeotherspeciesalreadyseenbyplayer_andprintname.o"
        "${C_BUILD_DIR}/tv_b6482_findinactiveshowinarray.o"
        "${C_BUILD_DIR}/tv_b6482_secretbasesecrets_getstateforflagnumber.o"
        "${C_BUILD_DIR}/tv_b6490_resolveworldofmastersshow.o"
        "${C_BUILD_DIR}/tv_b6490_gettvchannelbyshowtype.o"
        "${C_BUILD_DIR}/tv_b6497_tv_sortpurchasesbyquantity.o"
        "${C_BUILD_DIR}/tv_b6520_hidebattletowerreporter.o"
        "${C_BUILD_DIR}/tv_b6522_ispartymonnicknamed.o"
        "${C_BUILD_DIR}/tv_b6522_tv_putnameratershowontheairifnicknamechanged.o"
        "${C_BUILD_DIR}/tv_b6550_interviewafter_fanclubletter.o"
        "${C_BUILD_DIR}/tv_b6556_alerttvthatplayerplayedroulette.o"
        "${C_BUILD_DIR}/tv_b6556_interviewbefore_namerater.o"
        "${C_BUILD_DIR}/tv_b6556_interviewbefore_contestliveupdates.o"
        "${C_BUILD_DIR}/tv_b6556_interviewbefore_3cheersforpokeblocks.o"
        "${C_BUILD_DIR}/tv_b6563_findemptytvslotbeyondfirstfiveshowsofarray.o"
        "${C_BUILD_DIR}/tv_b6566_istvshowinsearchoftrainersairing.o"
        "${C_BUILD_DIR}/tv_b6570_incrementdailypickedberries.o"
        "${C_BUILD_DIR}/tv_b6586_updatetvshowsperday.o"
        "${C_BUILD_DIR}/tv_b6592_isaddingpokenewsdisallowed.o"
        "${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_2.o"
        "${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_3.o"
        "${C_BUILD_DIR}/tv_b6599_contestliveupdates_beforeinterview_4.o"
        "${C_BUILD_DIR}/tv_b6602_tv_isscriptshowkindalreadyinqueue.o"
    VERBATIM)
