	@ src/data/script_menu.h:644 script_menu_line_644 (+4 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_FrontierOpenLevel
gText_FrontierOpenLevel: @ 0x085DD4FC
	.string "オープンレベル{EOS}"
	.if (. - gText_FrontierOpenLevel) != 0x8
	.error "gText_FrontierOpenLevel must retain its original byte length"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085DD504: frontier_util.s: DomePrintPrevOrCurrentStreak
	.globl gFrontierUtilData_085DD504
gFrontierUtilData_085DD504: @ 0x085DD504
	@ analyzed canonical ROM range 0x085DD504-0x085DD50B
	@ pointer/nullable table
	@ ANALYSIS: U32_TABLE size=0x4 entries=1
	.4byte gFrontierUtilData_085DD4A4 + 0x50 @ +0x0
	.4byte gText_FrontierOpenLevel @ +0x4
	@ asm/frontier_util.s:5500 Print1PRecord
	.globl gText_FrontierWinStreak
gText_FrontierWinStreak: @ 0x085DD50C
	.string "{0xFD}{0x03}れんしょう{EOS}"
	.if (. - gText_FrontierWinStreak) > 0x8
	.error "gText_FrontierWinStreak may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierWinStreak) < 0x8
	.space 0x8 - (. - gText_FrontierWinStreak)
	.endif

	@ asm/frontier_util.s:5500 Print1PRecord (+1 aliases)
	.globl gText_FrontierConsecutiveWins
gText_FrontierConsecutiveWins: @ 0x085DD514
	.string "{0xFD}{0x03}れんぱ{EOS}"
	.if (. - gText_FrontierConsecutiveWins) > 0x6
	.error "gText_FrontierConsecutiveWins may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierConsecutiveWins) < 0x6
	.space 0x6 - (. - gText_FrontierConsecutiveWins)
	.endif
	.space 0x2, 0x00

	@ asm/frontier_util.s:5500 Print1PRecord (+1 aliases)
	.globl gText_FrontierRoomsCleared
gText_FrontierRoomsCleared: @ 0x085DD51C
	.string "{0xFD}{0x03}へや　とっぱ{EOS}"
	.if (. - gText_FrontierRoomsCleared) > 0x9
	.error "gText_FrontierRoomsCleared may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierRoomsCleared) < 0x9
	.space 0x9 - (. - gText_FrontierRoomsCleared)
	.endif
	.space 0x3, 0x00

	@ asm/frontier_util.s:5500 Print1PRecord (+1 aliases)
	.globl gText_FrontierTrainersDefeated
gText_FrontierTrainersDefeated: @ 0x085DD528
	.string "{0xFD}{0x03}にんぬき{EOS}"
	.if (. - gText_FrontierTrainersDefeated) > 0x7
	.error "gText_FrontierTrainersDefeated may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierTrainersDefeated) < 0x7
	.space 0x7 - (. - gText_FrontierTrainersDefeated)
	.endif
	.space 0x1, 0x00

	@ asm/frontier_util.s:5500 Print1PRecord (+1 aliases)
	.globl gText_FrontierFloorsCleared
gText_FrontierFloorsCleared: @ 0x085DD530
	.string "{0xFD}{0x03}だん　せいは{EOS}"
	.if (. - gText_FrontierFloorsCleared) > 0x9
	.error "gText_FrontierFloorsCleared may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierFloorsCleared) < 0x9
	.space 0x9 - (. - gText_FrontierFloorsCleared)
	.endif
	.space 0x3, 0x00
    .globl sHallFacilityToRecordsText
sHallFacilityToRecordsText: @ 0x085DD53C
	.4byte gText_FrontierWinStreak
	.4byte gText_FrontierWinStreak
	.4byte gText_FrontierWinStreak
	.4byte gText_FrontierConsecutiveWins
	.4byte gText_FrontierWinStreak
	.4byte gText_FrontierTrainersDefeated
	.4byte gText_FrontierWinStreak
	.4byte gText_FrontierRoomsCleared
	.4byte gText_FrontierFloorsCleared
	.4byte gText_FrontierWinStreak
	@ pret/pokeemerald-jp direct xref for 0x085DD564: frontier_util.s: FactoryPrintPrevOrCurrentStreak, Print1PRecord
	.globl gFrontierUtilData_085DD564
gFrontierUtilData_085DD564: @ 0x085DD564
	@ analyzed canonical ROM range 0x085DD564-0x085DD569
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x6 bytes=6
	.byte 0xA2, 0xFF, 0xA3, 0xFF, 0xA4, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085DD56A: frontier_util.s: CopyFrontierBrainTrainerName, PrintHyphens, FrontierUtil_GetFrontierBrainTrainerClass
	.globl gFrontierUtilData_085DD56A
gFrontierUtilData_085DD56A: @ 0x085DD56A
	@ analyzed canonical ROM range 0x085DD56A-0x085DD577
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0xE entries=7
	.2byte 0x0325, 0x0326, 0x0327, 0x0328, 0x0329, 0x032A, 0x032B
	.globl gFrontierUtilData_085DD578
gFrontierUtilData_085DD578: @ 0x085DD578
	.string "ばヘらくヌヘらくモホらくぁホらくKヘらくちホらくZホらくっヘらくゲヘらくビホらくぱホらくiヘらくにホらく{0xF7}{0x6E}らくクヘらくブヘらく6ホらくケホらくÜヘらくひホらくたマらくソヘらく♂ヘらくMホらくヌホらくけホらくみホらくぉマらくリaスく…aスくデaスくRaスく　あああああああああああああ　あああ　あああああああああ　ああああああああああ　あああ　あ　　　　あ　あああ　あああああああああああああ　ああああ　　ああ　　　あ　ああああ　あああああ　ああ　　　ああ　あ　　　　　　　　　　　　　　　　　　あああああああああああああ　　　あ　あ　ああ　あ　ああ　　あ　　ああああ　ああ　　あああ　あ　ああ　　　ああ　あ　あ　あ　あ{EOS}"
	.if (. - gFrontierUtilData_085DD578) != 0x137
	.error "gFrontierUtilData_085DD578 must retain its original byte length"
	.endif
	.globl sFrontierBrainPlayerLostTexts
	.set sFrontierBrainPlayerLostTexts, gFrontierUtilData_085DD578 + 0x70
	@ Upstream frontier_util.c static table used when playerWonText == FALSE.
	.globl sFrontierBrainPlayerWonTexts
	.set sFrontierBrainPlayerWonTexts, gFrontierUtilData_085DD578 + 0x78
	@ Upstream frontier_util.c static table used when playerWonText == TRUE.
	.globl sMindRatings
	.set sMindRatings, gFrontierUtilData_085DD578 + 0x80
	@ Battle Arena move mind-rating table; alias into preserved data.
	@ RAW_BYTE_CLASS: UNRESOLVED_U8_BLOCK
	@ 0x085DD6AF-0x085DD763 (0xB5 bytes): role not yet proven; preserve exactly.
	.byte 0x01, 0x00, 0x01, 0x00, 0x00, 0x01, 0x01, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00, 0x01, 0xFF, 0x01
	.byte 0x00, 0x01, 0x00, 0x01, 0xFF, 0x00, 0x01, 0x01, 0x00, 0x00, 0x01, 0x01, 0x01, 0x00, 0x00, 0x00
	.byte 0x00, 0x01, 0x01, 0x01, 0x00, 0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00, 0x00, 0x01, 0x01, 0x00
	.byte 0x01, 0x01, 0x01, 0x00, 0x00, 0x00, 0x01, 0x01, 0x01, 0x00, 0x00, 0x01, 0x00, 0x00, 0x01, 0x01
	.byte 0x01, 0x01, 0x01, 0x01, 0x01, 0xFF, 0x01, 0x00, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x01, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x01, 0x01, 0x00, 0x01, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x01, 0x01, 0x00, 0x00
	.byte 0x01, 0x01, 0x00, 0x00, 0x01, 0x00, 0x01, 0x01, 0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01
	.byte 0x01, 0x00, 0x00, 0x01, 0x01, 0x00, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x01, 0x01, 0x01, 0x01
	.byte 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00, 0x00, 0x00, 0x01, 0x01, 0x00, 0x01, 0x01, 0x01
	.byte 0x01, 0x01, 0x01, 0x00, 0x00, 0x01, 0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00
	.byte 0x40, 0x00, 0xF0, 0x00, 0x00

	.globl gSpriteAnimCmds_JP_085DD764
gSpriteAnimCmds_JP_085DD764: @ 0x085DD764
	.2byte 0, 1 @ frame, duration
	.2byte 0xFFFF, 0 @ ANIMCMD_END

	.globl gSpriteAnimCmds_JP_085DD76C
gSpriteAnimCmds_JP_085DD76C: @ 0x085DD76C
	.2byte 4, 1 @ frame, duration
	.2byte 0xFFFF, 0 @ ANIMCMD_END

	.globl gSpriteAnimCmds_JP_085DD774
gSpriteAnimCmds_JP_085DD774: @ 0x085DD774
	.2byte 8, 1 @ frame, duration
	.2byte 0xFFFF, 0 @ ANIMCMD_END

	.globl gSpriteAnimCmds_JP_085DD77C
gSpriteAnimCmds_JP_085DD77C: @ 0x085DD77C
	.2byte 12, 1 @ frame, duration
	.2byte 0xFFFF, 0 @ ANIMCMD_END

	.globl gSpriteAnimTable_JP_085DD784
gSpriteAnimTable_JP_085DD784: @ 0x085DD784
	.4byte gSpriteAnimCmds_JP_085DD764
	.4byte gSpriteAnimCmds_JP_085DD76C
	.4byte gSpriteAnimCmds_JP_085DD774
	.4byte gSpriteAnimCmds_JP_085DD77C
	.global gBattleArenaJudgmentIconSpriteTemplate
gBattleArenaJudgmentIconSpriteTemplate:
