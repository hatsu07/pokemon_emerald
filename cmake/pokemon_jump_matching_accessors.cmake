# Batch5762 original-position matching C composite for pokemon_jump
add_agbcc_module(B5762_POKEMON_JUMP_GETSCOREBONUS pokemon_jump_getscorebonus NO_APPEND
    SOURCE pokemon_jump DEFINES B5762_POKEMON_JUMP_GETSCOREBONUS)
add_agbcc_module(B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS pokemon_jump_getpokejumprecords NO_APPEND
    SOURCE pokemon_jump DEFINES B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS)
add_agbcc_module(B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID pokemon_jump_getpokejumpmultiplayerid NO_APPEND
    SOURCE pokemon_jump DEFINES B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID)
add_agbcc_module(B6363_POKEMON_JUMP_ISGAMEOVER pokemon_jump_b6363_isgameover NO_APPEND
    SOURCE pokemon_jump DEFINES B6363_POKEMON_JUMP_ISGAMEOVER
    SYMBOL_SIZES "IsGameOver=12")
add_agbcc_module(B6363_POKEMON_JUMP_INITPOKEJUMPGFX pokemon_jump_b6363_initpokejumpgfx NO_APPEND
    SOURCE pokemon_jump DEFINES B6363_POKEMON_JUMP_INITPOKEJUMPGFX
    SYMBOL_SIZES "InitPokeJumpGfx=12")
add_agbcc_module(B6366_POKEMON_JUMP_DISALLOWVINEUPDATES pokemon_jump_b6366_disallowvineupdates NO_APPEND
    SOURCE pokemon_jump DEFINES B6366_POKEMON_JUMP_DISALLOWVINEUPDATES
    SYMBOL_SIZES "DisallowVineUpdates=16")
add_agbcc_module(B6366_POKEMON_JUMP_ALLOWVINEUPDATES pokemon_jump_b6366_allowvineupdates NO_APPEND
    SOURCE pokemon_jump DEFINES B6366_POKEMON_JUMP_ALLOWVINEUPDATES
    SYMBOL_SIZES "AllowVineUpdates=16")
add_agbcc_module(B6366_POKEMON_JUMP_CLEARUNREADFIELD pokemon_jump_b6366_clearunreadfield NO_APPEND
    SOURCE pokemon_jump DEFINES B6366_POKEMON_JUMP_CLEARUNREADFIELD
    SYMBOL_SIZES "ClearUnreadField=16")
add_agbcc_module(B6366_POKEMON_JUMP_UNPACKPRIZEDATA pokemon_jump_b6366_unpackprizedata NO_APPEND
    SOURCE pokemon_jump DEFINES B6366_POKEMON_JUMP_UNPACKPRIZEDATA
    SYMBOL_SIZES "UnpackPrizeData=16")
add_agbcc_module(B6389_POKEMON_JUMP_POKEJUMPRANDOM pokemon_jump_b6389_pokejumprandom NO_APPEND
    SOURCE pokemon_jump DEFINES B6389_POKEMON_JUMP_POKEJUMPRANDOM
    SYMBOL_SIZES "PokeJumpRandom=32")
add_agbcc_module(B6389_POKEMON_JUMP_GETMONINFOBYMULTIPLAYERID pokemon_jump_b6389_getmoninfobymultiplayerid NO_APPEND
    SOURCE pokemon_jump DEFINES B6389_POKEMON_JUMP_GETMONINFOBYMULTIPLAYERID
    SYMBOL_SIZES "GetMonInfoByMultiplayerId=32")
add_agbcc_module(B6400_POKEMON_JUMP_ADDJUMPSCORE pokemon_jump_b6400_addjumpscore NO_APPEND
    SOURCE pokemon_jump DEFINES B6400_POKEMON_JUMP_ADDJUMPSCORE
    SYMBOL_SIZES "AddJumpScore=40")
add_agbcc_module(B6403_POKEMON_JUMP_SENDPACKET_MONINFO pokemon_jump_b6403_sendpacket_moninfo NO_APPEND
    SOURCE pokemon_jump DEFINES B6403_POKEMON_JUMP_SENDPACKET_MONINFO
    SYMBOL_SIZES "SendPacket_MonInfo=36")
add_agbcc_module(B6406_POKEMON_JUMP_SETUPRESETVINEGFX pokemon_jump_b6406_setupresetvinegfx NO_APPEND
    SOURCE pokemon_jump DEFINES B6406_POKEMON_JUMP_SETUPRESETVINEGFX
    SYMBOL_SIZES "SetUpResetVineGfx=36")
add_agbcc_module(B6411_POKEMON_JUMP_GETPOKEMONJUMPSPECIESIDX pokemon_jump_b6411_getpokemonjumpspeciesidx NO_APPEND
    SOURCE pokemon_jump DEFINES B6411_POKEMON_JUMP_GETPOKEMONJUMPSPECIESIDX
    SYMBOL_SIZES "GetPokemonJumpSpeciesIdx=44")
add_agbcc_module(B6414_POKEMON_JUMP_TRYUPDATEVINESWING pokemon_jump_b6414_tryupdatevineswing NO_APPEND
    SOURCE pokemon_jump DEFINES B6414_POKEMON_JUMP_TRYUPDATEVINESWING
    SYMBOL_SIZES "TryUpdateVineSwing=32")
add_agbcc_module(B6417_POKEMON_JUMP_SENDPACKET_MEMBERSTATE pokemon_jump_b6417_sendpacket_memberstate NO_APPEND
    SOURCE pokemon_jump DEFINES B6417_POKEMON_JUMP_SENDPACKET_MEMBERSTATE
    SYMBOL_SIZES "SendPacket_MemberState=48")
add_agbcc_module(B6426_POKEMON_JUMP_TRYUPDATEEXCELLENTSRECORD pokemon_jump_b6426_tryupdateexcellentsrecord NO_APPEND
    SOURCE pokemon_jump DEFINES B6426_POKEMON_JUMP_TRYUPDATEEXCELLENTSRECORD
    SYMBOL_SIZES "TryUpdateExcellentsRecord=28")
add_agbcc_module(B6426_POKEMON_JUMP_ISSPECIESALLOWEDINPOKEMONJUMP pokemon_jump_b6426_isspeciesallowedinpokemonjump NO_APPEND
    SOURCE pokemon_jump DEFINES B6426_POKEMON_JUMP_ISSPECIESALLOWEDINPOKEMONJUMP
    SYMBOL_SIZES "IsSpeciesAllowedInPokemonJump=24")
add_agbcc_module(B6426_POKEMON_JUMP_STARTMONHITSHAKE pokemon_jump_b6426_startmonhitshake NO_APPEND
    SOURCE pokemon_jump DEFINES B6426_POKEMON_JUMP_STARTMONHITSHAKE
    SYMBOL_SIZES "StartMonHitShake=24")
add_agbcc_module(B6426_POKEMON_JUMP_STARTMONHITFLASH pokemon_jump_b6426_startmonhitflash NO_APPEND
    SOURCE pokemon_jump DEFINES B6426_POKEMON_JUMP_STARTMONHITFLASH
    SYMBOL_SIZES "StartMonHitFlash=24")
