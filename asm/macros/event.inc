	@ Does nothing.
	.macro nop
	.byte 0x00
	.endm

	@ Does nothing.
	.macro nop1
	.byte 0x01
	.endm

	@ Terminates script execution.
	.macro end
	.byte 0x02
	.endm

	@ Jumps back to after the last-executed call statement, and continues script execution from there.
	.macro return
	.byte 0x03
	.endm

	@ Jumps to destination and continues script execution from there. The location of the calling script is remembered and can be returned to later.
	.macro call destination:req
	.byte 0x04
	.4byte \destination
	.endm

	@ Jumps to destination and continues script execution from there.
	.macro goto destination:req
	.byte 0x05
	.4byte \destination
	.endm

	@ If the result of the last comparison matches condition (see Comparison operators), jumps to destination and continues script execution from there.
	.macro goto_if condition:req, destination:req
	.byte 0x06
	.byte \condition
	.4byte \destination
	.endm

	@ If the result of the last comparison matches condition (see Comparison operators), calls destination.
	.macro call_if condition:req, destination:req
	.byte 0x07
	.byte \condition
	.4byte \destination
	.endm

	@ Jumps to the standard function at index function.
	.macro gotostd function:req
	.byte 0x08
	.byte \function
	.endm

	@ callstd function names
	STD_OBTAIN_ITEM = 0
	STD_FIND_ITEM = 1
	STD_OBTAIN_DECORATION = 7
	STD_REGISTER_MATCH_CALL = 8

	@ Calls the standard function at index function.
	.macro callstd function:req
	.byte 0x09
	.byte \function
	.endm

	@ If the result of the last comparison matches condition (see Comparison operators), jumps to the standard function at index function.
	.macro gotostd_if condition:req, function:req
	.byte 0x0a
	.byte \condition
	.byte \function
	.endm

	@ If the result of the last comparison matches condition (see Comparison operators), calls the standard function at index function.
	.macro callstd_if condition:req, function:req
	.byte 0x0b
	.byte \condition
	.byte \function
	.endm

	@ Executes a script stored in a default RAM location.
	.macro returnram
	.byte 0x0c
	.endm

	@ Terminates script execution and "resets the script RAM".
	.macro killscript
	.byte 0x0d
	.endm

	@ Sets some status related to Mystery Event.
	.macro setmysteryeventstatus value:req
	.byte 0x0e
	.byte \value
	.endm

	@ Sets the specified script bank to value.
	.macro loadword destination:req, value:req
	.byte 0x0f
	.byte \destination
	.4byte \value
	.endm

	@ Sets the specified script bank to value.
	.macro loadbyte destination:req, value:req
	.byte 0x10
	.byte \destination
	.byte \value
	.endm

	@ Sets the byte at offset to value.
	.macro writebytetoaddr value:req, offset:req
	.byte 0x11
	.byte \value
	.4byte \offset
	.endm

	@ Copies the byte value at source into the specified script bank.
	.macro loadbytefromaddr destination:req, source:req
	.byte 0x12
	.byte \destination
	.4byte \source
	.endm

	@ Not sure. Judging from XSE's description I think it takes the least-significant byte in bank source and writes it to destination.
	.macro setptrbyte source:req, destination:req
	.byte 0x13
	.byte \source
	.4byte \destination
	.endm

	@ Copies the contents of bank source into bank destination.
	.macro copylocal destination:req, source:req
	.byte 0x14
	.byte \destination
	.byte \source
	.endm

	@ Copies the byte at source to destination, replacing whatever byte was previously there.
	.macro copybyte destination:req, source:req
	.byte 0x15
	.4byte \destination
	.4byte \source
	.endm

	@ Changes the value of destination to value.
	.macro setvar destination:req, value:req
	.byte 0x16
	.2byte \destination
	.2byte \value
	.endm

	@ Changes the value of destination by adding value to it. Overflow is not prevented (0xFFFF + 1 = 0x0000).
	.macro addvar destination:req, value:req
	.byte 0x17
	.2byte \destination
	.2byte \value
	.endm

	@ Changes the value of destination by subtracting value to it. Overflow is not prevented (0x0000 - 1 = 0xFFFF).
	.macro subvar destination:req, value:req
	.byte 0x18
	.2byte \destination
	.2byte \value
	.endm

	@ Copies the value of source into destination.
	.macro copyvar destination:req, source:req
	.byte 0x19
	.2byte \destination
	.2byte \source
	.endm

	@ If source is not a variable, then this function acts like setvar. Otherwise, it acts like copyvar.
	.macro setorcopyvar destination:req, source:req
	.byte 0x1a
	.2byte \destination
	.2byte \source
	.endm

	@ Compares the values of script banks a and b, after forcing the values to bytes.
	.macro compare_local_to_local byte1:req, byte2:req
	.byte 0x1b
	.byte \byte1
	.byte \byte2
	.endm

	@ Compares the least-significant byte of the value of script bank a to a fixed byte value (b).
	.macro compare_local_to_value a:req, b:req
	.byte 0x1c
	.byte \a
	.byte \b
	.endm

	@ Compares the least-significant byte of the value of script bank a to the byte located at offset b.
	.macro compare_local_to_addr a:req, b:req
	.byte 0x1d
	.byte \a
	.4byte \b
	.endm

	@ Compares the byte located at offset a to the least-significant byte of the value of script bank b.
	.macro compare_addr_to_local a:req, b:req
	.byte 0x1e
	.4byte \a
	.byte \b
	.endm

	@ Compares the byte located at offset a to a fixed byte value (b).
	.macro compare_addr_to_value a:req, b:req
	.byte 0x1f
	.4byte \a
	.byte \b
	.endm

	@ Compares the byte located at offset a to the byte located at offset b.
	.macro compare_addr_to_addr a:req, b:req
	.byte 0x20
	.4byte \a
	.4byte \b
	.endm

	@ Compares the value of `var` to a fixed word value (b).
	.macro compare_var_to_value var:req, value:req
	.byte 0x21
	.2byte \var
	.2byte \value
	.endm

	@ Compares the value of `var1` to the value of `var2`.
	.macro compare_var_to_var var1:req, var2:req
	.byte 0x22
	.2byte \var1
	.2byte \var2
	.endm

	@ Generic compare macro which attempts to deduce argument types based on their values
	@ Any values between 0x4000 to 0x4FFF and 0x8000 to 0x8FFF are considered event variable identifiers
	.macro compare arg1:req, arg2:req
		.if ((\arg1 >> 12) == 4 || (\arg1 >> 12) == 8) && ((\arg2 >> 12) == 4 || (\arg2 >> 12) == 8)
			compare_var_to_var \arg1, \arg2
		.elseif ((\arg1 >> 12) == 4 || (\arg1 >> 12) == 8) && (\arg2 >= 0 && \arg2 <= 0xFFFF)
			compare_var_to_value \arg1, \arg2
		.else
			.error "Invalid arguments for 'compare'"
		.endif
	.endm

	@ Calls the native C function stored at `func`.
	.macro callnative func:req
	.byte 0x23
	.4byte \func
	.endm

	@ Replaces the script with the function stored at `func`. Execution returns to the bytecode script when func returns TRUE.
	.macro gotonative func:req
	.byte 0x24
	.4byte \func
	.endm

	@ Calls a special function; that is, a function designed for use by scripts and listed in a table of pointers.
