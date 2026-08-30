	@ pret/pokeemerald-jp direct xref for 0x085CC403: trainer_card.s: PrintBattleFacilityStringOnCard
	.globl gText_TrainerCardBattleTowerWinsStreak
gText_TrainerCardBattleTowerWinsStreak: @ 0x085CC403
.string "バトルタワー　　かち　　　　　　かちぬき{EOS}"
	.globl gText_TrainerCardBattleTowerWinsStreakValues
gText_TrainerCardBattleTowerWinsStreakValues: @ 0x085CC418
@ Formats the Battle Tower wins and win-streak values buffered by BufferBattleFacilityStats.
	.string "{0xFD}{0x02}　　　　　　{0xFD}{0x03}{EOS}"
	.if (. - gText_TrainerCardBattleTowerWinsStreakValues) > 0xb
	.error "gText_TrainerCardBattleTowerWinsStreakValues may not grow beyond its original slot"
	.endif
	.if (. - gText_TrainerCardBattleTowerWinsStreakValues) < 0xb
	.space 0xb - (. - gText_TrainerCardBattleTowerWinsStreakValues)
	.endif
	@ asm/match_call.s:2001 PopulateBattleFrontierFacilityName (+5 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gStdString_BattleTower
gStdString_BattleTower: @ 0x085CC423
	.string "バトルタワー{EOS}"
	.if (. - gStdString_BattleTower) != 0x7
	.error "gStdString_BattleTower must retain its original byte length"
	.endif

	@ asm/match_call.s:2001 PopulateBattleFrontierFacilityName (+2 aliases)
	.globl gStdString_BattleDome
gStdString_BattleDome: @ 0x085CC42A
	.string "バトルドーム{EOS}"
	.if (. - gStdString_BattleDome) > 0x7
	.error "gStdString_BattleDome may not grow beyond its original slot"
	.endif
	.if (. - gStdString_BattleDome) < 0x7
	.space 0x7 - (. - gStdString_BattleDome)
	.endif

	@ asm/match_call.s:2001 PopulateBattleFrontierFacilityName (+2 aliases)
	.globl gStdString_BattlePalace
gStdString_BattlePalace: @ 0x085CC431
	.string "バトルパレス{EOS}"
	.if (. - gStdString_BattlePalace) > 0x7
	.error "gStdString_BattlePalace may not grow beyond its original slot"
	.endif
	.if (. - gStdString_BattlePalace) < 0x7
	.space 0x7 - (. - gStdString_BattlePalace)
	.endif

	@ asm/match_call.s:2001 PopulateBattleFrontierFacilityName (+2 aliases)
	.globl gStdString_BattleFactory
gStdString_BattleFactory: @ 0x085CC438
	.string "バトルファクトリー{EOS}"
	.if (. - gStdString_BattleFactory) > 0xa
	.error "gStdString_BattleFactory may not grow beyond its original slot"
	.endif
	.if (. - gStdString_BattleFactory) < 0xa
	.space 0xa - (. - gStdString_BattleFactory)
	.endif

	@ asm/match_call.s:2001 PopulateBattleFrontierFacilityName (+2 aliases)
	.globl gStdString_BattleArena
gStdString_BattleArena: @ 0x085CC442
	.string "バトルアリーナ{EOS}"
	.if (. - gStdString_BattleArena) > 0x8
	.error "gStdString_BattleArena may not grow beyond its original slot"
	.endif
	.if (. - gStdString_BattleArena) < 0x8
	.space 0x8 - (. - gStdString_BattleArena)
	.endif

	@ asm/match_call.s:2001 PopulateBattleFrontierFacilityName (+2 aliases)
	.globl gStdString_BattlePike
gStdString_BattlePike: @ 0x085CC44A
	.string "バトルチューブ{EOS}"
	.if (. - gStdString_BattlePike) > 0x8
	.error "gStdString_BattlePike may not grow beyond its original slot"
	.endif
	.if (. - gStdString_BattlePike) < 0x8
	.space 0x8 - (. - gStdString_BattlePike)
	.endif

	@ asm/match_call.s:2001 PopulateBattleFrontierFacilityName (+2 aliases)
	.globl gStdString_BattlePyramid
gStdString_BattlePyramid: @ 0x085CC452
	.string "バトルピラミッド{EOS}"
	.if (. - gStdString_BattlePyramid) > 0x9
	.error "gStdString_BattlePyramid may not grow beyond its original slot"
	.endif
	.if (. - gStdString_BattlePyramid) < 0x9
	.space 0x9 - (. - gStdString_BattlePyramid)
	.endif
	.space 0x1, 0x00
