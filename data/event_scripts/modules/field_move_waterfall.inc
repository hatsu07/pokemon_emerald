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
	@ analyzed canonical ROM range 0x0825685D-0x08256896
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_0825685D: @ 0x0825685D
.globl EventScript_UseWaterfall
EventScript_UseWaterfall: @ 0x0825685D
	lockall
	checkpartymove 0x007F
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CantWaterfall
	bufferpartymonnick 0x00, 0x800D
	setfieldeffectargument 0x00, 0x800D
	loadword 0x00, Text_WantToWaterfall
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_EndWaterfall
	loadword 0x00, Text_MonUsedWaterfall
	callstd 0x04
	dofieldeffect 0x002B
	goto EventScript_EndWaterfall
	@ analyzed canonical ROM range 0x08256897-0x082568A1
	@ semantic recovery: script_data; byte-verified against linked ROM
EventScript_08256897: @ 0x08256897
.globl EventScript_CannotUseWaterfall
EventScript_CannotUseWaterfall: @ 0x08256897
	lockall
EventScript_CantWaterfall: @ 0x08256898
	loadword 0x00, Text_CantWaterfall
	callstd 0x04
EventScript_EndWaterfall: @ 0x082568A0
	releaseall
	end
