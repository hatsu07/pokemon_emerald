	.globl Common_EventScript_SelectWithoutRegisteredItem
Common_EventScript_SelectWithoutRegisteredItem: @ 0x082440DD
	@ Decoded event bytecode: exact ROM size 0x9
	loadword 0x00, gText_SelectWithoutRegisteredItem
	callstd 0x03
	end
	.globl Common_EventScript_WhiteOut
Common_EventScript_WhiteOut: @ 0x082440E6
	@ Embedded ROM bytes: file offset 0x2440E6, size 0x15F
	lockall
	.byte 0x25 @ special 0x00C7; no matching SPECIAL_* constant
	.2byte 0x00C7
	waitstate
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x08244103
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, 0x08244122
	releaseall
	end
	message CommonField_Text_NoPokemonCanFightWhiteOut
	waitmessage
	waitbuttonpress
	.byte 0x25 @ special 0x014B; no matching SPECIAL_* constant
	.2byte 0x014B
	waitstate
	fadescreen 0x01
	checkflag 0x006C
	call_if 0x01, 0x0824411E
	.byte 0x25 @ special 0x00C8; no matching SPECIAL_* constant
	.2byte 0x00C8
	waitstate
	end
	setrespawn 0x0010
	return
	message CommonField_Text_NoPokemonCanFightWhiteOut
	waitmessage
	waitbuttonpress
	setvar 0x8004, 0x0010
	.byte 0x25 @ special 0x00EF; no matching SPECIAL_* constant
	.2byte 0x00EF
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePike_EventScript_Retire
	setvar 0x8004, 0x000C
	.byte 0x25 @ special 0x00F0; no matching SPECIAL_* constant
	.2byte 0x00F0
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	setvar 0x8004, 0x000A
	.byte 0x25 @ special 0x01F8; no matching SPECIAL_* constant
	.2byte 0x01F8
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, TrainerHill_EventScript_RecoveredLossExitPayload
	.byte 0x25 @ special 0x014B; no matching SPECIAL_* constant
	.2byte 0x014B
	waitstate
	fadescreen 0x01
	.byte 0x25 @ special 0x00C8; no matching SPECIAL_* constant
	.2byte 0x00C8
	waitstate
	end
	return
	@ ANALYSIS: PROVEN_UNREFERENCED_EVENT_CFG addr=0x08244179 size=0x6 source=v49_typed_owner_closed_cfg
	@ setvar 0x800D, 0x0001 @ 0x08244179
	setvar 0x800D, 0x0001
	@ return @ 0x0824417E
	return
	setvar 0x800D, 0x0000
	return
	call CableClub_EventScript_CheckMysteryEventLink
	end
	call 0x08247351
	end
	call 0x08247383
	end
	fadescreenswapbuffers 0x01
	removeobject 0x800F
	fadescreenswapbuffers 0x00
	release
	end
	fadescreenswapbuffers 0x01
	removeobject 0x800F
	fadescreenswapbuffers 0x00
	bufferspeciesname 0x00, 0x8004
	loadword 0x00, gText_LegendaryFlewAway
	callstd 0x04
	release
	end
	getpartysize
	subvar 0x800D, 0x0001
	copyvar 0x8004, 0x800D
	return
	fadescreen 0x01
	.byte 0x25 @ special 0x01E3; no matching SPECIAL_* constant
	.2byte 0x01E3
	waitstate
	lock
	faceplayer
	return
	bufferboxname 0x00, 0x4036
	bufferspeciesname 0x01, 0x4001
	checkflag 0x08AB
	call_if 0x00, 0x082441E5
	checkflag 0x08AB
	call_if 0x01, 0x08244210
	return
	specialvar_ 0x800D, 0x01E5
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x082441FE
	loadword 0x00, gText_NamingScreen_SentToSomeonesPC
	callstd 0x04
	return
	specialvar_ 0x800D, 0x01E4
	bufferboxname 0x02, 0x800D
	loadword 0x00, gText_NamingScreen_SomeonesPCBoxFullSentToBox
	callstd 0x04
	return
	specialvar_ 0x800D, 0x01E5
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, 0x08244229
	loadword 0x00, gText_NamingScreen_SentToLanettesPC
	callstd 0x04
	return
	specialvar_ 0x800D, 0x01E4
	bufferboxname 0x02, 0x800D
	loadword 0x00, gText_NamingScreen_LanettesPCBoxFullSentToBox
	callstd 0x04
	return
	loadword 0x00, CommonField_Text_PartyAndBoxesFull
	callstd 0x04
	release
	end
	.globl Questionnaire_EventScript_TryEnableMysteryWordFeature
