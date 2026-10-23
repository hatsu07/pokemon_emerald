# Batch5789 original-position matching C composite for battle_main
# Batch6074: four Battle Main no-op callbacks in the existing ld -r composite.
add_agbcc_module(B6074_BATTLE_MAIN_NOP_1 battle_main_noop_1_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_1)
add_agbcc_module(B6074_BATTLE_MAIN_NOP_2 battle_main_noop_2_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_2)
add_agbcc_module(B6074_BATTLE_MAIN_NOP_3 battle_main_noop_3_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_3)
add_agbcc_module(B6074_BATTLE_MAIN_NOP_4 battle_main_noop_4_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_4)
add_agbcc_module(B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK battle_main_setidlespritecallback NO_APPEND
    SOURCE battle_main DEFINES B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK)
add_agbcc_module(B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT battle_main_spritecb_battlespritestartslideleft NO_APPEND
    SOURCE battle_main DEFINES B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT)
add_agbcc_module(B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT battle_main_b6371_spritecb_unusedbattleinit NO_APPEND
    SOURCE battle_main DEFINES B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT
    SYMBOL_SIZES "SpriteCB_UnusedBattleInit=16")
add_agbcc_module(B6371_BATTLE_MAIN_SPRITECB_INITFLICKER battle_main_b6371_spritecb_initflicker NO_APPEND
    SOURCE battle_main DEFINES B6371_BATTLE_MAIN_SPRITECB_INITFLICKER
    SYMBOL_SIZES "SpriteCB_InitFlicker=20")
add_agbcc_module(B6392_BATTLE_MAIN_HANDLEENDTURN_MONFLED battle_main_b6392_handleendturn_monfled NO_APPEND
    SOURCE battle_main DEFINES B6392_BATTLE_MAIN_HANDLEENDTURN_MONFLED
    SYMBOL_SIZES "HandleEndTurn_MonFled=84")
add_agbcc_module(B6392_BATTLE_MAIN_HANDLEACTION_WATCHESCAREFULLY battle_main_b6392_handleaction_watchescarefully NO_APPEND
    SOURCE battle_main DEFINES B6392_BATTLE_MAIN_HANDLEACTION_WATCHESCAREFULLY
    SYMBOL_SIZES "HandleAction_WatchesCarefully=72")
add_agbcc_module(B6392_BATTLE_MAIN_HANDLEACTION_SAFARIZONEBALLTHROW battle_main_b6392_handleaction_safarizoneballthrow NO_APPEND
    SOURCE battle_main DEFINES B6392_BATTLE_MAIN_HANDLEACTION_SAFARIZONEBALLTHROW
    SYMBOL_SIZES "HandleAction_SafariZoneBallThrow=96")
add_agbcc_module(B6392_BATTLE_MAIN_HANDLEACTION_WALLYBALLTHROW battle_main_b6392_handleaction_wallyballthrow NO_APPEND
    SOURCE battle_main DEFINES B6392_BATTLE_MAIN_HANDLEACTION_WALLYBALLTHROW
    SYMBOL_SIZES "HandleAction_WallyBallThrow=120")
add_agbcc_module(B6392_BATTLE_MAIN_HANDLEACTION_NOTHINGISFAINTED battle_main_b6392_handleaction_nothingisfainted NO_APPEND
    SOURCE battle_main DEFINES B6392_BATTLE_MAIN_HANDLEACTION_NOTHINGISFAINTED
    SYMBOL_SIZES "HandleAction_NothingIsFainted=52")
add_agbcc_module(B6397_BATTLE_MAIN_SPRITECB_FAINTSLIDEANIM battle_main_b6397_spritecb_faintslideanim NO_APPEND
    SOURCE battle_main DEFINES B6397_BATTLE_MAIN_SPRITECB_FAINTSLIDEANIM
    SYMBOL_SIZES "SpriteCB_FaintSlideAnim=40")
add_agbcc_module(B6397_BATTLE_MAIN_BATTLEINTROSKIPRECORDMONSTODEX battle_main_b6397_battleintroskiprecordmonstodex NO_APPEND
    SOURCE battle_main DEFINES B6397_BATTLE_MAIN_BATTLEINTROSKIPRECORDMONSTODEX
    SYMBOL_SIZES "BattleIntroSkipRecordMonsToDex=32")