add_agbcc_module(B6430_POKEMON_JUMP_RESETPOKEJUMPSPRITEDATA pokemon_jump_b6430_resetpokejumpspritedata NO_APPEND
    SOURCE pokemon_jump DEFINES B6430_POKEMON_JUMP_RESETPOKEJUMPSPRITEDATA
    SYMBOL_SIZES "ResetPokeJumpSpriteData=24")
add_agbcc_module(B6435_POKEMON_JUMP_FREEPOKEMONJUMP pokemon_jump_b6435_freepokemonjump NO_APPEND
    SOURCE pokemon_jump DEFINES B6435_POKEMON_JUMP_FREEPOKEMONJUMP
    SYMBOL_SIZES "FreePokemonJump=24")
add_agbcc_module(B6435_POKEMON_JUMP_SENDPACKET_UNUSED pokemon_jump_b6435_sendpacket_unused NO_APPEND
    SOURCE pokemon_jump DEFINES B6435_POKEMON_JUMP_SENDPACKET_UNUSED
    SYMBOL_SIZES "SendPacket_Unused=24")
add_agbcc_module(B6435_POKEMON_JUMP_RESETPOKEJUMPRESULTS pokemon_jump_b6435_resetpokejumpresults NO_APPEND
    SOURCE pokemon_jump DEFINES B6435_POKEMON_JUMP_RESETPOKEJUMPRESULTS
    SYMBOL_SIZES "ResetPokeJumpResults=24")
add_agbcc_module(B6435_POKEMON_JUMP_TRUNCATETOFIRSTWORDONLY pokemon_jump_b6435_truncatetofirstwordonly NO_APPEND
    SOURCE pokemon_jump DEFINES B6435_POKEMON_JUMP_TRUNCATETOFIRSTWORDONLY
    SYMBOL_SIZES "TruncateToFirstWordOnly=28")
add_agbcc_module(B6437_POKEMON_JUMP_SETPOKEJUMPTASK pokemon_jump_b6437_setpokejumptask NO_APPEND
    SOURCE pokemon_jump DEFINES B6437_POKEMON_JUMP_SETPOKEJUMPTASK
    SYMBOL_SIZES "SetPokeJumpTask=28")
add_agbcc_module(B6442_POKEMON_JUMP_GETNUMPOKEJUMPPLAYERS pokemon_jump_b6442_getnumpokejumpplayers NO_APPEND
    SOURCE pokemon_jump DEFINES B6442_POKEMON_JUMP_GETNUMPOKEJUMPPLAYERS
    SYMBOL_SIZES "GetNumPokeJumpPlayers=16")
add_agbcc_module(B6444_POKEMON_JUMP_GFX_ISMONHITSHAKEACTIVE pokemon_jump_b6444_gfx_ismonhitshakeactive NO_APPEND
    SOURCE pokemon_jump DEFINES B6444_POKEMON_JUMP_GFX_ISMONHITSHAKEACTIVE
    SYMBOL_SIZES "Gfx_IsMonHitShakeActive=40")
add_agbcc_module(B6446_POKEMON_JUMP_GETPRIZEITEMID pokemon_jump_b6446_getprizeitemid NO_APPEND
    SOURCE pokemon_jump DEFINES B6446_POKEMON_JUMP_GETPRIZEITEMID
    SYMBOL_SIZES "GetPrizeItemId=32")
add_agbcc_module(B6448_POKEMON_JUMP_RESETPLAYERSJUMPSTATES pokemon_jump_b6448_resetplayersjumpstates NO_APPEND
    SOURCE pokemon_jump DEFINES B6448_POKEMON_JUMP_RESETPLAYERSJUMPSTATES
    SYMBOL_SIZES "ResetPlayersJumpStates=44")
add_agbcc_module(B6448_POKEMON_JUMP_ISSTARTGRAPHICANIMRUNNING pokemon_jump_b6448_isstartgraphicanimrunning NO_APPEND
    SOURCE pokemon_jump DEFINES B6448_POKEMON_JUMP_ISSTARTGRAPHICANIMRUNNING
    SYMBOL_SIZES "IsStartGraphicAnimRunning=44")
add_agbcc_module(B6451_POKEMON_JUMP_SETTASKWITHPOKEJUMPSTRUCT pokemon_jump_b6451_settaskwithpokejumpstruct NO_APPEND
    SOURCE pokemon_jump DEFINES B6451_POKEMON_JUMP_SETTASKWITHPOKEJUMPSTRUCT
    SYMBOL_SIZES "SetTaskWithPokeJumpStruct=32")
add_agbcc_module(B6451_POKEMON_JUMP_HANDLEPLAYAGAININPUT pokemon_jump_b6451_handleplayagaininput NO_APPEND
    SOURCE pokemon_jump DEFINES B6451_POKEMON_JUMP_HANDLEPLAYAGAININPUT
    SYMBOL_SIZES "HandlePlayAgainInput=16")
add_agbcc_module(B6451_POKEMON_JUMP_TASK_UPDATEBONUS pokemon_jump_b6451_task_updatebonus NO_APPEND
    SOURCE pokemon_jump DEFINES B6451_POKEMON_JUMP_TASK_UPDATEBONUS
    SYMBOL_SIZES "Task_UpdateBonus=28")
add_agbcc_module(B6451_POKEMON_JUMP_INCREMENTGAMESWITHMAXPLAYERS pokemon_jump_b6451_incrementgameswithmaxplayers NO_APPEND
    SOURCE pokemon_jump DEFINES B6451_POKEMON_JUMP_INCREMENTGAMESWITHMAXPLAYERS
    SYMBOL_SIZES "IncrementGamesWithMaxPlayers=28")
add_agbcc_module(B6453_POKEMON_JUMP_RESETVINEAFTERHIT pokemon_jump_b6453_resetvineafterhit NO_APPEND
    SOURCE pokemon_jump DEFINES B6453_POKEMON_JUMP_RESETVINEAFTERHIT
    SYMBOL_SIZES "ResetVineAfterHit=36")
add_agbcc_module(B6458_POKEMON_JUMP_RESETMONSPRITESUBPRIORITIES pokemon_jump_b6458_resetmonspritesubpriorities NO_APPEND
    SOURCE pokemon_jump DEFINES B6458_POKEMON_JUMP_RESETMONSPRITESUBPRIORITIES
    SYMBOL_SIZES "ResetMonSpriteSubpriorities=20")
add_agbcc_module(B6458_POKEMON_JUMP_ISMONINTROBOUNCEACTIVE pokemon_jump_b6458_ismonintrobounceactive NO_APPEND
    SOURCE pokemon_jump DEFINES B6458_POKEMON_JUMP_ISMONINTROBOUNCEACTIVE
    SYMBOL_SIZES "IsMonIntroBounceActive=20")
