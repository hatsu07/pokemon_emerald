	@ analyzed canonical ROM range 0x08256754-0x08256796
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_StrengthBoulder
EventScript_StrengthBoulder: @ 0x08256754
lockall
	checkflag 0x086A
	goto_if 0x00, EventScript_CantStrength
	checkflag 0x0889
	goto_if 0x01, EventScript_CheckActivatedBoulder
	checkpartymove 0x0046
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CantStrength
	setfieldeffectargument 0x00, 0x800D
	loadword 0x00, Text_WantToStrength
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_CancelStrength
	closemessage
	dofieldeffect 0x0028
	waitstate
	goto EventScript_ActivateStrength
	.byte 0x02
	@ analyzed canonical ROM range 0x08256797-0x082567C5
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_UseStrength
EventScript_UseStrength: @ 0x08256797
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	dofieldeffect 0x0028
	waitstate
	goto EventScript_ActivateStrength
	.byte 0x02
EventScript_ActivateStrength: @ 0x082567A2
	setflag 0x0889
	loadword 0x00, Text_MonUsedStrength
	callstd 0x04
	releaseall
	end
EventScript_CantStrength: @ 0x082567AF
	loadword 0x00, Text_CantStrength
	callstd 0x04
	releaseall
	end
EventScript_CheckActivatedBoulder: @ 0x082567B9
	loadword 0x00, Text_StrengthActivated
	callstd 0x04
	releaseall
	end
EventScript_CancelStrength: @ 0x082567C3
	closemessage
	releaseall
	end

	@ field-script:0x25677B Text_WantToStrength
	.globl Text_WantToStrength
Text_WantToStrength: @ 0x082567C6
	.string "おおきな　いわ　だけど……\nポケモンの　わざで　おせるかも？\pかいりきを　つかいますか？"
	.byte EOS
	.if (. - Text_WantToStrength) > 0x2d
	.error "Text_WantToStrength may not grow beyond its original slot"
	.endif
	.if (. - Text_WantToStrength) < 0x2d
	.space 0x2d - (. - Text_WantToStrength)
	.endif
	@ field-script:0x2567A7 Text_MonUsedStrength
	.globl Text_MonUsedStrength
Text_MonUsedStrength: @ 0x082567F3
	.string "{0xFD}{0x02}　は\nかいりきを　はっきした！\p{0xFD}{0x02}の　かいりきの　おかげで\nいわを　おせるように　なった！"
	.byte EOS
	.if (. - Text_MonUsedStrength) > 0x31
	.error "Text_MonUsedStrength may not grow beyond its original slot"
	.endif
	.if (. - Text_MonUsedStrength) < 0x31
	.space 0x31 - (. - Text_MonUsedStrength)
	.endif
	@ field-script:0x2567B1 Text_CantStrength
	.globl Text_CantStrength
Text_CantStrength: @ 0x08256824
	.string "おおきな　いわ　だけど……\nポケモンの　わざで　おせるかも？"
	.byte EOS
	.if (. - Text_CantStrength) > 0x1f
	.error "Text_CantStrength may not grow beyond its original slot"
	.endif
	.if (. - Text_CantStrength) < 0x1f
	.space 0x1f - (. - Text_CantStrength)
	.endif
	@ field-script:0x2567BB Text_StrengthActivated
	.globl Text_StrengthActivated
Text_StrengthActivated: @ 0x08256843
	.string "かいりきの　おかげで\nいわを　おして　うごかせる！"
	.byte EOS
	.if (. - Text_StrengthActivated) > 0x1a
	.error "Text_StrengthActivated may not grow beyond its original slot"
	.endif
	.if (. - Text_StrengthActivated) < 0x1a
	.space 0x1a - (. - Text_StrengthActivated)
	.endif