Questionnaire_EventScript_TryEnableMysteryWordFeature: @ 0x08244245
	@ Decoded event bytecode: exact ROM size 0x504
	lockall
	loadword 0x00, Questionnaire_Text_FillOut
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, Questionnaire_EventScript_Cancel
	setvar 0x8004, 0x0014
	call Std_EventScript_ShowEasyChatScreen
	lock
	faceplayer
	specialvar_ 0x8008, 0x01EA
	compare_var_to_value 0x8004, 0x0001
	goto_if 0x01, Questionnaire_EventScript_EnableMysteryEvent
	compare_var_to_value 0x8004, 0x0002
	goto_if 0x01, Questionnaire_EventScript_EnableMysteryGift
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, Questionnaire_EventScript_Cancel
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, Questionnaire_EventScript_ThankYou
	end
	.globl Questionnaire_EventScript_EnableMysteryEvent
Questionnaire_EventScript_EnableMysteryEvent:
	checkflag 0x0861
	goto_if 0x00, Questionnaire_EventScript_ThankYou
	checkflag 0x08AC
	goto_if 0x01, Questionnaire_EventScript_ThankYou
	applymovement 0x8008, Movement_08243633
	waitmovement 0x0000
	playse 0x0015
	applymovement 0x8008, PetalburgCity_Ext_ExclamationMark
	waitmovement 0x0000
	applymovement 0x8008, PetalburgCity_Ext_Delay48
	waitmovement 0x0000
	loadword 0x00, Questionnaire_Text_YouKnowThoseWordsEvent
	callstd 0x04
	setflag 0x08AC
	loadword 0x00, Questionnaire_Text_YouCanAccessMysteryEvent
	callstd 0x04
	releaseall
	end
	.globl Questionnaire_EventScript_EnableMysteryGift
Questionnaire_EventScript_EnableMysteryGift:
	checkflag 0x0861
	goto_if 0x00, Questionnaire_EventScript_ThankYou
	checkflag 0x08DB
	goto_if 0x01, Questionnaire_EventScript_ThankYou
	applymovement 0x8008, Movement_08243633
	waitmovement 0x0000
	playse 0x0015
	applymovement 0x8008, PetalburgCity_Ext_ExclamationMark
	waitmovement 0x0000
	applymovement 0x8008, PetalburgCity_Ext_Delay48
	waitmovement 0x0000
	loadword 0x00, Questionnaire_Text_YouKnowThoseWordsGift
	callstd 0x04
	setflag 0x08DB
	loadword 0x00, Questionnaire_Text_YouCanAccessMysteryGift
	callstd 0x04
	releaseall
	end
	.globl Questionnaire_EventScript_Cancel
Questionnaire_EventScript_Cancel:
	releaseall
	end
	.globl Questionnaire_EventScript_ThankYou
