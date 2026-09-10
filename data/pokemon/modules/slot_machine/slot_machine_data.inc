	@ src/slot_machine.c:653 sText_QuitTheGame
	.globl sText_QuitTheGame
sText_QuitTheGame: @ 0x08588606
	.string "ゲームを やめますか？{EOS}"
	.if (. - sText_QuitTheGame) > 0xc
	.error "sText_QuitTheGame may not grow beyond its original slot"
	.endif
	.if (. - sText_QuitTheGame) < 0xc
	.space 0xc - (. - sText_QuitTheGame)
	.endif

	@ asm/slot_machine.s:1721 SlotAction_PrintMessage_9999Coins
	.globl gText_YouveGot9999Coins
gText_YouveGot9999Coins: @ 0x08588612
	.string "コインが　9999まい\nたまって　います{EOS}"
	.if (. - gText_YouveGot9999Coins) > 0x15
	.error "gText_YouveGot9999Coins may not grow beyond its original slot"
	.endif
	.if (. - gText_YouveGot9999Coins) < 0x15
	.space 0x15 - (. - gText_YouveGot9999Coins)
	.endif

	@ asm/slot_machine.s:1778 SlotAction_PrintMessage_NoMoreCoins
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_YouveRunOutOfCoins
gText_YouveRunOutOfCoins: @ 0x08588627
	.string "コインが　ありません\nゲームを　しゅうりょうします{EOS}"
	.if (. - gText_YouveRunOutOfCoins) != 0x1a
	.error "gText_YouveRunOutOfCoins must retain its original byte length"
	.endif

	@ asm/slot_machine.s:1036 SlotAction_PrintYouDontHaveThreeCoins
	.globl gText_YouDontHaveThreeCoins
gText_YouDontHaveThreeCoins: @ 0x08588641
	.string "コインが　3まい　ありません！{EOS}"
	.if (. - gText_YouDontHaveThreeCoins) > 0x10
	.error "gText_YouDontHaveThreeCoins may not grow beyond its original slot"
	.endif
	.if (. - gText_YouDontHaveThreeCoins) < 0x10
	.space 0x10 - (. - gText_YouDontHaveThreeCoins)
	.endif
