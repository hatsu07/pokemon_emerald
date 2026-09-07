	@ data/maps/LilycoveCity_House2/scripts.inc:21 LilycoveCity_House2_Text_NotAwakeYetHaveThis
	.globl LilycoveCity_House2_Text_NotAwakeYetHaveThis
LilycoveCity_House2_Text_NotAwakeYetHaveThis: @ 0x0820A01E
	.string "むにゃむにゃ……\pぼく ねぼけて いるから\nこれを あげる……{EOS}"
	.if (. - LilycoveCity_House2_Text_NotAwakeYetHaveThis) > 0x20
	.error "LilycoveCity_House2_Text_NotAwakeYetHaveThis may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_House2_Text_NotAwakeYetHaveThis) < 0x20
	.space 0x20 - (. - LilycoveCity_House2_Text_NotAwakeYetHaveThis)
	.endif
	@ data/maps/LilycoveCity_House2/scripts.inc:24 LilycoveCity_House2_Text_SleepIsEssential
	.globl LilycoveCity_House2_Text_SleepIsEssential
LilycoveCity_House2_Text_SleepIsEssential: @ 0x0820A03E
	.string "むにゃむにゃ……\pねる こは そだつ……\nねむって たいりょく かいふく……{EOS}"
	.if (. - LilycoveCity_House2_Text_SleepIsEssential) > 0x27
	.error "LilycoveCity_House2_Text_SleepIsEssential may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_House2_Text_SleepIsEssential) < 0x27
	.space 0x27 - (. - LilycoveCity_House2_Text_SleepIsEssential)
	.endif
	@ analyzed canonical ROM range 0x0820A065-0x0820A1C1
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LilycoveCity_House3_OnTransition: @ 0x0820A065
	@ map script dispatch table
	.byte 0x03
	.4byte LilycoveCity_House3_OnTransition
	.byte 0
LilycoveCity_House3_OnTransition: @ 0x0820A06B
	random 0x0004
	copyvar 0x4001, 0x800D
	end
.globl LilycoveCity_House3_EventScript_PokefanF
LilycoveCity_House3_EventScript_PokefanF: @ 0x0820A074
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	loadword 0x00, LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_House3_EventScript_DeclinePokeblockLearn
	loadword 0x00, LilycoveCity_House3_Text_ExplainPokeblocks
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
LilycoveCity_House3_EventScript_DeclinePokeblockLearn: @ 0x0820A09E
	loadword 0x00, LilycoveCity_House3_Text_OhAreYouSure
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
.globl LilycoveCity_House3_EventScript_Man
LilycoveCity_House3_EventScript_Man: @ 0x0820A0B3
	lock
	faceplayer
	loadword 0x00, LilycoveCity_House3_Text_HappyToHaveQuadruplets
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: waitmovement
	waitmovement 0x0000
	release
	end
.globl LilycoveCity_House3_EventScript_GameBoyKid1
LilycoveCity_House3_EventScript_GameBoyKid1: @ 0x0820A0CA
	lock
	faceplayer
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_House3_EventScript_WereMixingRecords
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_House3_EventScript_WereBlendingBerries
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingContest
	end
.globl LilycoveCity_House3_EventScript_GameBoyKid2
LilycoveCity_House3_EventScript_GameBoyKid2: @ 0x0820A0FE
	lock
	faceplayer
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_House3_EventScript_WereMixingRecords
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_House3_EventScript_WereBlendingBerries
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingContest
	end
.globl LilycoveCity_House3_EventScript_GameBoyKid3
LilycoveCity_House3_EventScript_GameBoyKid3: @ 0x0820A132
	lock
	faceplayer
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_House3_EventScript_WereMixingRecords
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_House3_EventScript_WereBlendingBerries
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingContest
	end
.globl LilycoveCity_House3_EventScript_GameBoyKid4
LilycoveCity_House3_EventScript_GameBoyKid4: @ 0x0820A166
	lock
	faceplayer
	copyvar 0x8000, 0x4001
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_House3_EventScript_WereMixingRecords
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_House3_EventScript_WereBlendingBerries
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_House3_EventScript_WereDoingContest
	end
LilycoveCity_House3_EventScript_WereDoingMultiBattle: @ 0x0820A19A
	loadword 0x00, LilycoveCity_House3_Text_GoingToWinMultiBattles
	callstd 0x04
	release
	end
LilycoveCity_House3_EventScript_WereMixingRecords: @ 0x0820A1A4
	loadword 0x00, LilycoveCity_House3_Text_LikeMixingAtRecordCorner
	callstd 0x04
	release
	end
LilycoveCity_House3_EventScript_WereBlendingBerries: @ 0x0820A1AE
	loadword 0x00, LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender
	callstd 0x04
	release
	end
LilycoveCity_House3_EventScript_WereDoingContest: @ 0x0820A1B8
	loadword 0x00, LilycoveCity_House3_Text_GoingToEnterContest
	callstd 0x04
	release
	end