add_agbcc_module(B6460_POKEMON_JUMP_ISMONHITSHAKEACTIVE pokemon_jump_b6460_ismonhitshakeactive NO_APPEND
    SOURCE pokemon_jump DEFINES B6460_POKEMON_JUMP_ISMONHITSHAKEACTIVE
    SYMBOL_SIZES "IsMonHitShakeActive=20")
add_agbcc_module(B6460_POKEMON_JUMP_STARTMONINTROBOUNCE pokemon_jump_b6460_startmonintrobounce NO_APPEND
    SOURCE pokemon_jump DEFINES B6460_POKEMON_JUMP_STARTMONINTROBOUNCE
    SYMBOL_SIZES "StartMonIntroBounce=20")
add_agbcc_module(B6465_POKEMON_JUMP_PRINTSCORE pokemon_jump_b6465_printscore NO_APPEND
    SOURCE pokemon_jump DEFINES B6465_POKEMON_JUMP_PRINTSCORE
    SYMBOL_SIZES "PrintScore=16")
add_agbcc_module(B6465_POKEMON_JUMP_SHOWPOKEMONJUMPRECORDS pokemon_jump_b6465_showpokemonjumprecords NO_APPEND
    SOURCE pokemon_jump DEFINES B6465_POKEMON_JUMP_SHOWPOKEMONJUMPRECORDS
    SYMBOL_SIZES "ShowPokemonJumpRecords=32")
add_agbcc_module(B6465_POKEMON_JUMP_ISSTATICCOUNTDOWNRUNNING pokemon_jump_b6465_isstaticcountdownrunning NO_APPEND
    SOURCE pokemon_jump DEFINES B6465_POKEMON_JUMP_ISSTATICCOUNTDOWNRUNNING
    SYMBOL_SIZES "IsStaticCountdownRunning=20")
add_agbcc_module(B6465_POKEMON_JUMP_ISMINIGAMECOUNTDOWNRUNNING pokemon_jump_b6465_isminigamecountdownrunning NO_APPEND
    SOURCE pokemon_jump DEFINES B6465_POKEMON_JUMP_ISMINIGAMECOUNTDOWNRUNNING
    SYMBOL_SIZES "IsMinigameCountdownRunning=20")
add_agbcc_module(B6470_POKEMON_JUMP_STARTPOKEJUMPCOUNTDOWN pokemon_jump_b6470_startpokejumpcountdown NO_APPEND
    SOURCE pokemon_jump DEFINES B6470_POKEMON_JUMP_STARTPOKEJUMPCOUNTDOWN
    SYMBOL_SIZES "StartPokeJumpCountdown=36")
add_agbcc_module(B6470_POKEMON_JUMP_FREEWINDOWSANDDIGITOBJ pokemon_jump_b6470_freewindowsanddigitobj NO_APPEND
    SOURCE pokemon_jump DEFINES B6470_POKEMON_JUMP_FREEWINDOWSANDDIGITOBJ
    SYMBOL_SIZES "FreeWindowsAndDigitObj=16")
add_agbcc_module(B6470_POKEMON_JUMP_PRINTJUMPSINROW pokemon_jump_b6470_printjumpsinrow NO_APPEND
    SOURCE pokemon_jump DEFINES B6470_POKEMON_JUMP_PRINTJUMPSINROW
    SYMBOL_SIZES "PrintJumpsInRow=20")
add_agbcc_module(B6470_POKEMON_JUMP_STOPMONHITFLASH pokemon_jump_b6470_stopmonhitflash NO_APPEND
    SOURCE pokemon_jump DEFINES B6470_POKEMON_JUMP_STOPMONHITFLASH
    SYMBOL_SIZES "StopMonHitFlash=20")
add_agbcc_module(B6475_POKEMON_JUMP_GETPRIZEDATA pokemon_jump_b6475_getprizedata NO_APPEND
    SOURCE pokemon_jump DEFINES B6475_POKEMON_JUMP_GETPRIZEDATA
    SYMBOL_SIZES "GetPrizeData=40")
add_agbcc_module(B6480_POKEMON_JUMP_ARELINKQUEUESEMPTY pokemon_jump_b6480_arelinkqueuesempty NO_APPEND
    SOURCE pokemon_jump DEFINES B6480_POKEMON_JUMP_ARELINKQUEUESEMPTY
    SYMBOL_SIZES "AreLinkQueuesEmpty=48")
add_agbcc_module(B6480_POKEMON_JUMP_SETUPPOKEJUMPGFXFUNCBYID pokemon_jump_b6480_setuppokejumpgfxfuncbyid NO_APPEND
    SOURCE pokemon_jump DEFINES B6480_POKEMON_JUMP_SETUPPOKEJUMPGFXFUNCBYID
    SYMBOL_SIZES "SetUpPokeJumpGfxFuncById=40")
add_agbcc_module(B6480_POKEMON_JUMP_TASK_RUNPOKEJUMPGFXFUNC pokemon_jump_b6480_task_runpokejumpgfxfunc NO_APPEND
    SOURCE pokemon_jump DEFINES B6480_POKEMON_JUMP_TASK_RUNPOKEJUMPGFXFUNC
    SYMBOL_SIZES "Task_RunPokeJumpGfxFunc=36")
add_agbcc_module(B6482_POKEMON_JUMP_ISPLAYERSMONSTATE pokemon_jump_b6482_isplayersmonstate NO_APPEND
    SOURCE pokemon_jump DEFINES B6482_POKEMON_JUMP_ISPLAYERSMONSTATE
    SYMBOL_SIZES "IsPlayersMonState=52")
add_agbcc_module(B6485_POKEMON_JUMP_GETQUANTITYLIMITEDBYBAG pokemon_jump_b6485_getquantitylimitedbybag NO_APPEND
    SOURCE pokemon_jump DEFINES B6485_POKEMON_JUMP_GETQUANTITYLIMITEDBYBAG
    SYMBOL_SIZES "GetQuantityLimitedByBag=44")
add_agbcc_module(B6487_POKEMON_JUMP_GETVINESPEED pokemon_jump_b6487_getvinespeed NO_APPEND
    SOURCE pokemon_jump DEFINES B6487_POKEMON_JUMP_GETVINESPEED
    SYMBOL_SIZES "GetVineSpeed=52")
add_agbcc_module(B6492_POKEMON_JUMP_CLEARMESSAGEWINDOW pokemon_jump_b6492_clearmessagewindow NO_APPEND
    SOURCE pokemon_jump DEFINES B6492_POKEMON_JUMP_CLEARMESSAGEWINDOW
    SYMBOL_SIZES "ClearMessageWindow=48")
add_agbcc_module(B6495_POKEMON_JUMP_SENDLINKDATA_LEADER pokemon_jump_b6495_sendlinkdata_leader NO_APPEND
    SOURCE pokemon_jump DEFINES B6495_POKEMON_JUMP_SENDLINKDATA_LEADER
    SYMBOL_SIZES "SendLinkData_Leader=60")
add_agbcc_module(B6495_POKEMON_JUMP_SHOULDPLAYAGAIN pokemon_jump_b6495_shouldplayagain NO_APPEND
    SOURCE pokemon_jump DEFINES B6495_POKEMON_JUMP_SHOULDPLAYAGAIN
    SYMBOL_SIZES "ShouldPlayAgain=56")
