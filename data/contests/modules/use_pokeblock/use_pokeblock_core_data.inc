	@ src/use_pokeblock.c:159 sText_GetsAPokeBlockQuestion
	.globl sText_GetsAPokeBlockQuestion
sText_GetsAPokeBlockQuestion: @ 0x085CBD12
	.string "に ポロックを あげますか?{EOS}"
	.if (. - sText_GetsAPokeBlockQuestion) > 0xf
	.error "sText_GetsAPokeBlockQuestion may not grow beyond its original slot"
	.endif
	.if (. - sText_GetsAPokeBlockQuestion) < 0xf
	.space 0xf - (. - sText_GetsAPokeBlockQuestion)
	.endif

	@ asm/use_pokeblock.s:1655 Pokeblock_BufferEnhancedStatText (+3 aliases)
	.globl gConditionName_Cool
gConditionName_Cool: @ 0x085CBD21
	.string "かっこよさ{EOS}"
	.if (. - gConditionName_Cool) > 0x6
	.error "gConditionName_Cool may not grow beyond its original slot"
	.endif
	.if (. - gConditionName_Cool) < 0x6
	.space 0x6 - (. - gConditionName_Cool)
	.endif

	@ asm/use_pokeblock.s:1655 Pokeblock_BufferEnhancedStatText (+3 aliases)
	.globl gConditionName_Beauty
gConditionName_Beauty: @ 0x085CBD27
	.string "うつくしさ{EOS}"
	.if (. - gConditionName_Beauty) > 0x6
	.error "gConditionName_Beauty may not grow beyond its original slot"
	.endif
	.if (. - gConditionName_Beauty) < 0x6
	.space 0x6 - (. - gConditionName_Beauty)
	.endif

	@ asm/use_pokeblock.s:1655 Pokeblock_BufferEnhancedStatText (+3 aliases)
	.globl gConditionName_Cute
gConditionName_Cute: @ 0x085CBD2D
	.string "かわいさ{EOS}"
	.if (. - gConditionName_Cute) > 0x5
	.error "gConditionName_Cute may not grow beyond its original slot"
	.endif
	.if (. - gConditionName_Cute) < 0x5
	.space 0x5 - (. - gConditionName_Cute)
	.endif

	@ asm/use_pokeblock.s:1655 Pokeblock_BufferEnhancedStatText (+3 aliases)
	.globl gConditionName_Smart
gConditionName_Smart: @ 0x085CBD32
	.string "かしこさ{EOS}"
	.if (. - gConditionName_Smart) > 0x5
	.error "gConditionName_Smart may not grow beyond its original slot"
	.endif
	.if (. - gConditionName_Smart) < 0x5
	.space 0x5 - (. - gConditionName_Smart)
	.endif

	@ asm/use_pokeblock.s:1655 Pokeblock_BufferEnhancedStatText (+3 aliases)
	.globl gConditionName_Tough
gConditionName_Tough: @ 0x085CBD37
	.string "たくましさ{EOS}"
	.if (. - gConditionName_Tough) > 0x6
	.error "gConditionName_Tough may not grow beyond its original slot"
	.endif
	.if (. - gConditionName_Tough) < 0x6
	.space 0x6 - (. - gConditionName_Tough)
	.endif

	@ src/use_pokeblock.c: BufferEnhancedText appends gText_WasEnhanced after the condition name
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_WasEnhanced
gText_WasEnhanced: @ 0x085CBD3D
	.string "に　みがきが　かかった！{EOS}"
	.if (. - gText_WasEnhanced) != 0xd
	.error "gText_WasEnhanced must retain its original byte length"
	.endif

	@ src/use_pokeblock.c:161 sText_NothingChanged
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl sText_NothingChanged
sText_NothingChanged: @ 0x085CBD4A
	.string "なにも かわらなかった!{EOS}"
	.if (. - sText_NothingChanged) != 0xd
	.error "sText_NothingChanged must retain its original byte length"
	.endif

	@ src/use_pokeblock.c:162 sText_WontEatAnymore
	.globl sText_WontEatAnymore
sText_WontEatAnymore: @ 0x085CBD57
	.string "もう これいじょう たべない みたい…{EOS}"
	.if (. - sText_WontEatAnymore) > 0x14
	.error "sText_WontEatAnymore may not grow beyond its original slot"
	.endif
	.if (. - sText_WontEatAnymore) < 0x14
	.space 0x14 - (. - sText_WontEatAnymore)
	.endif