Questionnaire_EventScript_ThankYou:
	applymovement 0x8008, Movement_08243633
	waitmovement 0x0000
	loadword 0x00, Questionnaire_Text_ThankYou
	callstd 0x04
	releaseall
	end
	setmetatile 0x0007, 0x0003, 0x0347, 0x0001
	setmetatile 0x0007, 0x0004, 0x034F, 0x0000
	return
	setmetatile 0x0006, 0x002D, 0x0259, 0x0001
	setmetatile 0x0006, 0x002E, 0x0261, 0x0000
	return
	setmetatile 0x0015, 0x0005, 0x0259, 0x0001
	setmetatile 0x0015, 0x0006, 0x0261, 0x0000
	return
	setmetatile 0x0024, 0x0009, 0x0259, 0x0001
	setmetatile 0x0024, 0x000A, 0x0261, 0x0000
	return
	setmetatile 0x003B, 0x000C, 0x009F, 0x0001
	setmetatile 0x003B, 0x000D, 0x00A7, 0x0000
	return
	setmetatile 0x004F, 0x0005, 0x009F, 0x0001
	setmetatile 0x004F, 0x0006, 0x00A7, 0x0000
	return
	setmetatile 0x002A, 0x0005, 0x009F, 0x0001
	setmetatile 0x002A, 0x0006, 0x00A7, 0x0000
	return
	setmetatile 0x0009, 0x0005, 0x009F, 0x0001
	setmetatile 0x0009, 0x0006, 0x00A7, 0x0000
	return
	setmetatile 0x000A, 0x001C, 0x014E, 0x0000
	setmetatile 0x000B, 0x001C, 0x014E, 0x0000
	setmetatile 0x0009, 0x001D, 0x014E, 0x0000
	setmetatile 0x000A, 0x001D, 0x014F, 0x0000
	setmetatile 0x000B, 0x001D, 0x014F, 0x0000
	setmetatile 0x000C, 0x001D, 0x014E, 0x0000
	setmetatile 0x0009, 0x001E, 0x014E, 0x0000
	setmetatile 0x000A, 0x001E, 0x014F, 0x0000
	setmetatile 0x000B, 0x001E, 0x014F, 0x0000
	setmetatile 0x000C, 0x001E, 0x014E, 0x0000
	setmetatile 0x000A, 0x001F, 0x014E, 0x0000
	setmetatile 0x000B, 0x001F, 0x014E, 0x0000
	return
	setmetatile 0x0014, 0x0035, 0x014E, 0x0000
	setmetatile 0x0015, 0x0035, 0x014E, 0x0000
	setmetatile 0x0013, 0x0036, 0x014E, 0x0000
	setmetatile 0x0014, 0x0036, 0x014F, 0x0000
	setmetatile 0x0015, 0x0036, 0x014F, 0x0000
	setmetatile 0x0016, 0x0036, 0x014E, 0x0000
	setmetatile 0x0013, 0x0037, 0x014E, 0x0000
	setmetatile 0x0014, 0x0037, 0x014F, 0x0000
	setmetatile 0x0015, 0x0037, 0x014F, 0x0000
	setmetatile 0x0016, 0x0037, 0x014E, 0x0000
	setmetatile 0x0014, 0x0038, 0x014E, 0x0000
	setmetatile 0x0015, 0x0038, 0x014E, 0x0000
	return
	setmetatile 0x0008, 0x0010, 0x014E, 0x0000
	setmetatile 0x0009, 0x0010, 0x014E, 0x0000
	setmetatile 0x0007, 0x0011, 0x014E, 0x0000
	setmetatile 0x0008, 0x0011, 0x014F, 0x0000
	setmetatile 0x0009, 0x0011, 0x014F, 0x0000
	setmetatile 0x000A, 0x0011, 0x014E, 0x0000
	setmetatile 0x0007, 0x0012, 0x014E, 0x0000
	setmetatile 0x0008, 0x0012, 0x014F, 0x0000
	setmetatile 0x0009, 0x0012, 0x014F, 0x0000
	setmetatile 0x000A, 0x0012, 0x014E, 0x0000
	setmetatile 0x0008, 0x0013, 0x014E, 0x0000
	setmetatile 0x0009, 0x0013, 0x014E, 0x0000
	return
	setmetatile 0x0035, 0x0012, 0x014E, 0x0000
	setmetatile 0x0036, 0x0012, 0x014E, 0x0000
	setmetatile 0x0034, 0x0013, 0x014E, 0x0000
	setmetatile 0x0035, 0x0013, 0x014F, 0x0000
	setmetatile 0x0036, 0x0013, 0x014F, 0x0000
	setmetatile 0x0037, 0x0013, 0x014E, 0x0000
	setmetatile 0x0034, 0x0014, 0x014E, 0x0000
	setmetatile 0x0035, 0x0014, 0x014F, 0x0000
	setmetatile 0x0036, 0x0014, 0x014F, 0x0000
	setmetatile 0x0037, 0x0014, 0x014E, 0x0000
	setmetatile 0x0035, 0x0015, 0x014E, 0x0000
	setmetatile 0x0036, 0x0015, 0x014E, 0x0000
	return
	setmetatile 0x0039, 0x0009, 0x014E, 0x0000
	setmetatile 0x003A, 0x0009, 0x014E, 0x0000
	setmetatile 0x0038, 0x000A, 0x014E, 0x0000
	setmetatile 0x0039, 0x000A, 0x014F, 0x0000
	setmetatile 0x003A, 0x000A, 0x014F, 0x0000
	setmetatile 0x003B, 0x000A, 0x014E, 0x0000
	setmetatile 0x0038, 0x000B, 0x014E, 0x0000
	setmetatile 0x0039, 0x000B, 0x014F, 0x0000
	setmetatile 0x003A, 0x000B, 0x014F, 0x0000
	setmetatile 0x003B, 0x000B, 0x014E, 0x0000
	setmetatile 0x0039, 0x000C, 0x014E, 0x0000
	setmetatile 0x003A, 0x000C, 0x014E, 0x0000
	return
	setmetatile 0x003D, 0x001E, 0x014E, 0x0000
	setmetatile 0x003E, 0x001E, 0x014E, 0x0000
	setmetatile 0x003C, 0x001F, 0x014E, 0x0000
	setmetatile 0x003D, 0x001F, 0x014F, 0x0000
	setmetatile 0x003E, 0x001F, 0x014F, 0x0000
	setmetatile 0x003F, 0x001F, 0x014E, 0x0000
	setmetatile 0x003C, 0x0020, 0x014E, 0x0000
	setmetatile 0x003D, 0x0020, 0x014F, 0x0000
	setmetatile 0x003E, 0x0020, 0x014F, 0x0000
	setmetatile 0x003F, 0x0020, 0x014E, 0x0000
	setmetatile 0x003D, 0x0021, 0x014E, 0x0000
	setmetatile 0x003E, 0x0021, 0x014E, 0x0000
	return
	setmetatile 0x0010, 0x000E, 0x014E, 0x0000
	setmetatile 0x0011, 0x000E, 0x014E, 0x0000
	setmetatile 0x000F, 0x000F, 0x014E, 0x0000
	setmetatile 0x0010, 0x000F, 0x014F, 0x0000
	setmetatile 0x0011, 0x000F, 0x014F, 0x0000
	setmetatile 0x0012, 0x000F, 0x014E, 0x0000
	setmetatile 0x000F, 0x0010, 0x014E, 0x0000
	setmetatile 0x0010, 0x0010, 0x014F, 0x0000
	setmetatile 0x0011, 0x0010, 0x014F, 0x0000
	setmetatile 0x0012, 0x0010, 0x014E, 0x0000
	setmetatile 0x0010, 0x0011, 0x014E, 0x0000
	setmetatile 0x0011, 0x0011, 0x014E, 0x0000
	return
	setmetatile 0x002A, 0x0013, 0x014E, 0x0000
	setmetatile 0x002B, 0x0013, 0x014E, 0x0000
	setmetatile 0x0029, 0x0014, 0x014E, 0x0000
	setmetatile 0x002A, 0x0014, 0x014F, 0x0000
	setmetatile 0x002B, 0x0014, 0x014F, 0x0000
	setmetatile 0x002C, 0x0014, 0x014E, 0x0000
	setmetatile 0x0029, 0x0015, 0x014E, 0x0000
	setmetatile 0x002A, 0x0015, 0x014F, 0x0000
	setmetatile 0x002B, 0x0015, 0x014F, 0x0000
	setmetatile 0x002C, 0x0015, 0x014E, 0x0000
	setmetatile 0x002A, 0x0016, 0x014E, 0x0000
	setmetatile 0x002B, 0x0016, 0x014E, 0x0000
	return
	setflag 0x4000
	return
	setweather 0x000D
	return
	setweather 0x000C
	return
	.globl Common_EventScript_EndAbnormalWeather
