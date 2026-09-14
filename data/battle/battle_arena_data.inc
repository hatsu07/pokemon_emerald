	@ data/maps/BattleFrontier_BattleDomeBattleRoom/scripts.inc:1015 BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion (+1 aliases)
	.globl BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion_Copy_Battle
BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion_Copy_Battle: @ 0x085ABD8C
	.string "むてきの チャンピオン!\p{EOS}"
	.if (. - BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion_Copy_Battle) > 0xe
	.error "BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion_Copy_Battle may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion_Copy_Battle) < 0xe
	.space 0xe - (. - BattleFrontier_BattleDomeBattleRoom_Text_TheInvincibleChampion_Copy_Battle)
	.endif
	@ pret/pokeemerald-jp direct xref for 0x085ABD9A: battle_arena.s: BattleArena_ShowJudgmentWindow
	.globl gText_PlayerMon1Name
gText_PlayerMon1Name: @ 0x085ABD9A
	@ upstream Battle Arena judgment-window player-mon placeholder text
	@ analyzed canonical ROM range 0x085ABD9A-0x085ABD9C
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3 bytes=3
	.byte 0xFD, 0x05, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085ABD9D: battle_arena.s: BattleArena_ShowJudgmentWindow
	.globl gText_Vs
gText_Vs: @ 0x085ABD9D
	@ upstream Battle Arena judgment-window VS text
	@ analyzed canonical ROM range 0x085ABD9D-0x085ABD9F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3 bytes=3
	.byte 0xEA, 0xE7, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x085ABDA0: battle_arena.s: BattleArena_ShowJudgmentWindow
	.globl gText_OpponentMon1Name
gText_OpponentMon1Name: @ 0x085ABDA0
	@ upstream Battle Arena judgment-window opponent-mon placeholder text
	@ analyzed canonical ROM range 0x085ABDA0-0x085ABDA2
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x3 bytes=3
	.byte 0xFD, 0x06, 0xFF
	.globl gText_Mind
