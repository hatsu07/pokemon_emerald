	@ src/data/easy_chat/easy_chat_group_voices.h:52 easy_chat_group_voices_line_52 (+3 aliases)
	.globl gEasyChatWordJP_Voices_Index08_Copy_Rom_5DD2E8
gEasyChatWordJP_Voices_Index08_Copy_Rom_5DD2E8: @ 0x085DD2E8
	.string "ーーー{EOS}"
	.if (. - gEasyChatWordJP_Voices_Index08_Copy_Rom_5DD2E8) > 0x4
	.error "gEasyChatWordJP_Voices_Index08_Copy_Rom_5DD2E8 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Voices_Index08_Copy_Rom_5DD2E8) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Voices_Index08_Copy_Rom_5DD2E8)
	.endif

	@ asm/frontier_util.s:847 ShowTowerResultsWindow
	.globl gText_SingleBattleRoomResults
gText_SingleBattleRoomResults: @ 0x085DD2EC
	.string "　{0xFD}{0x01}　の　シングル　バトルルーム　せいせき{EOS}"
	.if (. - gText_SingleBattleRoomResults) > 0x17
	.error "gText_SingleBattleRoomResults may not grow beyond its original slot"
	.endif
	.if (. - gText_SingleBattleRoomResults) < 0x17
	.space 0x17 - (. - gText_SingleBattleRoomResults)
	.endif

	@ asm/frontier_util.s:859 ShowTowerResultsWindow
	.globl gText_FrontierTowerDoubleResultsTitle
gText_FrontierTowerDoubleResultsTitle: @ 0x085DD303
	.string "　　{0xFD}{0x01}　の　ダブル　バトルルーム　せいせき{EOS}"
	.if (. - gText_FrontierTowerDoubleResultsTitle) > 0x17
	.error "gText_FrontierTowerDoubleResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierTowerDoubleResultsTitle) < 0x17
	.space 0x17 - (. - gText_FrontierTowerDoubleResultsTitle)
	.endif

	@ asm/frontier_util.s:869 ShowTowerResultsWindow
	.globl gText_FrontierTowerMultiResultsTitle
gText_FrontierTowerMultiResultsTitle: @ 0x085DD31A
	.string "　　{0xFD}{0x01}　の　マルチ　バトルルーム　せいせき{EOS}"
	.if (. - gText_FrontierTowerMultiResultsTitle) > 0x17
	.error "gText_FrontierTowerMultiResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierTowerMultiResultsTitle) < 0x17
	.space 0x17 - (. - gText_FrontierTowerMultiResultsTitle)
	.endif

	@ asm/frontier_util.s:877 ShowTowerResultsWindow
	.globl gText_FrontierTowerMultiLinkResultsTitle
gText_FrontierTowerMultiLinkResultsTitle: @ 0x085DD331
	.string "{0xFD}{0x01}　の　つうしんマルチ　バトルルーム　せいせき{EOS}"
	.if (. - gText_FrontierTowerMultiLinkResultsTitle) > 0x19
	.error "gText_FrontierTowerMultiLinkResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierTowerMultiLinkResultsTitle) < 0x19
	.space 0x19 - (. - gText_FrontierTowerMultiLinkResultsTitle)
	.endif

	@ asm/frontier_util.s:1165 ShowDomeResultsWindow
	.globl gText_FrontierDomeSingleResultsTitle
gText_FrontierDomeSingleResultsTitle: @ 0x085DD34A
	.string "{0xFD}{0x01}　の　シングル　バトルトーナメント　せいせき{EOS}"
	.if (. - gText_FrontierDomeSingleResultsTitle) > 0x19
	.error "gText_FrontierDomeSingleResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierDomeSingleResultsTitle) < 0x19
	.space 0x19 - (. - gText_FrontierDomeSingleResultsTitle)
	.endif

	@ asm/frontier_util.s:1175 ShowDomeResultsWindow
	.globl gText_FrontierDomeDoubleResultsTitle
gText_FrontierDomeDoubleResultsTitle: @ 0x085DD363
	.string "{0xFD}{0x01}　の　ダブル　バトルトーナメント　せいせき{EOS}"
	.if (. - gText_FrontierDomeDoubleResultsTitle) > 0x18
	.error "gText_FrontierDomeDoubleResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierDomeDoubleResultsTitle) < 0x18
	.space 0x18 - (. - gText_FrontierDomeDoubleResultsTitle)
	.endif

	@ asm/frontier_util.s:1539 ShowPalaceResultsWindow
	.globl gText_FrontierPalaceSingleResultsTitle