Common_EventScript_EndAbnormalWeather: @ 0x08244749
	@ Decoded event bytecode: exact ROM size 0x5AA
	lockall
	compare_var_to_value 0x4037, 0x0009
	goto_if 0x04, Common_EventScript_AbnormalRainEnded
	goto Common_EventScript_AbnormalSunEnded
	end
	.globl Common_EventScript_ClearAbnormalWeather
Common_EventScript_ClearAbnormalWeather:
	closemessage
	fadescreenswapbuffers 0x01
	setweather 0x0002
	doweather
	call Common_EventScript_RestoreAbnormalWeatherMetatiles
	.byte 0x25 @ special 0x008E; no matching SPECIAL_* constant found
	.2byte 0x008E
	setvar 0x4037, 0x0000
	setvar 0x4039, 0x0000
	clearflag 0x4000
	fadescreenswapbuffers 0x00
	releaseall
	end
	.globl Common_EventScript_AbnormalRainEnded
Common_EventScript_AbnormalRainEnded:
	loadword 0x00, gText_AbnormalWeatherEnded_Rain
	callstd 0x04
	goto Common_EventScript_ClearAbnormalWeather
	end
	.globl Common_EventScript_AbnormalSunEnded
Common_EventScript_AbnormalSunEnded:
	loadword 0x00, gText_AbnormalWeatherEnded_Sun
	callstd 0x04
	goto Common_EventScript_ClearAbnormalWeather
	end
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles
Common_EventScript_RestoreAbnormalWeatherMetatiles:
	copyvar 0x8000, 0x4037
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_WeatherInstitute
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119A
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119B
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119C
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route123A
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route123B
	compare_var_to_value 0x8000, 0x0007
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route120A
	compare_var_to_value 0x8000, 0x0008
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route120B
	compare_var_to_value 0x8000, 0x0009
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route115
	compare_var_to_value 0x8000, 0x000A
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route116
	compare_var_to_value 0x8000, 0x000B
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route118
	compare_var_to_value 0x8000, 0x000C
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121A
	compare_var_to_value 0x8000, 0x000D
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121B
	compare_var_to_value 0x8000, 0x000E
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121C
	compare_var_to_value 0x8000, 0x000F
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route124
	compare_var_to_value 0x8000, 0x0010
	goto_if 0x01, Common_EventScript_RestoreAbnormalWeatherMetatiles_Route125
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_WeatherInstitute
Common_EventScript_RestoreAbnormalWeatherMetatiles_WeatherInstitute:
	setmetatile 0x0007, 0x0003, 0x0269, 0x0001
	setmetatile 0x0007, 0x0004, 0x0269, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119A
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119A:
	setmetatile 0x0006, 0x002D, 0x0265, 0x0001
	setmetatile 0x0006, 0x002E, 0x0265, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119B
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119B:
	setmetatile 0x0015, 0x0005, 0x0265, 0x0001
	setmetatile 0x0015, 0x0006, 0x0265, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119C
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route119C:
	setmetatile 0x0024, 0x0009, 0x0265, 0x0001
	setmetatile 0x0024, 0x000A, 0x0265, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route123A
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route123A:
	setmetatile 0x003B, 0x000C, 0x007C, 0x0001
	setmetatile 0x003B, 0x000D, 0x007C, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route123B
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route123B:
	setmetatile 0x004F, 0x0005, 0x007C, 0x0001
	setmetatile 0x004F, 0x0006, 0x007C, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route120A
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route120A:
	setmetatile 0x002A, 0x0005, 0x007C, 0x0001
	setmetatile 0x002A, 0x0006, 0x0079, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route120B
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route120B:
	setmetatile 0x0009, 0x0005, 0x007C, 0x0001
	setmetatile 0x0009, 0x0006, 0x0079, 0x0001
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route115
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route115:
	setmetatile 0x000A, 0x001C, 0x0170, 0x0000
	setmetatile 0x000B, 0x001C, 0x0170, 0x0000
	setmetatile 0x0009, 0x001D, 0x0170, 0x0000
	setmetatile 0x000A, 0x001D, 0x0170, 0x0000
	setmetatile 0x000B, 0x001D, 0x0170, 0x0000
	setmetatile 0x000C, 0x001D, 0x0170, 0x0000
	setmetatile 0x0009, 0x001E, 0x0170, 0x0000
	setmetatile 0x000A, 0x001E, 0x0170, 0x0000
	setmetatile 0x000B, 0x001E, 0x0170, 0x0000
	setmetatile 0x000C, 0x001E, 0x0170, 0x0000
	setmetatile 0x000A, 0x001F, 0x0170, 0x0000
	setmetatile 0x000B, 0x001F, 0x0170, 0x0000
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route116
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route116:
	setmetatile 0x0014, 0x0035, 0x0170, 0x0000
	setmetatile 0x0015, 0x0035, 0x0170, 0x0000
	setmetatile 0x0013, 0x0036, 0x0170, 0x0000
	setmetatile 0x0014, 0x0036, 0x0170, 0x0000
	setmetatile 0x0015, 0x0036, 0x0170, 0x0000
	setmetatile 0x0016, 0x0036, 0x0170, 0x0000
	setmetatile 0x0013, 0x0037, 0x0170, 0x0000
	setmetatile 0x0014, 0x0037, 0x0170, 0x0000
	setmetatile 0x0015, 0x0037, 0x0170, 0x0000
	setmetatile 0x0016, 0x0037, 0x0170, 0x0000
	setmetatile 0x0014, 0x0038, 0x0170, 0x0000
	setmetatile 0x0015, 0x0038, 0x0170, 0x0000
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route118
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route118:
	setmetatile 0x0008, 0x0010, 0x0170, 0x0000
	setmetatile 0x0009, 0x0010, 0x0170, 0x0000
	setmetatile 0x0007, 0x0011, 0x0170, 0x0000
	setmetatile 0x0008, 0x0011, 0x0170, 0x0000
	setmetatile 0x0009, 0x0011, 0x0170, 0x0000
	setmetatile 0x000A, 0x0011, 0x0170, 0x0000
	setmetatile 0x0007, 0x0012, 0x0170, 0x0000
	setmetatile 0x0008, 0x0012, 0x0170, 0x0000
	setmetatile 0x0009, 0x0012, 0x0170, 0x0000
	setmetatile 0x000A, 0x0012, 0x0170, 0x0000
	setmetatile 0x0008, 0x0013, 0x0170, 0x0000
	setmetatile 0x0009, 0x0013, 0x0170, 0x0000
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121A
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121A:
	setmetatile 0x0035, 0x0012, 0x0170, 0x0000
	setmetatile 0x0036, 0x0012, 0x0170, 0x0000
	setmetatile 0x0034, 0x0013, 0x0170, 0x0000
	setmetatile 0x0035, 0x0013, 0x0170, 0x0000
	setmetatile 0x0036, 0x0013, 0x0170, 0x0000
	setmetatile 0x0037, 0x0013, 0x0170, 0x0000
	setmetatile 0x0034, 0x0014, 0x0170, 0x0000
	setmetatile 0x0035, 0x0014, 0x0170, 0x0000
	setmetatile 0x0036, 0x0014, 0x0170, 0x0000
	setmetatile 0x0037, 0x0014, 0x0170, 0x0000
	setmetatile 0x0035, 0x0015, 0x0170, 0x0000
	setmetatile 0x0036, 0x0015, 0x0170, 0x0000
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121B
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121B:
	setmetatile 0x0039, 0x0009, 0x0170, 0x0000
	setmetatile 0x003A, 0x0009, 0x0170, 0x0000
	setmetatile 0x0038, 0x000A, 0x0170, 0x0000
	setmetatile 0x0039, 0x000A, 0x0170, 0x0000
	setmetatile 0x003A, 0x000A, 0x0170, 0x0000
	setmetatile 0x003B, 0x000A, 0x0170, 0x0000
	setmetatile 0x0038, 0x000B, 0x0170, 0x0000
	setmetatile 0x0039, 0x000B, 0x0170, 0x0000
	setmetatile 0x003A, 0x000B, 0x0170, 0x0000
	setmetatile 0x003B, 0x000B, 0x0170, 0x0000
	setmetatile 0x0039, 0x000C, 0x0170, 0x0000
	setmetatile 0x003A, 0x000C, 0x0170, 0x0000
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121C
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route121C:
	setmetatile 0x003D, 0x001E, 0x0170, 0x0000
	setmetatile 0x003E, 0x001E, 0x0170, 0x0000
	setmetatile 0x003C, 0x001F, 0x0170, 0x0000
	setmetatile 0x003D, 0x001F, 0x0170, 0x0000
	setmetatile 0x003E, 0x001F, 0x0170, 0x0000
	setmetatile 0x003F, 0x001F, 0x0170, 0x0000
	setmetatile 0x003C, 0x0020, 0x0170, 0x0000
	setmetatile 0x003D, 0x0020, 0x0170, 0x0000
	setmetatile 0x003E, 0x0020, 0x0170, 0x0000
	setmetatile 0x003F, 0x0020, 0x0170, 0x0000
	setmetatile 0x003D, 0x0021, 0x0170, 0x0000
	setmetatile 0x003E, 0x0021, 0x0170, 0x0000
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route124
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route124:
	setmetatile 0x0010, 0x000E, 0x0170, 0x0000
	setmetatile 0x0011, 0x000E, 0x0170, 0x0000
	setmetatile 0x000F, 0x000F, 0x0170, 0x0000
	setmetatile 0x0010, 0x000F, 0x0170, 0x0000
	setmetatile 0x0011, 0x000F, 0x0170, 0x0000
	setmetatile 0x0012, 0x000F, 0x0170, 0x0000
	setmetatile 0x000F, 0x0010, 0x0170, 0x0000
	setmetatile 0x0010, 0x0010, 0x0170, 0x0000
	setmetatile 0x0011, 0x0010, 0x0170, 0x0000
	setmetatile 0x0012, 0x0010, 0x0170, 0x0000
	setmetatile 0x0010, 0x0011, 0x0170, 0x0000
	setmetatile 0x0011, 0x0011, 0x0170, 0x0000
	return
	.globl Common_EventScript_RestoreAbnormalWeatherMetatiles_Route125