add_agbcc_module(B6497_POKEMON_JUMP_UPDATEBONUS pokemon_jump_b6497_updatebonus NO_APPEND
    SOURCE pokemon_jump DEFINES B6497_POKEMON_JUMP_UPDATEBONUS
    SYMBOL_SIZES "UpdateBonus=56")
add_agbcc_module(B6500_POKEMON_JUMP_GFX_ISMONINTROBOUNCEACTIVE pokemon_jump_b6500_gfx_ismonintrobounceactive NO_APPEND
    SOURCE pokemon_jump DEFINES B6500_POKEMON_JUMP_GFX_ISMONINTROBOUNCEACTIVE
    SYMBOL_SIZES "Gfx_IsMonIntroBounceActive=60")
add_agbcc_module(B6500_POKEMON_JUMP_CREATESTATICCOUNTDOWNTASK pokemon_jump_b6500_createstaticcountdowntask NO_APPEND
    SOURCE pokemon_jump DEFINES B6500_POKEMON_JUMP_CREATESTATICCOUNTDOWNTASK
    SYMBOL_SIZES "CreateStaticCountdownTask=76")
add_agbcc_module(B6505_POKEMON_JUMP_TRYUPDATERECORDS pokemon_jump_b6505_tryupdaterecords NO_APPEND
    SOURCE pokemon_jump DEFINES B6505_POKEMON_JUMP_TRYUPDATERECORDS
    SYMBOL_SIZES "TryUpdateRecords=84")
add_agbcc_module(B6520_POKEMON_JUMP_INITJUMPMONINFO pokemon_jump_b6520_initjumpmoninfo NO_APPEND
    SOURCE pokemon_jump DEFINES B6520_POKEMON_JUMP_INITJUMPMONINFO
    SYMBOL_SIZES "InitJumpMonInfo=44")
add_agbcc_module(B6520_POKEMON_JUMP_VBLANKCB_POKEMONJUMP pokemon_jump_b6520_vblankcb_pokemonjump NO_APPEND
    SOURCE pokemon_jump DEFINES B6520_POKEMON_JUMP_VBLANKCB_POKEMONJUMP
    SYMBOL_SIZES "VBlankCB_PokemonJump=20")
add_agbcc_module(B6522_POKEMON_JUMP_GAMEROUND_MEMBER pokemon_jump_b6522_gameround_member NO_APPEND
    SOURCE pokemon_jump DEFINES B6522_POKEMON_JUMP_GAMEROUND_MEMBER
    SYMBOL_SIZES "GameRound_Member=32")
add_agbcc_module(B6531_POKEMON_JUMP_ISPOKEMONJUMPSPECIESINPARTY pokemon_jump_b6531_ispokemonjumpspeciesinparty NO_APPEND
    SOURCE pokemon_jump DEFINES B6531_POKEMON_JUMP_ISPOKEMONJUMPSPECIESINPARTY
    SYMBOL_SIZES "IsPokemonJumpSpeciesInParty=84")
add_agbcc_module(B6550_POKEMON_JUMP_CB2_POKEMONJUMP pokemon_jump_b6550_cb2_pokemonjump NO_APPEND
    SOURCE pokemon_jump DEFINES B6550_POKEMON_JUMP_CB2_POKEMONJUMP
    SYMBOL_SIZES "CB2_PokemonJump=24")

# batch6556: linked-and-ROM-proven pure C
add_agbcc_module(B6556_POKEMON_JUMP_ISPOKEJUMPCOUNTDOWNRUNNING pokemon_jump_b6556_ispokejumpcountdownrunning NO_APPEND
    SOURCE pokemon_jump DEFINES B6556_POKEMON_JUMP_ISPOKEJUMPCOUNTDOWNRUNNING
    SYMBOL_SIZES "IsPokeJumpCountdownRunning=12")

add_agbcc_module(B6556_POKEMON_JUMP_ISPOKEJUMPGFXFUNCFINISHED pokemon_jump_b6556_ispokejumpgfxfuncfinished NO_APPEND
    SOURCE pokemon_jump DEFINES B6556_POKEMON_JUMP_ISPOKEJUMPGFXFUNCFINISHED
    SYMBOL_SIZES "IsPokeJumpGfxFuncFinished=24")

# batch6579: one batch6578 linked-and-ROM-proven pure C
add_agbcc_module(B6579_POKEMON_JUMP_GFX_STARTMONHITFLASH pokemon_jump_b6579_gfx_startmonhitflash NO_APPEND
    SOURCE pokemon_jump DEFINES B6579_POKEMON_JUMP_GFX_STARTMONHITFLASH
    SYMBOL_SIZES "Gfx_StartMonHitFlash=40")

# batch6589: two batch6588 linked-and-ROM-proven pure C
add_agbcc_module(B6589_POKEMON_JUMP_GFX_STARTMONINTROBOUNCE pokemon_jump_b6589_gfx_startmonintrobounce NO_APPEND
    SOURCE pokemon_jump DEFINES B6589_POKEMON_JUMP_GFX_STARTMONINTROBOUNCE
    SYMBOL_SIZES "Gfx_StartMonIntroBounce=40")

# batch6614: three batch6613 linked-and-ROM-proven pure C
add_agbcc_module(B6614_POKEMON_JUMP_GETNUMPLAYERSFORBONUS pokemon_jump_b6614_getnumplayersforbonus NO_APPEND
    SOURCE pokemon_jump DEFINES B6614_POKEMON_JUMP_GETNUMPLAYERSFORBONUS
    SYMBOL_SIZES "GetNumPlayersForBonus=68")

# batch6644: three batch6643 linked-and-ROM-proven pure C
add_agbcc_module(B6644_POKEMON_JUMP_DIDALLPLAYERSCLEARVINE pokemon_jump_b6644_didallplayersclearvine NO_APPEND
    SOURCE pokemon_jump DEFINES B6644_POKEMON_JUMP_DIDALLPLAYERSCLEARVINE
    SYMBOL_SIZES "DidAllPlayersClearVine=56")





add_agbcc_module(B6659_POKEMON_JUMP_RESETPLAYERSMONSTATE pokemon_jump_b6659_resetplayersmonstate NO_APPEND
    SOURCE pokemon_jump DEFINES B6659_POKEMON_JUMP_RESETPLAYERSMONSTATE
    SYMBOL_SIZES "ResetPlayersMonState=28")

add_agbcc_module(B6663_POKEMON_JUMP_SETMONSPRITEY pokemon_jump_b6663_setmonspritey NO_APPEND
    SOURCE pokemon_jump DEFINES B6663_POKEMON_JUMP_SETMONSPRITEY
    SYMBOL_SIZES "SetMonSpriteY=28")

add_agbcc_module(B6665_POKEMON_JUMP_INITVINESTATE pokemon_jump_b6665_initvinestate NO_APPEND
    SOURCE pokemon_jump DEFINES B6665_POKEMON_JUMP_INITVINESTATE
    SYMBOL_SIZES "InitVineState=32")

