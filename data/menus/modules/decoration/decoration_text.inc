	@ asm/decoration.s:326 PrintCurMainMenuDescription (+1 aliases)
	.globl gText_PutOutSelectedDecorItem
gText_PutOutSelectedDecorItem: @ 0x085CA6CD
	.string "えらんだ　グッズを　へやに　おきます！{EOS}"
	.if (. - gText_PutOutSelectedDecorItem) > 0x14
	.error "gText_PutOutSelectedDecorItem may not grow beyond its original slot"
	.endif
	.if (. - gText_PutOutSelectedDecorItem) < 0x14
	.space 0x14 - (. - gText_PutOutSelectedDecorItem)
	.endif

	@ asm/decoration.s:326 PrintCurMainMenuDescription (+1 aliases)
	.globl gText_StoreChosenDecorInPC
gText_StoreChosenDecorInPC: @ 0x085CA6E1
	.string "えらんだ　グッズを　パソコンに　もどします！{EOS}"
	.if (. - gText_StoreChosenDecorInPC) > 0x17
	.error "gText_StoreChosenDecorInPC may not grow beyond its original slot"
	.endif
	.if (. - gText_StoreChosenDecorInPC) < 0x17
	.space 0x17 - (. - gText_StoreChosenDecorInPC)
	.endif

	@ asm/decoration.s:326 PrintCurMainMenuDescription (+1 aliases)
	.globl gText_ThrowAwayUnwantedDecors
gText_ThrowAwayUnwantedDecors: @ 0x085CA6F8
	.string "いらなくなった　グッズを　すてます！{EOS}"
	.if (. - gText_ThrowAwayUnwantedDecors) > 0x13
	.error "gText_ThrowAwayUnwantedDecors may not grow beyond its original slot"
	.endif
	.if (. - gText_ThrowAwayUnwantedDecors) < 0x13
	.space 0x13 - (. - gText_ThrowAwayUnwantedDecors)
	.endif

	@ src/strings.c:425 gText_NoDecorations
	.globl gText_NoDecorations
gText_NoDecorations: @ 0x085CA70B
	.string "グッズは ありません!{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_NoDecorations) > 0xe
	.error "gText_NoDecorations may not grow beyond its original slot"
	.endif
	.if (. - gText_NoDecorations) < 0xe
	.space 0xe - (. - gText_NoDecorations)
	.endif
	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem (+1 aliases)
	.globl gText_Desk
gText_Desk: @ 0x085CA719
	.string "つくえ{EOS}"
	.if (. - gText_Desk) > 0x4
	.error "gText_Desk may not grow beyond its original slot"
	.endif
	.if (. - gText_Desk) < 0x4
	.space 0x4 - (. - gText_Desk)
	.endif

	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem
	.globl gText_Chair
gText_Chair: @ 0x085CA71D
	.string "いす{EOS}"
	.if (. - gText_Chair) > 0x3
	.error "gText_Chair may not grow beyond its original slot"
	.endif
	.if (. - gText_Chair) < 0x3
	.space 0x3 - (. - gText_Chair)
	.endif

	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem
	.globl gText_Plant
gText_Plant: @ 0x085CA720
	.string "はちうえ{EOS}"
	.if (. - gText_Plant) > 0x5
	.error "gText_Plant may not grow beyond its original slot"
	.endif
	.if (. - gText_Plant) < 0x5
	.space 0x5 - (. - gText_Plant)
	.endif

	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem (+1 aliases)
	.globl gText_Ornament
gText_Ornament: @ 0x085CA725
	.string "おきもの{EOS}"
	.if (. - gText_Ornament) > 0x5
	.error "gText_Ornament may not grow beyond its original slot"
	.endif
	.if (. - gText_Ornament) < 0x5
	.space 0x5 - (. - gText_Ornament)
	.endif

	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem (+1 aliases)
	.globl gText_Mat
gText_Mat: @ 0x085CA72A
	.string "マット{EOS}"
	.if (. - gText_Mat) > 0x4
	.error "gText_Mat may not grow beyond its original slot"
	.endif
	.if (. - gText_Mat) < 0x4
	.space 0x4 - (. - gText_Mat)
	.endif

	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem (+1 aliases)
	.globl gText_Poster
gText_Poster: @ 0x085CA72E
	.string "ポスター{EOS}"
	.if (. - gText_Poster) > 0x5
	.error "gText_Poster may not grow beyond its original slot"
	.endif
	.if (. - gText_Poster) < 0x5
	.space 0x5 - (. - gText_Poster)
	.endif

	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem (+2 aliases)
	.globl gText_Doll
gText_Doll: @ 0x085CA733
	.string "ぬいぐるみ{EOS}"
	.if (. - gText_Doll) > 0x6
	.error "gText_Doll may not grow beyond its original slot"
	.endif
	.if (. - gText_Doll) < 0x6
	.space 0x6 - (. - gText_Doll)
	.endif

	@ asm/decoration.s:769 PrintDecorationCategoryMenuItem (+1 aliases)
	.globl gText_Cushion
gText_Cushion: @ 0x085CA739
	.string "クッション{EOS}"
	.if (. - gText_Cushion) > 0x6
	.error "gText_Cushion may not grow beyond its original slot"
	.endif
	.if (. - gText_Cushion) < 0x6
	.space 0x6 - (. - gText_Cushion)
	.endif