Common_EventScript_RestoreAbnormalWeatherMetatiles_Route125:
	setmetatile 0x002A, 0x0013, 0x0170, 0x0000
	setmetatile 0x002B, 0x0013, 0x0170, 0x0000
	setmetatile 0x0029, 0x0014, 0x0170, 0x0000
	setmetatile 0x002A, 0x0014, 0x0170, 0x0000
	setmetatile 0x002B, 0x0014, 0x0170, 0x0000
	setmetatile 0x002C, 0x0014, 0x0170, 0x0000
	setmetatile 0x0029, 0x0015, 0x0170, 0x0000
	setmetatile 0x002A, 0x0015, 0x0170, 0x0000
	setmetatile 0x002B, 0x0015, 0x0170, 0x0000
	setmetatile 0x002C, 0x0015, 0x0170, 0x0000
	setmetatile 0x002A, 0x0016, 0x0170, 0x0000
	setmetatile 0x002B, 0x0016, 0x0170, 0x0000
	return
	copyvar 0x8000, 0x4037
	compare_var_to_value 0x8000, 0x0009
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route115
	compare_var_to_value 0x8000, 0x000A
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route116
	compare_var_to_value 0x8000, 0x000B
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route118
	compare_var_to_value 0x8000, 0x000C
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121A
	compare_var_to_value 0x8000, 0x000D
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121B
	compare_var_to_value 0x8000, 0x000E
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121C
	compare_var_to_value 0x8000, 0x000F
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route124
	compare_var_to_value 0x8000, 0x0010
	goto_if 0x01, Common_EventScript_SetAbnormalWeatherEscapeWarp_Route125
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route115
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route115:
	setescapewarp 0x0014, 0xFF, 0x000B, 0x001D
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route116
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route116:
	setescapewarp 0x0014, 0xFF, 0x0015, 0x0036
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route118
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route118:
	setescapewarp 0x0028, 0xFF, 0x0009, 0x0011
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121A
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121A:
	setescapewarp 0x0028, 0xFF, 0x0036, 0x0013
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121B
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121B:
	setescapewarp 0x002A, 0xFF, 0x003A, 0x000A
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121C
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route121C:
	setescapewarp 0x002A, 0xFF, 0x003E, 0x001F
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route124
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route124:
	setescapewarp 0x002C, 0xFF, 0x0011, 0x000F
	return
	.globl Common_EventScript_SetAbnormalWeatherEscapeWarp_Route125