add_agbcc_module(B6690_POKEMON_JUMP_SETMONSTATENORMAL pokemon_jump_b6690_setmonstatenormal NO_APPEND
    SOURCE pokemon_jump DEFINES B6690_POKEMON_JUMP_SETMONSTATENORMAL
    SYMBOL_SIZES "SetMonStateNormal=32")

add_agbcc_module(B6692_POKEMON_JUMP_SETMONSTATEJUMP pokemon_jump_b6692_setmonstatejump NO_APPEND
    SOURCE pokemon_jump DEFINES B6692_POKEMON_JUMP_SETMONSTATEJUMP
    SYMBOL_SIZES "SetMonStateJump=40")

add_agbcc_module(B6695_POKEMON_JUMP_GIVEPRIZE_MEMBER pokemon_jump_b6695_giveprize_member NO_APPEND
    SOURCE pokemon_jump DEFINES B6695_POKEMON_JUMP_GIVEPRIZE_MEMBER
    SYMBOL_SIZES "GivePrize_Member=28")
add_agbcc_module(B6695_POKEMON_JUMP_SETMONSTATEHIT pokemon_jump_b6695_setmonstatehit NO_APPEND
    SOURCE pokemon_jump DEFINES B6695_POKEMON_JUMP_SETMONSTATEHIT
    SYMBOL_SIZES "SetMonStateHit=48")

add_agbcc_module(B6699_POKEMON_JUMP_SETUPPOKEJUMPGFXFUNC pokemon_jump_b6699_setuppokejumpgfxfunc NO_APPEND
    SOURCE pokemon_jump DEFINES B6699_POKEMON_JUMP_SETUPPOKEJUMPGFXFUNC
    SYMBOL_SIZES "SetUpPokeJumpGfxFunc=36")

add_agbcc_module(B6702_POKEMON_JUMP_GFX_STARTMONHITSHAKE pokemon_jump_b6702_gfx_startmonhitshake NO_APPEND
    SOURCE pokemon_jump DEFINES B6702_POKEMON_JUMP_GFX_STARTMONHITSHAKE
    SYMBOL_SIZES "Gfx_StartMonHitShake=40")
add_agbcc_module(B6702_POKEMON_JUMP_STARTSTATICCOUNTDOWN pokemon_jump_b6702_startstaticcountdown NO_APPEND
    SOURCE pokemon_jump DEFINES B6702_POKEMON_JUMP_STARTSTATICCOUNTDOWN
    SYMBOL_SIZES "StartStaticCountdown=52")

add_agbcc_module(B6713_POKEMON_JUMP_SETLINKTIMEINTERVAL pokemon_jump_b6713_setlinktimeinterval NO_APPEND
    SOURCE pokemon_jump DEFINES B6713_POKEMON_JUMP_SETLINKTIMEINTERVAL
    SYMBOL_SIZES "SetLinkTimeInterval=60")

add_agbcc_module(B6730_POKEMON_JUMP_HASENOUGHSCOREFORPRIZE pokemon_jump_b6730_hasenoughscoreforprize NO_APPEND
    SOURCE pokemon_jump DEFINES B6730_POKEMON_JUMP_HASENOUGHSCOREFORPRIZE
    SYMBOL_SIZES "HasEnoughScoreForPrize=36")

add_agbcc_module(B6742_POKEMON_JUMP_UPDATEVINESWING pokemon_jump_b6742_updatevineswing NO_APPEND
    SOURCE pokemon_jump DEFINES B6742_POKEMON_JUMP_UPDATEVINESWING
    SYMBOL_SIZES "UpdateVineSwing=48")

add_agbcc_module(B6754_POKEMON_JUMP_ALLPLAYERSJUMPEDORHIT pokemon_jump_b6754_allplayersjumpedorhit NO_APPEND
    SOURCE pokemon_jump DEFINES B6754_POKEMON_JUMP_ALLPLAYERSJUMPEDORHIT
    SYMBOL_SIZES "AllPlayersJumpedOrHit=60")

add_agbcc_module(B6756_POKEMON_JUMP_GAMEINTRO_MEMBER pokemon_jump_b6756_gameintro_member NO_APPEND
    SOURCE pokemon_jump DEFINES B6756_POKEMON_JUMP_GAMEINTRO_MEMBER
    SYMBOL_SIZES "GameIntro_Member=56")
add_agbcc_module(B6756_POKEMON_JUMP_DOPOKEJUMPCOUNTDOWN pokemon_jump_b6756_dopokejumpcountdown NO_APPEND
    SOURCE pokemon_jump DEFINES B6756_POKEMON_JUMP_DOPOKEJUMPCOUNTDOWN
    SYMBOL_SIZES "DoPokeJumpCountdown=56")

add_agbcc_module(B6759_POKEMON_JUMP_GFX_RESETMONSPRITESUBPRIORITIES pokemon_jump_b6759_gfx_resetmonspritesubpriorities NO_APPEND
    SOURCE pokemon_jump DEFINES B6759_POKEMON_JUMP_GFX_RESETMONSPRITESUBPRIORITIES
    SYMBOL_SIZES "Gfx_ResetMonSpriteSubpriorities=52")

add_agbcc_module(B6762_POKEMON_JUMP_DOSAMEJUMPTIMEBONUS pokemon_jump_b6762_dosamejumptimebonus NO_APPEND
    SOURCE pokemon_jump DEFINES B6762_POKEMON_JUMP_DOSAMEJUMPTIMEBONUS
    SYMBOL_SIZES "DoSameJumpTimeBonus=60")

add_agbcc_module(B6766_POKEMON_JUMP_LOADSPRITESHEETSANDPALETTES pokemon_jump_b6766_loadspritesheetsandpalettes NO_APPEND
    SOURCE pokemon_jump DEFINES B6766_POKEMON_JUMP_LOADSPRITESHEETSANDPALETTES
    SYMBOL_SIZES "LoadSpriteSheetsAndPalettes=72")

add_agbcc_module(B6768_POKEMON_JUMP_WAITROUND_LEADER pokemon_jump_b6768_waitround_leader NO_APPEND
    SOURCE pokemon_jump DEFINES B6768_POKEMON_JUMP_WAITROUND_LEADER
    SYMBOL_SIZES "WaitRound_Leader=72")

add_agbcc_module(B6770_POKEMON_JUMP_WAITROUND_MEMBER pokemon_jump_b6770_waitround_member NO_APPEND
    SOURCE pokemon_jump DEFINES B6770_POKEMON_JUMP_WAITROUND_MEMBER
    SYMBOL_SIZES "WaitRound_Member=76")