add_agbcc_module(B6400_BATTLE_MAIN_ANIMSETCENTERTOCORNERVECX battle_main_b6400_animsetcentertocornervecx NO_APPEND
    SOURCE battle_main DEFINES B6400_BATTLE_MAIN_ANIMSETCENTERTOCORNERVECX
    SYMBOL_SIZES "AnimSetCenterToCornerVecX=44")
add_agbcc_module(B6411_BATTLE_MAIN_BEGINBATTLEINTRO battle_main_b6411_beginbattleintro NO_APPEND
    SOURCE battle_main DEFINES B6411_BATTLE_MAIN_BEGINBATTLEINTRO
    SYMBOL_SIZES "BeginBattleIntro=36")
add_agbcc_module(B6417_BATTLE_MAIN_SPRITECB_MOVEWILDMONTORIGHT battle_main_b6417_spritecb_movewildmontoright NO_APPEND
    SOURCE battle_main DEFINES B6417_BATTLE_MAIN_SPRITECB_MOVEWILDMONTORIGHT
    SYMBOL_SIZES "SpriteCb_MoveWildMonToRight=44")
add_agbcc_module(B6417_BATTLE_MAIN_SPRITECB_WILDMONANIMATE battle_main_b6417_spritecb_wildmonanimate NO_APPEND
    SOURCE battle_main DEFINES B6417_BATTLE_MAIN_SPRITECB_WILDMONANIMATE
    SYMBOL_SIZES "SpriteCb_WildMonAnimate=36")
add_agbcc_module(B6417_BATTLE_MAIN_SPRITECB_TRAINERTHROWOBJECT_MAIN battle_main_b6417_spritecb_trainerthrowobject_main NO_APPEND
    SOURCE battle_main DEFINES B6417_BATTLE_MAIN_SPRITECB_TRAINERTHROWOBJECT_MAIN
    SYMBOL_SIZES "SpriteCB_TrainerThrowObject_Main=36")
add_agbcc_module(B6421_BATTLE_MAIN_HBLANKCB_BATTLE battle_main_b6421_hblankcb_battle NO_APPEND
    SOURCE battle_main DEFINES B6421_BATTLE_MAIN_HBLANKCB_BATTLE
    SYMBOL_SIZES "HBlankCB_Battle=36")
add_agbcc_module(B6426_BATTLE_MAIN_SPRITECB_VSLETTERINIT battle_main_b6426_spritecb_vsletterinit NO_APPEND
    SOURCE battle_main DEFINES B6426_BATTLE_MAIN_SPRITECB_VSLETTERINIT
    SYMBOL_SIZES "SpriteCB_VsLetterInit=32")
add_agbcc_module(B6426_BATTLE_MAIN_SPRITECB_TRAINERTHROWOBJECT battle_main_b6426_spritecb_trainerthrowobject NO_APPEND
    SOURCE battle_main DEFINES B6426_BATTLE_MAIN_SPRITECB_TRAINERTHROWOBJECT
    SYMBOL_SIZES "SpriteCB_TrainerThrowObject=24")
add_agbcc_module(B6435_BATTLE_MAIN_WAITFOREVOSCENETOFINISH battle_main_b6435_waitforevoscenetofinish NO_APPEND
    SOURCE battle_main DEFINES B6435_BATTLE_MAIN_WAITFOREVOSCENETOFINISH
    SYMBOL_SIZES "WaitForEvoSceneToFinish=40")
add_agbcc_module(B6435_BATTLE_MAIN_HANDLEACTION_TRYFINISH battle_main_b6435_handleaction_tryfinish NO_APPEND
    SOURCE battle_main DEFINES B6435_BATTLE_MAIN_HANDLEACTION_TRYFINISH
    SYMBOL_SIZES "HandleAction_TryFinish=40")
