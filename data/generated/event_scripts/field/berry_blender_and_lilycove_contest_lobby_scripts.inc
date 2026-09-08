	@ field-script:0x259120 BerryBlender_Text_MakePokeblocksUsingBerryBlender
	.globl BerryBlender_Text_MakePokeblocksUsingBerryBlender
BerryBlender_Text_MakePokeblocksUsingBerryBlender: @ 0x08258CB1
	.string "もし　よかったら\nいっしょに　きのみブレンダーで\lポロックを　つくろうや"
	.byte EOS
	.if (. - BerryBlender_Text_MakePokeblocksUsingBerryBlender) > 0x25
	.error "BerryBlender_Text_MakePokeblocksUsingBerryBlender may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_MakePokeblocksUsingBerryBlender) < 0x25
	.space 0x25 - (. - BerryBlender_Text_MakePokeblocksUsingBerryBlender)
	.endif
	@ field-script:0x259164 BerryBlender_Text_DontHaveAnyBerriesHaveOne
	.globl BerryBlender_Text_DontHaveAnyBerriesHaveOne
BerryBlender_Text_DontHaveAnyBerriesHaveOne: @ 0x08258CD6
	.string "あれ？\nきのみを　もってないの？\pしかたないなぁ　もう\pおじさんの　あまった　きのみで\nよければ　あげるよ！"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerriesHaveOne) > 0x37
	.error "BerryBlender_Text_DontHaveAnyBerriesHaveOne may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerriesHaveOne) < 0x37
	.space 0x37 - (. - BerryBlender_Text_DontHaveAnyBerriesHaveOne)
	.endif
	@ field-script:0x25917B BerryBlender_Text_UseItToMakePokeblocksTogether
	.globl BerryBlender_Text_UseItToMakePokeblocksTogether
BerryBlender_Text_UseItToMakePokeblocksTogether: @ 0x08258D0D
	.string "これで　いっしょに　きのみブレンダーで\nポロックを　つくろうや"
	.byte EOS
	.if (. - BerryBlender_Text_UseItToMakePokeblocksTogether) > 0x20
	.error "BerryBlender_Text_UseItToMakePokeblocksTogether may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_UseItToMakePokeblocksTogether) < 0x20
	.space 0x20 - (. - BerryBlender_Text_UseItToMakePokeblocksTogether)
	.endif
	@ field-script:0x25915A BerryBlender_Text_DontHaveAnyBerriesNoneToSpare
	.globl BerryBlender_Text_DontHaveAnyBerriesNoneToSpare
BerryBlender_Text_DontHaveAnyBerriesNoneToSpare: @ 0x08258D2D
	.string "あれ？\nきのみを　もってないの？\pおじさんの　あまりが　あれば\nあげるん　だけど…\pきょうは　もう　あまって\nないんだ　すまんな"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerriesNoneToSpare) > 0x41
	.error "BerryBlender_Text_DontHaveAnyBerriesNoneToSpare may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerriesNoneToSpare) < 0x41
	.space 0x41 - (. - BerryBlender_Text_DontHaveAnyBerriesNoneToSpare)
	.endif
	@ analyzed canonical ROM range 0x08258D6E-0x082593C4
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl BerryBlender_EventScript_BerryBlender1
BerryBlender_EventScript_BerryBlender1: @ 0x08258D6E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x0340
	goto_if 0x00, BerryBlender_EventScript_BlendMasterPresent
	setvar 0x8009, 0x0001
	@ event command: applymovement
	applymovement 0x0010, BerryBlender_Movement_BlendLeaderWalkInPlace
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BerryBlender_Text_WantToMakePokeblocks
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryUseBerryBlender1
	goto BerryBlender_EventScript_DeclineBlender1
	.byte 0x02
