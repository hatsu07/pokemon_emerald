	@ analyzed canonical ROM range 0x0825667C-0x082566C5
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_RockSmash
EventScript_RockSmash: @ 0x0825667C
lockall
	checkflag 0x0869
	goto_if 0x00, EventScript_CantSmashRock
	checkpartymove 0x00F9
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CantSmashRock
	setfieldeffectargument 0x00, 0x800D
	bufferpartymonnick 0x00, 0x800D
	buffermovename 0x01, 0x00F9
	loadword 0x00, Text_WantToSmash
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_CancelSmash
	loadword 0x00, Text_MonUsedFieldMove
	callstd 0x04
	closemessage
	dofieldeffect 0x0025
	waitstate
	goto EventScript_SmashRock
	.byte 0x02
	@ analyzed canonical ROM range 0x082566C6-0x0825670F
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_UseRockSmash
EventScript_UseRockSmash: @ 0x082566C6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	dofieldeffect 0x0025
	waitstate
	goto EventScript_SmashRock
	.byte 0x02
EventScript_SmashRock: @ 0x082566D1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800F, FieldMoveRockSmash_Movement_RockSmashBreak
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: removeobject
	removeobject 0x800F
	specialvar 0x800D, TryUpdateRusturfTunnelState
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, EventScript_EndSmash
	@ event command: special
	special RockSmashWildEncounter
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_EndSmash
	waitstate
	releaseall
	end
EventScript_EndSmash: @ 0x082566FF
	releaseall
	end
FieldMoveRockSmash_Movement_RockSmashBreak: @ 0x08256701
	@ object movement sequence
	rock_smash_break
	step_end
EventScript_CantSmashRock: @ 0x08256703
	loadword 0x00, Text_CantSmash
	callstd 0x04
	releaseall
	end
EventScript_CancelSmash: @ 0x0825670D
	closemessage
	releaseall
	end

	@ field-script:0x2566A2 Text_WantToSmash
	.globl Text_WantToSmash
Text_WantToSmash: @ 0x08256710
	.string "ポケモンの　わざで　こわせそうだ！\n……いわくだきを　つかいますか？"
	.byte EOS
	.if (. - Text_WantToSmash) > 0x23
	.error "Text_WantToSmash may not grow beyond its original slot"
	.endif
	.if (. - Text_WantToSmash) < 0x23
	.space 0x23 - (. - Text_WantToSmash)
	.endif
	@ field-script:0x256705 Text_CantSmash
	.globl Text_CantSmash
Text_CantSmash: @ 0x08256733
	.string "かたそうな　いわ　だけど……\nポケモンの　わざで　こわせるかも？"
	.byte EOS
	.if (. - Text_CantSmash) > 0x21
	.error "Text_CantSmash may not grow beyond its original slot"
	.endif
	.if (. - Text_CantSmash) < 0x21
	.space 0x21 - (. - Text_CantSmash)
	.endif