add_agbcc_module(B6437_BATTLE_MAIN_SPRITECB_PLAYERMONFROMBALL battle_main_b6437_spritecb_playermonfromball NO_APPEND
    SOURCE battle_main DEFINES B6437_BATTLE_MAIN_SPRITECB_PLAYERMONFROMBALL
    SYMBOL_SIZES "SpriteCB_PlayerMonFromBall=28")
add_agbcc_module(B6446_BATTLE_MAIN_OAC_POKE_ALLY_ battle_main_b6446_oac_poke_ally_ NO_APPEND
    SOURCE battle_main DEFINES B6446_BATTLE_MAIN_OAC_POKE_ALLY_
    SYMBOL_SIZES "oac_poke_ally_=48")
add_agbcc_module(B6451_BATTLE_MAIN_SPRITECB_WILDMON battle_main_b6451_spritecb_wildmon NO_APPEND
    SOURCE battle_main DEFINES B6451_BATTLE_MAIN_SPRITECB_WILDMON
    SYMBOL_SIZES "SpriteCb_WildMon=48")
add_agbcc_module(B6451_BATTLE_MAIN_BATTLEINTROPRINTWILDMONATTACKED battle_main_b6451_battleintroprintwildmonattacked NO_APPEND
    SOURCE battle_main DEFINES B6451_BATTLE_MAIN_BATTLEINTROPRINTWILDMONATTACKED
    SYMBOL_SIZES "BattleIntroPrintWildMonAttacked=40")
add_agbcc_module(B6451_BATTLE_MAIN_RUNBATTLESCRIPTCOMMANDS battle_main_b6451_runbattlescriptcommands NO_APPEND
    SOURCE battle_main DEFINES B6451_BATTLE_MAIN_RUNBATTLESCRIPTCOMMANDS
    SYMBOL_SIZES "RunBattleScriptCommands=44")
add_agbcc_module(B6458_BATTLE_MAIN_BATTLEINTROPRINTTRAINERWANTSTOBATTLE battle_main_b6458_battleintroprinttrainerwantstobattle NO_APPEND
    SOURCE battle_main DEFINES B6458_BATTLE_MAIN_BATTLEINTROPRINTTRAINERWANTSTOBATTLE
    SYMBOL_SIZES "BattleIntroPrintTrainerWantsToBattle=56")
add_agbcc_module(B6458_BATTLE_MAIN_HANDLEACTION_SAFARIZONERUN battle_main_b6458_handleaction_safarizonerun NO_APPEND
    SOURCE battle_main DEFINES B6458_BATTLE_MAIN_HANDLEACTION_SAFARIZONERUN
    SYMBOL_SIZES "HandleAction_SafariZoneRun=60")
add_agbcc_module(B6465_BATTLE_MAIN_BATTLEMAINCB1 battle_main_b6465_battlemaincb1 NO_APPEND
    SOURCE battle_main DEFINES B6465_BATTLE_MAIN_BATTLEMAINCB1
    SYMBOL_SIZES "BattleMainCB1=80")
add_agbcc_module(B6482_BATTLE_MAIN_RUNTURNACTIONSFUNCTIONS battle_main_b6482_runturnactionsfunctions NO_APPEND
    SOURCE battle_main DEFINES B6482_BATTLE_MAIN_RUNTURNACTIONSFUNCTIONS
    SYMBOL_SIZES "RunTurnActionsFunctions=168")
add_agbcc_module(B6520_BATTLE_MAIN_BATTLEINTROPREPAREBACKGROUNDSLIDE battle_main_b6520_battleintropreparebackgroundslide NO_APPEND
    SOURCE battle_main DEFINES B6520_BATTLE_MAIN_BATTLEINTROPREPAREBACKGROUNDSLIDE
    SYMBOL_SIZES "BattleIntroPrepareBackgroundSlide=80")
add_agbcc_module(B6525_BATTLE_MAIN_BATTLEINTROSWITCHINPLAYERMONS battle_main_b6525_battleintroswitchinplayermons NO_APPEND
    SOURCE battle_main DEFINES B6525_BATTLE_MAIN_BATTLEINTROSWITCHINPLAYERMONS
    SYMBOL_SIZES "BattleIntroSwitchInPlayerMons=144")