BerryBlender_EventScript_DeclineBlender1: @ 0x08258DA0
	loadword 0x00, BerryBlender_Text_MadeOldTimerSad
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender1NoBerries: @ 0x08258DAA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerries
	callstd 0x04
	dotimebasedevents
	checkflag 0x0921
	goto_if 0x01, BerryBlender_EventScript_Blender1NoSpareBerries
	goto BerryBlender_EventScript_Blender1GiveSpareBerry
	.byte 0x02
BerryBlender_EventScript_Blender1NoSpareBerries: @ 0x08258DC2
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerriesToSpare
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender1GiveSpareBerry: @ 0x08258DCC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_CanHaveOneOfMyBerries
	callstd 0x04
	setorcopyvar 0x8000, 0x0087
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x0921
	goto BerryBlender_EventScript_UseBerryBlender1
	.byte 0x02
BerryBlender_EventScript_UseBerryBlender1: @ 0x08258DE9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_KnowHowToMakePokeblocks
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartBlender1
	goto BerryBlender_EventScript_ExplainBlending1
	.byte 0x02
BerryBlender_EventScript_StartBlender1: @ 0x08258E02
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_LetsBerryBlender
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_ExplainBlending1: @ 0x08258E10
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_ExplainBerryBlending
	callstd 0x04
	goto BerryBlender_EventScript_StartBlender1
	.byte 0x02
BerryBlender_EventScript_TryUseBerryBlender1: @ 0x08258E1E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender1NoCase
	specialvar_ 0x800D, 0x00A0
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_Blender1CaseFull
	specialvar_ 0x800D, 0x0031
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender1NoBerries
	loadword 0x00, BerryBlender_Text_Excellent
	callstd 0x04
	goto BerryBlender_EventScript_UseBerryBlender1
	.byte 0x02
BerryBlender_EventScript_DoBerryBlending: @ 0x08258E5C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	copyvar 0x8004, 0x8009
	fadescreen 0x01
	@ event command: special
	special DoBerryBlending
	waitstate
	releaseall
	end
BerryBlender_EventScript_Blender1CaseFull: @ 0x08258E69
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFull
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender1NoCase: @ 0x08258E73
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCase
	callstd 0x04
	releaseall
	end
.globl BerryBlender_EventScript_BerryBlender2
BerryBlender_EventScript_BerryBlender2: @ 0x08258E7D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8009, 0x0002
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: applymovement
	applymovement 0x0003, BerryBlender_Movement_BlendLeaderWalkInPlace
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BerryBlender_Text_WantToBlendPokeblocksWithUs
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryUseBerryBlender2
	goto BerryBlender_EventScript_DeclineBlender2
	.byte 0x02
BerryBlender_EventScript_DeclineBlender2: @ 0x08258EAD
	loadword 0x00, BerryBlender_Text_ThatsTooBad
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender2NoBerries: @ 0x08258EB7
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerries2
	callstd 0x04
	release
	end
BerryBlender_EventScript_UseBerryBlender2: @ 0x08258EC1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_KnowHowToMakePokeblocks2
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartBlender2
	goto BerryBlender_EventScript_ExplainBlending2
	.byte 0x02
BerryBlender_EventScript_StartBlender2: @ 0x08258EDA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_LetsBerryBlender2
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_ExplainBlending2: @ 0x08258EE8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_ExplainBerryBlending2
	callstd 0x04
	goto BerryBlender_EventScript_StartBlender2
	.byte 0x02
BerryBlender_EventScript_TryUseBerryBlender2: @ 0x08258EF6
	specialvar_ 0x800D, 0x0031
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender2NoBerries
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender2NoCase
	loadword 0x00, BerryBlender_Text_Okay
	callstd 0x04
	specialvar_ 0x800D, 0x00A0
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_UseBerryBlender2
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_Blender2CaseFull
	end
BerryBlender_EventScript_Blender2CaseFull: @ 0x08258F3A
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFull2
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender2NoCase: @ 0x08258F44
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCase2
	callstd 0x04
	releaseall
	end
