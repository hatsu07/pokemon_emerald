.if .L__inc_fragment_select_de79ff27398c == 1
	@ src/pokeblock.c:205 pokeblock_line_205
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_RedPokeblock
gText_RedPokeblock: @ 0x085C97C4
	.string "あかいポロック{EOS}"
	.if (. - gText_RedPokeblock) != 0x8
	.error "gText_RedPokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:206 pokeblock_line_206
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_BluePokeblock
gText_BluePokeblock: @ 0x085C97CC
	.string "あおいポロック{EOS}"
	.if (. - gText_BluePokeblock) != 0x8
	.error "gText_BluePokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:207 pokeblock_line_207
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_PinkPokeblock
gText_PinkPokeblock: @ 0x085C97D4
	.string "ももいろポロック{EOS}"
	.if (. - gText_PinkPokeblock) != 0x9
	.error "gText_PinkPokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:208 pokeblock_line_208
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_GreenPokeblock
gText_GreenPokeblock: @ 0x085C97DD
	.string "みどりのポロック{EOS}"
	.if (. - gText_GreenPokeblock) != 0x9
	.error "gText_GreenPokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:209 pokeblock_line_209
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_YellowPokeblock
gText_YellowPokeblock: @ 0x085C97E6
	.string "きいろのポロック{EOS}"
	.if (. - gText_YellowPokeblock) != 0x9
	.error "gText_YellowPokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:210 pokeblock_line_210
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_PurplePokeblock
gText_PurplePokeblock: @ 0x085C97EF
	.string "むらさきポロック{EOS}"
	.if (. - gText_PurplePokeblock) != 0x9
	.error "gText_PurplePokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:211 pokeblock_line_211
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_IndigoPokeblock
gText_IndigoPokeblock: @ 0x085C97F8
	.string "こんいろポロック{EOS}"
	.if (. - gText_IndigoPokeblock) != 0x9
	.error "gText_IndigoPokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:212 pokeblock_line_212
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_BrownPokeblock
gText_BrownPokeblock: @ 0x085C9801
	.string "ちゃいろポロック{EOS}"
	.if (. - gText_BrownPokeblock) != 0x9
	.error "gText_BrownPokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:213 pokeblock_line_213
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_LiteBluePokeblock
gText_LiteBluePokeblock: @ 0x085C980A
	.string "そらいろポロック{EOS}"
	.if (. - gText_LiteBluePokeblock) != 0x9
	.error "gText_LiteBluePokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:214 pokeblock_line_214
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_OlivePokeblock
gText_OlivePokeblock: @ 0x085C9813
	.string "きみどりポロック{EOS}"
	.if (. - gText_OlivePokeblock) != 0x9
	.error "gText_OlivePokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:215 pokeblock_line_215
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_GrayPokeblock
gText_GrayPokeblock: @ 0x085C981C
	.string "はいいろポロック{EOS}"
	.if (. - gText_GrayPokeblock) != 0x9
	.error "gText_GrayPokeblock must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_de79ff27398c == 2

	@ src/pokeblock.c:216 pokeblock_line_216
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_BlackPokeblock
gText_BlackPokeblock: @ 0x085C9825
	.string "くろいポロック{EOS}"
	.if (. - gText_BlackPokeblock) != 0x8
	.error "gText_BlackPokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:217 pokeblock_line_217
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_WhitePokeblock
gText_WhitePokeblock: @ 0x085C982D
	.string "しろいポロック{EOS}"
	.if (. - gText_WhitePokeblock) != 0x8
	.error "gText_WhitePokeblock must retain its original byte length"
	.endif

	@ src/pokeblock.c:218 pokeblock_line_218
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_GoldPokeblock
gText_GoldPokeblock: @ 0x085C9835
	.string "きんいろポロック{EOS}"
	.if (. - gText_GoldPokeblock) != 0x9
	.error "gText_GoldPokeblock must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_de79ff27398c == 3

	@ src/pokeblock.c:133 sText_StowCase
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl sText_StowCase
sText_StowCase: @ 0x085C985C
	.string "ケースをしまう{EOS}"
	.if (. - sText_StowCase) != 0x8
	.error "sText_StowCase must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085C9864: pokeblock.s: PutPokeblockListMenuString
	.globl gPokeblockSpokeblockData_085C9864
gPokeblockSpokeblockData_085C9864: @ 0x085C9864
	@ analyzed canonical ROM range 0x085C9864-0x085C9868
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x5 bytes=5
	.byte 0xF9, 0x05, 0xFD, 0x02, 0xFF

	@ src/pokeblock.c:135 sText_ThrowAwayVar1
	.globl sText_ThrowAwayVar1
sText_ThrowAwayVar1: @ 0x085C9869
	.string "{STR_VAR_1}を\nすてても よろしいですか?{EOS}"
	.if (. - sText_ThrowAwayVar1) > 0x12
	.error "sText_ThrowAwayVar1 may not grow beyond its original slot"
	.endif
	.if (. - sText_ThrowAwayVar1) < 0x12
	.space 0x12 - (. - sText_ThrowAwayVar1)
	.endif

	@ src/pokeblock.c:136 sText_Var1ThrownAway
	.globl sText_Var1ThrownAway
sText_Var1ThrownAway: @ 0x085C987B
	.string "{STR_VAR_1}を\nすてました{EOS}"
	.if (. - sText_Var1ThrownAway) > 0xa
	.error "sText_Var1ThrownAway may not grow beyond its original slot"
	.endif
	.if (. - sText_Var1ThrownAway) < 0xa
	.space 0xa - (. - sText_Var1ThrownAway)
	.endif
.endif