add_agbcc_module(B6531_BATTLE_MAIN_HANDLEACTION_ACTIONFINISHED battle_main_b6531_handleaction_actionfinished NO_APPEND
    SOURCE battle_main DEFINES B6531_BATTLE_MAIN_HANDLEACTION_ACTIONFINISHED
    SYMBOL_SIZES "HandleAction_ActionFinished=204")
add_agbcc_module(B6550_BATTLE_MAIN_SPRITECB_WILDMONSHOWHEALTHBOX battle_main_b6550_spritecb_wildmonshowhealthbox NO_APPEND
    SOURCE battle_main DEFINES B6550_BATTLE_MAIN_SPRITECB_WILDMONSHOWHEALTHBOX
    SYMBOL_SIZES "SpriteCb_WildMonShowHealthbox=92")

# batch6563: thirteen batch6562 linked-and-ROM-proven pure C
add_agbcc_module(B6563_BATTLE_MAIN_ALLATACTIONCONFIRMED battle_main_b6563_allatactionconfirmed NO_APPEND
    SOURCE battle_main DEFINES B6563_BATTLE_MAIN_ALLATACTIONCONFIRMED
    SYMBOL_SIZES "AllAtActionConfirmed=64")

# batch6635: one batch6634 linked-and-ROM-proven pure C
add_agbcc_module(B6635_BATTLE_MAIN_TRYEVOLVEPOKEMON battle_main_b6635_tryevolvepokemon NO_APPEND
    SOURCE battle_main DEFINES B6635_BATTLE_MAIN_TRYEVOLVEPOKEMON
    SYMBOL_SIZES "TryEvolvePokemon=148")

# batch6638: one batch6637 linked-and-ROM-proven pure C
add_agbcc_module(B6638_BATTLE_MAIN_BATTLEINTRORECORDMONSTODEX battle_main_b6638_battleintrorecordmonstodex NO_APPEND
    SOURCE battle_main DEFINES B6638_BATTLE_MAIN_BATTLEINTRORECORDMONSTODEX
    SYMBOL_SIZES "BattleIntroRecordMonsToDex=152")