gText_FrontierPalaceSingleResultsTitle: @ 0x085DD37B
	.string "{0xFD}{0x01}　の　シングル　バトルホール　せいせき{EOS}"
	.if (. - gText_FrontierPalaceSingleResultsTitle) > 0x16
	.error "gText_FrontierPalaceSingleResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierPalaceSingleResultsTitle) < 0x16
	.space 0x16 - (. - gText_FrontierPalaceSingleResultsTitle)
	.endif

	@ asm/frontier_util.s:1549 ShowPalaceResultsWindow
	.globl gText_FrontierPalaceDoubleResultsTitle
gText_FrontierPalaceDoubleResultsTitle: @ 0x085DD391
	.string "{0xFD}{0x01}　の　ダブル　バトルホール　せいせき{EOS}"
	.if (. - gText_FrontierPalaceDoubleResultsTitle) > 0x15
	.error "gText_FrontierPalaceDoubleResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierPalaceDoubleResultsTitle) < 0x15
	.space 0x15 - (. - gText_FrontierPalaceDoubleResultsTitle)
	.endif

	@ asm/frontier_util.s:1808 ShowPikeResultsWindow
	.globl gText_FrontierPikeResultsTitle
gText_FrontierPikeResultsTitle: @ 0x085DD3A6
	.string "{0xFD}{0x01}　の　バトルゲーム　せいせき{EOS}"
	.if (. - gText_FrontierPikeResultsTitle) > 0x11
	.error "gText_FrontierPikeResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierPikeResultsTitle) < 0x11
	.space 0x11 - (. - gText_FrontierPikeResultsTitle)
	.endif

	@ asm/frontier_util.s:2156 ShowArenaResultsWindow
	.globl gText_FrontierArenaResultsTitle
gText_FrontierArenaResultsTitle: @ 0x085DD3B7
	.string "{0xFD}{0x01}　の　かちぬきチームバトル　せいせき{EOS}"
	.if (. - gText_FrontierArenaResultsTitle) > 0x15
	.error "gText_FrontierArenaResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierArenaResultsTitle) < 0x15
	.space 0x15 - (. - gText_FrontierArenaResultsTitle)
	.endif

	@ asm/frontier_util.s:2525 ShowFactoryResultsWindow
	.globl gText_FrontierFactorySingleResultsTitle
gText_FrontierFactorySingleResultsTitle: @ 0x085DD3CC
	.string "{0xFD}{0x01}　の　バトルトレード　シングル　せいせき{EOS}"
	.if (. - gText_FrontierFactorySingleResultsTitle) > 0x17
	.error "gText_FrontierFactorySingleResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierFactorySingleResultsTitle) < 0x17
	.space 0x17 - (. - gText_FrontierFactorySingleResultsTitle)
	.endif

	@ asm/frontier_util.s:2535 ShowFactoryResultsWindow
	.globl gText_FrontierFactoryDoubleResultsTitle
gText_FrontierFactoryDoubleResultsTitle: @ 0x085DD3E3
	.string "{0xFD}{0x01}　の　バトルトレード　ダブル　せいせき{EOS}"
	.if (. - gText_FrontierFactoryDoubleResultsTitle) > 0x16
	.error "gText_FrontierFactoryDoubleResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierFactoryDoubleResultsTitle) < 0x16
	.space 0x16 - (. - gText_FrontierFactoryDoubleResultsTitle)
	.endif

	@ asm/frontier_util.s:2826 ShowPyramidResultsWindow
	.globl gText_FrontierPyramidResultsTitle
gText_FrontierPyramidResultsTitle: @ 0x085DD3F9
	.string "{0xFD}{0x01}　の　バトルアドベンチャー　せいせき{EOS}"
	.if (. - gText_FrontierPyramidResultsTitle) > 0x15
	.error "gText_FrontierPyramidResultsTitle may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierPyramidResultsTitle) < 0x15
	.space 0x15 - (. - gText_FrontierPyramidResultsTitle)
	.endif