Common_EventScript_SetAbnormalWeatherEscapeWarp_Route125:
	setescapewarp 0x002C, 0xFF, 0x002B, 0x0014
	return
	.globl Std_RegisteredInMatchCall
Std_RegisteredInMatchCall: @ 0x08244CF3
	@ Embedded ROM bytes: file offset 0x244CF3, size 0x1D
	.byte 0xDD, 0x00, 0x00, 0x80, 0xDE, 0x01, 0x00, 0x80, 0x68, 0x28, 0x1E, 0x00, 0x31, 0xCC, 0x01, 0x0F
	.byte 0x00, 0x7F, 0x3B, 0x24, 0x08, 0x09, 0x04, 0x32, 0x68, 0x28, 0x1E, 0x00, 0x03
	.globl BattleTower_EventScript_CheckTrainerCanBattle
BattleTower_EventScript_CheckTrainerCanBattle: @ 0x08244D10
	@ Decoded event bytecode: exact ROM size 0x13
	.byte 0x25 @ special 0x0195; no matching SPECIAL_* constant found
	.2byte 0x0195
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleTower_EventScript_GoToBeatenScript
	releaseall
	end
	.globl BattleTower_EventScript_GoToBeatenScript
BattleTower_EventScript_GoToBeatenScript:
	gotobeatenscript
	releaseall
	end
	.globl BerryTreeScript