@ BATCH102_SHARED_SPECIAL_FUNCTION_IDS
@ ROM-proven gSpecials IDs with unique semantic ELF function symbols.
.set SPECIAL_HealPlayerParty, 0x0000
.set SPECIAL_SetCableClubWarp, 0x0001
.set SPECIAL_ReturnFromLinkRoom, 0x0003
.set SPECIAL_CleanupLinkRoomState, 0x0004
.set SPECIAL_ExitLinkRoom, 0x0005
.set SPECIAL_CheckPlayerHasSecretBase, 0x0007
.set SPECIAL_MoveOutOfSecretBase, 0x000A
.set SPECIAL_GetCurSecretBaseRegistrationValidity, 0x000C
.set SPECIAL_ToggleCurSecretBaseRegistry, 0x000D
.set SPECIAL_ShowSecretBaseDecorationMenu, 0x000E
.set SPECIAL_ShowSecretBaseRegistryMenu, 0x000F
.set SPECIAL_DoSecretBasePCTurnOffEffect, 0x001A
.set SPECIAL_RecordMixingPlayerSpotTriggered, 0x001B
.set SPECIAL_CloseLink, 0x001F
.set SPECIAL_ColosseumPlayerSpotTriggered, 0x0020
.set SPECIAL_PlayerEnteredTradeSeat, 0x0021
.set SPECIAL_SpawnLinkPartnerEventObject, 0x0026
.set SPECIAL_SavePlayerParty, 0x0027
.set SPECIAL_LoadPlayerParty, 0x0028
.set SPECIAL_ChooseHalfPartyForBattle, 0x0029
.set SPECIAL_sp02A_crash_sound, 0x002A
.set SPECIAL_HasEnoughMonsForDoubleBattle, 0x003D
.set SPECIAL_TurnOffTVScreen, 0x003E
.set SPECIAL_DoTVShow, 0x003F
.set SPECIAL_DoPokeNews, 0x0040
.set SPECIAL_FindRandomTVShowOnTheAir, 0x0041
.set SPECIAL_GetSelectedTVShowType, 0x0042
.set SPECIAL_InterviewBefore, 0x0043
.set SPECIAL_InterviewAfter, 0x0044
.set SPECIAL_SetContestCategoryStringVarForInterview, 0x0046
.set SPECIAL_GetNonMassOutbreakTVShowIfNeeded, 0x0047
.set SPECIAL_CheckForBigMovieOrEmergencyNewsOnTV, 0x0049
.set SPECIAL_GetMomOrDadStringForTVMessage, 0x004A
.set SPECIAL_ResetTVShowState, 0x004B
.set SPECIAL_SetContestTrainerGfxIds, 0x0053
.set SPECIAL_DoWateringBerryTreeAnim, 0x005E
.set SPECIAL_ScrSpecial_SetMauvilleOldManEventObjGfx, 0x0068
.set SPECIAL_ScrSpecial_GenerateGiddyLine, 0x0069
.set SPECIAL_ScrSpecial_GiddyShouldTellAnotherTale, 0x006A
.set SPECIAL_ScrSpecial_StorytellerStoryListMenu, 0x006D
.set SPECIAL_ScrSpecial_TraderMenuGetDecoration, 0x0071
.set SPECIAL_ScrSpecial_GetTraderTradedFlag, 0x0072
.set SPECIAL_ScrSpecial_DoesPlayerHaveNoDecorations, 0x0073
.set SPECIAL_CreateAvailableDecorationsMenu, 0x0075
.set SPECIAL_ScrSpecial_TraderDoDecorationTrade, 0x0076
.set SPECIAL_TV_CopyNicknameToStringVar1AndEnsureTerminated, 0x007C
.set SPECIAL_TV_CheckMonOTIDEqualsPlayerID, 0x007D
.set SPECIAL_TrendyPhraseIsOld, 0x007F
.set SPECIAL_GetDewfordHallPaintingNameIndex, 0x0081
.set SPECIAL_SwapRegisteredBike, 0x0082
.set SPECIAL_MauvilleGymSpecial2, 0x008B
.set SPECIAL_MauvilleGymSpecial1, 0x008C
.set SPECIAL_ShowFieldMessageStringVar4, 0x008D
.set SPECIAL_DrawWholeMapView, 0x008E
.set SPECIAL_StorePlayerCoordsInVars, 0x008F
.set SPECIAL_MauvilleGymSpecial3, 0x0090
.set SPECIAL_PetalburgGymSpecial1, 0x0091
.set SPECIAL_PetalburgGymSpecial2, 0x0092
.set SPECIAL_GetPlayerBigGuyGirlString, 0x0094
.set SPECIAL_GetRivalSonDaughterString, 0x0095
.set SPECIAL_StartWallClock, 0x009A
.set SPECIAL_Special_ViewWallClock, 0x009B
.set SPECIAL_DoBerryBlending, 0x00A1
.set SPECIAL_BufferStreakTrainerText, 0x00A5
.set SPECIAL_UpdateMovedLilycoveFanClubMembers, 0x00A7
.set SPECIAL_RockSmashWildEncounter, 0x00AB
.set SPECIAL_GabbyAndTyAfterInterview, 0x00AD
.set SPECIAL_GabbyAndTyBeforeInterview, 0x00AE
.set SPECIAL_DoTVShowInSearchOfTrainers, 0x00AF
.set SPECIAL_IsTVShowInSearchOfTrainersAiring, 0x00B0
.set SPECIAL_GabbyAndTySetScriptVarsToEventObjectLocalIds, 0x00B3
.set SPECIAL_GetDaycareMonNicknames, 0x00B5
.set SPECIAL_RejectEggFromDayCare, 0x00B7
.set SPECIAL_GiveEggFromDaycare, 0x00B8
.set SPECIAL_SetDaycareCompatibilityString, 0x00B9
.set SPECIAL_StoreSelectedPokemonInDaycare, 0x00BB
.set SPECIAL_ChooseSendDaycareMon, 0x00BC
.set SPECIAL_ShowDaycareLevelMenu, 0x00BD
.set SPECIAL_GetDaycareCost, 0x00BF
.set SPECIAL_EggHatch, 0x00C2
.set SPECIAL_ShowLinkBattleRecords, 0x00C4
.set SPECIAL_SubtractMoneyFromVar0x8005, 0x00C6
.set SPECIAL_sp0C8_whiteout_maybe, 0x00C8
.set SPECIAL_RotatingGate_InitPuzzle, 0x00C9
.set SPECIAL_RotatingGate_InitPuzzleAndGraphics, 0x00CA
.set SPECIAL_ResetSSTidalFlag, 0x00CC
.set SPECIAL_ExitSafariMode, 0x00CE
.set SPECIAL_GetPokeblockFeederInFront, 0x00CF
.set SPECIAL_InitBirchState, 0x00D3
.set SPECIAL_DoLotteryCornerComputerEffect, 0x00D6
.set SPECIAL_DoPCTurnOffEffect, 0x00D7
.set SPECIAL_SetDepartmentStoreFloorVar, 0x00D8
.set SPECIAL_DoPCTurnOnEffect, 0x00D9
.set SPECIAL_EndLotteryCornerComputerEffect, 0x00DA
.set SPECIAL_TeachMoveRelearnerMove, 0x00E0
.set SPECIAL_CallBattlePalaceFunction, 0x00EA
.set SPECIAL_CopyEReaderTrainerGreeting, 0x00EB
.set SPECIAL_DoSpecialTrainerBattle, 0x00EC
.set SPECIAL_CallBattleFactoryFunction, 0x00EE
.set SPECIAL_CallBattlePikeFunction, 0x00EF
.set SPECIAL_ReducePlayerPartyToSelectedMons, 0x00F8
.set SPECIAL_BedroomPC, 0x00F9
.set SPECIAL_CreateInGameTradePokemon, 0x00FD
.set SPECIAL_DoInGameTradeScene, 0x00FE
.set SPECIAL_RetrieveLotteryNumber, 0x0101
.set SPECIAL_PickLotteryCornerTicket, 0x0102
.set SPECIAL_ShowBerryBlenderRecordWindow, 0x0103
.set SPECIAL_Special_ShowDiploma, 0x0108
.set SPECIAL_LookThroughPorthole, 0x010E
.set SPECIAL_GameClear, 0x0110
.set SPECIAL_SpawnCameraObject, 0x0113
.set SPECIAL_RemoveCameraObject, 0x0114
.set SPECIAL_GetSecretBaseNearbyMapName, 0x0116
.set SPECIAL_WaitWeather, 0x011B
.set SPECIAL_BufferEReaderTrainerName, 0x011C
.set SPECIAL_GiveLeadMonEffortRibbon, 0x0124
.set SPECIAL_Special_FaceSelectedObjectToPlayer, 0x0126
.set SPECIAL_Special_ClearSelectedObjectHeldMovement, 0x0127
.set SPECIAL_InitRoamer, 0x0128
.set SPECIAL_DeleteRegistry_Yes, 0x012E
.set SPECIAL_InteractWithShieldOrTVDecoration, 0x0132
.set SPECIAL_SetSootopolisGymCrackedIceMetatiles, 0x0134
.set SPECIAL_SetEReaderTrainerGfxId, 0x0141
.set SPECIAL_BattleSetup_StartLatiBattle, 0x0142
.set SPECIAL_SetPacifidlogTMReceivedDay, 0x014C
.set SPECIAL_BufferLottoTicketNumber, 0x0150
.set SPECIAL_PutFanClubSpecialOnTheAir, 0x015A
.set SPECIAL_SetSecretBaseSecretsTvFlags_SandOrnament, 0x015E
.set SPECIAL_CheckInteractedWithFriendsDollDecor, 0x0163
.set SPECIAL_CheckInteractedWithFriendsCushionDecor, 0x0164
.set SPECIAL_SetSecretBaseSecretsTvFlags_MiscFurnature, 0x0165
.set SPECIAL_SetSecretBaseSecretsTvFlags_LargeDecorationSpot, 0x0166
.set SPECIAL_SetSecretBaseSecretsTvFlags_SmallDecorationSpot, 0x0167
.set SPECIAL_SetSecretBaseSecretsTvFlags_Poster, 0x0168
.set SPECIAL_ShouldTryGetTrainerScript, 0x0195
.set SPECIAL_ShowMapNamePopup, 0x0197
.set SPECIAL_BerryBlenderLinkBecomeLeader, 0x019D
.set SPECIAL_BerryBlenderLinkJoinGroup, 0x019E
.set SPECIAL_UnionRoomSpecial, 0x019F
.set SPECIAL_ShowWirelessCommunicationScreen, 0x01A0
.set SPECIAL_InitUnionRoom, 0x01A1
.set SPECIAL_ChooseMonForWirelessMinigame, 0x01A4
.set SPECIAL_Script_ResetUnionRoomTrade, 0x01A5
.set SPECIAL_HasAtLeastOneBerry, 0x01A8
.set SPECIAL_IsPokemonJumpSpeciesInParty, 0x01A9
.set SPECIAL_ShowPokemonJumpRecords, 0x01AA
.set SPECIAL_IsDodrioInParty, 0x01AB
.set SPECIAL_ShowDodrioBerryPickingRecords, 0x01AC
.set SPECIAL_DisplayBerryPowderVendorMenu, 0x01CC
.set SPECIAL_RemoveBerryPowderVendorMenu, 0x01CD
.set SPECIAL_TakeBerryPowder, 0x01CF
.set SPECIAL_PrintPlayerBerryPowderAmount, 0x01D0
.set SPECIAL_convert_pixel_width_to_tile_width, 0x01D5
.set SPECIAL_CreateObedientEnemyMon, 0x01DF
.set SPECIAL_EnableNationalPokedex, 0x01F0
.set SPECIAL_display_text_and_get_width_internal, 0x01F1
.set SPECIAL_TurnOnTVScreen, 0x01F3
.set SPECIAL_CallTrainerHillFunction, 0x01F8
.set SPECIAL_DoWaldaNamingScreen, 0x01FE
.set SPECIAL_RemoveRecordsWindow, 0x0209
@ BATCH104_UPSTREAM_PROVEN_SPECIAL_IDS
@ IDs matched to pret/pokeemerald specials.inc and re-proven against local gSpecials/ELF.
.set SPECIAL_Script_StorytellerDisplayStory, 0x006C
.set SPECIAL_BufferDeepLinkPhrase, 0x0080
.set SPECIAL_CallBattleTowerFunc, 0x00E8
.set SPECIAL_CallBattleDomeFunction, 0x00E9
.set SPECIAL_CallVerdanturfTentFunction, 0x00F2
.set SPECIAL_CallFallarborTentFunction, 0x00F3
.set SPECIAL_CallSlateportTentFunction, 0x00F4
.set SPECIAL_ChoosePartyForBattleFrontier, 0x00F5
.set SPECIAL_LinkRetireStatusWithBattleTowerPartner, 0x01F6
.set SPECIAL_Script_DoRayquazaScene, 0x01F9
.set SPECIAL_ResetHealLocationFromDewford, 0x0205
@ BATCH107_IMPLEMENTATION_PROVEN_SPECIAL_IDS
@ Local gSpecials + owner module + unique upstream implementation fingerprints.
.set SPECIAL_IsDecorationCategoryFull, 0x0074
.set SPECIAL_MoveDeleterChooseMoveToForget, 0x00DC
.set SPECIAL_MoveDeleterForgetMove, 0x00DD
.set SPECIAL_BufferMoveDeleterNicknameAndMove, 0x00DE
.set SPECIAL_ShowDeptStoreElevatorFloorSelect, 0x0131
.set SPECIAL_SetLilycoveLadyGfx, 0x0169
.set SPECIAL_OffsetCameraForBattle, 0x01AD
.set SPECIAL_TryStoreHeldItemsInPyramidBag, 0x01BE
.set SPECIAL_OpenPokenavForTutorial, 0x01D4
@ BATCH109_DOME_CONFETTI_SPECIAL_ID
@ Local gSpecials + hall_of_fame module implementation proof.
.set SPECIAL_DoDomeConfetti, 0x01E7
@ BATCH115_STT_FUNC_PROVEN_SPECIAL_IDS
@ Proven by pinned upstream module + exact ELF STT_FUNC interval order.
.set SPECIAL_ShowEasyChatProfile, 0x0060
.set SPECIAL_ShakeCamera, 0x0135
.set SPECIAL_TryPutLotteryWinnerReportOnAir, 0x0156
.set SPECIAL_TryPutTrainerFanClubOnAir, 0x0157
.set SPECIAL_ShowScrollableMultichoice, 0x01BB
.set SPECIAL_ChooseItemsToTossFromPyramidBag, 0x01BF
.set SPECIAL_SetBattleTowerLinkPlayerGfx, 0x01C2
.set SPECIAL_ChooseMonForMoveTutor, 0x01DA
.set SPECIAL_GetLilycoveSSTidalSelection, 0x01F2
.set SPECIAL_BattleTowerReconnectLink, 0x01F7
.set SPECIAL_GetBattlePyramidHint, 0x0201
@ BATCH117_PIECEWISE_PROVEN_SPECIAL_IDS
@ Proven by semantic-anchor piecewise local-ID -> pinned-upstream ordinal alignment.
.set SPECIAL_TryBerryBlenderLinkup, 0x0024
.set SPECIAL_GetContestPlayerId, 0x004D
.set SPECIAL_BufferContestWinnerMonName, 0x0050
.set SPECIAL_TryEnterContestMon, 0x0054
.set SPECIAL_SetLinkContestPlayerGfx, 0x0056
.set SPECIAL_TryContestGModeLinkup, 0x005C
.set SPECIAL_GetSeedotSizeRecordInfo, 0x0077
.set SPECIAL_CompareSeedotSize, 0x0078
.set SPECIAL_GetLotadSizeRecordInfo, 0x0079
.set SPECIAL_CompareLotadSize, 0x007A
.set SPECIAL_SaveMuseumContestPainting, 0x0087
.set SPECIAL_ChoosePartyMon, 0x009F
.set SPECIAL_Script_TryGainNewFanFromCounter, 0x00AA
.set SPECIAL_OpenPokeblockCaseOnFeeder, 0x00D0
.set SPECIAL_ChooseMonForMoveRelearner, 0x00DB
.set SPECIAL_GetNumMovesSelectedMonHas, 0x00DF
.set SPECIAL_IsSelectedMonEgg, 0x0147
.set SPECIAL_ClearLinkContestFlags, 0x01B9
.set SPECIAL_TryContestEModeLinkup, 0x01BA
.set SPECIAL_DoBattlePyramidMonsHaveHeldItem, 0x01C0
.set SPECIAL_BattlePyramidChooseMonHeldItems, 0x01C1
.set SPECIAL_SetUnlockedPokedexFlags, 0x01ED
.set SPECIAL_ShowBerryCrushRankings, 0x01FC
.set SPECIAL_IsLastMonThatKnowsSurf, 0x0206
@ BATCH119_FINAL_PROVEN_SPECIAL_IDS
@ Final IDs proven by exact field_specials STT_FUNC structure and implementation evidence.
.set SPECIAL_BufferTMHMMoveName, 0x019B
.set SPECIAL_CloseDeptStoreElevatorWindow, 0x020A