set(B5789_BATTLE_MAIN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_main_matching_partial.ld")
file(WRITE "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6371_spritecb_unusedbattleinit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6371_after_spritecb_unusedbattleinit)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6421_hblankcb_battle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6421_after_hblankcb_battle)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_1_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_1)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6426_spritecb_vsletterinit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6426_after_spritecb_vsletterinit)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6451_spritecb_wildmon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6451_after_spritecb_wildmon)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6417_spritecb_movewildmontoright.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6417_after_spritecb_movewildmontoright)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6550_spritecb_wildmonshowhealthbox.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6550_after_spritecb_wildmonshowhealthbox)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6417_spritecb_wildmonanimate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6417_after_spritecb_wildmonanimate)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_2_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_2)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6371_spritecb_initflicker.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6371_after_spritecb_initflicker)\n"
    "    \"${C_BUILD_DIR}/battle_main_spritecb_battlespritestartslideleft.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.battle_main_after_spritecb_battlespritestartslideleft)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6446_oac_poke_ally_.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6446_after_oac_poke_ally_)\n"
    "    \"${C_BUILD_DIR}/battle_main_setidlespritecallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.battle_main_after_setidlespritecallback)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_3_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_3)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6397_spritecb_faintslideanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6397_after_spritecb_faintslideanim)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6437_spritecb_playermonfromball.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6437_after_spritecb_playermonfromball)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6417_spritecb_trainerthrowobject_main.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6417_after_spritecb_trainerthrowobject_main)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6426_spritecb_trainerthrowobject.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6426_after_spritecb_trainerthrowobject)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6400_animsetcentertocornervecx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6400_after_animsetcentertocornervecx)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_4_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_4)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6411_beginbattleintro.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6411_after_beginbattleintro)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6465_battlemaincb1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6465_after_battlemaincb1)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6520_battleintropreparebackgroundslide.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6520_after_battleintropreparebackgroundslide)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6458_battleintroprinttrainerwantstobattle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6458_after_battleintroprinttrainerwantstobattle)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6451_battleintroprintwildmonattacked.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6451_after_battleintroprintwildmonattacked)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6638_battleintrorecordmonstodex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6637_after_battle_main_battleintrorecordmonstodex)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6397_battleintroskiprecordmonstodex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6397_after_battleintroskiprecordmonstodex)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6525_battleintroswitchinplayermons.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6525_after_battleintroswitchinplayermons)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6563_allatactionconfirmed.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6562_after_battle_main_allatactionconfirmed)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6482_runturnactionsfunctions.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6482_after_runturnactionsfunctions)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6392_handleendturn_monfled.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6392_after_handleendturn_monfled)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6635_tryevolvepokemon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6634_after_battle_main_tryevolvepokemon)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6435_waitforevoscenetofinish.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6435_after_waitforevoscenetofinish)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6451_runbattlescriptcommands.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6451_after_runbattlescriptcommands)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6392_handleaction_watchescarefully.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6392_after_handleaction_watchescarefully)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6392_handleaction_safarizoneballthrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6392_after_handleaction_safarizoneballthrow)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6458_handleaction_safarizonerun.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6458_after_handleaction_safarizonerun)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6392_handleaction_wallyballthrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6392_after_handleaction_wallyballthrow)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6435_handleaction_tryfinish.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6435_after_handleaction_tryfinish)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6392_handleaction_nothingisfainted.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6392_after_handleaction_nothingisfainted)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6531_handleaction_actionfinished.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6531_after_handleaction_actionfinished)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_main_matching.o"
    COMMAND ${LD} -r -T "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_main_matching.o"
        "${ASM_BUILD_DIR}/battle_main.o"
        "${C_BUILD_DIR}/battle_main_noop_1_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_2_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_3_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_4_b6074.o"
        "${C_BUILD_DIR}/battle_main_setidlespritecallback.o"
        "${C_BUILD_DIR}/battle_main_spritecb_battlespritestartslideleft.o"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_unusedbattleinit.o"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_initflicker.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleendturn_monfled.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_watchescarefully.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_safarizoneballthrow.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_wallyballthrow.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_nothingisfainted.o"
        "${C_BUILD_DIR}/battle_main_b6397_spritecb_faintslideanim.o"
        "${C_BUILD_DIR}/battle_main_b6397_battleintroskiprecordmonstodex.o"
        "${C_BUILD_DIR}/battle_main_b6400_animsetcentertocornervecx.o"
        "${C_BUILD_DIR}/battle_main_b6411_beginbattleintro.o"
        "${C_BUILD_DIR}/battle_main_b6417_spritecb_movewildmontoright.o"
        "${C_BUILD_DIR}/battle_main_b6417_spritecb_wildmonanimate.o"
        "${C_BUILD_DIR}/battle_main_b6417_spritecb_trainerthrowobject_main.o"
        "${C_BUILD_DIR}/battle_main_b6421_hblankcb_battle.o"
        "${C_BUILD_DIR}/battle_main_b6426_spritecb_vsletterinit.o"
        "${C_BUILD_DIR}/battle_main_b6426_spritecb_trainerthrowobject.o"
        "${C_BUILD_DIR}/battle_main_b6435_waitforevoscenetofinish.o"
        "${C_BUILD_DIR}/battle_main_b6435_handleaction_tryfinish.o"
        "${C_BUILD_DIR}/battle_main_b6437_spritecb_playermonfromball.o"
        "${C_BUILD_DIR}/battle_main_b6446_oac_poke_ally_.o"
        "${C_BUILD_DIR}/battle_main_b6451_spritecb_wildmon.o"
        "${C_BUILD_DIR}/battle_main_b6451_battleintroprintwildmonattacked.o"
        "${C_BUILD_DIR}/battle_main_b6451_runbattlescriptcommands.o"
        "${C_BUILD_DIR}/battle_main_b6458_battleintroprinttrainerwantstobattle.o"
        "${C_BUILD_DIR}/battle_main_b6458_handleaction_safarizonerun.o"
        "${C_BUILD_DIR}/battle_main_b6465_battlemaincb1.o"
        "${C_BUILD_DIR}/battle_main_b6482_runturnactionsfunctions.o"
        "${C_BUILD_DIR}/battle_main_b6520_battleintropreparebackgroundslide.o"
        "${C_BUILD_DIR}/battle_main_b6525_battleintroswitchinplayermons.o"
        "${C_BUILD_DIR}/battle_main_b6531_handleaction_actionfinished.o"
        "${C_BUILD_DIR}/battle_main_b6550_spritecb_wildmonshowhealthbox.o"
        "${C_BUILD_DIR}/battle_main_b6563_allatactionconfirmed.o"
        "${C_BUILD_DIR}/battle_main_b6635_tryevolvepokemon.o"
        "${C_BUILD_DIR}/battle_main_b6638_battleintrorecordmonstodex.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_main.o"
        "${C_BUILD_DIR}/battle_main_noop_1_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_2_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_3_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_4_b6074.o"
        "${C_BUILD_DIR}/battle_main_setidlespritecallback.o"
        "${C_BUILD_DIR}/battle_main_spritecb_battlespritestartslideleft.o"
        "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_unusedbattleinit.o"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_initflicker.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleendturn_monfled.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_watchescarefully.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_safarizoneballthrow.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_wallyballthrow.o"
        "${C_BUILD_DIR}/battle_main_b6392_handleaction_nothingisfainted.o"
        "${C_BUILD_DIR}/battle_main_b6397_spritecb_faintslideanim.o"
        "${C_BUILD_DIR}/battle_main_b6397_battleintroskiprecordmonstodex.o"
        "${C_BUILD_DIR}/battle_main_b6400_animsetcentertocornervecx.o"
        "${C_BUILD_DIR}/battle_main_b6411_beginbattleintro.o"
        "${C_BUILD_DIR}/battle_main_b6417_spritecb_movewildmontoright.o"
        "${C_BUILD_DIR}/battle_main_b6417_spritecb_wildmonanimate.o"
        "${C_BUILD_DIR}/battle_main_b6417_spritecb_trainerthrowobject_main.o"
        "${C_BUILD_DIR}/battle_main_b6421_hblankcb_battle.o"
        "${C_BUILD_DIR}/battle_main_b6426_spritecb_vsletterinit.o"
        "${C_BUILD_DIR}/battle_main_b6426_spritecb_trainerthrowobject.o"
        "${C_BUILD_DIR}/battle_main_b6435_waitforevoscenetofinish.o"
        "${C_BUILD_DIR}/battle_main_b6435_handleaction_tryfinish.o"
        "${C_BUILD_DIR}/battle_main_b6437_spritecb_playermonfromball.o"
        "${C_BUILD_DIR}/battle_main_b6446_oac_poke_ally_.o"
        "${C_BUILD_DIR}/battle_main_b6451_spritecb_wildmon.o"
        "${C_BUILD_DIR}/battle_main_b6451_battleintroprintwildmonattacked.o"
        "${C_BUILD_DIR}/battle_main_b6451_runbattlescriptcommands.o"
        "${C_BUILD_DIR}/battle_main_b6458_battleintroprinttrainerwantstobattle.o"
        "${C_BUILD_DIR}/battle_main_b6458_handleaction_safarizonerun.o"
        "${C_BUILD_DIR}/battle_main_b6465_battlemaincb1.o"
        "${C_BUILD_DIR}/battle_main_b6482_runturnactionsfunctions.o"
        "${C_BUILD_DIR}/battle_main_b6520_battleintropreparebackgroundslide.o"
        "${C_BUILD_DIR}/battle_main_b6525_battleintroswitchinplayermons.o"
        "${C_BUILD_DIR}/battle_main_b6531_handleaction_actionfinished.o"
        "${C_BUILD_DIR}/battle_main_b6550_spritecb_wildmonshowhealthbox.o"
        "${C_BUILD_DIR}/battle_main_b6563_allatactionconfirmed.o"
        "${C_BUILD_DIR}/battle_main_b6635_tryevolvepokemon.o"
        "${C_BUILD_DIR}/battle_main_b6638_battleintrorecordmonstodex.o"
    VERBATIM)