.globl BerryBlender_EventScript_BerryBlender3
BerryBlender_EventScript_BerryBlender3: @ 0x08258F4E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8008, 0x000F
	setvar 0x8009, 0x0003
	@ event command: applymovement
	applymovement 0x0009, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: applymovement
	applymovement 0x0011, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: applymovement
	applymovement 0x8008, BerryBlender_Movement_BlendLeaderWalkInPlace
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BerryBlender_Text_LookGoodAtBlendingJoinUs
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryUseBlender3
	goto BerryBlender_EventScript_DeclineBlender3
	.byte 0x02
BerryBlender_EventScript_DeclineBlender3: @ 0x08258F8A
	loadword 0x00, BerryBlender_Text_LeftUsInShock
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender3NoBerries: @ 0x08258F94
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerries3
	callstd 0x04
	release
	end
BerryBlender_EventScript_UseBerryBlender3: @ 0x08258F9E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_KnowHowToMakePokeblocks3
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartBlender3
	goto BerryBlender_EventScript_ExplainBlending3
	.byte 0x02
BerryBlender_EventScript_StartBlender3: @ 0x08258FB7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_LetsBerryBlender3
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_ExplainBlending3: @ 0x08258FC5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_ExplainBerryBlending3
	callstd 0x04
	goto BerryBlender_EventScript_StartBlender3
	.byte 0x02
BerryBlender_EventScript_TryUseBlender3: @ 0x08258FD3
	specialvar_ 0x800D, 0x0031
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender3NoBerries
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender3NoCase
	loadword 0x00, BerryBlender_Text_OhDear
	callstd 0x04
	specialvar_ 0x800D, 0x00A0
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_UseBerryBlender3
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_Blender3CaseFull
	end
BerryBlender_EventScript_Blender3CaseFull: @ 0x08259017
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFull3
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender3NoCase: @ 0x08259021
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCase3
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_BlendMasterPresent: @ 0x0825902B
	lockall
	setvar 0x8009, 0x0001
	loadword 0x00, BerryBlender_Text_SeeMyMasteryInAction
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryBlendWithBlendMaster
	loadword 0x00, BerryBlender_Text_TooBusyNowIsee
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_BlendMasterNoBerries: @ 0x0825904E
	loadword 0x00, BerryBlender_Text_BlendMasterNoBerries
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_TryBlendWithBlendMaster: @ 0x08259058
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_BlendMasterNoCase
	specialvar_ 0x800D, 0x0031
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_BlendMasterNoBerries
	specialvar_ 0x800D, 0x00A0
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_BlendWithBlendMaster
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_BlendMasterCaseFull
	end
BerryBlender_EventScript_BlendWithBlendMaster: @ 0x08259094
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_BlendMasterKnowHowToMakePokeblocks
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, BerryBlender_EventScript_BlendMasterExplainBlending
	loadword 0x00, BerryBlender_Text_BlendMasterLetsBerryBlender
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_BlendMasterExplainBlending: @ 0x082590B5
	loadword 0x00, BerryBlender_Text_BlendMasterExplainBerryBlending
	callstd 0x04
	return
BerryBlender_EventScript_BlendMasterNoCase: @ 0x082590BE
	loadword 0x00, BerryBlender_Text_BlendMasterNoPokeblockCase
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_BlendMasterCaseFull: @ 0x082590C8
	loadword 0x00, BerryBlender_Text_BlendMasterPokeblockCaseFull
	callstd 0x04
	releaseall
	end
.globl BerryBlender_EventScript_Blender2Man
BerryBlender_EventScript_Blender2Man: @ 0x082590D2
	loadword 0x00, BerryBlender_Text_SetNewBlenderRecord
	callstd 0x02
	end
.globl BerryBlender_EventScript_Blender3PokefanF
BerryBlender_EventScript_Blender3PokefanF: @ 0x082590DB
	loadword 0x00, BerryBlender_Text_LookGoodAtBlendingJoinUs
	callstd 0x02
	end