set(B5762_POKEMON_JUMP_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_jump_matching_partial.ld")
file(WRITE "${B5762_POKEMON_JUMP_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6435_freepokemonjump.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6435_after_freepokemonjump)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6411_getpokemonjumpspeciesidx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6411_after_getpokemonjumpspeciesidx)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6520_initjumpmoninfo.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6520_after_initjumpmoninfo)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6520_vblankcb_pokemonjump.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6520_after_vblankcb_pokemonjump)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6550_cb2_pokemonjump.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6550_after_cb2_pokemonjump)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6437_setpokejumptask.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6437_after_setpokejumptask)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6713_setlinktimeinterval.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6713_after_setlinktimeinterval)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6495_sendlinkdata_leader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6495_after_sendlinkdata_leader)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6756_gameintro_member.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6756_after_gameintro_member)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6768_waitround_leader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6768_after_waitround_leader)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6770_waitround_member.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6770_after_waitround_member)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6522_gameround_member.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6522_after_gameround_member)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6695_giveprize_member.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6695_after_giveprize_member)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6451_settaskwithpokejumpstruct.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6451_after_settaskwithpokejumpstruct)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6665_initvinestate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6665_after_initvinestate)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6487_getvinespeed.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6487_after_getvinespeed)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6389_pokejumprandom.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6389_after_pokejumprandom)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6453_resetvineafterhit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6453_after_resetvineafterhit)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6363_isgameover.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6363_after_isgameover)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6448_resetplayersjumpstates.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6448_after_resetplayersjumpstates)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6659_resetplayersmonstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6659_after_resetplayersmonstate)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6482_isplayersmonstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6482_after_isplayersmonstate)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6692_setmonstatejump.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6692_after_setmonstatejump)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6695_setmonstatehit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6695_after_setmonstatehit)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6690_setmonstatenormal.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6690_after_setmonstatenormal)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6414_tryupdatevineswing.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6414_after_tryupdatevineswing)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6366_disallowvineupdates.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6366_after_disallowvineupdates)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6366_allowvineupdates.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6366_after_allowvineupdates)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6754_allplayersjumpedorhit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6754_after_allplayersjumpedorhit)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6644_didallplayersclearvine.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6643_after_pokemon_jump_didallplayersclearvine)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6495_shouldplayagain.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6495_after_shouldplayagain)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6400_addjumpscore.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6400_after_addjumpscore)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6480_arelinkqueuesempty.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6480_after_arelinkqueuesempty)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6614_getnumplayersforbonus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6613_after_pokemon_jump_getnumplayersforbonus)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6366_clearunreadfield.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6366_after_clearunreadfield)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_getscorebonus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.pokemon_jump_after_getscorebonus)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6426_tryupdateexcellentsrecord.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6426_after_tryupdateexcellentsrecord)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6730_hasenoughscoreforprize.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6730_after_hasenoughscoreforprize)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6475_getprizedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6475_after_getprizedata)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6366_unpackprizedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6366_after_unpackprizedata)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6446_getprizeitemid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6446_after_getprizeitemid)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6485_getquantitylimitedbybag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6485_after_getquantitylimitedbybag)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6442_getnumpokejumpplayers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6442_after_getnumpokejumpplayers)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_getpokejumpmultiplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.pokemon_jump_after_getpokejumpmultiplayerid)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6389_getmoninfobymultiplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6389_after_getmoninfobymultiplayerid)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6426_isspeciesallowedinpokemonjump.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6426_after_isspeciesallowedinpokemonjump)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6531_ispokemonjumpspeciesinparty.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6531_after_ispokemonjumpspeciesinparty)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6766_loadspritesheetsandpalettes.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6766_after_loadspritesheetsandpalettes)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6430_resetpokejumpspritedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6430_after_resetpokejumpspritedata)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6702_gfx_startmonhitshake.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6702_after_gfx_startmonhitshake)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6444_gfx_ismonhitshakeactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6444_after_gfx_ismonhitshakeactive)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6579_gfx_startmonhitflash.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6578_after_pokemon_jump_gfx_startmonhitflash)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6759_gfx_resetmonspritesubpriorities.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6759_after_gfx_resetmonspritesubpriorities)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6589_gfx_startmonintrobounce.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6588_after_pokemon_jump_gfx_startmonintrobounce)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6500_gfx_ismonintrobounceactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6500_after_gfx_ismonintrobounceactive)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6470_startpokejumpcountdown.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6470_after_startpokejumpcountdown)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6556_ispokejumpcountdownrunning.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6553_after_pokemon_jump_ispokejumpcountdownrunning)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6470_freewindowsanddigitobj.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6470_after_freewindowsanddigitobj)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6363_initpokejumpgfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6363_after_initpokejumpgfx)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6480_setuppokejumpgfxfuncbyid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6480_after_setuppokejumpgfxfuncbyid)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6556_ispokejumpgfxfuncfinished.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6553_after_pokemon_jump_ispokejumpgfxfuncfinished)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6699_setuppokejumpgfxfunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6699_after_setuppokejumpgfxfunc)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6480_task_runpokejumpgfxfunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6480_after_task_runpokejumpgfxfunc)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6756_dopokejumpcountdown.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6756_after_dopokejumpcountdown)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6406_setupresetvinegfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6406_after_setupresetvinegfx)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6492_clearmessagewindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6492_after_clearmessagewindow)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6451_handleplayagaininput.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6451_after_handleplayagaininput)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6663_setmonspritey.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6663_after_setmonspritey)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6742_updatevineswing.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6742_after_updatevineswing)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6762_dosamejumptimebonus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6762_after_dosamejumptimebonus)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6465_printscore.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6465_after_printscore)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6470_printjumpsinrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6470_after_printjumpsinrow)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6426_startmonhitshake.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6426_after_startmonhitshake)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6426_startmonhitflash.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6426_after_startmonhitflash)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6460_ismonhitshakeactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6460_after_ismonhitshakeactive)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6470_stopmonhitflash.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6470_after_stopmonhitflash)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6458_resetmonspritesubpriorities.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6458_after_resetmonspritesubpriorities)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6460_startmonintrobounce.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6460_after_startmonintrobounce)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6458_ismonintrobounceactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6458_after_ismonintrobounceactive)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6497_updatebonus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6497_after_updatebonus)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6451_task_updatebonus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6451_after_task_updatebonus)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6403_sendpacket_moninfo.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6403_after_sendpacket_moninfo)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6435_sendpacket_unused.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6435_after_sendpacket_unused)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6417_sendpacket_memberstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6417_after_sendpacket_memberstate)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_getpokejumprecords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.pokemon_jump_after_getpokejumprecords)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6435_resetpokejumpresults.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6435_after_resetpokejumpresults)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6505_tryupdaterecords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6505_after_tryupdaterecords)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6451_incrementgameswithmaxplayers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6451_after_incrementgameswithmaxplayers)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6465_showpokemonjumprecords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6465_after_showpokemonjumprecords)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6435_truncatetofirstwordonly.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6435_after_truncatetofirstwordonly)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6500_createstaticcountdowntask.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6500_after_createstaticcountdowntask)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6702_startstaticcountdown.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6702_after_startstaticcountdown)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6465_isstaticcountdownrunning.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6465_after_isstaticcountdownrunning)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6465_isminigamecountdownrunning.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6465_after_isminigamecountdownrunning)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_b6448_isstartgraphicanimrunning.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.b6448_after_isstartgraphicanimrunning)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_jump_matching.o"
    COMMAND ${LD} -r -T "${B5762_POKEMON_JUMP_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_jump_matching.o"
        "${ASM_BUILD_DIR}/pokemon_jump.o"
        "${C_BUILD_DIR}/pokemon_jump_getscorebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumpmultiplayerid.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumprecords.o"
        "${C_BUILD_DIR}/pokemon_jump_b6363_isgameover.o"
        "${C_BUILD_DIR}/pokemon_jump_b6363_initpokejumpgfx.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_disallowvineupdates.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_allowvineupdates.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_clearunreadfield.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_unpackprizedata.o"
        "${C_BUILD_DIR}/pokemon_jump_b6389_pokejumprandom.o"
        "${C_BUILD_DIR}/pokemon_jump_b6389_getmoninfobymultiplayerid.o"
        "${C_BUILD_DIR}/pokemon_jump_b6400_addjumpscore.o"
        "${C_BUILD_DIR}/pokemon_jump_b6403_sendpacket_moninfo.o"
        "${C_BUILD_DIR}/pokemon_jump_b6406_setupresetvinegfx.o"
        "${C_BUILD_DIR}/pokemon_jump_b6411_getpokemonjumpspeciesidx.o"
        "${C_BUILD_DIR}/pokemon_jump_b6414_tryupdatevineswing.o"
        "${C_BUILD_DIR}/pokemon_jump_b6417_sendpacket_memberstate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_tryupdateexcellentsrecord.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_isspeciesallowedinpokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_startmonhitshake.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_startmonhitflash.o"
        "${C_BUILD_DIR}/pokemon_jump_b6430_resetpokejumpspritedata.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_freepokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_sendpacket_unused.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_resetpokejumpresults.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_truncatetofirstwordonly.o"
        "${C_BUILD_DIR}/pokemon_jump_b6437_setpokejumptask.o"
        "${C_BUILD_DIR}/pokemon_jump_b6442_getnumpokejumpplayers.o"
        "${C_BUILD_DIR}/pokemon_jump_b6444_gfx_ismonhitshakeactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6446_getprizeitemid.o"
        "${C_BUILD_DIR}/pokemon_jump_b6448_resetplayersjumpstates.o"
        "${C_BUILD_DIR}/pokemon_jump_b6448_isstartgraphicanimrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_settaskwithpokejumpstruct.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_handleplayagaininput.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_task_updatebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_incrementgameswithmaxplayers.o"
        "${C_BUILD_DIR}/pokemon_jump_b6453_resetvineafterhit.o"
        "${C_BUILD_DIR}/pokemon_jump_b6458_resetmonspritesubpriorities.o"
        "${C_BUILD_DIR}/pokemon_jump_b6458_ismonintrobounceactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6460_ismonhitshakeactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6460_startmonintrobounce.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_printscore.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_showpokemonjumprecords.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_isstaticcountdownrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_isminigamecountdownrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_startpokejumpcountdown.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_freewindowsanddigitobj.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_printjumpsinrow.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_stopmonhitflash.o"
        "${C_BUILD_DIR}/pokemon_jump_b6475_getprizedata.o"
        "${C_BUILD_DIR}/pokemon_jump_b6480_arelinkqueuesempty.o"
        "${C_BUILD_DIR}/pokemon_jump_b6480_setuppokejumpgfxfuncbyid.o"
        "${C_BUILD_DIR}/pokemon_jump_b6480_task_runpokejumpgfxfunc.o"
        "${C_BUILD_DIR}/pokemon_jump_b6482_isplayersmonstate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6485_getquantitylimitedbybag.o"
        "${C_BUILD_DIR}/pokemon_jump_b6487_getvinespeed.o"
        "${C_BUILD_DIR}/pokemon_jump_b6492_clearmessagewindow.o"
        "${C_BUILD_DIR}/pokemon_jump_b6495_sendlinkdata_leader.o"
        "${C_BUILD_DIR}/pokemon_jump_b6495_shouldplayagain.o"
        "${C_BUILD_DIR}/pokemon_jump_b6497_updatebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6500_gfx_ismonintrobounceactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6500_createstaticcountdowntask.o"
        "${C_BUILD_DIR}/pokemon_jump_b6505_tryupdaterecords.o"
        "${C_BUILD_DIR}/pokemon_jump_b6520_initjumpmoninfo.o"
        "${C_BUILD_DIR}/pokemon_jump_b6520_vblankcb_pokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6522_gameround_member.o"
        "${C_BUILD_DIR}/pokemon_jump_b6531_ispokemonjumpspeciesinparty.o"
        "${C_BUILD_DIR}/pokemon_jump_b6550_cb2_pokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6556_ispokejumpcountdownrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6556_ispokejumpgfxfuncfinished.o"
        "${C_BUILD_DIR}/pokemon_jump_b6579_gfx_startmonhitflash.o"
        "${C_BUILD_DIR}/pokemon_jump_b6589_gfx_startmonintrobounce.o"
        "${C_BUILD_DIR}/pokemon_jump_b6614_getnumplayersforbonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6644_didallplayersclearvine.o"
        "${C_BUILD_DIR}/pokemon_jump_b6659_resetplayersmonstate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6663_setmonspritey.o"
        "${C_BUILD_DIR}/pokemon_jump_b6665_initvinestate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6690_setmonstatenormal.o"
        "${C_BUILD_DIR}/pokemon_jump_b6692_setmonstatejump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6695_giveprize_member.o"
        "${C_BUILD_DIR}/pokemon_jump_b6695_setmonstatehit.o"
        "${C_BUILD_DIR}/pokemon_jump_b6699_setuppokejumpgfxfunc.o"
        "${C_BUILD_DIR}/pokemon_jump_b6702_gfx_startmonhitshake.o"
        "${C_BUILD_DIR}/pokemon_jump_b6702_startstaticcountdown.o"
        "${C_BUILD_DIR}/pokemon_jump_b6713_setlinktimeinterval.o"
        "${C_BUILD_DIR}/pokemon_jump_b6730_hasenoughscoreforprize.o"
        "${C_BUILD_DIR}/pokemon_jump_b6742_updatevineswing.o"
        "${C_BUILD_DIR}/pokemon_jump_b6754_allplayersjumpedorhit.o"
        "${C_BUILD_DIR}/pokemon_jump_b6756_gameintro_member.o"
        "${C_BUILD_DIR}/pokemon_jump_b6756_dopokejumpcountdown.o"
        "${C_BUILD_DIR}/pokemon_jump_b6759_gfx_resetmonspritesubpriorities.o"
        "${C_BUILD_DIR}/pokemon_jump_b6762_dosamejumptimebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6766_loadspritesheetsandpalettes.o"
        "${C_BUILD_DIR}/pokemon_jump_b6768_waitround_leader.o"
        "${C_BUILD_DIR}/pokemon_jump_b6770_waitround_member.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon_jump.o"
        "${C_BUILD_DIR}/pokemon_jump_getscorebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumpmultiplayerid.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumprecords.o"
        "${B5762_POKEMON_JUMP_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokemon_jump_b6363_isgameover.o"
        "${C_BUILD_DIR}/pokemon_jump_b6363_initpokejumpgfx.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_disallowvineupdates.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_allowvineupdates.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_clearunreadfield.o"
        "${C_BUILD_DIR}/pokemon_jump_b6366_unpackprizedata.o"
        "${C_BUILD_DIR}/pokemon_jump_b6389_pokejumprandom.o"
        "${C_BUILD_DIR}/pokemon_jump_b6389_getmoninfobymultiplayerid.o"
        "${C_BUILD_DIR}/pokemon_jump_b6400_addjumpscore.o"
        "${C_BUILD_DIR}/pokemon_jump_b6403_sendpacket_moninfo.o"
        "${C_BUILD_DIR}/pokemon_jump_b6406_setupresetvinegfx.o"
        "${C_BUILD_DIR}/pokemon_jump_b6411_getpokemonjumpspeciesidx.o"
        "${C_BUILD_DIR}/pokemon_jump_b6414_tryupdatevineswing.o"
        "${C_BUILD_DIR}/pokemon_jump_b6417_sendpacket_memberstate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_tryupdateexcellentsrecord.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_isspeciesallowedinpokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_startmonhitshake.o"
        "${C_BUILD_DIR}/pokemon_jump_b6426_startmonhitflash.o"
        "${C_BUILD_DIR}/pokemon_jump_b6430_resetpokejumpspritedata.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_freepokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_sendpacket_unused.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_resetpokejumpresults.o"
        "${C_BUILD_DIR}/pokemon_jump_b6435_truncatetofirstwordonly.o"
        "${C_BUILD_DIR}/pokemon_jump_b6437_setpokejumptask.o"
        "${C_BUILD_DIR}/pokemon_jump_b6442_getnumpokejumpplayers.o"
        "${C_BUILD_DIR}/pokemon_jump_b6444_gfx_ismonhitshakeactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6446_getprizeitemid.o"
        "${C_BUILD_DIR}/pokemon_jump_b6448_resetplayersjumpstates.o"
        "${C_BUILD_DIR}/pokemon_jump_b6448_isstartgraphicanimrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_settaskwithpokejumpstruct.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_handleplayagaininput.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_task_updatebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6451_incrementgameswithmaxplayers.o"
        "${C_BUILD_DIR}/pokemon_jump_b6453_resetvineafterhit.o"
        "${C_BUILD_DIR}/pokemon_jump_b6458_resetmonspritesubpriorities.o"
        "${C_BUILD_DIR}/pokemon_jump_b6458_ismonintrobounceactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6460_ismonhitshakeactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6460_startmonintrobounce.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_printscore.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_showpokemonjumprecords.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_isstaticcountdownrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6465_isminigamecountdownrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_startpokejumpcountdown.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_freewindowsanddigitobj.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_printjumpsinrow.o"
        "${C_BUILD_DIR}/pokemon_jump_b6470_stopmonhitflash.o"
        "${C_BUILD_DIR}/pokemon_jump_b6475_getprizedata.o"
        "${C_BUILD_DIR}/pokemon_jump_b6480_arelinkqueuesempty.o"
        "${C_BUILD_DIR}/pokemon_jump_b6480_setuppokejumpgfxfuncbyid.o"
        "${C_BUILD_DIR}/pokemon_jump_b6480_task_runpokejumpgfxfunc.o"
        "${C_BUILD_DIR}/pokemon_jump_b6482_isplayersmonstate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6485_getquantitylimitedbybag.o"
        "${C_BUILD_DIR}/pokemon_jump_b6487_getvinespeed.o"
        "${C_BUILD_DIR}/pokemon_jump_b6492_clearmessagewindow.o"
        "${C_BUILD_DIR}/pokemon_jump_b6495_sendlinkdata_leader.o"
        "${C_BUILD_DIR}/pokemon_jump_b6495_shouldplayagain.o"
        "${C_BUILD_DIR}/pokemon_jump_b6497_updatebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6500_gfx_ismonintrobounceactive.o"
        "${C_BUILD_DIR}/pokemon_jump_b6500_createstaticcountdowntask.o"
        "${C_BUILD_DIR}/pokemon_jump_b6505_tryupdaterecords.o"
        "${C_BUILD_DIR}/pokemon_jump_b6520_initjumpmoninfo.o"
        "${C_BUILD_DIR}/pokemon_jump_b6520_vblankcb_pokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6522_gameround_member.o"
        "${C_BUILD_DIR}/pokemon_jump_b6531_ispokemonjumpspeciesinparty.o"
        "${C_BUILD_DIR}/pokemon_jump_b6550_cb2_pokemonjump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6556_ispokejumpcountdownrunning.o"
        "${C_BUILD_DIR}/pokemon_jump_b6556_ispokejumpgfxfuncfinished.o"
        "${C_BUILD_DIR}/pokemon_jump_b6579_gfx_startmonhitflash.o"
        "${C_BUILD_DIR}/pokemon_jump_b6589_gfx_startmonintrobounce.o"
        "${C_BUILD_DIR}/pokemon_jump_b6614_getnumplayersforbonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6644_didallplayersclearvine.o"
        "${C_BUILD_DIR}/pokemon_jump_b6659_resetplayersmonstate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6663_setmonspritey.o"
        "${C_BUILD_DIR}/pokemon_jump_b6665_initvinestate.o"
        "${C_BUILD_DIR}/pokemon_jump_b6690_setmonstatenormal.o"
        "${C_BUILD_DIR}/pokemon_jump_b6692_setmonstatejump.o"
        "${C_BUILD_DIR}/pokemon_jump_b6695_giveprize_member.o"
        "${C_BUILD_DIR}/pokemon_jump_b6695_setmonstatehit.o"
        "${C_BUILD_DIR}/pokemon_jump_b6699_setuppokejumpgfxfunc.o"
        "${C_BUILD_DIR}/pokemon_jump_b6702_gfx_startmonhitshake.o"
        "${C_BUILD_DIR}/pokemon_jump_b6702_startstaticcountdown.o"
        "${C_BUILD_DIR}/pokemon_jump_b6713_setlinktimeinterval.o"
        "${C_BUILD_DIR}/pokemon_jump_b6730_hasenoughscoreforprize.o"
        "${C_BUILD_DIR}/pokemon_jump_b6742_updatevineswing.o"
        "${C_BUILD_DIR}/pokemon_jump_b6754_allplayersjumpedorhit.o"
        "${C_BUILD_DIR}/pokemon_jump_b6756_gameintro_member.o"
        "${C_BUILD_DIR}/pokemon_jump_b6756_dopokejumpcountdown.o"
        "${C_BUILD_DIR}/pokemon_jump_b6759_gfx_resetmonspritesubpriorities.o"
        "${C_BUILD_DIR}/pokemon_jump_b6762_dosamejumptimebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_b6766_loadspritesheetsandpalettes.o"
        "${C_BUILD_DIR}/pokemon_jump_b6768_waitround_leader.o"
        "${C_BUILD_DIR}/pokemon_jump_b6770_waitround_member.o"
    VERBATIM)
