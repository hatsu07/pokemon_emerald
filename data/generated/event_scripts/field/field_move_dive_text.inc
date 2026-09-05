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