.globl BerryBlender_EventScript_Blender2Twin
BerryBlender_EventScript_Blender2Twin: @ 0x082590E4
	loadword 0x00, BerryBlender_Text_MakeDeliciousPokeblocks
	callstd 0x02
	end
.globl BerryBlender_EventScript_Blender1ExpertM
BerryBlender_EventScript_Blender1ExpertM: @ 0x082590ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x000F
	goto BerryBlender_EventScript_ExpertMCheckGiveBerry
	.byte 0x02
BerryBlender_EventScript_ExpertMCheckGiveBerry: @ 0x082590F8
	lock
	faceplayer
	loadword 0x00, BerryBlender_Text_LoveMakingPokeblocks
	callstd 0x04
	specialvar_ 0x800D, 0x0031
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_ExpertMPlayerHasBerries
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoBerries
	end
BerryBlender_EventScript_ExpertMPlayerHasBerries: @ 0x0825911E
	loadword 0x00, BerryBlender_Text_MakePokeblocksUsingBerryBlender
	callstd 0x04
	release
	end
BerryBlender_EventScript_ExpertMNoBerries: @ 0x08259128
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoSpareBerries
	specialvar_ 0x800D, 0x00A0
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoSpareBerries
	dotimebasedevents
	checkflag 0x0921
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoSpareBerries
	goto BerryBlender_EventScript_ExpertMGiveBerry
	.byte 0x02
BerryBlender_EventScript_ExpertMNoSpareBerries: @ 0x08259158
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerriesNoneToSpare
	callstd 0x04
	release
	end
BerryBlender_EventScript_ExpertMGiveBerry: @ 0x08259162
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerriesHaveOne
	callstd 0x04
	setorcopyvar 0x8000, 0x0087
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x0921
	loadword 0x00, BerryBlender_Text_UseItToMakePokeblocksTogether
	callstd 0x04
	release
	end
BerryBlender_Movement_BlendLeaderWalkInPlace: @ 0x08259183
	@ object movement sequence
	walk_in_place_fastest_right
	step_end
.globl BerryBlender_EventScript_BerryBlenderLink
BerryBlender_EventScript_BerryBlenderLink: @ 0x08259185
	lockall
	specialvar_ 0x800D, 0x0031
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_LinkBlenderNoBerries
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_LinkBlenderNoCase
	specialvar_ 0x800D, 0x00A0
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_LinkBlenderSaveGame
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_LinkBlenderCaseFull
	end
BerryBlender_EventScript_LinkBlenderSaveGame: @ 0x082591C2
	loadword 0x00, BerryBlender_Text_SaveGameBeforeBerryBlenderLink
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryDoLinkBlender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_CancelLinkBlender
	end
BerryBlender_EventScript_LinkBlenderNoBerries: @ 0x082591E1
	loadword 0x00, BerryBlender_Text_NoBerriesLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_TryDoLinkBlender: @ 0x082591EB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082423E9
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_CancelLinkBlender
	specialvar_ 0x800D, 0x019C
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartDecideLinkLeader
	message BerryBlender_Text_SearchingForFriends
	waitmessage
	@ event command: special
	special TryBerryBlenderLinkup
	waitstate
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_SpawnLinkPartners
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, BerryBlender_EventScript_CloseLinkNotReady
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, BerryBlender_EventScript_CloseLinkDifferentSelections
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, BerryBlender_EventScript_CloseLink
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, BerryBlender_EventScript_LinkError
	end
BerryBlender_EventScript_TwoPlayerLink: @ 0x0825924D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_Player1Arrived
	callstd 0x04
	goto BerryBlender_EventScript_DoLinkBerryBlending
	.byte 0x02
BerryBlender_EventScript_ThreePlayerLink: @ 0x0825925B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_Player1And2Arrived
	callstd 0x04
	goto BerryBlender_EventScript_DoLinkBerryBlending
	.byte 0x02
