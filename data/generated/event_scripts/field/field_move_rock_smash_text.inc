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
