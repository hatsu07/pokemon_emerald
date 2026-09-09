	@ field-script:0x25689A Text_CantWaterfall
	.globl Text_CantWaterfall
Text_CantWaterfall: @ 0x082568A2
	.string "おおきな　おとを　たてて\nみずが　ながれおちている！"
	.byte EOS
	.if (. - Text_CantWaterfall) > 0x1b
	.error "Text_CantWaterfall may not grow beyond its original slot"
	.endif
	.if (. - Text_CantWaterfall) < 0x1b
	.space 0x1b - (. - Text_CantWaterfall)
	.endif
	@ field-script:0x256876 Text_WantToWaterfall
	.globl Text_WantToWaterfall
Text_WantToWaterfall: @ 0x082568BD
	.string "おおきな　たきだ！\n……たきのぼりを　つかいますか？"
	.byte EOS
	.if (. - Text_WantToWaterfall) > 0x1b
	.error "Text_WantToWaterfall may not grow beyond its original slot"
	.endif
	.if (. - Text_WantToWaterfall) < 0x1b
	.space 0x1b - (. - Text_WantToWaterfall)
	.endif
	@ field-script:0x256889 Text_MonUsedWaterfall
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Text_MonUsedWaterfall
Text_MonUsedWaterfall: @ 0x082568D8
	.string "{0xFD}{0x02}　は　たきのぼりを　つかった！"
	.byte EOS
	.if (. - Text_MonUsedWaterfall) != 0x12
	.error "Text_MonUsedWaterfall must retain its original byte length"
	.endif
	@ analyzed canonical ROM range 0x082568EA-0x08256934
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_UseDive
EventScript_UseDive: @ 0x082568EA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkpartymove 0x0123
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CantDive
	bufferpartymonnick 0x00, 0x800D
	setfieldeffectargument 0x00, 0x800D
	setfieldeffectargument 0x01, 0x0001
	loadword 0x00, Text_WantToDive
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_EndDive
	loadword 0x00, Text_MonUsedDive
	callstd 0x04
	dofieldeffect 0x002C
	goto EventScript_EndDive
	.byte 0x02
EventScript_CantDive: @ 0x08256929
	loadword 0x00, Text_CantDive
	callstd 0x04
	releaseall
	end
EventScript_EndDive: @ 0x08256933
	releaseall
	end
	@ analyzed canonical ROM range 0x08256935-0x08256984
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl EventScript_UseDiveUnderwater
EventScript_UseDiveUnderwater: @ 0x08256935
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkpartymove 0x0123
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, EventScript_CantSurface
	bufferpartymonnick 0x00, 0x800D
	setfieldeffectargument 0x00, 0x800D
	setfieldeffectargument 0x01, 0x0001
	loadword 0x00, Text_WantToSurface
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, EventScript_EndSurface
	loadword 0x00, Text_MonUsedDive
	callstd 0x04
	dofieldeffect 0x002C
	goto EventScript_EndSurface
	.byte 0x02
EventScript_CantSurface: @ 0x08256974
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	loadword 0x00, Text_CantSurface
	callstd 0x04
	goto EventScript_EndSurface
	.byte 0x02
EventScript_EndSurface: @ 0x08256983
	releaseall
	end

	@ field-script:0x25692B Text_CantDive
	.globl Text_CantDive
Text_CantDive: @ 0x08256985
	.string "ふかい　うみだ！\nポケモンの　わざで　もぐれるかも？"
	.byte EOS
	.if (. - Text_CantDive) > 0x1b
	.error "Text_CantDive may not grow beyond its original slot"
	.endif
	.if (. - Text_CantDive) < 0x1b
	.space 0x1b - (. - Text_CantDive)
	.endif
	@ field-script:0x256907 Text_WantToDive
	.globl Text_WantToDive
Text_WantToDive: @ 0x082569A0
	.string "ふかい　うみだ！\nダイビングを　つかいますか？"
	.byte EOS
	.if (. - Text_WantToDive) > 0x18
	.error "Text_WantToDive may not grow beyond its original slot"
	.endif
	.if (. - Text_WantToDive) < 0x18
	.space 0x18 - (. - Text_WantToDive)
	.endif
	@ field-script:0x25691A Text_MonUsedDive
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Text_MonUsedDive
Text_MonUsedDive: @ 0x082569B8
	.string "{0xFD}{0x02}　は　ダイビングを　つかった！"
	.byte EOS
	.if (. - Text_MonUsedDive) != 0x12
	.error "Text_MonUsedDive must retain its original byte length"
	.endif
	@ field-script:0x256977 Text_CantSurface
	.globl Text_CantSurface
Text_CantSurface: @ 0x082569CA
	.string "うえから　ひかりが　さしこんでいる！\nポケモンの　わざで　ふじょうできるかも？"
	.byte EOS
	.if (. - Text_CantSurface) > 0x28
	.error "Text_CantSurface may not grow beyond its original slot"
	.endif
	.if (. - Text_CantSurface) < 0x28
	.space 0x28 - (. - Text_CantSurface)
	.endif

	@ field-script:0x256952 Text_WantToSurface
	.globl Text_WantToSurface
Text_WantToSurface: @ 0x082569F2
	.string "うえから　ひかりが　さしこんでいる！\nダイビングを　つかいますか？"
	.byte EOS
	.if (. - Text_WantToSurface) > 0x22
	.error "Text_WantToSurface may not grow beyond its original slot"
	.endif
	.if (. - Text_WantToSurface) < 0x22
	.space 0x22 - (. - Text_WantToSurface)
	.endif
