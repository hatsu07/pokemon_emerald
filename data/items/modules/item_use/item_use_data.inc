.if .L__inc_fragment_select_d5a3455c087c == 1

	@ src/item_use.c:88 sText_CantDismountBike
	.globl sText_CantDismountBike
sText_CantDismountBike: @ 0x085C957F
	.string "ここでは おりられない!{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - sText_CantDismountBike) > 0xf
	.error "sText_CantDismountBike may not grow beyond its original slot"
	.endif
	.if (. - sText_CantDismountBike) < 0xf
	.space 0xf - (. - sText_CantDismountBike)
	.endif
	@ Itemfinder response shown when a hidden item is nearby.
	@ Upstream canonical: const u8 gText_ItemFinderNearby[].
	@ JP encoded payload is retained byte-for-byte; no text re-encoding in this batch.
	.globl gText_ItemFinderNearby
gText_ItemFinderNearby: @ 0x085C958E
	.byte 0x05, 0x50, 0xAB, 0xFE, 0x6F, 0x5C, 0x7E, 0x37, 0x00, 0x1A, 0x2E, 0x19, 0x03, 0x00, 0x0C, 0x13
	.byte 0x02, 0x29, 0x40, 0xAB, 0xFB, 0x11, 0x06, 0x08, 0x16, 0x00, 0x45, 0x03, 0x39, 0x37, 0x00, 0x03
	.byte 0x1F, 0x50, 0x13, 0x29, 0xAB, 0xFC, 0x09, 0xFF
	.if (. - gText_ItemFinderNearby) != 0x28
	.error "gText_ItemFinderNearby must remain 0x28 bytes"
	.endif

	@ src/item_use.c:90 sText_ItemFinderOnTop
	.globl sText_ItemFinderOnTop
sText_ItemFinderOnTop: @ 0x085C95B6
	.string "マシンが あしもとで\nすごく はんのう しているぞ!{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - sText_ItemFinderOnTop) > 0x1d
	.error "sText_ItemFinderOnTop may not grow beyond its original slot"
	.endif
	.if (. - sText_ItemFinderOnTop) < 0x1d
	.space 0x1d - (. - sText_ItemFinderOnTop)
	.endif

	@ src/item_use.c:91 sText_ItemFinderNothing
	.globl sText_ItemFinderNothing
sText_ItemFinderNothing: @ 0x085C95D3
	.string "…… …… ふう!\n…… なんにも はんのう しない{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - sText_ItemFinderNothing) > 0x1d
	.error "sText_ItemFinderNothing may not grow beyond its original slot"
	.endif
	.if (. - sText_ItemFinderNothing) < 0x1d
	.space 0x1d - (. - sText_ItemFinderNothing)
	.endif

	@ src/item_use.c:92 sText_CoinCase
	.globl sText_CoinCase
sText_CoinCase: @ 0x085C95F0
	.string "あなたの コイン\n{STR_VAR_1}まい{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - sText_CoinCase) > 0x10
	.error "sText_CoinCase may not grow beyond its original slot"
	.endif
	.if (. - sText_CoinCase) < 0x10
	.space 0x10 - (. - sText_CoinCase)
	.endif

	@ src/item_use.c:94 sText_BootedUpTM
	.globl sText_BootedUpTM
sText_BootedUpTM: @ 0x085C9600
	.string "わざマシンを きどうした!{EOS}"
	.if (. - sText_BootedUpTM) > 0xe
	.error "sText_BootedUpTM may not grow beyond its original slot"
	.endif
	.if (. - sText_BootedUpTM) < 0xe
	.space 0xe - (. - sText_BootedUpTM)
	.endif

	@ src/item_use.c:95 sText_BootedUpHM
	.globl sText_BootedUpHM
sText_BootedUpHM: @ 0x085C960E
	.string "ひでんマシンを きどうした!{EOS}"
	.if (. - sText_BootedUpHM) > 0xf
	.error "sText_BootedUpHM may not grow beyond its original slot"
	.endif
	.if (. - sText_BootedUpHM) < 0xf
	.space 0xf - (. - sText_BootedUpHM)
	.endif

	@ src/item_use.c:96 sText_TMHMContainedVar1
	.globl sText_TMHMContainedVar1
sText_TMHMContainedVar1: @ 0x085C961D
	.string "なかには {STR_VAR_1}が\nきろくされていた!\p{STR_VAR_1}を\nポケモンに おぼえさせますか?{EOS}"
	.if (. - sText_TMHMContainedVar1) > 0x27
	.error "sText_TMHMContainedVar1 may not grow beyond its original slot"
	.endif
	.if (. - sText_TMHMContainedVar1) < 0x27
	.space 0x27 - (. - sText_TMHMContainedVar1)
	.endif
.elseif .L__inc_fragment_select_d5a3455c087c == 2

	@ src/item_use.c:97 sText_UsedVar2WildLured
	.globl sText_UsedVar2WildLured
sText_UsedVar2WildLured: @ 0x085C9675
	.string "{PLAYER}は\n{STR_VAR_2}を つかった!\pポケモンと\nそうぐう しやすくなった!{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - sText_UsedVar2WildLured) > 0x24
	.error "sText_UsedVar2WildLured may not grow beyond its original slot"
	.endif
	.if (. - sText_UsedVar2WildLured) < 0x24
	.space 0x24 - (. - sText_UsedVar2WildLured)
	.endif

	@ src/item_use.c:98 sText_UsedVar2WildRepelled
	.globl sText_UsedVar2WildRepelled
sText_UsedVar2WildRepelled: @ 0x085C9699
	.string "{PLAYER}は\n{STR_VAR_2}を つかった!\pポケモンと\nそうぐう しにくくなった!{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - sText_UsedVar2WildRepelled) > 0x24
	.error "sText_UsedVar2WildRepelled may not grow beyond its original slot"
	.endif
	.if (. - sText_UsedVar2WildRepelled) < 0x24
	.space 0x24 - (. - sText_UsedVar2WildRepelled)
	.endif
	@ Decoded text from ROM range: offset=0x5C96BD, size=0x11
	.string "ボックスが　いっぱい　です！{PAUSE_UNTIL_PRESS}{EOS}"

	@ src/item_use.c:93 sText_PowderQty
	.globl sText_PowderQty
sText_PowderQty: @ 0x085C96CE
	.global gText_BoxFull
	.set gText_BoxFull, sText_PowderQty - 0x11
	.string "こなの りょう {STR_VAR_1}{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - sText_PowderQty) > 0xd
	.error "sText_PowderQty may not grow beyond its original slot"
	.endif
	.if (. - sText_PowderQty) < 0xd
	.space 0xd - (. - sText_PowderQty)
	.endif
.endif
