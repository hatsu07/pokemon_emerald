	@ field-script:0x2565EE Text_WantToCut
	.globl Text_WantToCut
Text_WantToCut: @ 0x0825663B
	.string "……このきは　なんだか\nきれそうだ！\pいあいぎりで　きりますか？"
	.byte EOS
	.if (. - Text_WantToCut) > 0x21
	.error "Text_WantToCut may not grow beyond its original slot"
	.endif
	.if (. - Text_WantToCut) < 0x21
	.space 0x21 - (. - Text_WantToCut)
	.endif
	@ field-script:0x245B24 Text_MonUsedFieldMove
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Text_MonUsedFieldMove
Text_MonUsedFieldMove: @ 0x0825665C
	.string "{0xFD}{0x02}　は\n{0xFD}{0x03}を　つかった！"
	.byte EOS
	.if (. - Text_MonUsedFieldMove) != 0xf
	.error "Text_MonUsedFieldMove must retain its original byte length"
	.endif
	@ field-script:0x256630 Text_CantCut
	.globl Text_CantCut
Text_CantCut: @ 0x0825666B
	.string "このきは　なんだか\nきれそうだ！"
	.byte EOS
	.if (. - Text_CantCut) > 0x11
	.error "Text_CantCut may not grow beyond its original slot"
	.endif
	.if (. - Text_CantCut) < 0x11
	.space 0x11 - (. - Text_CantCut)
	.endif