BerryTreeScript: @ 0x08244D23
	@ Embedded ROM bytes: file offset 0x244D23, size 0x17A
	@ semanticized-mass: resolved embedded ROM pointers
	@ ANALYSIS: BERRY_TREE_CFG_RECOVERY addr=0x08244D23 size=0x57 source=RAW commands=18
	.byte 0x25 @ special 0x002B; no matching SPECIAL_* constant
	.2byte 0x002B
	copyvar 0x8000, 0x8004
	compare_var_to_value 0x8000, 0x00FF
	goto_if 0x01, BerryTree_EventScript_EmptyTreePlot
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BerryTree_EventScript_CheckPlantableSoil
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BerryTree_EventScript_GrowthStage1
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BerryTree_EventScript_GrowthStage2
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BerryTree_EventScript_GrowthStage3
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BerryTree_EventScript_GrowthStage4
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, BerryTree_EventScript_AskPickBerry
	end
	.globl BerryTree_EventScript_EmptyTreePlot
BerryTree_EventScript_EmptyTreePlot:
	lockall
	message BerryTree_Text_ExclamationPoint
	@ ANALYSIS: BERRY_TREE_CFG_RECOVERY addr=0x08244D7F size=0x77 source=RAW commands=42
	waitmessage
	waitbuttonpress
	releaseall
	end
	.globl BerryTree_EventScript_CheckPlantableSoil
BerryTree_EventScript_CheckPlantableSoil:
	lock
	faceplayer
	specialvar_ 0x800D, 0x0031
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryTree_EventScript_AskPlantBerry
	message BerryTree_Text_ItsSoftLoamySoil
	waitmessage
	waitbuttonpress
	release
	end
	.globl BerryTree_EventScript_AskPlantBerry
BerryTree_EventScript_AskPlantBerry:
	loadword 0x00, BerryTree_Text_WantToPlant
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryTree_EventScript_PlantSelectedBerry
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryTree_EventScript_Release
	end
	.globl BerryTree_EventScript_PlantSelectedBerry
BerryTree_EventScript_PlantSelectedBerry:
	fadescreen 0x01
	closemessage
	.byte 0x25 @ special 0x002C; no matching SPECIAL_* constant
	.2byte 0x002C
	waitstate
	compare_var_to_value 0x800E, 0x0000
	goto_if 0x01, BerryTree_EventScript_Release
	takeitem 0x800E, 0x0001
	call BerryTree_EventScript_FinishPlanting
	.globl BerryTree_EventScript_Release
BerryTree_EventScript_Release:
	release
	end
	.globl BerryTree_EventScript_GrowthStage1
BerryTree_EventScript_GrowthStage1:
	lockall
	message BerryTree_Text_BerryGrowthStage1
	waitmessage
	waitbuttonpress
	goto BerryTree_EventScript_CheckWateringAfterGrowth
	.globl BerryTree_EventScript_GrowthStage2
BerryTree_EventScript_GrowthStage2:
	lockall
	message BerryTree_Text_BerryGrowthStage2
	waitmessage
	waitbuttonpress
	goto BerryTree_EventScript_CheckWateringAfterGrowth
	.globl BerryTree_EventScript_GrowthStage3
BerryTree_EventScript_GrowthStage3:
	lockall
	message BerryTree_Text_BerryGrowthStage3
	@ ANALYSIS: BERRY_TREE_CFG_RECOVERY addr=0x08244DFB size=0x36 source=RAW commands=15
	waitmessage
	waitbuttonpress
	goto BerryTree_EventScript_CheckWateringAfterGrowth
	.globl BerryTree_EventScript_GrowthStage4
BerryTree_EventScript_GrowthStage4:
	call BerryTree_EventScript_BufferCareAdverb
	lockall
	message BerryTree_Text_BerryGrowthStage4
	waitmessage
	waitbuttonpress
	goto BerryTree_EventScript_CheckWateringAfterGrowth
	.globl BerryTree_EventScript_BufferCareAdverb