@ BULK_REMAINING_MODULE_SPECIAL_IDS
@ Local gSpecials IDs used by remaining module event scripts.
.set SPECIAL_SetPlayerSecretBase, 0x0006
.set SPECIAL_EnterSecretBase, 0x0008
.set SPECIAL_ClearAndLeaveSecretBase, 0x0009
.set SPECIAL_IsCurSecretBaseOwnedByAnotherPlayer, 0x000B
.set SPECIAL_PrepSecretBaseBattleFlags, 0x0010
.set SPECIAL_GetSecretBaseOwnerInteractionState, 0x0011
.set SPECIAL_InitSecretBaseDecorationSprites, 0x0012
.set SPECIAL_SetDecoration, 0x0013
.set SPECIAL_GetSecretBaseTypeInFrontOfPlayer, 0x0015
.set SPECIAL_PutAwayDecorationIteration, 0x0017
.set SPECIAL_EnterNewlyCreatedSecretBase, 0x0018
.set SPECIAL_GetLinkPartnerNames, 0x0025
.set SPECIAL_EventObjectInteractionGetBerryTreeData, 0x002B
.set SPECIAL_Bag_ChooseBerry, 0x002C
.set SPECIAL_EventObjectInteractionPlantBerryTree, 0x002D
.set SPECIAL_EventObjectInteractionPickBerryTree, 0x002E
.set SPECIAL_EventObjectInteractionRemoveBerryTree, 0x002F
.set SPECIAL_EventObjectInteractionWaterBerryTree, 0x0030
.set SPECIAL_PlayerHasBerries, 0x0031
.set SPECIAL_GetTrainerBattleMode, 0x0033
.set SPECIAL_ShowTrainerIntroSpeech, 0x0034
.set SPECIAL_ShowTrainerCantBattleSpeech, 0x0035
.set SPECIAL_GetTrainerFlag, 0x0036
.set SPECIAL_EndTrainerApproach, 0x0037
.set SPECIAL_SetUpTrainerEncounterMusic, 0x0038
.set SPECIAL_IsTrainerReadyForRematch, 0x003A
.set SPECIAL_BattleSetup_StartRematchBattle, 0x003B
.set SPECIAL_ShowPokemonStorageSystemPC, 0x003C
.set SPECIAL_ShowEasyChatScreen, 0x005F
.set SPECIAL_BufferTrendyPhraseString, 0x007E
.set SPECIAL_CountPartyNonEggMons, 0x0084
.set SPECIAL_SetFlagInVar, 0x0096
.set SPECIAL_ChangePokemonNickname, 0x009E
.set SPECIAL_GetFirstFreePokeblockSlot, 0x00A0
.set SPECIAL_UpdateTrainerFanClubGameClear, 0x00A9
.set SPECIAL_GetBattleOutcome, 0x00B4
.set SPECIAL_ExecuteWhiteOut, 0x00C7
.set SPECIAL_ScriptGetPokedexInfo, 0x00D4
.set SPECIAL_ShowPokedexRatingMessage, 0x00D5
.set SPECIAL_CallBattlePyramidFunction, 0x00F0
.set SPECIAL_PlayerPC, 0x00FA
.set SPECIAL_FieldShowRegionMap, 0x00FB
.set SPECIAL_ScriptMenu_CreatePCMultichoice, 0x0106
.set SPECIAL_AccessHallOfFamePC, 0x0107
.set SPECIAL_CheckRelicanthWailord, 0x0117
.set SPECIAL_TryUpdateRusturfTunnelState, 0x0129
.set SPECIAL_DoSealedChamberShakingEffect1, 0x0130
.set SPECIAL_IsPokerusInParty, 0x0133
.set SPECIAL_SetUpTrainerMovement, 0x0139
.set SPECIAL_DoSealedChamberShakingEffect2, 0x013A
.set SPECIAL_DoFallWarp, 0x013E
.set SPECIAL_MoveOutOfSecretBaseFromOutside, 0x0149
.set SPECIAL_Script_FadeOutMapMusic, 0x014B
.set SPECIAL_DoesPartyHaveEnigmaBerry, 0x0152
.set SPECIAL_SetChampionSaveWarp, 0x0154
.set SPECIAL_TryPutTreasureInvestigatorsOnAir, 0x0155
.set SPECIAL_IncrementDailyPlantedBerries, 0x015B
.set SPECIAL_IncrementDailyPickedBerries, 0x015C
.set SPECIAL_GetSecretBaseName, 0x0160
.set SPECIAL_WonSecretBaseBattle, 0x0161
.set SPECIAL_CopyCurSecretBaseOwnerName_StrVar1, 0x0162
.set SPECIAL_Script_GetLilycoveLadyId, 0x016A
.set SPECIAL_GetFavorLadyState, 0x016B
.set SPECIAL_BufferFavorLadyRequest, 0x016C
.set SPECIAL_LilycoveLadyHasAnotherPlayerGivenFavorLadyItem, 0x016D
.set SPECIAL_BufferFavorLadyItemName, 0x016E
.set SPECIAL_LilycoveLadyBufferFavorLadyPlayerName, 0x016F
.set SPECIAL_DidFavorLadyLikeItem, 0x0170
.set SPECIAL_FavorLadyGetPrize, 0x0174
.set SPECIAL_SetFavorLadyState_Complete, 0x0175
.set SPECIAL_BufferQuizPrizeItem, 0x017C
.set SPECIAL_SetQuizLadyState_Complete, 0x017D
.set SPECIAL_SetQuizLadyState_GivePrize, 0x017F
.set SPECIAL_Script_QuizLadyOpenBagMenu, 0x0181
.set SPECIAL_QuizLadyPickNewQuestion, 0x018A
.set SPECIAL_ShouldContestLadyShowGoOnAir, 0x018B
.set SPECIAL_Script_BufferContestLadyCategoryAndMonName, 0x018D
.set SPECIAL_LilycoveLadySetContestLadyGivenPokeblock, 0x018F
.set SPECIAL_LilycoveLadyGetContestLadyMonSpecies, 0x0190
.set SPECIAL_LilycoveLadyGetContestLadyCategory, 0x0191
.set SPECIAL_PutLilycoveContestLadyShowOnTheAir, 0x0192
.set SPECIAL_IsWirelessAdapterConnected, 0x019C
.set SPECIAL_CopyUnionRoomTradeStateString, 0x01A2
.set SPECIAL_IsBadEggInParty, 0x01A6
.set SPECIAL_CountPlayerTrainerStars, 0x01D6
.set SPECIAL_ChangeBoxPokemonNickname, 0x01E3
.set SPECIAL_GetPCBoxToSendMon, 0x01E4
.set SPECIAL_ShouldShowBoxWasFullMessage, 0x01E5
.set SPECIAL_GetMartEmployeeObjectEventId, 0x01EA
.set SPECIAL_ShouldDoBrailleRegicePuzzle, 0x01EF
.set SPECIAL_PlayerNotAtTrainerHillEntrance, 0x0200
.set SPECIAL_TryPrepareSecondApproachingTrainer, 0x0208

