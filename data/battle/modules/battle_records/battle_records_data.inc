
	@ asm/battle_records.s:701 ShowLinkBattleRecords
	.globl gText_WinLoseDraw
gText_WinLoseDraw: @ 0x08593801
	.string "かち　　　　まけ　　　ひきわけ{EOS}"
	.if (. - gText_WinLoseDraw) > 0x10
	.error "gText_WinLoseDraw may not grow beyond its original slot"
	.endif
	.if (. - gText_WinLoseDraw) < 0x10
	.space 0x10 - (. - gText_WinLoseDraw)
	.endif

	@ asm/battle_records.s:542 PrintLinkBattleRecord
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl sText_DashesNoPlayer
sText_DashesNoPlayer: @ 0x08593811
	.string "ーーーーー{EOS}"
	.if (. - sText_DashesNoPlayer) != 0x6
	.error "sText_DashesNoPlayer must retain its original byte length"
	.endif

	@ src/battle_records.c:90 sText_DashesNoScore
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl sText_DashesNoScore
sText_DashesNoScore: @ 0x08593817
	.string "----{EOS}"
	.if (. - sText_DashesNoScore) != 0x5
	.error "sText_DashesNoScore must retain its original byte length"
	.endif