BerryTree_EventScript_BufferCareAdverb:
	compare_var_to_value 0x8005, 0x0000
	goto_if 0x01, BerryTree_EventScript_BufferCareAdverbPoor
	compare_var_to_value 0x8005, 0x0004
	goto_if 0x01, BerryTree_EventScript_BufferCareAdverbGreat
	bufferstring 0x01, BerryTree_Text_CareAdverbGood
	return
	bufferstring 0x01, BerryTree_Text_CareAdverbGreat
	@ ANALYSIS: BERRY_TREE_CFG_RECOVERY addr=0x08244E37 size=0xE source=RAW commands=6
	return
	.globl BerryTree_EventScript_BufferCareAdverbPoor
BerryTree_EventScript_BufferCareAdverbPoor:
	bufferstring 0x01, BerryTree_Text_CareAdverbPoor
	return
	.globl BerryTree_EventScript_AskPickBerry
BerryTree_EventScript_AskPickBerry:
	buffernumberstring 0x01, 0x8006
	lock
	faceplayer
	loadword 0x00, BerryTree_Text_WantToPick
	@ ANALYSIS: BERRY_TREE_CFG_RECOVERY addr=0x08244E4B size=0x3C source=RAW commands=16
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryTree_EventScript_PickBerry
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryTree_EventScript_LeftUnpicked
	.globl BerryTree_EventScript_PickBerry
BerryTree_EventScript_PickBerry:
	.byte 0x25 @ special 0x002E; no matching SPECIAL_* constant
	.2byte 0x002E
	compare_var_to_value 0x8004, 0x0000
	goto_if 0x01, BerryTree_EventScript_BerryPocketFull
	.byte 0x25 @ special 0x015C; no matching SPECIAL_* constant
	.2byte 0x015C
	.byte 0x25 @ special 0x002F; no matching SPECIAL_* constant
	.2byte 0x002F
	message BerryTree_Text_PickedTheBerry
	playfanfare 0x0183
	waitmessage
	waitfanfare
	waitbuttonpress
	message BerryTree_Text_PutAwayBerry
	@ Decoded event bytecode: exact ROM size 0x16
	waitmessage
	waitbuttonpress
	release
	end
	message BerryTree_Text_BerryPocketFull
	waitmessage
	waitbuttonpress
	release
	end
	message BerryTree_Text_BerryLeftUnpicked
	waitmessage
	waitbuttonpress
	release
	end
	.globl BerryTree_EventScript_CheckWatering
BerryTree_EventScript_CheckWatering: @ 0x08244E9D
	@ Decoded event bytecode: exact ROM size 0x3B
	lockall
	.byte 0x25 @ special 0x002B; no matching SPECIAL_* constant found
	.2byte 0x002B
	call BerryTree_EventScript_FinishPlanting
	releaseall
	end
	checkitem 0x010C, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryTree_EventScript_CancelWatering
	loadword 0x00, BerryTree_Text_WantToWater
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryTree_EventScript_WaterBerry
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryTree_EventScript_CancelWatering
	.globl BerryTree_EventScript_CancelWatering
BerryTree_EventScript_CancelWatering:
	releaseall
	end
	.globl BerryTree_EventScript_WaterBerryFromOverworld
BerryTree_EventScript_WaterBerryFromOverworld: @ 0x08244ED8
	@ Decoded event bytecode: exact ROM size 0x2A
	.byte 0x25 @ special 0x002B; no matching SPECIAL_* constant found
	.2byte 0x002B
	lockall
	.globl BerryTree_EventScript_WaterBerry
BerryTree_EventScript_WaterBerry:
	message BerryTree_Text_WateredTheBerry
	waitmessage
	.byte 0x25 @ special 0x0030; no matching SPECIAL_* constant found
	.2byte 0x0030
	.byte 0x25 @ special 0x005E; no matching SPECIAL_* constant found
	.2byte 0x005E
	waitstate
	message BerryTree_Text_PlantIsDelighted
	waitmessage
	waitbuttonpress
	releaseall
	end
	.globl BerryTree_EventScript_FinishPlanting
BerryTree_EventScript_FinishPlanting:
	.byte 0x25 @ special 0x002D; no matching SPECIAL_* constant found
	.2byte 0x002D
	incrementgamestat 0x03
	.byte 0x25 @ special 0x015B; no matching SPECIAL_* constant found
	.2byte 0x015B
	message BerryTree_Text_PlantedOneBerry
	waitmessage
	waitbuttonpress
	return

	@ BerryTree interior script entry labels for already-semantic commands
	.globl BerryTree_EventScript_BufferCareAdverbGreat
	.set BerryTree_EventScript_BufferCareAdverbGreat, BerryTreeScript + 0x10E
	.globl BerryTree_EventScript_BerryPocketFull
	.set BerryTree_EventScript_BerryPocketFull, BerryTreeScript + 0x168
	.globl BerryTree_EventScript_LeftUnpicked
	.set BerryTree_EventScript_LeftUnpicked, BerryTreeScript + 0x171
	.globl BerryTree_EventScript_CheckWateringAfterGrowth
	.set BerryTree_EventScript_CheckWateringAfterGrowth, BerryTree_EventScript_CheckWatering + 0xB
