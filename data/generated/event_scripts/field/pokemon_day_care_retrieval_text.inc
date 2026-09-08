	@ field-script:0x2578D6 Route117_PokemonDayCare_Text_HusbandWasLookingForYou
	.globl Route117_PokemonDayCare_Text_HusbandWasLookingForYou
Route117_PokemonDayCare_Text_HusbandWasLookingForYou: @ 0x08257D0D
	.string "じいさんが　あんたを　さがして　おったぞ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_HusbandWasLookingForYou) > 0x15
	.error "Route117_PokemonDayCare_Text_HusbandWasLookingForYou may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_HusbandWasLookingForYou) < 0x15
	.space 0x15 - (. - Route117_PokemonDayCare_Text_HusbandWasLookingForYou)
	.endif
	@ field-script:0x257817 Route117_PokemonDayCare_Text_FineThenComeAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_FineThenComeAgain
Route117_PokemonDayCare_Text_FineThenComeAgain: @ 0x08257D22
	.string "そうかい　それじゃ　また　きておくれ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_FineThenComeAgain) != 0x13
	.error "Route117_PokemonDayCare_Text_FineThenComeAgain must retain its original byte length"
	.endif
	@ field-script:0x2579A3 Route117_PokemonDayCare_Text_NotEnoughMoney
	.globl Route117_PokemonDayCare_Text_NotEnoughMoney
Route117_PokemonDayCare_Text_NotEnoughMoney: @ 0x08257D35
	.string "おかねが　たりない　ようじゃのう…"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_NotEnoughMoney) > 0x12
	.error "Route117_PokemonDayCare_Text_NotEnoughMoney may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_NotEnoughMoney) < 0x12
	.space 0x12 - (. - Route117_PokemonDayCare_Text_NotEnoughMoney)
	.endif
	@ field-script:0x2579EF Route117_PokemonDayCare_Text_TakeOtherOneBackToo
	.globl Route117_PokemonDayCare_Text_TakeOtherOneBackToo
Route117_PokemonDayCare_Text_TakeOtherOneBackToo: @ 0x08257D47
	.string "もう　1ぴきも　ひきとるかい？"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_TakeOtherOneBackToo) > 0x10
	.error "Route117_PokemonDayCare_Text_TakeOtherOneBackToo may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_TakeOtherOneBackToo) < 0x10
	.space 0x10 - (. - Route117_PokemonDayCare_Text_TakeOtherOneBackToo)
	.endif
	@ field-script:0x257895 Route117_PokemonDayCare_Text_ComeAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_ComeAgain
Route117_PokemonDayCare_Text_ComeAgain: @ 0x08257D57
	.string "それじゃ　また　きておくれ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_ComeAgain) != 0xe
	.error "Route117_PokemonDayCare_Text_ComeAgain must retain its original byte length"
	.endif
	@ field-script:0x2578FA Route117_PokemonDayCare_Text_GoodToSeeYou
	.globl Route117_PokemonDayCare_Text_GoodToSeeYou
Route117_PokemonDayCare_Text_GoodToSeeYou: @ 0x08257D65
	.string "おお　あんたか！　よくきたな\nおまえさんの　ポケモンは　ゲンキじゃぞ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_GoodToSeeYou) > 0x23
	.error "Route117_PokemonDayCare_Text_GoodToSeeYou may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_GoodToSeeYou) < 0x23
	.space 0x23 - (. - Route117_PokemonDayCare_Text_GoodToSeeYou)
	.endif
	@ field-script:0x2578E0 Route117_PokemonDayCare_Text_YourMonHasGrownXLevels
	.globl Route117_PokemonDayCare_Text_YourMonHasGrownXLevels
Route117_PokemonDayCare_Text_YourMonHasGrownXLevels: @ 0x08257D88
	.string "{0xFD}{0x02}は　レベルで　いうと\n{0xFD}{0x03}くらい　そだって　おるぞ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YourMonHasGrownXLevels) > 0x1c
	.error "Route117_PokemonDayCare_Text_YourMonHasGrownXLevels may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_YourMonHasGrownXLevels) < 0x1c
	.space 0x1c - (. - Route117_PokemonDayCare_Text_YourMonHasGrownXLevels)
	.endif
	@ field-script:0x257A08 Route117_PokemonDayCare_Text_YourTeamIsFull
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_PokemonDayCare_Text_YourTeamIsFull
Route117_PokemonDayCare_Text_YourTeamIsFull: @ 0x08257DA4
	.string "てもちの　ポケモンがいっぱいじゃよ！\nポケモンを　せいりしてから　きなさい"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_YourTeamIsFull) != 0x26
	.error "Route117_PokemonDayCare_Text_YourTeamIsFull must retain its original byte length"
	.endif
	@ Original ROM bytes: 0x257DCA-0x257DDC (0x13 bytes)
	.byte 0x45, 0x50, 0x11, 0x19, 0x00, 0x9F, 0x59, 0x73, 0x7E, 0x2D, 0x00, 0x1B, 0x07, 0x14, 0x29, 0x06
	.byte 0x02, 0xAC, 0xFF
	@ field-script:0x25797A Route117_PokemonDayCare_Text_ItWillCostX
	.globl Route117_PokemonDayCare_Text_ItWillCostX
Route117_PokemonDayCare_Text_ItWillCostX: @ 0x08257DDD
	.string "{0xFD}{0x02}を　ひきとるなら\nりょうきんは　{0xFD}{0x03}円　だよ"
	.byte EOS
	.if (. - Route117_PokemonDayCare_Text_ItWillCostX) > 0x19
	.error "Route117_PokemonDayCare_Text_ItWillCostX may not grow beyond its original slot"
	.endif
	.if (. - Route117_PokemonDayCare_Text_ItWillCostX) < 0x19
	.space 0x19 - (. - Route117_PokemonDayCare_Text_ItWillCostX)
	.endif