BerryBlender_EventScript_FourPlayerLink: @ 0x08259269
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_AllPlayersArrived
	callstd 0x04
	goto BerryBlender_EventScript_DoLinkBerryBlending
	.byte 0x02
BerryBlender_EventScript_DoLinkBerryBlending: @ 0x08259277
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	fadescreen 0x01
	@ event command: removeobject
	removeobject 0x00F0
	@ event command: removeobject
	removeobject 0x00EF
	@ event command: removeobject
	removeobject 0x00EE
	@ event command: removeobject
	removeobject 0x00ED
	@ event command: special
	special DoBerryBlending
	waitstate
	releaseall
	end
BerryBlender_EventScript_CancelLinkBlender: @ 0x08259290
	releaseall
	end
BerryBlender_EventScript_LinkBlenderCaseFull: @ 0x08259292
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFullLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_LinkBlenderNoCase: @ 0x0825929C
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCaseLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_CloseLinkNotReady: @ 0x082592A6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, Text_SomeoneIsNotReadyToLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_CloseLinkDifferentSelections: @ 0x082592B3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, Text_PlayersMadeDifferentSelections
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_CloseLink: @ 0x082592C0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, CommonField_Text_CommunicationCanceled
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_LinkError: @ 0x082592CD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, Text_LinkErrorPleaseReset
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_SpawnLinkPartners: @ 0x082592DA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	fadescreen 0x01
	specialvar_ 0x800D, 0x0025
	copyvar 0x8008, 0x800D
	copyvar 0x8004, 0x8008
	@ event command: special
	special SpawnLinkPartnerEventObject
	goto BerryBlender_EventScript_LinkPlayersArrived
	.byte 0x02
BerryBlender_EventScript_LinkPlayersArrived: @ 0x082592F4
	fadescreen 0x00
	copyvar 0x8000, 0x8008
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BerryBlender_EventScript_TwoPlayerLink
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BerryBlender_EventScript_ThreePlayerLink
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BerryBlender_EventScript_FourPlayerLink
	end
BerryBlender_EventScript_StartDecideLinkLeader: @ 0x0825931D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x000D
	goto BerryBlender_EventScript_DecideLinkLeader
	.byte 0x02
BerryBlender_EventScript_DecideLinkLeader: @ 0x08259328
	message CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2
	waitmessage
	multichoice 0x10, 0x06, 0x51, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BerryBlender_EventScript_TryJoinGroup
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryLeadGroup
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BerryBlender_EventScript_CloseLink
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BerryBlender_EventScript_CloseLink
	end
BerryBlender_EventScript_TryLeadGroup: @ 0x08259365
	call BerryBlender_EventScript_TryBecomeLinkLeader
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_LinkLeaderDecided
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, BerryBlender_EventScript_DecideLinkLeader
	compare_var_to_value 0x800D, 0x0008
	goto_if 0x01, BerryBlender_EventScript_TryLeadGroup
	release
	end
BerryBlender_EventScript_TryJoinGroup: @ 0x0825938D
	call BerryBlender_EventScript_TryJoinLinkGroup
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_LinkLeaderDecided
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, BerryBlender_EventScript_DecideLinkLeader
	compare_var_to_value 0x800D, 0x0008
	goto_if 0x01, BerryBlender_EventScript_TryJoinGroup
	release
	end
BerryBlender_EventScript_TryBecomeLinkLeader: @ 0x082593B5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BerryBlenderLinkBecomeLeader
	waitstate
	return
BerryBlender_EventScript_TryJoinLinkGroup: @ 0x082593BA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BerryBlenderLinkJoinGroup
	waitstate
	return
BerryBlender_EventScript_LinkLeaderDecided: @ 0x082593BF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	goto BerryBlender_EventScript_SpawnLinkPartners
	.byte 0x02