@ BULK_REMAINING_MAP_TEXT_SPECIALVAR_IDS
@ Remaining map/text specialvar operands resolved through local gSpecials.
.set SPECIAL_IsEnigmaBerryValid, 0x0032
.set SPECIAL_ShouldTryRematchBattle, 0x0039
.set SPECIAL_IsLeadMonNicknamedOrNotEnglish, 0x0045
.set SPECIAL_IsContestDebugActive, 0x005A
.set SPECIAL_GiveMonArtistRibbon, 0x005B
.set SPECIAL_ScrSpecial_StorytellerInitializeRandomStat, 0x006B
.set SPECIAL_ScrSpecial_StorytellerUpdateStat, 0x006E
.set SPECIAL_SanitizeReceivedEmeraldOldMan, 0x006F
.set SPECIAL_ScrSpecial_HasStorytellerAlreadyRecorded, 0x0070
.set SPECIAL_TV_PutNameRaterShowOnTheAirIfNicknameChanged, 0x007B
.set SPECIAL_CalculatePlayerPartyCount, 0x0083
.set SPECIAL_CountPartyAliveNonEggMons_IgnoreVar0x8004Slot, 0x0085
.set SPECIAL_CountPlayerContestPaintings, 0x0089
.set SPECIAL_ShouldMoveLilycoveFanClubMember, 0x00A3
.set SPECIAL_GetNumMovedLilycoveFanClubMembers, 0x00A4
.set SPECIAL_GabbyAndTyGetLastQuote, 0x00B1
.set SPECIAL_GabbyAndTyGetLastBattleTrivia, 0x00B2
.set SPECIAL_GetDaycareState, 0x00B6
.set SPECIAL_GetSelectedMonNickAndSpecies, 0x00BA
.set SPECIAL_GetNumLevelsGainedFromDaycare, 0x00BE
.set SPECIAL_TakePokemonFromDaycare, 0x00C0
.set SPECIAL_CheckDaycareMonReceivedMail, 0x00C3
.set SPECIAL_IsEnoughForCostInVar0x8005, 0x00C5
.set SPECIAL_IsMirageIslandPresent, 0x00D1
.set SPECIAL_GetLeadMonFriendshipScore, 0x00E6
.set SPECIAL_GetInGameTradeSpeciesInfo, 0x00FC
.set SPECIAL_GetTradeSpecies, 0x00FF
.set SPECIAL_GetWeekCount, 0x0100
.set SPECIAL_CheckLeadMonCool, 0x0109
.set SPECIAL_CheckLeadMonBeauty, 0x010A
.set SPECIAL_CheckLeadMonCute, 0x010B
.set SPECIAL_CheckLeadMonSmart, 0x010C
.set SPECIAL_CheckLeadMonTough, 0x010D
.set SPECIAL_GetPokeblockNameByMonNature, 0x0115
.set SPECIAL_GetSlotMachineId, 0x011D
.set SPECIAL_LeadMonHasEffortRibbon, 0x0123
.set SPECIAL_Special_AreLeadMonEVsMaxedOut, 0x0125
.set SPECIAL_IsStarterInParty, 0x012D
.set SPECIAL_ScriptGetPartyMonSpecies, 0x0146
.set SPECIAL_GetDaysUntilPacifidlogTMAvailable, 0x014D
.set SPECIAL_HasAllHoennMons, 0x014E
.set SPECIAL_MonOTNameMatchesPlayer, 0x014F
.set SPECIAL_ShouldHideFanClubInterviewer, 0x0158
.set SPECIAL_GetDeptStoreDefaultFloorChoice, 0x01AE
.set SPECIAL_IsContestWithRSPlayer, 0x01B8
.set SPECIAL_HasEnoughBerryPowder, 0x01CE
.set SPECIAL_TryBufferWaldaPhrase, 0x01FD
.set SPECIAL_TryGetWallpaperWithWaldaPhrase, 0x01FF
.set SPECIAL_CountPlayerNonEggMons, 0x0207

	.macro special function:req
	.byte 0x25
	.2byte SPECIAL_\function
	.endm

	@ Calls a special function. That function's output (if any) will be written to the variable you specify.
	.macro specialvar output:req, function:req
	.byte 0x26
	.2byte \output
	.2byte SPECIAL_\function
	.endm

	@ temporary solution
	.macro specialvar_ output:req, functionId:req
	.byte 0x26
	.2byte \output
	.2byte \functionId
	.endm

	@ Blocks script execution until a command or ASM code manually unblocks it. Generally used with specific commands and specials. If this command runs, and a subsequent command or piece of ASM does not unblock state, the script will remain blocked indefinitely (essentially a hang).
	.macro waitstate
	.byte 0x27
	.endm

	@ Blocks script execution for time (frames? milliseconds?).
	.macro delay time:req
	.byte 0x28
	.2byte \time
	.endm

	@ Sets a to 1.
	.macro setflag a:req
	.byte 0x29
	.2byte \a
	.endm

	@ Sets a to 0.
	.macro clearflag a:req
	.byte 0x2a
	.2byte \a
	.endm

	@ Compares a to 1.
	.macro checkflag a:req
	.byte 0x2b
	.2byte \a
	.endm

	@ Initializes the RTC`s local time offset to the given hour and minute. In FireRed, this command is a nop.
	.macro initclock hour:req, minute:req
	.byte 0x2c
	.2byte \hour
	.2byte \minute
	.endm

	@ Runs time based events. In FireRed, this command is a nop.
	.macro dotimebasedevents
	.byte 0x2d
	.endm

	@ Sets the values of variables 0x8000, 0x8001, and 0x8002 to the current hour, minute, and second. In FRLG, this command sets those variables to zero.
	.macro gettime
	.byte 0x2e
	.endm

	@ Plays the specified (sound_number) sound. Only one sound may play at a time, with newer ones interrupting older ones.
	.macro playse sound_number:req
	.byte 0x2f
	.2byte \sound_number
	.endm

	@ Blocks script execution until the currently-playing sound (triggered by playse) finishes playing.
	.macro waitse
	.byte 0x30
	.endm

	@ Plays the specified (fanfare_number) fanfare.
	.macro playfanfare fanfare_number:req
	.byte 0x31
	.2byte \fanfare_number
	.endm

	@ Blocks script execution until all currently-playing fanfares finish.
	.macro waitfanfare
	.byte 0x32
	.endm

	@ Plays the specified (song_number) song. The byte is apparently supposed to be 0x00.
	.macro playbgm song_number:req, unknown:req
	.byte 0x33
	.2byte \song_number
	.byte \unknown
	.endm

	@ Saves the specified (song_number) song to be played later.
	.macro savebgm song_number:req
	.byte 0x34
	.2byte \song_number
	.endm

	@ Crossfades the currently-playing song into the map's default song.
	.macro fadedefaultbgm
	.byte 0x35
	.endm

	@ Crossfades the currently-playng song into the specified (song_number) song.
	.macro fadenewbgm song_number:req
	.byte 0x36
	.2byte \song_number
	.endm

	@ Fades out the currently-playing song.
	.macro fadeoutbgm speed:req
	.byte 0x37
	.byte \speed
	.endm

	@ Fades the previously-playing song back in.
	.macro fadeinbgm speed:req
	.byte 0x38
	.byte \speed
	.endm

	@ Sends the player to Warp warp on Map bank.map. If the specified warp is 0xFF, then the player will instead be sent to (X, Y) on the map.
	.macro warp map:req, warp:req, X:req, Y:req
	.byte 0x39
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Clone of warp that does not play a sound effect.
	.macro warpsilent map:req, warp:req, X:req, Y:req
	.byte 0x3a
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Clone of warp that plays a door opening animation before stepping upwards into it.
	.macro warpdoor map:req, warp:req, X:req, Y:req
	.byte 0x3b
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Warps the player to another map using a hole animation.
	.macro warphole map:req
	.byte 0x3c
	map \map
	.endm

	@ Clone of warp that uses a teleport effect. It is apparently only used in R/S/E.
	.macro warpteleport map:req, warp:req, X:req, Y:req
	.byte 0x3d
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Sets the warp destination to be used later.
	.macro setwarp map:req, warp:req, X:req, Y:req
	.byte 0x3e
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Sets the warp destination that a warp to Warp 127 on Map 127.127 will connect to. Useful when a map has warps that need to go to script-controlled locations (i.e. elevators).
	.macro setdynamicwarp map:req, warp:req, X:req, Y:req
	.byte 0x3f
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Sets the destination that diving or emerging from a dive will take the player to.
	.macro setdivewarp map:req, warp:req, X:req, Y:req
	.byte 0x40
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Sets the destination that falling into a hole will take the player to.
	.macro setholewarp map:req, warp:req, X:req, Y:req
	.byte 0x41
	map \map
	.byte \warp
	.2byte \X
	.2byte \Y
	.endm

	@ Retrieves the player's zero-indexed X- and Y-coordinates in the map, and stores them in the specified variables.
	.macro getplayerxy X:req, Y:req
	.byte 0x42
	.2byte \X
	.2byte \Y
	.endm

	@ Retrieves the number of Pokemon in the player's party, and stores that number in variable 0x800D (LASTRESULT).
	.macro getpartysize
	.byte 0x43
	.endm

	@ Attempts to add quantity of item index to the player's Bag. If the player has enough room, the item will be added and variable 0x800D (LASTRESULT) will be set to 0x0001; otherwise, LASTRESULT is set to 0x0000.
	.macro giveitem index:req, quantity:req
	.byte 0x44
	.2byte \index
	.2byte \quantity
	.endm

	@ Removes quantity of item index from the player's Bag.
	.macro takeitem index:req, quantity:req
	.byte 0x45
	.2byte \index
	.2byte \quantity
	.endm

	@ Checks if the player has enough space in their Bag to hold quantity more of item index. Sets variable 0x800D (LASTRESULT) to 0x0001 if there is room, or 0x0000 is there is no room.
	.macro checkitemspace index:req, quantity:req
	.byte 0x46
	.2byte \index
	.2byte \quantity
	.endm

	@ Checks if the player has quantity or more of item index in their Bag. Sets variable 0x800D (LASTRESULT) to 0x0001 if the player has enough of the item, or 0x0000 if they have fewer than quantity of the item.
	.macro checkitem index:req, quantity:req
	.byte 0x47
	.2byte \index
	.2byte \quantity
	.endm

	@ Checks which Bag pocket the specified (index) item belongs in, and writes the value to variable 0x800D (LASTRESULT). This script is used to show the name of the proper Bag pocket when the player receives an item via callstd (simplified to giveitem in XSE).
	.macro checkitemtype index:req
	.byte 0x48
	.2byte \index
	.endm

	@ Adds a quantity amount of item index to the player's PC. Both arguments can be variables.
	.macro givepcitem index:req, quantity:req
	.byte 0x49
	.2byte \index
	.2byte \quantity
	.endm

	@ Checks for quantity amount of item index in the player's PC. Both arguments can be variables.
	.macro checkpcitem index:req, quantity:req
	.byte 0x4a
	.2byte \index
	.2byte \quantity
	.endm

	@ Adds decoration to the player's PC. In FireRed, this command is a nop. (The argument is read, but not used for anything.)
	.macro givedecoration decoration:req
	.byte 0x4b
	.2byte \decoration
	.endm

	@ Removes a decoration from the player's PC. In FireRed, this command is a nop. (The argument is read, but not used for anything.)
	.macro takedecoration decoration:req
	.byte 0x4c
	.2byte \decoration
	.endm

	@ Checks for decoration in the player's PC. In FireRed, this command is a nop. (The argument is read, but not used for anything.)
	.macro checkdecor decoration:req
	.byte 0x4d
	.2byte \decoration
	.endm

	@ Checks if the player has enough space in their PC to hold decoration. Sets variable 0x800D (LASTRESULT) to 0x0001 if there is room, or 0x0000 is there is no room. In FireRed, this command is a nop. (The argument is read, but not used for anything.)
	.macro checkdecorspace decoration:req
	.byte 0x4e
	.2byte \decoration
	.endm

	@ Applies the movement data at movements to the specified (index) Object. Also closes any standard message boxes that are still open.
	@ If no map is specified, then the current map is used.
	.macro applymovement index:req, movements:req, map
		.ifb \map
			.byte 0x4f
			.2byte \index
			.4byte \movements
		.else
			@ Really only useful if the object has followed from one map to another (e.g. Wally during the catching event).
			.byte 0x50
			.2byte \index
			.4byte \movements
			map \map
		.endif
	.endm

	@ Blocks script execution until the movements being applied to the specified (index) Object finish. If the specified Object is 0x0000, then the command will block script execution until all Objects affected by applymovement finish their movements. If the specified Object is not currently being manipulated with applymovement, then this command does nothing.
	@ If no map is specified, then the current map is used.
	.macro waitmovement index:req, map
		.ifb \map
			.byte 0x51
			.2byte \index
		.else
			.byte 0x52
			.2byte \index
			map \map
		.endif
	.endm

	@ Attempts to hide the specified (index) Object on the specified (map_group, map_num) map, by setting its visibility flag if it has a valid one. If the Object does not have a valid visibility flag, this command does nothing.
	@ If no map is specified, then the current map is used.
	.macro removeobject index:req, map
		.ifb \map
			.byte 0x53
			.2byte \index
		.else
			.byte 0x54
			.2byte \index
			map \map
		.endif
	.endm

	@ Unsets the specified (index) Object's visibility flag on the specified (map_group, map_num) map if it has a valid one. If the Object does not have a valid visibility flag, this command does nothing.
	@ If no map is specified, then the current map is used.
	.macro addobject index:req, map
		.ifb \map
			.byte 0x55
			.2byte \index
		.else
			.byte 0x56
			.2byte \index
			map \map
		.endif
	.endm

	@ Sets the specified (index) Object's position on the current map.
	.macro setobjectxy index:req, x:req, y:req
	.byte 0x57
	.2byte \index
	.2byte \x
	.2byte \y
	.endm

	.macro showobjectat index:req, map:req
	.byte 0x58
	.2byte \index
	map \map
	.endm

	.macro hideobjectat index:req, map:req
	.byte 0x59
	.2byte \index
	map \map
	.endm

	@ If the script was called by an Object, then that Object will turn to face toward the metatile that the player is standing on.
	.macro faceplayer
	.byte 0x5a
	.endm

	.macro turnobject index:req, direction:req
	.byte 0x5b
	.2byte \index
	.byte \direction
	.endm

	@ If the Trainer flag for Trainer index is not set, this command does absolutely nothing.
@ BATCH95_SHARED_TRAINER_BATTLE_TYPES
@ Canonical Emerald trainerbattle type values; non-emitting assembler constants.
.set TRAINER_BATTLE_SINGLE, 0
.set TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, 1
.set TRAINER_BATTLE_CONTINUE_SCRIPT, 2
.set TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, 3
.set TRAINER_BATTLE_DOUBLE, 4
.set TRAINER_BATTLE_REMATCH, 5
.set TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 6
.set TRAINER_BATTLE_REMATCH_DOUBLE, 7
.set TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE_NO_MUSIC, 8
.set TRAINER_BATTLE_PYRAMID, 9
.set TRAINER_BATTLE_SET_TRAINER_A, 10
.set TRAINER_BATTLE_SET_TRAINER_B, 11
.set TRAINER_BATTLE_HILL, 12

	.macro trainerbattle type:req, trainer:req, local_id:req, pointer1:req, pointer2, pointer3, pointer4
	.byte 0x5c
	.byte \type
	.2byte \trainer
	.2byte \local_id
	.if \type == TRAINER_BATTLE_SINGLE
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
	.elseif \type == TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
		.4byte \pointer3 @ event script
	.elseif \type == TRAINER_BATTLE_CONTINUE_SCRIPT
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
		.4byte \pointer3 @ event script
	.elseif \type == TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT
		.4byte \pointer1 @ text
	.elseif \type == TRAINER_BATTLE_DOUBLE
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
		.4byte \pointer3 @ text
	.elseif \type == TRAINER_BATTLE_REMATCH
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
	.elseif \type == TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
		.4byte \pointer3 @ text
		.4byte \pointer4 @ event script
	.elseif \type == TRAINER_BATTLE_REMATCH_DOUBLE
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
		.4byte \pointer3 @ text
	.elseif \type == TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE_NO_MUSIC
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
		.4byte \pointer3 @ text
		.4byte \pointer4 @ event script
	.elseif \type == TRAINER_BATTLE_PYRAMID
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
	.elseif \type == TRAINER_BATTLE_SET_TRAINER_A
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
	.elseif \type == TRAINER_BATTLE_SET_TRAINER_B
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
	.elseif \type == TRAINER_BATTLE_HILL
		.4byte \pointer1 @ text
		.4byte \pointer2 @ text
	.endif
	.endm

	NO_MUSIC = FALSE

	@ Starts a single trainer battle, takes a trainer, intro text, loss text, and an optional event script
	@ when used with an event script, you can also pass in an optional flag to disable music
	.macro trainerbattle_single trainer:req, intro_text:req, lose_text:req, event_script=FALSE, music=TRUE
	.if \event_script == FALSE
	trainerbattle TRAINER_BATTLE_SINGLE, \trainer, 0, \intro_text, \lose_text
	.elseif \music == TRUE
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT, \trainer, 0, \intro_text, \lose_text, \event_script
	.else
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_NO_MUSIC, \trainer, 0, \intro_text, \lose_text, \event_script
	.endif
	.endm

	@ Starts a double trainer battle, takes a trainer, intro text, loss text, text for when you have too few pokemon
	@ and an optional event script, when used with an event script you can pass in an optional flag to disable music
	.macro trainerbattle_double trainer:req, intro_text:req, lose_text:req, not_enough_pkmn_text:req, event_script=FALSE, music=TRUE
	.if \event_script == FALSE
	trainerbattle TRAINER_BATTLE_DOUBLE, \trainer, 0, \intro_text, \lose_text, \not_enough_pkmn_text
	.elseif \music == TRUE
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, \trainer, 0, \intro_text, \lose_text, \not_enough_pkmn_text, \event_script
	.else
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE_NO_MUSIC, \trainer, 0, \intro_text, \lose_text, \not_enough_pkmn_text, \event_script
	.endif
	.endm

	@ Starts a rematch battle, takes a trainer, intro text and loss text
	.macro trainerbattle_rematch trainer:req, intro_text:req, lose_text:req
	trainerbattle TRAINER_BATTLE_REMATCH, \trainer, 0, \intro_text, \lose_text
	.endm

	@ Starts a rematch double battle, takes a trainer, intro text, loss text, and text for when you have too few pokemon
	.macro trainerbattle_rematch_double trainer:req, intro_text:req, lose_text:req, not_enough_pkmn_text:req
	trainerbattle TRAINER_BATTLE_REMATCH_DOUBLE, \trainer, 0, \intro_text, \lose_text, \not_enough_pkmn_text
	.endm

	@ Starts a trainer battle, skipping intro text, takes a trainer and loss text
	.macro trainerbattle_no_intro trainer:req, lose_text:req
	trainerbattle TRAINER_BATTLE_SINGLE_NO_INTRO_TEXT, \trainer, 0, \lose_text
	.endm


	@ Starts a trainer battle using the battle information stored in RAM (usually by trainerbattle, which actually calls this command behind-the-scenes), and blocks script execution until the battle finishes.
	.macro trainerbattlebegin
	.byte 0x5d
	.endm

	@ Goes to address after the trainerbattle command (called by the battle functions, see battle_setup.c)
	.macro gotopostbattlescript
	.byte 0x5e
	.endm

	@ Goes to address specified in the trainerbattle command (called by the battle functions, see battle_setup.c)
	.macro gotobeatenscript
	.byte 0x5f
	.endm

	@ Compares Flag (trainer + 0x500) to 1. (If the flag is set, then the trainer has been defeated by the player.)
	.macro checktrainerflag trainer:req
	.byte 0x60
	.2byte \trainer
	.endm

	@ Sets Flag (trainer + 0x500).
	.macro settrainerflag trainer:req
	.byte 0x61
	.2byte \trainer
	.endm

	@ Clears Flag (trainer + 0x500).
	.macro cleartrainerflag trainer:req
	.byte 0x62
	.2byte \trainer
	.endm

	.macro setobjectxyperm index:req, x:req, y:req
	.byte 0x63
	.2byte \index
	.2byte \x
	.2byte \y
	.endm

	.macro moveobjectoffscreen index:req
	.byte 0x64
	.2byte \index
	.endm

	.macro setobjectmovementtype word:req, byte:req
	.byte 0x65
	.2byte \word
	.byte \byte
	.endm

	@ If a standard message box (or its text) is being drawn on-screen, this command blocks script execution until the box and its text have been fully drawn.
	.macro waitmessage
	.byte 0x66
	.endm

	@ Starts displaying a standard message box containing the specified text. If text is a pointer, then the string at that offset will be loaded and used. If text is script bank 0, then the value of script bank 0 will be treated as a pointer to the text. (You can use loadpointer to place a string pointer in a script bank.)
	.macro message text:req
	.byte 0x67
	.4byte \text
	.endm

	@ Closes the current message box.
	.macro closemessage
	.byte 0x68
	.endm

	@ Ceases movement for all Objects on-screen.
	.macro lockall
	.byte 0x69
	.endm

	@ If the script was called by an Object, then that Object's movement will cease.
	.macro lock
	.byte 0x6a
	.endm

	@ Resumes normal movement for all Objects on-screen, and closes any standard message boxes that are still open.
	.macro releaseall
	.byte 0x6b
	.endm

	@ If the script was called by an Object, then that Object's movement will resume. This command also closes any standard message boxes that are still open.
	.macro release
	.byte 0x6c
	.endm

	@ Blocks script execution until the player presses any key.
	.macro waitbuttonpress
	.byte 0x6d
	.endm

	@ Displays a YES/NO multichoice box at the specified coordinates, and blocks script execution until the user makes a selection. Their selection is stored in variable 0x800D (LASTRESULT); 0x0000 for "NO" or if the user pressed B, and 0x0001 for "YES".
	.macro yesnobox x:req, y:req
	.byte 0x6e
	.byte \x
	.byte \y
	.endm

	@ Displays a multichoice box from which the user can choose a selection, and blocks script execution until a selection is made. Lists of options are predefined (gMultichoiceLists) and the one to be used is specified with list. If b is set to a non-zero value, then the user will not be allowed to back out of the multichoice with the B button.
	.macro multichoice x:req, y:req, list:req, b:req
	.byte 0x6f
	.byte \x
	.byte \y
	.byte \list
	.byte \b
	.endm

	@ Displays a multichoice box from which the user can choose a selection, and blocks script execution until a selection is made. Lists of options are predefined (gMultichoiceLists) and the one to be used is specified with list. The default argument determines the initial position of the cursor when the box is first opened; it is zero-indexed, and if it is too large, it is treated as 0x00. If b is set to a non-zero value, then the user will not be allowed to back out of the multichoice with the B button.
	.macro multichoicedefault x:req, y:req, list:req, default:req, b:req
	.byte 0x70
	.byte \x
	.byte \y
	.byte \list
	.byte \default
	.byte \b
	.endm

	@ Displays a multichoice box from which the user can choose a selection, and blocks script execution until a selection is made. Lists of options are predefined (gMultichoiceLists) and the one to be used is specified with list. The per_row argument determines how many list items will be shown on a single row of the box.
	.macro multichoicegrid x:req, y:req, list:req, per_row:req, B:req
	.byte 0x71
	.byte \x
	.byte \y
	.byte \list
	.byte \per_row
	.byte \B
	.endm

	@ Nopped in Emerald.
	.macro drawbox
	.byte 0x72
	.endm

	@ Nopped in Emerald, but still consumes parameters.
	.macro erasebox byte1:req, byte2:req, byte3:req, byte4:req
	.byte 0x73
	.byte \byte1
	.byte \byte2
	.byte \byte3
	.byte \byte4
	.endm

	@ Nopped in Emerald, but still consumes parameters.
	.macro drawboxtext byte1:req, byte2:req, byte3:req, byte4:req
	.byte 0x74
	.byte \byte1
	.byte \byte2
	.byte \byte3
	.byte \byte4
	.endm

	@ Displays a box containing the front sprite for the specified (species) Pokemon species.
	.macro drawmonpic species:req, x:req, y:req
	.byte 0x75
	.2byte \species
	.byte \x
	.byte \y
	.endm

	@ Hides all boxes displayed with drawmonpic.
	.macro erasemonpic
	.byte 0x76
	.endm

	@ Draws an image of the winner of the contest. In FireRed, this command is a nop. (The argument is discarded.)
	.macro drawcontestwinner a:req
	.byte 0x77
	.byte \a
	.endm

	@ Displays the string at pointer as braille text in a standard message box. The string must be formatted to use braille characters and needs to provide six extra starting characters that are skipped (in RS, these characters determined the box's size and position, but in Emerald these are calculated automatically).
	.macro braillemessage text:req
	.byte 0x78
	.4byte \text
	.endm

	@ Gives the player one of the specified (species) Pokemon at level level holding item. The unknown arguments should all be zeroes.
	.macro givemon species:req, level:req, item:req, unknown1:req, unknown2:req, unknown3:req
	.byte 0x79
	.2byte \species
	.byte \level
	.2byte \item
	.4byte \unknown1
	.4byte \unknown2
	.byte \unknown3
	.endm

	.macro giveegg species:req
	.byte 0x7a
	.2byte \species
	.endm

	.macro setmonmove index:req, slot:req, move:req
	.byte 0x7b
	.byte \index
	.byte \slot
	.2byte \move
	.endm

	@ Checks if at least one Pokemon in the player's party knows the specified (index) attack. If so, variable 0x800D (LASTRESULT) is set to the (zero-indexed) slot number of the first Pokemon that knows the move. If not, LASTRESULT is set to 0x0006. Variable 0x8004 is also set to this Pokemon's species.
	.macro checkpartymove index:req
	.byte 0x7c
	.2byte \index
	.endm

	@ Writes the name of the Pokemon at index species to the specified buffer.
	.macro bufferspeciesname out:req, species:req
	.byte 0x7d
	.byte \out
	.2byte \species
	.endm

	@ Writes the name of the species of the first Pokemon in the player's party to the specified buffer.
	.macro bufferleadmonspeciesname out:req
	.byte 0x7e
	.byte \out
	.endm

	@ Writes the nickname of the Pokemon in slot slot (zero-indexed) of the player's party to the specified buffer. If an empty or invalid slot is specified, ten spaces ("") are written to the buffer.
	.macro bufferpartymonnick out:req, slot:req
	.byte 0x7f
	.byte \out
	.2byte \slot
	.endm

	@ Writes the name of the item at index item to the specified buffer. If the specified index is larger than the number of items in the game (0x176), the name of item 0 ("????????") is buffered instead.
	.macro bufferitemname out:req, item:req
	.byte 0x80
	.byte \out
	.2byte \item
	.endm

	@ Writes the name of the decoration at index decoration to the specified buffer. In FireRed, this command is a nop.
	.macro bufferdecorationname out:req, decoration:req
	.byte 0x81
	.byte \out
	.2byte \decoration
	.endm

	@ Writes the name of the move at index move to the specified buffer.
	.macro buffermovename out:req, move:req
	.byte 0x82
	.byte \out
	.2byte \move
	.endm

	@ Converts the value of input to a decimal string, and writes that string to the specified buffer.
	.macro buffernumberstring out:req, input:req
	.byte 0x83
	.byte \out
	.2byte \input
	.endm

	@ Writes the standard string identified by index to the specified buffer. This command has no protections in place at all, so specifying an invalid standard string (e.x. 0x2B) can and usually will cause data corruption.
	.macro bufferstdstring out:req, index:req
	.byte 0x84
	.byte \out
	.2byte \index
	.endm

	@ Copies the string at offset to the specified buffer.
	.macro bufferstring out:req, offset:req
	.byte 0x85
	.byte \out
	.4byte \offset
	.endm

	@ Opens the Pokemart system, offering the specified products for sale.
	.macro pokemart products:req
	.byte 0x86
	.4byte \products
	.endm

	@ Opens the Pokemart system and treats the list of items as decorations.
	.macro pokemartdecoration products:req
	.byte 0x87
	.4byte \products
	.endm

	@ Apparent clone of pokemartdecoration.
	.macro pokemartdecoration2 products:req
	.byte 0x88
	.4byte \products
	.endm

	@ Starts up the slot machine minigame.
	.macro playslotmachine word:req
	.byte 0x89
	.2byte \word
	.endm

	@ Sets a berry tree's specific berry and growth stage. In FireRed, this command is a nop.
	.macro setberrytree tree_id:req, berry:req, growth_stage:req
	.byte 0x8a
	.byte \tree_id
	.byte \berry
	.byte \growth_stage
	.endm

	@ This allows you to choose a Pokemon to use in a contest. In FireRed, this command sets the byte at IWRAM_START + 0xEA8 to 0x01.
	.macro choosecontestmon
	.byte 0x8b
	.endm

	@ Starts a contest. In FireRed, this command is a nop.
	.macro startcontest
	.byte 0x8c
	.endm

	@ Shows the results of a contest. In FireRed, this command is a nop.
	.macro showcontestresults
	.byte 0x8d
	.endm

	@ Starts a contest over a link connection. In FireRed, this command is a nop.
	.macro contestlinktransfer
	.byte 0x8e
	.endm

	@ Stores a random integer between 0 and limit in variable 0x800D (LASTRESULT).
	.macro random limit:req
	.byte 0x8f
	.2byte \limit
	.endm

	@ If check is 0x00, this command adds value to the player's money.
	.macro givemoney value:req, check:req
	.byte 0x90
	.4byte \value
	.byte \check
	.endm

	@ If check is 0x00, this command subtracts value from the player's money.
	.macro takemoney value:req, check:req
	.byte 0x91
	.4byte \value
	.byte \check
	.endm

	@ If check is 0x00, this command will check if the player has value or more money; script variable 0x800D (LASTRESULT) is set to 0x0001 if the player has enough money, or 0x0000 if the do not.
	.macro checkmoney value:req, check:req
	.byte 0x92
	.4byte \value
	.byte \check
	.endm

	@ Spawns a secondary box showing how much money the player has.
	.macro showmoneybox x:req, y:req, check:req
	.byte 0x93
	.byte \x
	.byte \y
	.byte \check
	.endm

	@ Hides the secondary box spawned by showmoney.
	.macro hidemoneybox
	.byte 0x94
	.endm

	@ Updates the secondary box spawned by showmoney. Consumes but does not use arguments.
	.macro updatemoneybox x:req, y:req
	.byte 0x95
	.byte \x
	.byte \y
	.endm

	@ Gets the price reduction for the index given. In FireRed, this command is a nop.
	.macro getpricereduction index:req
	.byte 0x96
	.2byte \index
	.endm

	@ Fades the screen to and from black and white. Mode 0x00 fades from black, mode 0x01 fades out to black, mode 0x2 fades in from white, and mode 0x3 fades out to white.
	.macro fadescreen effect:req
	.byte 0x97
	.byte \effect
	.endm

	@ Fades the screen to and from black and white. Mode 0x00 fades from black, mode 0x01 fades out to black, mode 0x2 fades in from white, and mode 0x3 fades out to white. Other modes may exist.
	.macro fadescreenspeed effect:req, speed:req
	.byte 0x98
	.byte \effect
	.byte \speed
	.endm

	.macro setflashradius word:req
	.byte 0x99
	.2byte \word
	.endm

	.macro animateflash byte:req
	.byte 0x9a
	.byte \byte
	.endm

	.macro messageautoscroll pointer:req
	.byte 0x9b
	.4byte \pointer
	.endm

	@ Executes the specified field move animation.
	.macro dofieldeffect animation:req
	.byte 0x9c
	.2byte \animation
	.endm

	@ Sets up the field effect argument argument with the value value.
	.macro setfieldeffectargument argument:req, param:req
	.byte 0x9d
	.byte \argument
	.2byte \param
	.endm

	@ Blocks script execution until all playing field move animations complete.
	.macro waitfieldeffect animation:req
	.byte 0x9e
	.2byte \animation
	.endm

	@ Sets which healing place the player will return to if all of the Pokemon in their party faint.
	.macro setrespawn heallocation:req
	.byte 0x9f
	.2byte \heallocation
	.endm

	@ Checks the player's gender. If male, then 0x0000 is stored in variable 0x800D (LASTRESULT). If female, then 0x0001 is stored in LASTRESULT.
	.macro checkplayergender
	.byte 0xa0
	.endm

	@ Plays the specified (species) Pokemon's cry. You can use waitcry to block script execution until the sound finishes.
	.macro playmoncry species:req, effect:req
	.byte 0xa1
	.2byte \species
	.2byte \effect
	.endm

	@ Changes the metatile at (x, y) on the current map.
	.macro setmetatile x:req, y:req, metatile_number:req, has_collision:req
	.byte 0xa2
	.2byte \x
	.2byte \y
	.2byte \metatile_number
	.2byte \has_collision
	.endm

	@ Queues a weather change to the default weather for the map.
	.macro resetweather
	.byte 0xa3
	.endm

	@ Queues a weather change to type weather.
	.macro setweather type:req
	.byte 0xa4
	.2byte \type
	.endm

	@ Executes the weather change queued with resetweather or setweather. The current weather will smoothly fade into the queued weather.
	.macro doweather
	.byte 0xa5
	.endm

	@ This command manages cases in which maps have tiles that change state when stepped on (specifically, cracked/breakable floors).
	.macro setstepcallback subroutine:req
	.byte 0xa6
	.byte \subroutine
	.endm

	.macro setmaplayoutindex index:req
	.byte 0xa7
	.2byte \index
	.endm

	.macro setobjectpriority index:req, map:req, priority:req
	.byte 0xa8
	.2byte \index
	map \map
	.byte \priority
	.endm

	.macro resetobjectpriority index:req, map:req
	.byte 0xa9
	.2byte \index
	map \map
	.endm

	.macro createvobject sprite:req, byte2:req, x:req, y:req, elevation, direction
	.byte 0xaa
	.byte \sprite
	.byte \byte2
	.2byte \x
	.2byte \y
	.byte \elevation
	.byte \direction
	.endm

	.macro turnvobject index:req, direction:req
	.byte 0xab
	.byte \index
	.byte \direction
	.endm

	@ Opens the door metatile at (X, Y) with an animation.
	.macro opendoor x:req, y:req
	.byte 0xac
	.2byte \x
	.2byte \y
	.endm

	@ Closes the door metatile at (X, Y) with an animation.
	.macro closedoor x:req, y:req
	.byte 0xad
	.2byte \x
	.2byte \y
	.endm

	@ Waits for the door animation started with opendoor or closedoor to finish.
	.macro waitdooranim
	.byte 0xae
	.endm

	@ Sets the door tile at (x, y) to be open without an animation.
	.macro setdooropen x:req, y:req
	.byte 0xaf
	.2byte \x
	.2byte \y
	.endm

	@ Sets the door tile at (x, y) to be closed without an animation.
	.macro setdoorclosed x:req, y:req
	.byte 0xb0
	.2byte \x
	.2byte \y
	.endm

	@ In Emerald, this command consumes its parameters and does nothing. In FireRed, this command is a nop.
	.macro addelevmenuitem a:req, b:req, c:req, d:req
	.byte 0xb1
	.byte \a
	.2byte \b
	.2byte \c
	.2byte \d
	.endm

	@ In FireRed and Emerald, this command is a nop.
	.macro showelevmenu
	.byte 0xb2
	.endm

	.macro checkcoins out:req
	.byte 0xb3
	.2byte \out
	.endm

	.macro givecoins count:req
	.byte 0xb4
	.2byte \count
	.endm

	.macro takecoins count:req
	.byte 0xb5
	.2byte \count
	.endm

	@ Prepares to start a wild battle against a species at Level level holding item. Running this command will not affect normal wild battles. You start the prepared battle with dowildbattle.
	.macro setwildbattle species:req, level:req, item:req
	.byte 0xb6
	.2byte \species
	.byte \level
	.2byte \item
	.endm

	@ Starts a wild battle against the Pokemon generated by setwildbattle. Blocks script execution until the battle finishes.
	.macro dowildbattle
	.byte 0xb7
	.endm

	.macro setvaddress pointer:req
	.byte 0xb8
	.4byte \pointer
	.endm

	.macro vgoto pointer:req
	.byte 0xb9
	.4byte \pointer
	.endm

	.macro vcall pointer:req
	.byte 0xba
	.4byte \pointer
	.endm

	.macro vgoto_if byte:req, pointer:req
	.byte 0xbb
	.byte \byte
	.4byte \pointer
	.endm

	.macro vcall_if byte:req, pointer:req
	.byte 0xbc
	.byte \byte
	.4byte \pointer
	.endm

	.macro vmessage pointer:req
	.byte 0xbd
	.4byte \pointer
	.endm

	.macro vloadptr pointer:req
	.byte 0xbe
	.4byte \pointer
	.endm

	.macro vbufferstring byte:req, pointer:req
	.byte 0xbf
	.byte \byte
	.4byte \pointer
	.endm

	@ Spawns a secondary box showing how many Coins the player has.
	.macro showcoinsbox x:req, y:req
	.byte 0xc0
	.byte \x
	.byte \y
	.endm

	@ Hides the secondary box spawned by showcoins. It consumes its arguments but doesn't use them.
	.macro hidecoinsbox x:req, y:req
	.byte 0xc1
	.byte \x
	.byte \y
	.endm

	@ Updates the secondary box spawned by showcoins. It consumes its arguments but doesn't use them.
	.macro updatecoinsbox x:req, y:req
	.byte 0xc2
	.byte \x
	.byte \y
	.endm

	@ Increases the value of the specified game stat by 1. The stat's value will not be allowed to exceed 0x00FFFFFF.
	.macro incrementgamestat stat:req
	.byte 0xc3
	.byte \stat
	.endm

	@ Sets the destination that using an Escape Rope or Dig will take the player to.
	.macro setescapewarp map:req, warp:req, x:req, y:req
	.byte 0xc4
	map \map
	.byte \warp
	.2byte \x
	.2byte \y
	.endm

	@ Blocks script execution until cry finishes.
	.macro waitmoncry
	.byte 0xc5
	.endm

	@ Writes the name of the specified (box) PC box to the specified buffer.
	.macro bufferboxname out:req, box:req
	.byte 0xc6
	.byte \out
	.2byte \box
	.endm

	@ Sets the color of the text in standard message boxes. 0x00 produces blue (male) text, 0x01 produces red (female) text, 0xFF resets the color to the default for the current OW's gender, and all other values produce black text.
	.macro textcolor color:req
	.byte 0xc7
	.byte \color
	.endm

	@ The exact purpose of this command is unknown, but it is related to the blue help-text box that appears on the bottom of the screen when the Main Menu is opened.
	.macro loadhelp pointer:req
	.byte 0xc8
	.4byte \pointer
	.endm

	@ The exact purpose of this command is unknown, but it is related to the blue help-text box that appears on the bottom of the screen when the Main Menu is opened.
	.macro unloadhelp
	.byte 0xc9
	.endm

	@ After using this command, all standard message boxes will use the signpost frame.
	.macro signmsg
	.byte 0xca
	.endm

	@ Ends the effects of signmsg, returning message box frames to normal.
	.macro normalmsg
	.byte 0xcb
	.endm

	@ Compares the value of a hidden variable to a dword.
	.macro comparehiddenvar a:req, value:req
	.byte 0xcc
	.byte \a
	.4byte \value
	.endm

	@ Makes the Pokemon in the specified slot of the player's party obedient. It will not randomly disobey orders in battle.
	.macro setmonobedient slot:req
	.byte 0xcd
	.2byte \slot
	.endm

	@ Checks if the Pokemon in the specified slot of the player's party is obedient. If the Pokemon is disobedient, 0x0001 is written to script variable 0x800D (LASTRESULT). If the Pokemon is obedient (or if the specified slot is empty or invalid), 0x0000 is written.
	.macro checkmonobedience slot:req
	.byte 0xce
	.2byte \slot
	.endm

	@ Depending on factors I haven't managed to understand yet, this command may cause script execution to jump to the offset specified by the pointer at EWRAM_START + 0x375C0.
	.macro gotoram
	.byte 0xcf
	.endm

	@ Sets worldmapflag to 1. This allows the player to Fly to the corresponding map, if that map has a flightspot.
	.macro setworldmapflag worldmapflag:req
	.byte 0xd0
	.2byte \worldmapflag
	.endm

	@ Clone of warpteleport? It is apparently only used in FR/LG, and only with specials.[source]
	.macro warpteleport2 map:req, warp:req, x:req, y:req
	.byte 0xd1
	map \map
	.byte \warp
	.2byte \x
	.2byte \y
	.endm

	@ Changes the location where the player caught the Pokemon in the specified slot of their party.
	.macro setmonmetlocation slot:req, location:req
	.byte 0xd2
	.2byte \slot
	.byte \location
	.endm

	.macro mossdeepgym1 unknown:req
	.byte 0xd3
	.2byte \unknown
	.endm

	.macro mossdeepgym2
	.byte 0xd4
	.endm

	@ In FireRed, this command is a nop.
	.macro mossdeepgym3 var:req
	.byte 0xd5
	.2byte \var
	.endm

	.macro mossdeepgym4
	.byte 0xd6
	.endm

	.macro warp7 map:req, byte:req, word1:req, word2:req
	.byte 0xd7
	map \map
	.byte \byte
	.2byte \word1
	.2byte \word2
	.endm

	.macro cmdD8
	.byte 0xd8
	.endm

	.macro cmdD9
	.byte 0xd9
	.endm

	.macro hidebox2
	.byte 0xda
	.endm

	.macro message3 pointer:req
	.byte 0xdb
	.4byte \pointer
	.endm

	.macro fadescreenswapbuffers byte:req
	.byte 0xdc
	.byte \byte
	.endm

	.macro buffertrainerclassname out:req, class:req
	.byte 0xdd
	.byte \out
	.2byte \class
	.endm

	.macro buffertrainername out:req, trainer:req
	.byte 0xde
	.byte \out
	.2byte \trainer
	.endm

	.macro pokenavcall pointer:req
	.byte 0xdf
	.4byte \pointer
	.endm

	.macro warp8 map:req, byte:req, word1:req, word2:req
	.byte 0xe0
	map \map
	.byte \byte
	.2byte \word1
	.2byte \word2
	.endm

	.macro buffercontesttypestring out:req, word:req
	.byte 0xe1
	.byte \out
	.2byte \word
	.endm

	@ Writes the name of the specified (item) item to the specified buffer. If the specified item is a Berry (0x85 - 0xAE) or Poke Ball (0x4) and if the quantity is 2 or more, the buffered string will be pluralized ("IES" or "S" appended). If the specified item is the Enigma Berry, I have no idea what this command does (but testing showed no pluralization). If the specified index is larger than the number of items in the game (0x176), the name of item 0 ("????????") is buffered instead.
	.macro bufferitemnameplural out:req, item:req, quantity:req
	.byte 0xe2
	.byte \out
	.2byte \item
	.2byte \quantity
	.endm


@ Supplementary

	.macro goto_if_unset flag:req, dest:req
	checkflag \flag
	goto_if 0, \dest
	.endm

	.macro goto_if_set flag:req, dest:req
	checkflag \flag
	goto_if 1, \dest
	.endm

	.macro goto_if_lt dest:req @ LESS THAN
	goto_if 0, \dest
	.endm	

	.macro goto_if_eq dest:req @ EQUAL
	goto_if 1, \dest
	.endm

	.macro goto_if_gt dest:req @ GREATER THAN
	goto_if 2, \dest
	.endm

	.macro goto_if_le dest:req @ LESS THAN OR EQUAL
	goto_if 3, \dest
	.endm

	.macro goto_if_ge dest:req @ GREATER THAN OR EQUAL
	goto_if 4, \dest
	.endm

	.macro goto_if_ne dest:req @ NOT EQUAL
	goto_if 5, \dest
	.endm

	.macro call_if_unset flag:req, dest:req
	checkflag \flag
	call_if 0, \dest
	.endm

	.macro call_if_set flag:req, dest:req
	checkflag \flag
	call_if 1, \dest
	.endm

	.macro call_if_lt dest:req @ LESS THAN
	call_if 0, \dest
	.endm	

	.macro call_if_eq dest:req @ EQUAL
	call_if 1, \dest
	.endm

	.macro call_if_gt dest:req @ GREATER THAN
	call_if 2, \dest
	.endm

	.macro call_if_le dest:req @ LESS THAN OR EQUAL
	call_if 3, \dest
	.endm

	.macro call_if_ge dest:req @ GREATER THAN OR EQUAL
	call_if 4, \dest
	.endm

	.macro call_if_ne dest:req @ NOT EQUAL
	call_if 5, \dest
	.endm

	.macro switch var:req
	copyvar VAR_0x8000, \var
	.endm

	.macro case condition:req, dest:req
	compare VAR_0x8000, \condition
	goto_if_eq \dest
	.endm

	@ Message box types
	MSGBOX_NPC = 2
	MSGBOX_SIGN = 3
	MSGBOX_DEFAULT = 4
	MSGBOX_YESNO = 5
	MSGBOX_AUTOCLOSE = 6

	YES = 1
	NO  = 0

	.macro msgbox text:req, type=MSGBOX_DEFAULT
	loadword 0, \text
	callstd \type
	.endm

	.macro giveitem_std item:req, amount=1, function=0
	setorcopyvar VAR_0x8000, \item
	setorcopyvar VAR_0x8001, \amount
	callstd \function
	.endm

	.macro givedecoration_std decoration:req
	setorcopyvar VAR_0x8000, \decoration
	callstd STD_OBTAIN_DECORATION
	.endm

	.macro register_matchcall trainer:req
	setvar VAR_0x8004, \trainer
	special SetMatchCallRegisteredFlag
	setorcopyvar VAR_0x8000, \trainer
	callstd STD_REGISTER_MATCH_CALL
	.endm


@ Semantic script-engine dispatch-table emitters.
.macro script_cmd_handler opcode:req, handler:req
    .if (\opcode) != ((. - gScriptCmdTable) / 4)
        .error "script command handlers are out of opcode order"
    .endif
    .4byte \handler
.endm

.macro script_special_var index:req, variable:req
    .if (\index) != ((. - gSpecialVars) / 4)
        .error "special variable pointers are out of order"
    .endif
    .4byte \variable
.endm

.macro script_special_handler index:req, handler:req
    .if (\index) != ((. - gSpecials) / 4)
        .error "script specials are out of index order"
    .endif
    .4byte \handler
.endm
