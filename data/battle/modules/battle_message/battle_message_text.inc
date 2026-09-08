.if .L__inc_fragment_select_d31dea23abe1 == 1
	@ src/battle_message.c:197 battle_message_line_197
	.globl gBattleStringJP_TRYTOLEARNMOVE1
gBattleStringJP_TRYTOLEARNMOVE1: @ 0x085A966F
	.string "{B_BUFF1}は あたらしく\n{B_BUFF2}を　おぼえたい………!\p{EOS}"
	.if (. - gBattleStringJP_TRYTOLEARNMOVE1) > 0x19
	.error "gBattleStringJP_TRYTOLEARNMOVE1 may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_TRYTOLEARNMOVE1) < 0x19
	.space 0x19 - (. - gBattleStringJP_TRYTOLEARNMOVE1)
	.endif

	@ src/battle_message.c:198 battle_message_line_198
	.globl gBattleStringJP_TRYTOLEARNMOVE2
gBattleStringJP_TRYTOLEARNMOVE2: @ 0x085A9688
	.string "しかし {B_BUFF1}は わざを 4つ\nおぼえるので せいいっぱいだ!\p{EOS}"
	.if (. - gBattleStringJP_TRYTOLEARNMOVE2) > 0x20
	.error "gBattleStringJP_TRYTOLEARNMOVE2 may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_TRYTOLEARNMOVE2) < 0x20
	.space 0x20 - (. - gBattleStringJP_TRYTOLEARNMOVE2)
	.endif

	@ src/battle_message.c:199 battle_message_line_199
	.globl gBattleStringJP_TRYTOLEARNMOVE3
gBattleStringJP_TRYTOLEARNMOVE3: @ 0x085A96A8
	.string "{B_BUFF2}の かわりに\nほかの わざを わすれさせますか?{EOS}"
	.if (. - gBattleStringJP_TRYTOLEARNMOVE3) > 0x1b
	.error "gBattleStringJP_TRYTOLEARNMOVE3 may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_TRYTOLEARNMOVE3) < 0x1b
	.space 0x1b - (. - gBattleStringJP_TRYTOLEARNMOVE3)
	.endif

	@ src/battle_message.c:200 battle_message_line_200
	.globl gBattleStringJP_PKMNFORGOTMOVE
	.globl gBattleStringJP_PKMNFORGOTMOVE
gBattleStringJP_PKMNFORGOTMOVE: @ STRINGID STRINGID_PKMNFORGOTMOVE semantic alias; opaque base retained
	.globl gBattleStringJP_STOPLEARNINGMOVE
	.set gBattleStringJP_STOPLEARNINGMOVE, gBattleStringJP_PKMNFORGOTMOVE + 0x1B @ STRINGID STRINGID_STOPLEARNINGMOVE; non-emitting semantic alias
	.string "{B_BUFF1}は {B_BUFF2}の\nつかいかたを きれいに わすれた!\p{EOS}"
	.if (. - gBattleStringJP_PKMNFORGOTMOVE) > 0x1b
	.error "gBattleStringJP_PKMNFORGOTMOVE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNFORGOTMOVE) < 0x1b
	.space 0x1b - (. - gBattleStringJP_PKMNFORGOTMOVE)
	.endif
	@ analyzed canonical ROM range 0x085A96DE-0x085A96F2
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFC, 0x08, 0x20, 0x0F, 0x2A, 0x44, 0x1A, 0xB0, 0xB0, 0x00, 0xFD, 0x01, 0x2D, 0xFE, 0x05, 0x4A
	.byte 0x04, 0x29, 0x19, 0x2D, 0x00
.elseif .L__inc_fragment_select_d31dea23abe1 == 2
	@ src/strings.c:618 gText_ChallengeQuestionMark
	.globl gText_ChallengeQuestionMark_Copy_Rom_5A96F3
gText_ChallengeQuestionMark_Copy_Rom_5A96F3: @ 0x085A96F3
	.string "あきらめますか?{EOS}"
	.if (. - gText_ChallengeQuestionMark_Copy_Rom_5A96F3) > 0x9
	.error "gText_ChallengeQuestionMark_Copy_Rom_5A96F3 may not grow beyond its original slot"
	.endif
	.if (. - gText_ChallengeQuestionMark_Copy_Rom_5A96F3) < 0x9
	.space 0x9 - (. - gText_ChallengeQuestionMark_Copy_Rom_5A96F3)
	.endif
	@ src/battle_message.c:202 battle_message_line_202
	.globl gBattleStringJP_DIDNOTLEARNMOVE
gBattleStringJP_DIDNOTLEARNMOVE: @ 0x085A96FC
	.string "{B_BUFF1}は {B_BUFF2}を\nおぼえずに おわった!\p{EOS}"
	.if (. - gBattleStringJP_DIDNOTLEARNMOVE) > 0x15
	.error "gBattleStringJP_DIDNOTLEARNMOVE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_DIDNOTLEARNMOVE) < 0x15
	.space 0x15 - (. - gBattleStringJP_DIDNOTLEARNMOVE)
	.endif

	@ src/battle_message.c:491 battle_message_line_491
	.globl gBattleStringJP_USENEXTPKMN
	.globl gBattleStringJP_USENEXTPKMN
gBattleStringJP_USENEXTPKMN: @ STRINGID STRINGID_USENEXTPKMN semantic alias; opaque base retained
	.globl gBattleStringJP_ATTACKMISSED
	.set gBattleStringJP_ATTACKMISSED, gBattleStringJP_USENEXTPKMN + 0x12 @ STRINGID STRINGID_ATTACKMISSED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNPROTECTEDITSELF
	.set gBattleStringJP_PKMNPROTECTEDITSELF, gBattleStringJP_USENEXTPKMN + 0x26 @ STRINGID STRINGID_PKMNPROTECTEDITSELF; non-emitting semantic alias
	.globl gBattleStringJP_AVOIDEDDAMAGE
	.set gBattleStringJP_AVOIDEDDAMAGE, gBattleStringJP_USENEXTPKMN + 0x3A @ STRINGID STRINGID_AVOIDEDDAMAGE; non-emitting semantic alias
	.globl gBattleStringJP_PKMNMAKESGROUNDMISS
	.set gBattleStringJP_PKMNMAKESGROUNDMISS, gBattleStringJP_USENEXTPKMN + 0x4E @ STRINGID STRINGID_PKMNMAKESGROUNDMISS; non-emitting semantic alias
	.globl gBattleStringJP_PKMNAVOIDEDATTACK
	.set gBattleStringJP_PKMNAVOIDEDATTACK, gBattleStringJP_USENEXTPKMN + 0x69 @ STRINGID STRINGID_PKMNAVOIDEDATTACK; non-emitting semantic alias
	.string "つぎの ポケモンを つかいますか?{EOS}"
	.if (. - gBattleStringJP_USENEXTPKMN) > 0x12
	.error "gBattleStringJP_USENEXTPKMN may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_USENEXTPKMN) < 0x12
	.space 0x12 - (. - gBattleStringJP_USENEXTPKMN)
	.endif
	@ analyzed canonical ROM range 0x085A9723-0x085A9782
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x0C, 0x06, 0x0C, 0x00, 0xFD, 0x0F, 0x19, 0xFE, 0x0A, 0x03, 0x3A, 0x07, 0x1A, 0x00, 0x1A, 0x3E
	.byte 0x2A, 0x10, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0x00, 0x0A, 0x03, 0x3A, 0x07, 0x06, 0x27, 0xFE, 0x20
	.byte 0x2D, 0x00, 0x1F, 0x23, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x19, 0x44, 0xFE
	.byte 0x91, 0x72, 0xAE, 0x8D, 0x2D, 0x00, 0x03, 0x09, 0x15, 0x02, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0x00
	.byte 0xFD, 0x19, 0x44, 0xFE, 0x3D, 0x22, 0x2E, 0x60, 0x52, 0x9D, 0x19, 0x00, 0x2C, 0x3C, 0x37, 0x00
	.byte 0x01, 0x10, 0x27, 0x15, 0x02, 0xAB, 0xFF, 0xFD, 0x10, 0x16, 0x1A, 0xFE, 0x01, 0x10, 0x27, 0x15
.elseif .L__inc_fragment_select_d31dea23abe1 == 3
	@ src/battle_message.c:208 battle_message_line_208
	.globl gBattleStringJP_PLAYERGOTMONEY
gBattleStringJP_PLAYERGOTMONEY: @ 0x085A97B2
	.string "{B_PLAYER_NAME}は しょうきんとして\n{B_BUFF1}円 てにいれた！\p{EOS}"
	.if (. - gBattleStringJP_PLAYERGOTMONEY) > 0x19
	.error "gBattleStringJP_PLAYERGOTMONEY may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PLAYERGOTMONEY) < 0x19
	.space 0x19 - (. - gBattleStringJP_PLAYERGOTMONEY)
	.endif

	@ src/battle_message.c:209 battle_message_line_209
	.globl gBattleStringJP_PLAYERWHITEOUT
	.globl gBattleStringJP_PLAYERWHITEOUT
gBattleStringJP_PLAYERWHITEOUT: @ STRINGID STRINGID_PLAYERWHITEOUT semantic alias; opaque base retained
	.globl gBattleStringJP_PLAYERWHITEOUT2
	.set gBattleStringJP_PLAYERWHITEOUT2, gBattleStringJP_PLAYERWHITEOUT + 0x1C @ STRINGID STRINGID_PLAYERWHITEOUT2; non-emitting semantic alias
	.globl gBattleStringJP_PREVENTSESCAPE
	.set gBattleStringJP_PREVENTSESCAPE, gBattleStringJP_PLAYERWHITEOUT + 0x33 @ STRINGID STRINGID_PREVENTSESCAPE; non-emitting semantic alias
	.string "{B_PLAYER_NAME}の てもとには\nたたかえる ポケモンが いない!\p{EOS}"
	.if (. - gBattleStringJP_PLAYERWHITEOUT) > 0x1c
	.error "gBattleStringJP_PLAYERWHITEOUT may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PLAYERWHITEOUT) < 0x1c
	.space 0x1c - (. - gBattleStringJP_PLAYERWHITEOUT)
	.endif
	@ analyzed canonical ROM range 0x085A97E7-0x085A9805
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x23, 0x1A, 0xFE, 0x22, 0x19, 0x1F, 0x04, 0x37, 0x00, 0x1F, 0x50, 0x08, 0x27, 0x16, 0x00
	.byte 0x15, 0x50, 0x10, 0xAB, 0xFC, 0x09, 0xFF, 0xFD, 0x13, 0x19, 0x00, 0xFD, 0x1A, 0x44, 0xFE
	.globl gText_Rom_5A9806
gText_Rom_5A9806: @ 0x085A9806
	.string "にげられない！\p{EOS}"
	.if (. - gText_Rom_5A9806) > 0x9
	.error "gText_Rom_5A9806 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A9806) < 0x9
	.space 0x9 - (. - gText_Rom_5A9806)
	.endif

	@ src/battle_message.c:432 battle_message_line_432
	.globl gBattleStringJP_CANTESCAPE2
	.globl gBattleStringJP_CANTESCAPE2
gBattleStringJP_CANTESCAPE2: @ STRINGID STRINGID_CANTESCAPE2 semantic alias; opaque base retained
	.globl gBattleStringJP_ATTACKERCANTESCAPE
	.set gBattleStringJP_ATTACKERCANTESCAPE, gBattleStringJP_CANTESCAPE2 + 0x9 @ STRINGID STRINGID_ATTACKERCANTESCAPE; non-emitting semantic alias
	.string "にげられない！\p{EOS}"
	.if (. - gBattleStringJP_CANTESCAPE2) > 0x9
	.error "gBattleStringJP_CANTESCAPE2 may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_CANTESCAPE2) < 0x9
	.space 0x9 - (. - gBattleStringJP_CANTESCAPE2)
	.endif
	@ Decoded text from ROM range: offset=0x5A9818, size=0xC
	.string "{B_ATK_NAME_WITH_PREFIX}は　にげられない！{EOS}"

	@ src/battle_message.c:214 battle_message_line_214
	.globl gBattleStringJP_HITXTIMES
gBattleStringJP_HITXTIMES: @ 0x085A9824
	.string "{B_BUFF1}かい あたった！{EOS}"
	.if (. - gBattleStringJP_HITXTIMES) > 0xb
	.error "gBattleStringJP_HITXTIMES may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_HITXTIMES) < 0xb
	.space 0xb - (. - gBattleStringJP_HITXTIMES)
	.endif

	@ src/battle_message.c:215 battle_message_line_215
	.globl gBattleStringJP_PKMNFELLASLEEP
	.globl gBattleStringJP_PKMNFELLASLEEP
gBattleStringJP_PKMNFELLASLEEP: @ STRINGID STRINGID_PKMNFELLASLEEP semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNMADESLEEP
	.set gBattleStringJP_PKMNMADESLEEP, gBattleStringJP_PKMNFELLASLEEP + 0xE @ STRINGID STRINGID_PKMNMADESLEEP; non-emitting semantic alias
	.globl gBattleStringJP_PKMNALREADYASLEEP
	.set gBattleStringJP_PKMNALREADYASLEEP, gBattleStringJP_PKMNFELLASLEEP + 0x24 @ STRINGID STRINGID_PKMNALREADYASLEEP; non-emitting semantic alias
	.string "{B_EFF_NAME_WITH_PREFIX}は\nねむってしまった！{EOS}"
	.if (. - gBattleStringJP_PKMNFELLASLEEP) > 0xe
	.error "gBattleStringJP_PKMNFELLASLEEP may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNFELLASLEEP) < 0xe
	.space 0xe - (. - gBattleStringJP_PKMNFELLASLEEP)
	.endif
	@ analyzed canonical ROM range 0x085A983D-0x085A985D
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x13, 0x19, 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x11, 0x1A, 0x00, 0x18, 0x21, 0x50, 0x13
	.byte 0x0C, 0x1F, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0x00, 0x0D, 0x44, 0x16, 0xFE, 0x18, 0x21
	.byte 0x50
.elseif .L__inc_fragment_select_d31dea23abe1 == 4
	@ src/battle_message.c:224 battle_message_line_224
	.globl gBattleStringJP_PKMNENERGYDRAINED
	.globl gBattleStringJP_PKMNENERGYDRAINED
gBattleStringJP_PKMNENERGYDRAINED: @ STRINGID STRINGID_PKMNENERGYDRAINED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNWASBURNED
	.set gBattleStringJP_PKMNWASBURNED, gBattleStringJP_PKMNENERGYDRAINED + 0x13 @ STRINGID STRINGID_PKMNWASBURNED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNBURNEDBY
	.set gBattleStringJP_PKMNBURNEDBY, gBattleStringJP_PKMNENERGYDRAINED + 0x20 @ STRINGID STRINGID_PKMNBURNEDBY; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}から\nたいりょくを すいとった!{EOS}"
	.if (. - gBattleStringJP_PKMNENERGYDRAINED) > 0x13
	.error "gBattleStringJP_PKMNENERGYDRAINED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNENERGYDRAINED) < 0x13
	.space 0x13 - (. - gBattleStringJP_PKMNENERGYDRAINED)
	.endif
	@ analyzed canonical ROM range 0x085A98EA-0x085A990B
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x11, 0x1A, 0xFE, 0x24, 0x09, 0x45, 0x2D, 0x05, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x13, 0x19
	.byte 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x11, 0x1A, 0x00, 0x24, 0x09, 0x45, 0x2D, 0x05, 0x50, 0x10
	.byte 0xAB, 0xFF
	.globl gBattleStringJP_PKMNHURTBYBURN
gBattleStringJP_PKMNHURTBYBURN: @ 0x085A990C
	.string "{B_ATK_NAME_WITH_PREFIX}は\nやけどの ダメージを うけている！{EOS}"
	.if (. - gBattleStringJP_PKMNHURTBYBURN) > 0x16
	.error "gBattleStringJP_PKMNHURTBYBURN may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNHURTBYBURN) < 0x16
	.space 0x16 - (. - gBattleStringJP_PKMNHURTBYBURN)
	.endif
	@ analyzed canonical ROM range 0x085A9922-0x085A9930
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x1A, 0x00, 0x0D, 0x44, 0x16, 0xFE, 0x24, 0x09, 0x45, 0x2D, 0x00, 0x05, 0x50
.elseif .L__inc_fragment_select_d31dea23abe1 == 5
	@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
	.globl gText_Rom_5A9931
gText_Rom_5A9931: @ 0x085A9931
	.string "ている{EOS}"
	.if (. - gText_Rom_5A9931) > 0x4
	.error "gText_Rom_5A9931 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A9931) < 0x4
	.space 0x4 - (. - gText_Rom_5A9931)
	.endif

	@ src/battle_message.c:228 battle_message_line_228
	.globl gBattleStringJP_PKMNWASFROZEN
	.globl gBattleStringJP_PKMNWASFROZEN
gBattleStringJP_PKMNWASFROZEN: @ STRINGID STRINGID_PKMNWASFROZEN semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNFROZENBY
	.set gBattleStringJP_PKMNFROZENBY, gBattleStringJP_PKMNWASFROZEN + 0xF @ STRINGID STRINGID_PKMNFROZENBY; non-emitting semantic alias
	.string "{B_EFF_NAME_WITH_PREFIX}は\nこおりづけになった!{EOS}"
	.if (. - gBattleStringJP_PKMNWASFROZEN) > 0xf
	.error "gBattleStringJP_PKMNWASFROZEN may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWASFROZEN) < 0xf
	.space 0xf - (. - gBattleStringJP_PKMNWASFROZEN)
	.endif
	@ analyzed canonical ROM range 0x085A9944-0x085A995A
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x13, 0x19, 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x11, 0x1A, 0x00, 0x0A, 0x05, 0x28, 0x43
	.byte 0x09, 0x16, 0x15, 0x50, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNISFROZEN
	.globl gBattleStringJP_PKMNISFROZEN
gBattleStringJP_PKMNISFROZEN: @ STRINGID STRINGID_PKMNISFROZEN semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNWASDEFROSTED
	.set gBattleStringJP_PKMNWASDEFROSTED, gBattleStringJP_PKMNISFROZEN + 0x15 @ STRINGID STRINGID_PKMNWASDEFROSTED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNWASDEFROSTED2
	.set gBattleStringJP_PKMNWASDEFROSTED2, gBattleStringJP_PKMNISFROZEN + 0x23 @ STRINGID STRINGID_PKMNWASDEFROSTED2; non-emitting semantic alias
	.globl gBattleStringJP_PKMNWASDEFROSTEDBY
	.set gBattleStringJP_PKMNWASDEFROSTEDBY, gBattleStringJP_PKMNISFROZEN + 0x31 @ STRINGID STRINGID_PKMNWASDEFROSTEDBY; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は\nこおって しまって うごかない!{EOS}"
	.if (. - gBattleStringJP_PKMNISFROZEN) > 0x15
	.error "gBattleStringJP_PKMNISFROZEN may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNISFROZEN) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNISFROZEN)
	.endif
	@ analyzed canonical ROM range 0x085A9970-0x085A999D
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x19, 0xFE, 0x0A, 0x05, 0x28, 0x37, 0x00, 0x14, 0x09, 0x10, 0xAB, 0xFF, 0xFD, 0x0F
	.byte 0x19, 0xFE, 0x0A, 0x05, 0x28, 0x37, 0x00, 0x14, 0x09, 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x19, 0x00
	.byte 0x0A, 0x05, 0x28, 0x37, 0xFE, 0xFD, 0x14, 0x44, 0x00, 0x14, 0x09, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNWASPARALYZED
	.globl gBattleStringJP_PKMNWASPARALYZED
gBattleStringJP_PKMNWASPARALYZED: @ STRINGID STRINGID_PKMNWASPARALYZED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNWASPARALYZEDBY
	.set gBattleStringJP_PKMNWASPARALYZEDBY, gBattleStringJP_PKMNWASPARALYZED + 0x16 @ STRINGID STRINGID_PKMNWASPARALYZEDBY; non-emitting semantic alias
	.string "{B_EFF_NAME_WITH_PREFIX}は まひして\nわざが でにくくなった!{EOS}"
	.if (. - gBattleStringJP_PKMNWASPARALYZED) > 0x16
	.error "gBattleStringJP_PKMNWASPARALYZED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWASPARALYZED) < 0x16
	.space 0x16 - (. - gBattleStringJP_PKMNWASPARALYZED)
	.endif
	@ analyzed canonical ROM range 0x085A99B4-0x085A99D1
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x11, 0x1A, 0xFE, 0xFD, 0x13, 0x19, 0x00, 0xFD, 0x1A, 0x44, 0xFA, 0x1F, 0x1B, 0x0C, 0x13
	.byte 0x00, 0x2C, 0x3C, 0x37, 0x00, 0x44, 0x16, 0x08, 0x08, 0x15, 0x50, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNISPARALYZED
	.globl gBattleStringJP_PKMNISPARALYZED
gBattleStringJP_PKMNISPARALYZED: @ STRINGID STRINGID_PKMNISPARALYZED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNISALREADYPARALYZED
	.set gBattleStringJP_PKMNISALREADYPARALYZED, gBattleStringJP_PKMNISPARALYZED + 0x14 @ STRINGID STRINGID_PKMNISALREADYPARALYZED; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は\nからだが しびれて うごけない{EOS}"
	.if (. - gBattleStringJP_PKMNISPARALYZED) > 0x14
	.error "gBattleStringJP_PKMNISPARALYZED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNISPARALYZED) < 0x14
	.space 0x14 - (. - gBattleStringJP_PKMNISPARALYZED)
	.endif
	@ analyzed canonical ROM range 0x085A99E6-0x085A99F0
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x1A, 0x00, 0x0D, 0x44, 0x16, 0xFE, 0x1F, 0x1B, 0x0C
.elseif .L__inc_fragment_select_d31dea23abe1 == 6
	@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
	.globl gText_Rom_5A99F1
gText_Rom_5A99F1: @ 0x085A99F1
	.string "ている{EOS}"
	.if (. - gText_Rom_5A99F1) > 0x4
	.error "gText_Rom_5A99F1 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A99F1) < 0x4
	.space 0x4 - (. - gText_Rom_5A99F1)
	.endif

	@ src/battle_message.c:237 battle_message_line_237
	.globl gBattleStringJP_PKMNHEALEDPARALYSIS
	.globl gBattleStringJP_PKMNHEALEDPARALYSIS
gBattleStringJP_PKMNHEALEDPARALYSIS: @ STRINGID STRINGID_PKMNHEALEDPARALYSIS semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNDREAMEATEN
	.set gBattleStringJP_PKMNDREAMEATEN, gBattleStringJP_PKMNHEALEDPARALYSIS + 0xE @ STRINGID STRINGID_PKMNDREAMEATEN; non-emitting semantic alias
	.globl gBattleStringJP_STATSWONTINCREASE
	.set gBattleStringJP_STATSWONTINCREASE, gBattleStringJP_PKMNHEALEDPARALYSIS + 0x1B @ STRINGID STRINGID_STATSWONTINCREASE; non-emitting semantic alias
	.globl gBattleStringJP_STATSWONTDECREASE
	.set gBattleStringJP_STATSWONTDECREASE, gBattleStringJP_PKMNHEALEDPARALYSIS + 0x2C @ STRINGID STRINGID_STATSWONTDECREASE; non-emitting semantic alias
	.globl gBattleStringJP_TEAMSTOPPEDWORKING
	.set gBattleStringJP_TEAMSTOPPEDWORKING, gBattleStringJP_PKMNHEALEDPARALYSIS + 0x3D @ STRINGID STRINGID_TEAMSTOPPEDWORKING; non-emitting semantic alias
	.globl gBattleStringJP_FOESTOPPEDWORKING
	.set gBattleStringJP_FOESTOPPEDWORKING, gBattleStringJP_PKMNHEALEDPARALYSIS + 0x50 @ STRINGID STRINGID_FOESTOPPEDWORKING; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}の\nまひが なおった!{EOS}"
	.if (. - gBattleStringJP_PKMNHEALEDPARALYSIS) > 0xe
	.error "gBattleStringJP_PKMNHEALEDPARALYSIS may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNHEALEDPARALYSIS) < 0xe
	.space 0xe - (. - gBattleStringJP_PKMNHEALEDPARALYSIS)
	.endif
	@ analyzed canonical ROM range 0x085A9A03-0x085A9A57
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x19, 0xFE, 0x25, 0x22, 0x2D, 0x00, 0x08, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x19
	.byte 0xFE, 0xFD, 0x00, 0x1A, 0x00, 0x23, 0x03, 0x01, 0x37, 0x27, 0x15, 0x02, 0xAB, 0xFF, 0xFD, 0x10
	.byte 0x19, 0xFE, 0xFD, 0x00, 0x1A, 0x00, 0x23, 0x03, 0x0B, 0x37, 0x27, 0x15, 0x02, 0xAB, 0xFF, 0x20
	.byte 0x06, 0x10, 0x19, 0x00, 0xFD, 0x00, 0x19, 0xFE, 0x0A, 0x03, 0x06, 0x37, 0x00, 0x07, 0x2A, 0x10
	.byte 0xAB, 0xFF, 0x01, 0x02, 0x13, 0x19, 0x00, 0xFD, 0x00, 0x19, 0xFE, 0x0A, 0x03, 0x06, 0x37, 0x00
	.byte 0x07, 0x2A, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNISCONFUSED
gBattleStringJP_PKMNISCONFUSED: @ 0x085A9A58
	.string "{B_ATK_NAME_WITH_PREFIX}は\nこんらんしている!{EOS}"
	.if (. - gBattleStringJP_PKMNISCONFUSED) > 0xe
	.error "gBattleStringJP_PKMNISCONFUSED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNISCONFUSED) < 0xe
	.space 0xe - (. - gBattleStringJP_PKMNISCONFUSED)
	.endif

	@ src/battle_message.c:241 battle_message_line_241
	.globl gBattleStringJP_PKMNHEALEDCONFUSION
gBattleStringJP_PKMNHEALEDCONFUSION: @ 0x085A9A66
	.string "{B_ATK_NAME_WITH_PREFIX}の\nこんらんが とけた!{EOS}"
	.if (. - gBattleStringJP_PKMNHEALEDCONFUSION) > 0xf
	.error "gBattleStringJP_PKMNHEALEDCONFUSION may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNHEALEDCONFUSION) < 0xf
	.space 0xf - (. - gBattleStringJP_PKMNHEALEDCONFUSION)
	.endif

	@ src/battle_message.c:242 battle_message_line_242
	.globl gBattleStringJP_PKMNWASCONFUSED
gBattleStringJP_PKMNWASCONFUSED: @ 0x085A9A75
	.string "{B_EFF_NAME_WITH_PREFIX}は\nこんらんした!{EOS}"
	.if (. - gBattleStringJP_PKMNWASCONFUSED) > 0xc
	.error "gBattleStringJP_PKMNWASCONFUSED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWASCONFUSED) < 0xc
	.space 0xc - (. - gBattleStringJP_PKMNWASCONFUSED)
	.endif

	@ src/battle_message.c:243 battle_message_line_243
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNALREADYCONFUSED
	.globl gBattleStringJP_PKMNALREADYCONFUSED
gBattleStringJP_PKMNALREADYCONFUSED: @ STRINGID STRINGID_PKMNALREADYCONFUSED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNFELLINLOVE
	.set gBattleStringJP_PKMNFELLINLOVE, gBattleStringJP_PKMNALREADYCONFUSED + 0x12 @ STRINGID STRINGID_PKMNFELLINLOVE; non-emitting semantic alias
	.globl gBattleStringJP_PKMNINLOVE
	.set gBattleStringJP_PKMNINLOVE, gBattleStringJP_PKMNALREADYCONFUSED + 0x21 @ STRINGID STRINGID_PKMNINLOVE; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}は\nすでに こんらん している{EOS}"
	.if (. - gBattleStringJP_PKMNALREADYCONFUSED) != 0x12
	.error "gBattleStringJP_PKMNALREADYCONFUSED must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5A9A93, size=0x1E
	.byte 0xFD, 0x10, 0x1A, 0xFE, 0x72, 0x7B, 0x72, 0x7B, 0x16, 0x00, 0x15, 0x50, 0x10, 0xAB, 0xFF, 0xFD
	.byte 0x0F, 0x1A, 0xFE, 0xFD, 0x13, 0x16, 0x00, 0x72, 0x7B, 0x72, 0x7B, 0x41, 0xAB, 0xFF

	@ src/battle_message.c:246 battle_message_line_246
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNIMMOBILIZEDBYLOVE
	.globl gBattleStringJP_PKMNIMMOBILIZEDBYLOVE
gBattleStringJP_PKMNIMMOBILIZEDBYLOVE: @ STRINGID STRINGID_PKMNIMMOBILIZEDBYLOVE semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNBLOWNAWAY
	.set gBattleStringJP_PKMNBLOWNAWAY, gBattleStringJP_PKMNIMMOBILIZEDBYLOVE + 0x16 @ STRINGID STRINGID_PKMNBLOWNAWAY; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は メロメロで\nわざが だせなかった!{EOS}"
	.if (. - gBattleStringJP_PKMNIMMOBILIZEDBYLOVE) != 0x16
	.error "gBattleStringJP_PKMNIMMOBILIZEDBYLOVE must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5A9AC7, size=0xD
	.byte 0xFD, 0x10, 0x1A, 0xFE, 0x1C, 0x07, 0x14, 0x46, 0x0B, 0x2A, 0x10, 0xAB, 0xFF

	@ src/battle_message.c:247 battle_message_line_247
	.globl gBattleStringJP_PKMNCHANGEDTYPE
gBattleStringJP_PKMNCHANGEDTYPE: @ 0x085A9AD4
	.string "{B_ATK_NAME_WITH_PREFIX}は\n{B_BUFF1}タイプに なった！{EOS}"
	.if (. - gBattleStringJP_PKMNCHANGEDTYPE) > 0x10
	.error "gBattleStringJP_PKMNCHANGEDTYPE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNCHANGEDTYPE) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNCHANGEDTYPE)
	.endif

	@ src/battle_message.c:248 battle_message_line_248
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNFLINCHED
gBattleStringJP_PKMNFLINCHED: @ 0x085A9AE4
	.string "{B_ATK_NAME_WITH_PREFIX}は ひるんで\nうごけなかった!{EOS}"
	.if (. - gBattleStringJP_PKMNFLINCHED) != 0x12
	.error "gBattleStringJP_PKMNFLINCHED must retain its original byte length"
	.endif

	@ src/battle_message.c:249 battle_message_line_249
	.globl gBattleStringJP_PKMNREGAINEDHEALTH
gBattleStringJP_PKMNREGAINEDHEALTH: @ 0x085A9AF6
	.string "{B_DEF_NAME_WITH_PREFIX}は たいりょくを\nかいふくした!{EOS}"
	.if (. - gBattleStringJP_PKMNREGAINEDHEALTH) > 0x13
	.error "gBattleStringJP_PKMNREGAINEDHEALTH may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNREGAINEDHEALTH) < 0x13
	.space 0x13 - (. - gBattleStringJP_PKMNREGAINEDHEALTH)
	.endif

	@ src/battle_message.c:250 battle_message_line_250
	.globl gBattleStringJP_PKMNHPFULL
	.globl gBattleStringJP_PKMNHPFULL
gBattleStringJP_PKMNHPFULL: @ STRINGID STRINGID_PKMNHPFULL semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNRAISEDSPDEF
	.set gBattleStringJP_PKMNRAISEDSPDEF, gBattleStringJP_PKMNHPFULL + 0x16 @ STRINGID STRINGID_PKMNRAISEDSPDEF; non-emitting semantic alias
	.globl gBattleStringJP_PKMNRAISEDSPDEFALITTLE
	.set gBattleStringJP_PKMNRAISEDSPDEFALITTLE, gBattleStringJP_PKMNHPFULL + 0x2B @ STRINGID STRINGID_PKMNRAISEDSPDEFALITTLE; non-emitting semantic alias
	.globl gBattleStringJP_PKMNRAISEDDEF
	.set gBattleStringJP_PKMNRAISEDDEF, gBattleStringJP_PKMNHPFULL + 0x44 @ STRINGID STRINGID_PKMNRAISEDDEF; non-emitting semantic alias
	.globl gBattleStringJP_PKMNRAISEDDEFALITTLE
	.set gBattleStringJP_PKMNRAISEDDEFALITTLE, gBattleStringJP_PKMNHPFULL + 0x5C @ STRINGID STRINGID_PKMNRAISEDDEFALITTLE; non-emitting semantic alias
	.globl gBattleStringJP_PKMNCOVEREDBYVEIL
	.set gBattleStringJP_PKMNCOVEREDBYVEIL, gBattleStringJP_PKMNHPFULL + 0x78 @ STRINGID STRINGID_PKMNCOVEREDBYVEIL; non-emitting semantic alias
	.globl gBattleStringJP_PKMNUSEDSAFEGUARD
	.set gBattleStringJP_PKMNUSEDSAFEGUARD, gBattleStringJP_PKMNHPFULL + 0x8B @ STRINGID STRINGID_PKMNUSEDSAFEGUARD; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSAFEGUARDEXPIRED
	.set gBattleStringJP_PKMNSAFEGUARDEXPIRED, gBattleStringJP_PKMNHPFULL + 0xA1 @ STRINGID STRINGID_PKMNSAFEGUARDEXPIRED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNWENTTOSLEEP
	.set gBattleStringJP_PKMNWENTTOSLEEP, gBattleStringJP_PKMNHPFULL + 0xBC @ STRINGID STRINGID_PKMNWENTTOSLEEP; non-emitting semantic alias
	.string "しかし {B_DEF_NAME_WITH_PREFIX}の\nたいりょくは まんたんだ!{EOS}"
	.if (. - gBattleStringJP_PKMNHPFULL) > 0x16
	.error "gBattleStringJP_PKMNHPFULL may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNHPFULL) < 0x16
	.space 0x16 - (. - gBattleStringJP_PKMNHPFULL)
	.endif
	@ analyzed canonical ROM range 0x085A9B1F-0x085A9BD1
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x2A, 0x00, 0xFD, 0x14, 0x44, 0xFE, 0x14, 0x08, 0x0A, 0x03, 0x16, 0x00, 0x12, 0x26, 0x08
	.byte 0x15, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x2A, 0x00, 0xFD, 0x14, 0x44, 0xFE, 0x14, 0x08, 0x0A, 0x03
	.byte 0x16, 0x00, 0x0D, 0x0A, 0x0C, 0x00, 0x12, 0x26, 0x08, 0x15, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x2A
	.byte 0x00, 0xFD, 0x14, 0x44, 0xFE, 0x41, 0x3A, 0x07, 0x0A, 0x03, 0x3A, 0x07, 0x16, 0x00, 0x12, 0x26
	.byte 0x08, 0x15, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x2A, 0x00, 0xFD, 0x14, 0x44, 0xFE, 0x41, 0x3A, 0x07
	.byte 0x0A, 0x03, 0x3A, 0x07, 0x16, 0x00, 0x0D, 0x0A, 0x0C, 0x00, 0x12, 0x26, 0x08, 0x15, 0x50, 0x10
	.byte 0xAB, 0xFF, 0xFD, 0x2A, 0xFE, 0x0C, 0x2E, 0x4C, 0x19, 0x99, 0xAE, 0x79, 0x16, 0x00, 0x12, 0x12
	.byte 0x1F, 0x2A, 0x10, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0xFE, 0x0C, 0x2E, 0x4C, 0x19, 0x99, 0xAE, 0x79
	.byte 0x16, 0x00, 0x1F, 0x23, 0x27, 0x2A, 0x13, 0x02, 0x29, 0xAB, 0xFF, 0xFD, 0x2C, 0x00, 0x12, 0x12
	.byte 0x2E, 0x44, 0x02, 0x10, 0xFE, 0x0C, 0x2E, 0x4C, 0x19, 0x00, 0x99, 0xAE, 0x79, 0x37, 0x00, 0x15
	.byte 0x08, 0x15, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0xFE, 0x18, 0x21, 0x28, 0x1A, 0x3D, 0x22
	.byte 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNSLEPTHEALTHY
gBattleStringJP_PKMNSLEPTHEALTHY: @ 0x085A9BD2
	.string "{B_ATK_NAME_WITH_PREFIX}は\nけんこうになって ねむりはじめた!{EOS}"
	.if (. - gBattleStringJP_PKMNSLEPTHEALTHY) > 0x16
	.error "gBattleStringJP_PKMNSLEPTHEALTHY may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSLEPTHEALTHY) < 0x16
	.space 0x16 - (. - gBattleStringJP_PKMNSLEPTHEALTHY)
	.endif

	@ src/battle_message.c:259 battle_message_line_259
	.globl gBattleStringJP_PKMNWHIPPEDWHIRLWIND
gBattleStringJP_PKMNWHIPPEDWHIRLWIND: @ 0x085A9BE8
	.string "{B_ATK_NAME_WITH_PREFIX}の まわりで\nくうきが うずを まく!{EOS}"
	.if (. - gBattleStringJP_PKMNWHIPPEDWHIRLWIND) > 0x16
	.error "gBattleStringJP_PKMNWHIPPEDWHIRLWIND may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWHIPPEDWHIRLWIND) < 0x16
	.space 0x16 - (. - gBattleStringJP_PKMNWHIPPEDWHIRLWIND)
	.endif

	@ src/battle_message.c:260 battle_message_line_260
	.globl gBattleStringJP_PKMNTOOKSUNLIGHT
gBattleStringJP_PKMNTOOKSUNLIGHT: @ 0x085A9BFE
	.string "{B_ATK_NAME_WITH_PREFIX}は\nひかりを きゅうしゅうした!{EOS}"
	.if (. - gBattleStringJP_PKMNTOOKSUNLIGHT) > 0x13
	.error "gBattleStringJP_PKMNTOOKSUNLIGHT may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNTOOKSUNLIGHT) < 0x13
	.space 0x13 - (. - gBattleStringJP_PKMNTOOKSUNLIGHT)
	.endif

	@ src/battle_message.c:261 battle_message_line_261
	.globl gBattleStringJP_PKMNLOWEREDHEAD
	.globl gBattleStringJP_PKMNLOWEREDHEAD
gBattleStringJP_PKMNLOWEREDHEAD: @ STRINGID STRINGID_PKMNLOWEREDHEAD semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNISGLOWING
	.set gBattleStringJP_PKMNISGLOWING, gBattleStringJP_PKMNLOWEREDHEAD + 0xF @ STRINGID STRINGID_PKMNISGLOWING; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は\nくびを ひっこめた!{EOS}"
	.if (. - gBattleStringJP_PKMNLOWEREDHEAD) > 0xf
	.error "gBattleStringJP_PKMNLOWEREDHEAD may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNLOWEREDHEAD) < 0xf
	.space 0xf - (. - gBattleStringJP_PKMNLOWEREDHEAD)
	.endif
	@ analyzed canonical ROM range 0x085A9C20-0x085A9C32
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x2D, 0xFE, 0x1A, 0x3A, 0x0C, 0x02, 0x00, 0x1B, 0x06, 0x28, 0x37, 0x00, 0x12, 0x12
	.byte 0x21, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNFLEWHIGH
gBattleStringJP_PKMNFLEWHIGH: @ 0x085A9C33
	.string "{B_ATK_NAME_WITH_PREFIX}は\nそらたかく とびあがった!{EOS}"
	.if (. - gBattleStringJP_PKMNFLEWHIGH) != 0x12
	.error "gBattleStringJP_PKMNFLEWHIGH must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_d31dea23abe1 == 7
	@ src/battle_message.c:286 battle_message_line_286
	.globl gBattleStringJP_PKMNMAKINGUPROAR
gBattleStringJP_PKMNMAKINGUPROAR: @ 0x085A9E28
	.string "{B_ATK_NAME_WITH_PREFIX}は さわいでいる!{EOS}"
	.if (. - gBattleStringJP_PKMNMAKINGUPROAR) > 0xc
	.error "gBattleStringJP_PKMNMAKINGUPROAR may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNMAKINGUPROAR) < 0xc
	.space 0xc - (. - gBattleStringJP_PKMNMAKINGUPROAR)
	.endif

	@ src/battle_message.c:287 battle_message_line_287
	.globl gBattleStringJP_PKMNCALMEDDOWN
	.globl gBattleStringJP_PKMNCALMEDDOWN
gBattleStringJP_PKMNCALMEDDOWN: @ STRINGID STRINGID_PKMNCALMEDDOWN semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNCANTSLEEPINUPROAR
	.set gBattleStringJP_PKMNCANTSLEEPINUPROAR, gBattleStringJP_PKMNCALMEDDOWN + 0xD @ STRINGID STRINGID_PKMNCANTSLEEPINUPROAR; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は\nおとなしくなった{EOS}"
	.if (. - gBattleStringJP_PKMNCALMEDDOWN) > 0xd
	.error "gBattleStringJP_PKMNCALMEDDOWN may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNCALMEDDOWN) < 0xd
	.space 0xd - (. - gBattleStringJP_PKMNCALMEDDOWN)
	.endif
	@ analyzed canonical ROM range 0x085A9E41-0x085A9E55
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x0C, 0x06, 0x0C, 0xFD, 0x10, 0x1A, 0xFE, 0x0B, 0x2C, 0x02, 0x44, 0x02, 0x13, 0x00, 0x18, 0x21
	.byte 0x27, 0x15, 0x02, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNSTOCKPILED
	.globl gBattleStringJP_PKMNSTOCKPILED
gBattleStringJP_PKMNSTOCKPILED: @ STRINGID STRINGID_PKMNSTOCKPILED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNCANTSTOCKPILE
	.set gBattleStringJP_PKMNCANTSTOCKPILE, gBattleStringJP_PKMNSTOCKPILED + 0xE @ STRINGID STRINGID_PKMNCANTSTOCKPILE; non-emitting semantic alias
	.globl gBattleStringJP_PKMNCANTSLEEPINUPROAR2
	.set gBattleStringJP_PKMNCANTSLEEPINUPROAR2, gBattleStringJP_PKMNSTOCKPILED + 0x26 @ STRINGID STRINGID_PKMNCANTSLEEPINUPROAR2; non-emitting semantic alias
	.globl gBattleStringJP_UPROARKEPTPKMNAWAKE
	.set gBattleStringJP_UPROARKEPTPKMNAWAKE, gBattleStringJP_PKMNSTOCKPILED + 0x3C @ STRINGID STRINGID_UPROARKEPTPKMNAWAKE; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSTAYEDAWAKEUSING
	.set gBattleStringJP_PKMNSTAYEDAWAKEUSING, gBattleStringJP_PKMNSTOCKPILED + 0x52 @ STRINGID STRINGID_PKMNSTAYEDAWAKEUSING; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSTORINGENERGY
	.set gBattleStringJP_PKMNSTORINGENERGY, gBattleStringJP_PKMNSTOCKPILED + 0x61 @ STRINGID STRINGID_PKMNSTORINGENERGY; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は {B_BUFF1}つたくわえた!{EOS}"
	.if (. - gBattleStringJP_PKMNSTOCKPILED) > 0xe
	.error "gBattleStringJP_PKMNSTOCKPILED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSTOCKPILED) < 0xe
	.space 0xe - (. - gBattleStringJP_PKMNSTOCKPILED)
	.endif
	@ analyzed canonical ROM range 0x085A9E64-0x085A9EBE
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0x23, 0x03, 0x00, 0x0A, 0x2A, 0x02, 0x3D, 0x36, 0x03, 0xFE, 0x10, 0x08
	.byte 0x2C, 0x04, 0x27, 0x2A, 0x15, 0x02, 0xAB, 0xFF, 0x0C, 0x06, 0x0C, 0x00, 0xFD, 0x10, 0x1A, 0xFE
	.byte 0x0B, 0x2C, 0x02, 0x44, 0x02, 0x13, 0x00, 0x18, 0x21, 0x27, 0x15, 0x02, 0xAB, 0xFF, 0x0C, 0x06
	.byte 0x0C, 0x00, 0xFD, 0x10, 0x1A, 0xFE, 0x0B, 0x2C, 0x37, 0x0C, 0x08, 0x13, 0x00, 0x18, 0x21, 0x2A
	.byte 0x15, 0x02, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0xFE, 0xFD, 0x19, 0x44, 0x00, 0x18, 0x21, 0x27, 0x15
	.byte 0x02, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0x00, 0x37, 0x1F, 0x2E, 0x0C
.elseif .L__inc_fragment_select_d31dea23abe1 == 8
	@ src/battle_message.c:295 battle_message_line_295
	.globl gText_Rom_5A9EE9
gText_Rom_5A9EE9: @ 0x085A9EE9
	.string "{B_BUFF1}円\nひろった!\p{EOS}"
	.if (. - gText_Rom_5A9EE9) > 0xb
	.error "gText_Rom_5A9EE9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5A9EE9) < 0xb
	.space 0xb - (. - gText_Rom_5A9EE9)
	.endif

	@ src/battle_message.c:296 battle_message_line_296
	.globl gBattleStringJP_PKMNUNAFFECTED
gBattleStringJP_PKMNUNAFFECTED: @ 0x085A9EF4
	.string "{B_DEF_NAME_WITH_PREFIX}には\nぜんぜんきいてない!{EOS}"
	.if (. - gBattleStringJP_PKMNUNAFFECTED) > 0x10
	.error "gBattleStringJP_PKMNUNAFFECTED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNUNAFFECTED) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNUNAFFECTED)
	.endif

	@ src/battle_message.c:297 battle_message_line_297
	.globl gBattleStringJP_PKMNTRANSFORMEDINTO
gBattleStringJP_PKMNTRANSFORMEDINTO: @ 0x085A9F04
	.string "{B_ATK_NAME_WITH_PREFIX}は\n{B_BUFF1}に へんしんした!{EOS}"
	.if (. - gBattleStringJP_PKMNTRANSFORMEDINTO) > 0x10
	.error "gBattleStringJP_PKMNTRANSFORMEDINTO may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNTRANSFORMEDINTO) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNTRANSFORMEDINTO)
	.endif

	@ src/battle_message.c:298 battle_message_line_298
	.globl gBattleStringJP_PKMNMADESUBSTITUTE
gBattleStringJP_PKMNMADESUBSTITUTE: @ 0x085A9F14
	.string "{B_ATK_NAME_WITH_PREFIX}の\nぶんしんが あらわれた{EOS}"
	.if (. - gBattleStringJP_PKMNMADESUBSTITUTE) > 0x10
	.error "gBattleStringJP_PKMNMADESUBSTITUTE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNMADESUBSTITUTE) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNMADESUBSTITUTE)
	.endif

	@ src/battle_message.c:299 battle_message_line_299
	.globl gBattleStringJP_PKMNHASSUBSTITUTE
	.globl gBattleStringJP_PKMNHASSUBSTITUTE
gBattleStringJP_PKMNHASSUBSTITUTE: @ STRINGID STRINGID_PKMNHASSUBSTITUTE semantic alias; opaque base retained
	.globl gBattleStringJP_SUBSTITUTEDAMAGED
	.set gBattleStringJP_SUBSTITUTEDAMAGED, gBattleStringJP_PKMNHASSUBSTITUTE + 0x18 @ STRINGID STRINGID_SUBSTITUTEDAMAGED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSUBSTITUTEFADED
	.set gBattleStringJP_PKMNSUBSTITUTEFADED, gBattleStringJP_PKMNHASSUBSTITUTE + 0x33 @ STRINGID STRINGID_PKMNSUBSTITUTEFADED; non-emitting semantic alias
	.string "しかし {B_ATK_NAME_WITH_PREFIX}の\nみがわりは すでに でていた!{EOS}"
	.if (. - gBattleStringJP_PKMNHASSUBSTITUTE) > 0x18
	.error "gBattleStringJP_PKMNHASSUBSTITUTE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNHASSUBSTITUTE) < 0x18
	.space 0x18 - (. - gBattleStringJP_PKMNHASSUBSTITUTE)
	.endif
	@ analyzed canonical ROM range 0x085A9F3C-0x085A9F6B
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x16, 0x00, 0x06, 0x2C, 0x50, 0x13, 0xFE, 0x48, 0x2E, 0x0C, 0x2E, 0x37, 0x00, 0x0A
	.byte 0x03, 0x3A, 0x07, 0x2D, 0x00, 0x03, 0x09, 0x10, 0xAB, 0xFB, 0xFF, 0xFD, 0x10, 0x19, 0x00, 0x48
	.byte 0x2E, 0x0C, 0x2E, 0x1A, 0xFE, 0x07, 0x04, 0x13, 0x0C, 0x1F, 0x50, 0x10, 0xB0, 0xB0, 0xFB, 0xFF
	.globl gBattleStringJP_PKMNMUSTRECHARGE
gBattleStringJP_PKMNMUSTRECHARGE: @ 0x085A9F6C
	.string "こうげきの はんどうで\n{B_ATK_NAME_WITH_PREFIX}は うごけない!{EOS}"
	.if (. - gBattleStringJP_PKMNMUSTRECHARGE) > 0x17
	.error "gBattleStringJP_PKMNMUSTRECHARGE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNMUSTRECHARGE) < 0x17
	.space 0x17 - (. - gBattleStringJP_PKMNMUSTRECHARGE)
	.endif

	@ src/battle_message.c:303 battle_message_line_303
	.globl gBattleStringJP_PKMNRAGEBUILDING
gBattleStringJP_PKMNRAGEBUILDING: @ 0x085A9F83
	.string "{B_DEF_NAME_WITH_PREFIX}の いかりの\nボルテージが あがっていく!{EOS}"
	.if (. - gBattleStringJP_PKMNRAGEBUILDING) > 0x18
	.error "gBattleStringJP_PKMNRAGEBUILDING may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNRAGEBUILDING) < 0x18
	.space 0x18 - (. - gBattleStringJP_PKMNRAGEBUILDING)
	.endif

	@ src/battle_message.c:304 battle_message_line_304
	.globl gBattleStringJP_PKMNMOVEWASDISABLED
	.globl gBattleStringJP_PKMNMOVEWASDISABLED
gBattleStringJP_PKMNMOVEWASDISABLED: @ STRINGID STRINGID_PKMNMOVEWASDISABLED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNMOVEDISABLEDNOMORE
	.set gBattleStringJP_PKMNMOVEDISABLEDNOMORE, gBattleStringJP_PKMNMOVEWASDISABLED + 0x10 @ STRINGID STRINGID_PKMNMOVEDISABLEDNOMORE; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}の\n{B_BUFF1}を ふうじこめた!{EOS}"
	.if (. - gBattleStringJP_PKMNMOVEWASDISABLED) > 0x10
	.error "gBattleStringJP_PKMNMOVEWASDISABLED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNMOVEWASDISABLED) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNMOVEWASDISABLED)
	.endif
	@ analyzed canonical ROM range 0x085A9FAB-0x085A9FBA
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x19, 0xFE, 0x06, 0x15, 0x0C, 0x46, 0x28, 0x37, 0x00, 0x14, 0x09, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNGOTENCORE
	.globl gBattleStringJP_PKMNGOTENCORE
gBattleStringJP_PKMNGOTENCORE: @ STRINGID STRINGID_PKMNGOTENCORE semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNENCOREENDED
	.set gBattleStringJP_PKMNENCOREENDED, gBattleStringJP_PKMNGOTENCORE + 0x10 @ STRINGID STRINGID_PKMNENCOREENDED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNTOOKAIM
	.set gBattleStringJP_PKMNTOOKAIM, gBattleStringJP_PKMNGOTENCORE + 0x25 @ STRINGID STRINGID_PKMNTOOKAIM; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}は\nアンコールを うけた!{EOS}"
	.if (. - gBattleStringJP_PKMNGOTENCORE) > 0x10
	.error "gBattleStringJP_PKMNGOTENCORE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNGOTENCORE) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNGOTENCORE)
	.endif
	@ analyzed canonical ROM range 0x085A9FCB-0x085A9FF2
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x19, 0xFE, 0x51, 0x7E, 0x5A, 0xAE, 0x79, 0x3D, 0x36, 0x03, 0x10, 0x02, 0x37, 0x00
	.byte 0x14, 0x09, 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x10, 0x16, 0xFE, 0x18, 0x27, 0x02
	.byte 0x2D, 0x00, 0x0B, 0x41, 0x22, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNSKETCHEDMOVE
gBattleStringJP_PKMNSKETCHEDMOVE: @ 0x085A9FF3
	.string "{B_ATK_NAME_WITH_PREFIX}は\n{B_BUFF1}を スケッチした!{EOS}"
	.if (. - gBattleStringJP_PKMNSKETCHEDMOVE) > 0x10
	.error "gBattleStringJP_PKMNSKETCHEDMOVE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSKETCHEDMOVE) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNSKETCHEDMOVE)
	.endif

	@ src/battle_message.c:312 battle_message_line_312
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNTRYINGTOTAKEFOE
	.globl gBattleStringJP_PKMNTRYINGTOTAKEFOE
gBattleStringJP_PKMNTRYINGTOTAKEFOE: @ STRINGID STRINGID_PKMNTRYINGTOTAKEFOE semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNTOOKFOE
	.set gBattleStringJP_PKMNTOOKFOE, gBattleStringJP_PKMNTRYINGTOTAKEFOE + 0x18 @ STRINGID STRINGID_PKMNTOOKFOE; non-emitting interior alias

	.string "{B_ATK_NAME_WITH_PREFIX}は あいてを\nみちづれに しようとしている{EOS}"
	.if (. - gBattleStringJP_PKMNTRYINGTOTAKEFOE) != 0x18
	.error "gBattleStringJP_PKMNTRYINGTOTAKEFOE must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5AA01B, size=0x12
	.byte 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x0F, 0x2D, 0xFE, 0x20, 0x11, 0x43, 0x2A, 0x16, 0x00, 0x0C, 0x10
	.byte 0xAB, 0xFF

	@ src/battle_message.c:314 battle_message_line_314
	.globl gBattleStringJP_PKMNREDUCEDPP
	.globl gBattleStringJP_PKMNREDUCEDPP
gBattleStringJP_PKMNREDUCEDPP: @ STRINGID STRINGID_PKMNREDUCEDPP semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNSTOLEITEM
	.set gBattleStringJP_PKMNSTOLEITEM, gBattleStringJP_PKMNREDUCEDPP + 0x10 @ STRINGID STRINGID_PKMNSTOLEITEM; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}の\n{B_BUFF1}を {B_BUFF2}けずった!{EOS}"
	.if (. - gBattleStringJP_PKMNREDUCEDPP) > 0x10
	.error "gBattleStringJP_PKMNREDUCEDPP may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNREDUCEDPP) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNREDUCEDPP)
	.endif
	@ analyzed canonical ROM range 0x085AA03D-0x085AA051
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x10, 0x06, 0x27, 0xFE, 0xFD, 0x16, 0x2D, 0x00, 0x03, 0x46, 0x02
	.byte 0x14, 0x50, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_TARGETCANTESCAPENOW
gBattleStringJP_TARGETCANTESCAPENOW: @ 0x085AA052
	.string "{B_DEF_NAME_WITH_PREFIX}は\nもう にげられない!{EOS}"
	.if (. - gBattleStringJP_TARGETCANTESCAPENOW) > 0xf
	.error "gBattleStringJP_TARGETCANTESCAPENOW may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_TARGETCANTESCAPENOW) < 0xf
	.space 0xf - (. - gBattleStringJP_TARGETCANTESCAPENOW)
	.endif

	@ src/battle_message.c:317 battle_message_line_317
	.globl gBattleStringJP_PKMNFELLINTONIGHTMARE
gBattleStringJP_PKMNFELLINTONIGHTMARE: @ 0x085AA061
	.string "{B_DEF_NAME_WITH_PREFIX}は\nあくむを みはじめた!{EOS}"
	.if (. - gBattleStringJP_PKMNFELLINTONIGHTMARE) > 0x10
	.error "gBattleStringJP_PKMNFELLINTONIGHTMARE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNFELLINTONIGHTMARE) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNFELLINTONIGHTMARE)
	.endif

	@ src/battle_message.c:318 battle_message_line_318
	.globl gBattleStringJP_PKMNLOCKEDINNIGHTMARE
gBattleStringJP_PKMNLOCKEDINNIGHTMARE: @ 0x085AA071
	.string "{B_ATK_NAME_WITH_PREFIX}は\nあくむに うなされている!{EOS}"
	.if (. - gBattleStringJP_PKMNLOCKEDINNIGHTMARE) > 0x12
	.error "gBattleStringJP_PKMNLOCKEDINNIGHTMARE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNLOCKEDINNIGHTMARE) < 0x12
	.space 0x12 - (. - gBattleStringJP_PKMNLOCKEDINNIGHTMARE)
	.endif
	@ analyzed canonical ROM range 0x085AA083-0x085AA0A5
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0x3D, 0x48, 0x2E, 0x19, 0x00, 0x10, 0x02, 0x28, 0x36, 0x08, 0x2D, 0xFE
	.byte 0x09, 0x3E, 0x50, 0x13, 0x00, 0xFD, 0x10, 0x16, 0x00, 0x19, 0x2B, 0x02, 0x2D, 0x00, 0x06, 0x09
	.byte 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNAFFLICTEDBYCURSE
gBattleStringJP_PKMNAFFLICTEDBYCURSE: @ 0x085AA0A6
	.string "{B_ATK_NAME_WITH_PREFIX}は\nのろわれている!{EOS}"
	.if (. - gBattleStringJP_PKMNAFFLICTEDBYCURSE) > 0xd
	.error "gBattleStringJP_PKMNAFFLICTEDBYCURSE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNAFFLICTEDBYCURSE) < 0xd
	.space 0xd - (. - gBattleStringJP_PKMNAFFLICTEDBYCURSE)
	.endif
	@ analyzed canonical ROM range 0x085AA0B3-0x085AA0C8
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x29, 0x00, 0x01, 0x0C, 0x23, 0x14, 0x16, 0xFE, 0x1F, 0x07, 0x47, 0x0C, 0x37, 0x00, 0x11
	.byte 0x27, 0x46, 0x50, 0x10, 0xAB, 0xFF
.elseif .L__inc_fragment_select_d31dea23abe1 == 9

	@ src/battle_message.c:322 battle_message_line_322
	.globl gBattleStringJP_PKMNHURTBYSPIKES
gBattleStringJP_PKMNHURTBYSPIKES: @ 0x085AA0C9
	.string "{B_SCR_NAME_WITH_PREFIX}は まきびしの\nダメージを うけた!{EOS}"
	.if (. - gBattleStringJP_PKMNHURTBYSPIKES) > 0x15
	.error "gBattleStringJP_PKMNHURTBYSPIKES may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNHURTBYSPIKES) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNHURTBYSPIKES)
	.endif
	@ analyzed canonical ROM range 0x085AA0DE-0x085AA0E1
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00
	.globl gText_Rom_5AA0E2
gText_Rom_5AA0E2: @ 0x085AA0E2
	.string "{B_DEF_NAME_WITH_PREFIX}の\nしょうたいを みやぶった!{EOS}"
	.if (. - gText_Rom_5AA0E2) > 0x12
	.error "gText_Rom_5AA0E2 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5AA0E2) < 0x12
	.space 0x12 - (. - gText_Rom_5AA0E2)
	.endif

	@ src/battle_message.c:324 battle_message_line_324
	.globl gBattleStringJP_PKMNPERISHCOUNTFELL
gBattleStringJP_PKMNPERISHCOUNTFELL: @ 0x085AA0F4
	.string "{B_ATK_NAME_WITH_PREFIX}の ほろびの\nカウントが {B_BUFF1}になった!{EOS}"
	.if (. - gBattleStringJP_PKMNPERISHCOUNTFELL) > 0x17
	.error "gBattleStringJP_PKMNPERISHCOUNTFELL may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNPERISHCOUNTFELL) < 0x17
	.space 0x17 - (. - gBattleStringJP_PKMNPERISHCOUNTFELL)
	.endif

	@ src/battle_message.c:325 battle_message_line_325
	.globl gBattleStringJP_PKMNBRACEDITSELF
gBattleStringJP_PKMNBRACEDITSELF: @ 0x085AA10B
	.string "{B_ATK_NAME_WITH_PREFIX}は こらえる\nたいせいに はいった!{EOS}"
	.if (. - gBattleStringJP_PKMNBRACEDITSELF) > 0x15
	.error "gBattleStringJP_PKMNBRACEDITSELF may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNBRACEDITSELF) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNBRACEDITSELF)
	.endif

	@ src/battle_message.c:326 battle_message_line_326
	.globl gBattleStringJP_PKMNENDUREDHIT
gBattleStringJP_PKMNENDUREDHIT: @ 0x085AA120
	.string "{B_DEF_NAME_WITH_PREFIX}は こうげきを\nこらえた!{EOS}"
	.if (. - gBattleStringJP_PKMNENDUREDHIT) > 0x10
	.error "gBattleStringJP_PKMNENDUREDHIT may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNENDUREDHIT) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNENDUREDHIT)
	.endif

	@ src/battle_message.c:327 battle_message_line_327
	.globl gBattleStringJP_MAGNITUDESTRENGTH
gBattleStringJP_MAGNITUDESTRENGTH: @ 0x085AA130
	.string "マグニチュード{B_BUFF1}！！{EOS}"
	.if (. - gBattleStringJP_MAGNITUDESTRENGTH) > 0xc
	.error "gBattleStringJP_MAGNITUDESTRENGTH may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_MAGNITUDESTRENGTH) < 0xc
	.space 0xc - (. - gBattleStringJP_MAGNITUDESTRENGTH)
	.endif

	@ src/battle_message.c:328 battle_message_line_328
	.globl gBattleStringJP_PKMNCUTHPMAXEDATTACK
	.globl gBattleStringJP_PKMNCUTHPMAXEDATTACK
gBattleStringJP_PKMNCUTHPMAXEDATTACK: @ STRINGID STRINGID_PKMNCUTHPMAXEDATTACK semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNCOPIEDSTATCHANGES
	.set gBattleStringJP_PKMNCOPIEDSTATCHANGES, gBattleStringJP_PKMNCUTHPMAXEDATTACK + 0x1E @ STRINGID STRINGID_PKMNCOPIEDSTATCHANGES; non-emitting semantic alias
	.globl gBattleStringJP_PKMNGOTFREE
	.set gBattleStringJP_PKMNGOTFREE, gBattleStringJP_PKMNCUTHPMAXEDATTACK + 0x35 @ STRINGID STRINGID_PKMNGOTFREE; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は たいりょくを けずって\nパワーぜんかいに なった!{EOS}"
	.if (. - gBattleStringJP_PKMNCUTHPMAXEDATTACK) > 0x1e
	.error "gBattleStringJP_PKMNCUTHPMAXEDATTACK may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNCUTHPMAXEDATTACK) < 0x1e
	.space 0x1e - (. - gBattleStringJP_PKMNCUTHPMAXEDATTACK)
	.endif
	@ analyzed canonical ROM range 0x085AA15A-0x085AA186
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x10, 0x19, 0xFE, 0x1E, 0x3D, 0x36, 0x0A, 0x03, 0x06, 0x2D, 0x00
	.byte 0x5A, 0x9C, 0xAE, 0x0C, 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x10, 0x19, 0xFE, 0xFD
	.byte 0x00, 0x06, 0x27, 0x00, 0x06, 0x02, 0x1E, 0x03, 0x0B, 0x2A, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNSHEDLEECHSEED
gBattleStringJP_PKMNSHEDLEECHSEED: @ 0x085AA187
	.string "{B_ATK_NAME_WITH_PREFIX}は\nやどりぎのタネを ふきとばした!{EOS}"
	.if (. - gBattleStringJP_PKMNSHEDLEECHSEED) > 0x15
	.error "gBattleStringJP_PKMNSHEDLEECHSEED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSHEDLEECHSEED) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNSHEDLEECHSEED)
	.endif

	@ src/battle_message.c:332 battle_message_line_332
	.globl gBattleStringJP_PKMNBLEWAWAYSPIKES
gBattleStringJP_PKMNBLEWAWAYSPIKES: @ 0x085AA19C
	.string "{B_ATK_NAME_WITH_PREFIX}は まきびしを\nふきとばした!{EOS}"
	.if (. - gBattleStringJP_PKMNBLEWAWAYSPIKES) > 0x12
	.error "gBattleStringJP_PKMNBLEWAWAYSPIKES may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNBLEWAWAYSPIKES) < 0x12
	.space 0x12 - (. - gBattleStringJP_PKMNBLEWAWAYSPIKES)
	.endif

	@ src/battle_message.c:333 battle_message_line_333
	.globl gBattleStringJP_PKMNFLEDFROMBATTLE
gBattleStringJP_PKMNFLEDFROMBATTLE: @ 0x085AA1AE
	.string "{B_ATK_NAME_WITH_PREFIX}は せんとうから\nりだつした!{EOS}"
	.if (. - gBattleStringJP_PKMNFLEDFROMBATTLE) > 0x12
	.error "gBattleStringJP_PKMNFLEDFROMBATTLE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNFLEDFROMBATTLE) < 0x12
	.space 0x12 - (. - gBattleStringJP_PKMNFLEDFROMBATTLE)
	.endif

	@ src/battle_message.c:334 battle_message_line_334
	.globl gBattleStringJP_PKMNFORESAWATTACK
gBattleStringJP_PKMNFORESAWATTACK: @ 0x085AA1C0
	.string "{B_ATK_NAME_WITH_PREFIX}は みらいに\nこうげきを よちした!{EOS}"
	.if (. - gBattleStringJP_PKMNFORESAWATTACK) > 0x15
	.error "gBattleStringJP_PKMNFORESAWATTACK may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNFORESAWATTACK) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNFORESAWATTACK)
	.endif

	@ src/battle_message.c:335 battle_message_line_335 (+1 aliases)
	.globl gBattleStringJP_PKMNTOOKATTACK
gBattleStringJP_PKMNTOOKATTACK: @ 0x085AA1D5
	.string "{B_DEF_NAME_WITH_PREFIX}は {B_BUFF1}の\nこうげきを うけた!{EOS}"
	.if (. - gBattleStringJP_PKMNTOOKATTACK) > 0x13
	.error "gBattleStringJP_PKMNTOOKATTACK may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNTOOKATTACK) < 0x13
	.space 0x13 - (. - gBattleStringJP_PKMNTOOKATTACK)
	.endif

	@ src/battle_message.c:489 battle_message_line_489
	.globl gBattleStringJP_PKMNCHOSEXASDESTINY
gBattleStringJP_PKMNCHOSEXASDESTINY: @ 0x085AA1E8
	.string "{B_ATK_NAME_WITH_PREFIX}は {B_CURRENT_MOVE}を\nみらいに たくした!{EOS}"
	.if (. - gBattleStringJP_PKMNCHOSEXASDESTINY) > 0x13
	.error "gBattleStringJP_PKMNCHOSEXASDESTINY may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNCHOSEXASDESTINY) < 0x13
	.space 0x13 - (. - gBattleStringJP_PKMNCHOSEXASDESTINY)
	.endif

	@ src/battle_message.c:336 battle_message_line_336
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNATTACK
	.globl gBattleStringJP_PKMNATTACK
gBattleStringJP_PKMNATTACK: @ STRINGID STRINGID_PKMNATTACK semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNCENTERATTENTION
	.set gBattleStringJP_PKMNCENTERATTENTION, gBattleStringJP_PKMNATTACK + 0xA @ STRINGID STRINGID_PKMNCENTERATTENTION; non-emitting semantic alias
	.string "{B_BUFF1}の こうげき!{EOS}"
	.if (. - gBattleStringJP_PKMNATTACK) != 0xa
	.error "gBattleStringJP_PKMNATTACK must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5AA205, size=0x14
	.byte 0xFD, 0x0F, 0x1A, 0xFE, 0x11, 0x35, 0x03, 0x23, 0x08, 0x19, 0x00, 0x1F, 0x14, 0x16, 0x00, 0x15
	.byte 0x50, 0x10, 0xAB, 0xFF

	@ src/battle_message.c:338 battle_message_line_338
	.globl gBattleStringJP_PKMNCHARGINGPOWER
gBattleStringJP_PKMNCHARGINGPOWER: @ 0x085AA219
	.string "{B_ATK_NAME_WITH_PREFIX}は\nじゅうでんを はじめた!{EOS}"
	.if (. - gBattleStringJP_PKMNCHARGINGPOWER) > 0x11
	.error "gBattleStringJP_PKMNCHARGINGPOWER may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNCHARGINGPOWER) < 0x11
	.space 0x11 - (. - gBattleStringJP_PKMNCHARGINGPOWER)
	.endif

.elseif .L__inc_fragment_select_d31dea23abe1 == 10
	@ src/battle_message.c:339 battle_message_line_339
	.globl gBattleStringJP_NATUREPOWERTURNEDINTO
gBattleStringJP_NATUREPOWERTURNEDINTO: @ 0x085AA22A
	.string "しぜんのちからは\n{B_CURRENT_MOVE}に なった!{EOS}"
	.if (. - gBattleStringJP_NATUREPOWERTURNEDINTO) > 0x12
	.error "gBattleStringJP_NATUREPOWERTURNEDINTO may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_NATUREPOWERTURNEDINTO) < 0x12
	.space 0x12 - (. - gBattleStringJP_NATUREPOWERTURNEDINTO)
	.endif

	@ src/battle_message.c:340 battle_message_line_340
	.globl gBattleStringJP_PKMNSTATUSNORMAL
gBattleStringJP_PKMNSTATUSNORMAL: @ 0x085AA23C
	.string "{B_ATK_NAME_WITH_PREFIX}の じょうたいいじょうが\nなおった!{EOS}"
	.if (. - gBattleStringJP_PKMNSTATUSNORMAL) > 0x15
	.error "gBattleStringJP_PKMNSTATUSNORMAL may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSTATUSNORMAL) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNSTATUSNORMAL)
	.endif

	@ src/battle_message.c:342 battle_message_line_342
	.globl gBattleStringJP_PKMNSUBJECTEDTOTORMENT
	.globl gBattleStringJP_PKMNSUBJECTEDTOTORMENT
gBattleStringJP_PKMNSUBJECTEDTOTORMENT: @ STRINGID STRINGID_PKMNSUBJECTEDTOTORMENT semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNTIGHTENINGFOCUS
	.set gBattleStringJP_PKMNTIGHTENINGFOCUS, gBattleStringJP_PKMNSUBJECTEDTOTORMENT + 0x12 @ STRINGID STRINGID_PKMNTIGHTENINGFOCUS; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}は\nいちゃもんを つけられた!{EOS}"
	.if (. - gBattleStringJP_PKMNSUBJECTEDTOTORMENT) > 0x12
	.error "gBattleStringJP_PKMNSUBJECTEDTOTORMENT may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSUBJECTEDTOTORMENT) < 0x12
	.space 0x12 - (. - gBattleStringJP_PKMNSUBJECTEDTOTORMENT)
	.endif
	@ analyzed canonical ROM range 0x085AA263-0x085AA279
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0xFE, 0x0C, 0x35, 0x03, 0x11, 0x35, 0x03, 0x28, 0x36, 0x08, 0x2D, 0x00, 0x10
	.byte 0x06, 0x22, 0x13, 0x02, 0x29, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNFELLFORTAUNT
	.globl gBattleStringJP_PKMNFELLFORTAUNT
gBattleStringJP_PKMNFELLFORTAUNT: @ STRINGID STRINGID_PKMNFELLFORTAUNT semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNREADYTOHELP
	.set gBattleStringJP_PKMNREADYTOHELP, gBattleStringJP_PKMNFELLFORTAUNT + 0x15 @ STRINGID STRINGID_PKMNREADYTOHELP; non-emitting semantic alias
	.string "{B_DEF_NAME_WITH_PREFIX}は \nちょうはつに のってしまった!{EOS}"
	.if (. - gBattleStringJP_PKMNFELLFORTAUNT) > 0x15
	.error "gBattleStringJP_PKMNFELLFORTAUNT may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNFELLFORTAUNT) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNFELLFORTAUNT)
	.endif
	@ analyzed canonical ROM range 0x085AA28F-0x085AA2AA
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x10, 0x2D, 0xFE, 0x13, 0x41, 0x0D, 0x09, 0x00, 0x0D, 0x29, 0x00
	.byte 0x10, 0x02, 0x0E, 0x02, 0x16, 0x00, 0x1A, 0x02, 0x50, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNSWITCHEDITEMS
	.globl gBattleStringJP_PKMNSWITCHEDITEMS
gBattleStringJP_PKMNSWITCHEDITEMS: @ STRINGID STRINGID_PKMNSWITCHEDITEMS semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNOBTAINEDX
	.set gBattleStringJP_PKMNOBTAINEDX, gBattleStringJP_PKMNSWITCHEDITEMS + 0x16 @ STRINGID STRINGID_PKMNOBTAINEDX; non-emitting semantic alias
	.globl gBattleStringJP_PKMNOBTAINEDX2
	.set gBattleStringJP_PKMNOBTAINEDX2, gBattleStringJP_PKMNSWITCHEDITEMS + 0x26 @ STRINGID STRINGID_PKMNOBTAINEDX2; non-emitting semantic alias
	.globl gBattleStringJP_PKMNOBTAINEDXYOBTAINEDZ
	.set gBattleStringJP_PKMNOBTAINEDXYOBTAINEDZ, gBattleStringJP_PKMNSWITCHEDITEMS + 0x36 @ STRINGID STRINGID_PKMNOBTAINEDXYOBTAINEDZ; non-emitting semantic alias
	.globl gBattleStringJP_PKMNCOPIEDFOE
	.set gBattleStringJP_PKMNCOPIEDFOE, gBattleStringJP_PKMNSWITCHEDITEMS + 0x56 @ STRINGID STRINGID_PKMNCOPIEDFOE; non-emitting semantic alias
	.globl gBattleStringJP_PKMNMADEWISH
	.set gBattleStringJP_PKMNMADEWISH, gBattleStringJP_PKMNSWITCHEDITEMS + 0x69 @ STRINGID STRINGID_PKMNMADEWISH; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は おたがいの\nどうぐを いれかえた!{EOS}"
	.if (. - gBattleStringJP_PKMNSWITCHEDITEMS) > 0x16
	.error "gBattleStringJP_PKMNSWITCHEDITEMS may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSWITCHEDITEMS) < 0x16
	.space 0x16 - (. - gBattleStringJP_PKMNSWITCHEDITEMS)
	.endif
	@ analyzed canonical ROM range 0x085AA2C1-0x085AA31C
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x00, 0x2D, 0xFE, 0x13, 0x16, 0x00, 0x02, 0x2A, 0x10, 0xAB, 0xFF
	.byte 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x01, 0x2D, 0xFE, 0x13, 0x16, 0x00, 0x02, 0x2A, 0x10, 0xAB, 0xFF
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x00, 0x2D, 0xFE, 0x13, 0x16, 0x00, 0x02, 0x2A, 0x10, 0xAB, 0xFB
	.byte 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x01, 0x2D, 0xFE, 0x13, 0x16, 0x00, 0x02, 0x2A, 0x10, 0xAB, 0xFF
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x10, 0x19, 0xFE, 0xFD, 0x19, 0x2D, 0x00, 0x5A, 0x9C, 0xAE, 0x0C
	.byte 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0xFE, 0x18, 0x37, 0x02, 0x3B, 0x14
	.globl gText_Rom_5AA31D
gText_Rom_5AA31D: @ 0x085AA31D
	.string "を した!{EOS}"
	.if (. - gText_Rom_5AA31D) > 0x6
	.error "gText_Rom_5AA31D may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5AA31D) < 0x6
	.space 0x6 - (. - gText_Rom_5AA31D)
	.endif

	@ src/battle_message.c:350 battle_message_line_350
	.globl gBattleStringJP_PKMNWISHCAMETRUE
gBattleStringJP_PKMNWISHCAMETRUE: @ 0x085AA323
	.string "{B_BUFF1}の\nねがいごとが かなった!{EOS}"
	.if (. - gBattleStringJP_PKMNWISHCAMETRUE) > 0x11
	.error "gBattleStringJP_PKMNWISHCAMETRUE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWISHCAMETRUE) < 0x11
	.space 0x11 - (. - gBattleStringJP_PKMNWISHCAMETRUE)
	.endif

	@ src/battle_message.c:351 battle_message_line_351
	.globl gBattleStringJP_PKMNPLANTEDROOTS
gBattleStringJP_PKMNPLANTEDROOTS: @ 0x085AA334
	.string "{B_ATK_NAME_WITH_PREFIX}は ねを はった!{EOS}"
	.if (. - gBattleStringJP_PKMNPLANTEDROOTS) > 0xc
	.error "gBattleStringJP_PKMNPLANTEDROOTS may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNPLANTEDROOTS) < 0xc
	.space 0xc - (. - gBattleStringJP_PKMNPLANTEDROOTS)
	.endif

	@ src/battle_message.c:352 battle_message_line_352
	.globl gBattleStringJP_PKMNABSORBEDNUTRIENTS
gBattleStringJP_PKMNABSORBEDNUTRIENTS: @ 0x085AA340
	.string "{B_ATK_NAME_WITH_PREFIX}は ねから\nようぶんを すいとった!{EOS}"
	.if (. - gBattleStringJP_PKMNABSORBEDNUTRIENTS) > 0x15
	.error "gBattleStringJP_PKMNABSORBEDNUTRIENTS may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNABSORBEDNUTRIENTS) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNABSORBEDNUTRIENTS)
	.endif

	@ src/battle_message.c:353 battle_message_line_353
	.globl gBattleStringJP_PKMNANCHOREDITSELF
gBattleStringJP_PKMNANCHOREDITSELF: @ 0x085AA355
	.string "{B_DEF_NAME_WITH_PREFIX}は ねを はって\nうごかない!{EOS}"
	.if (. - gBattleStringJP_PKMNANCHOREDITSELF) > 0x12
	.error "gBattleStringJP_PKMNANCHOREDITSELF may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNANCHOREDITSELF) < 0x12
	.space 0x12 - (. - gBattleStringJP_PKMNANCHOREDITSELF)
	.endif

	@ src/battle_message.c:354 battle_message_line_354
	.globl gBattleStringJP_PKMNWASMADEDROWSY
	.globl gBattleStringJP_PKMNWASMADEDROWSY
gBattleStringJP_PKMNWASMADEDROWSY: @ STRINGID STRINGID_PKMNWASMADEDROWSY semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNKNOCKEDOFF
	.set gBattleStringJP_PKMNKNOCKEDOFF, gBattleStringJP_PKMNWASMADEDROWSY + 0x13 @ STRINGID STRINGID_PKMNKNOCKEDOFF; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は {B_DEF_NAME_WITH_PREFIX}の\nねむけを さそった!{EOS}"
	.if (. - gBattleStringJP_PKMNWASMADEDROWSY) > 0x13
	.error "gBattleStringJP_PKMNWASMADEDROWSY may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWASMADEDROWSY) < 0x13
	.space 0x13 - (. - gBattleStringJP_PKMNWASMADEDROWSY)
	.endif
	@ analyzed canonical ROM range 0x085AA37A-0x085AA38E
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x10, 0x19, 0xFE, 0xFD, 0x16, 0x2D, 0x00, 0x1A, 0x10, 0x07, 0x05
	.byte 0x14, 0x0C, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNSWAPPEDABILITIES
gBattleStringJP_PKMNSWAPPEDABILITIES: @ 0x085AA38F
	.string "{B_ATK_NAME_WITH_PREFIX}は おたがいの\nとくせいを いれかえた!{EOS}"
	.if (. - gBattleStringJP_PKMNSWAPPEDABILITIES) > 0x17
	.error "gBattleStringJP_PKMNSWAPPEDABILITIES may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSWAPPEDABILITIES) < 0x17
	.space 0x17 - (. - gBattleStringJP_PKMNSWAPPEDABILITIES)
	.endif

	@ src/battle_message.c:357 battle_message_line_357
	.globl gBattleStringJP_PKMNSEALEDOPPONENTMOVE
gBattleStringJP_PKMNSEALEDOPPONENTMOVE: @ 0x085AA3A6
	.string "{B_ATK_NAME_WITH_PREFIX}は あいての\nわざを ふういんした!{EOS}"
	.if (. - gBattleStringJP_PKMNSEALEDOPPONENTMOVE) > 0x15
	.error "gBattleStringJP_PKMNSEALEDOPPONENTMOVE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSEALEDOPPONENTMOVE) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNSEALEDOPPONENTMOVE)
	.endif

	@ src/battle_message.c:359 battle_message_line_359
	.globl gBattleStringJP_PKMNWANTSGRUDGE
gBattleStringJP_PKMNWANTSGRUDGE: @ 0x085AA3BB
	.string "{B_ATK_NAME_WITH_PREFIX}は あいてに\nおんねんを かけようと している!{EOS}"
	.if (. - gBattleStringJP_PKMNWANTSGRUDGE) > 0x1b
	.error "gBattleStringJP_PKMNWANTSGRUDGE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWANTSGRUDGE) < 0x1b
	.space 0x1b - (. - gBattleStringJP_PKMNWANTSGRUDGE)
	.endif

	@ src/battle_message.c:360 battle_message_line_360
	.globl gBattleStringJP_PKMNLOSTPPGRUDGE
gBattleStringJP_PKMNLOSTPPGRUDGE: @ 0x085AA3D6
	.string "{B_ATK_NAME_WITH_PREFIX}の {B_BUFF1}は\nおんねんで わざポイントが 0に なった!{EOS}"
	.if (. - gBattleStringJP_PKMNLOSTPPGRUDGE) > 0x1e
	.error "gBattleStringJP_PKMNLOSTPPGRUDGE may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNLOSTPPGRUDGE) < 0x1e
	.space 0x1e - (. - gBattleStringJP_PKMNLOSTPPGRUDGE)
	.endif

	@ src/battle_message.c:361 battle_message_line_361
	.globl gBattleStringJP_PKMNSHROUDEDITSELF
	.globl gBattleStringJP_PKMNSHROUDEDITSELF
gBattleStringJP_PKMNSHROUDEDITSELF: @ STRINGID STRINGID_PKMNSHROUDEDITSELF semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNMOVEBOUNCED
	.set gBattleStringJP_PKMNMOVEBOUNCED, gBattleStringJP_PKMNSHROUDEDITSELF + 0xF @ STRINGID STRINGID_PKMNMOVEBOUNCED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNWAITSFORTARGET
	.set gBattleStringJP_PKMNWAITSFORTARGET, gBattleStringJP_PKMNSHROUDEDITSELF + 0x29 @ STRINGID STRINGID_PKMNWAITSFORTARGET; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSNATCHEDMOVE
	.set gBattleStringJP_PKMNSNATCHEDMOVE, gBattleStringJP_PKMNSHROUDEDITSELF + 0x40 @ STRINGID STRINGID_PKMNSNATCHEDMOVE; non-emitting semantic alias
	.string "{B_ATK_NAME_WITH_PREFIX}は\n{B_CURRENT_MOVE}に つつまれた!{EOS}"
	.if (. - gBattleStringJP_PKMNSHROUDEDITSELF) > 0xf
	.error "gBattleStringJP_PKMNSHROUDEDITSELF may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSHROUDEDITSELF) < 0xf
	.space 0xf - (. - gBattleStringJP_PKMNSHROUDEDITSELF)
	.endif
	@ analyzed canonical ROM range 0x085AA403-0x085AA447
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x19, 0x00, 0xFD, 0x14, 0x1A, 0xFE, 0x6F, 0x8D, 0xA0, 0x58, 0x5A, 0xAE, 0x64, 0x16
	.byte 0x00, 0x1A, 0x18, 0x06, 0x04, 0x0B, 0x2A, 0x10, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0xFE, 0x01, 0x02
	.byte 0x13, 0x19, 0x00, 0x44, 0x06, 0x10, 0x2D, 0x00, 0x03, 0x06, 0x37, 0x50, 0x13, 0x02, 0x29, 0xAB
	.byte 0xFF, 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x13, 0x19, 0xFE, 0x2C, 0x3C, 0x2D, 0x00, 0x26, 0x0A, 0x45
	.byte 0x28, 0x0C, 0x10, 0xAB, 0xFF
.elseif .L__inc_fragment_select_d31dea23abe1 == 11
	@ src/battle_message.c:470 battle_message_line_470
	.globl gBattleStringJP_ELECTRICITYWEAKENED
gBattleStringJP_ELECTRICITYWEAKENED: @ 0x085AA448
	.string "でんきの いりょくが よわまった!{EOS}"
	.if (. - gBattleStringJP_ELECTRICITYWEAKENED) > 0x12
	.error "gBattleStringJP_ELECTRICITYWEAKENED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_ELECTRICITYWEAKENED) < 0x12
	.space 0x12 - (. - gBattleStringJP_ELECTRICITYWEAKENED)
	.endif

	@ src/battle_message.c:471 battle_message_line_471
	.globl gBattleStringJP_FIREWEAKENED
	.globl gBattleStringJP_FIREWEAKENED
gBattleStringJP_FIREWEAKENED: @ STRINGID STRINGID_FIREWEAKENED semantic alias; opaque base retained
	.globl gBattleStringJP_XFOUNDONEY
	.set gBattleStringJP_XFOUNDONEY, gBattleStringJP_FIREWEAKENED + 0x12 @ STRINGID STRINGID_XFOUNDONEY; non-emitting semantic alias
	.string "ほのおの いりょくが よわまった!{EOS}"
	.if (. - gBattleStringJP_FIREWEAKENED) > 0x12
	.error "gBattleStringJP_FIREWEAKENED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_FIREWEAKENED) < 0x12
	.space 0x12 - (. - gBattleStringJP_FIREWEAKENED)
	.endif
	@ analyzed canonical ROM range 0x085AA46C-0x085AA47B
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x16, 0x2D, 0xFE, 0x1B, 0x2B, 0x50, 0x13, 0x07, 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_SOOTHINGAROMA
	.globl gBattleStringJP_SOOTHINGAROMA
gBattleStringJP_SOOTHINGAROMA: @ STRINGID STRINGID_SOOTHINGAROMA semantic alias; opaque base retained
	.globl gBattleStringJP_ITEMSCANTBEUSEDNOW
	.set gBattleStringJP_ITEMSCANTBEUSEDNOW, gBattleStringJP_SOOTHINGAROMA + 0x12 @ STRINGID STRINGID_ITEMSCANTBEUSEDNOW; non-emitting semantic alias
	.globl gBattleStringJP_FORXCOMMAYZ
	.set gBattleStringJP_FORXCOMMAYZ, gBattleStringJP_SOOTHINGAROMA + 0x2D @ STRINGID STRINGID_FORXCOMMAYZ; non-emitting semantic alias
	.string "ここちよい かおりが ひろがった!{EOS}"
	.if (. - gBattleStringJP_SOOTHINGAROMA) > 0x12
	.error "gBattleStringJP_SOOTHINGAROMA may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_SOOTHINGAROMA) < 0x12
	.space 0x12 - (. - gBattleStringJP_SOOTHINGAROMA)
	.endif
	@ analyzed canonical ROM range 0x085AA48E-0x085AA4B4
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x0A, 0x0A, 0x44, 0x1A, 0x00, 0x45, 0x03, 0x39, 0x2D, 0x00, 0x12, 0x06, 0x03, 0x0A, 0x14, 0x1A
	.byte 0xFE, 0x44, 0x07, 0x1F, 0x0E, 0x2E, 0xAB, 0xFC, 0x08, 0x40, 0xFF, 0xFD, 0x16, 0x1A, 0x00, 0xFD
	.byte 0x13, 0x16, 0x1A, 0xFE, 0xFD, 0x00, 0xFF
	.globl gBattleStringJP_PKMNUSEDXTOGETPUMPED
	.globl gBattleStringJP_PKMNUSEDXTOGETPUMPED
gBattleStringJP_PKMNUSEDXTOGETPUMPED: @ STRINGID STRINGID_PKMNUSEDXTOGETPUMPED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNLOSTFOCUS
	.set gBattleStringJP_PKMNLOSTFOCUS, gBattleStringJP_PKMNUSEDXTOGETPUMPED + 0x17 @ STRINGID STRINGID_PKMNLOSTFOCUS; non-emitting semantic alias
	.string "{B_SCR_NAME_WITH_PREFIX}は {B_LAST_ITEM}を つかって\nはりきり だした!{EOS}"
	.if (. - gBattleStringJP_PKMNUSEDXTOGETPUMPED) > 0x17
	.error "gBattleStringJP_PKMNUSEDXTOGETPUMPED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNUSEDXTOGETPUMPED) < 0x17
	.space 0x17 - (. - gBattleStringJP_PKMNUSEDXTOGETPUMPED)
	.endif
	@ analyzed canonical ROM range 0x085AA4CC-0x085AA4CF
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x0F, 0x1A, 0x00
	.globl gText_Rom_5AA4D0
gText_Rom_5AA4D0: @ 0x085AA4D0
	.string "しゅうちゅうりょくが\nとぎれて わざが だせなかった!{EOS}"
	.if (. - gText_Rom_5AA4D0) != 0x1c
	.error "gText_Rom_5AA4D0 must retain its original byte length"
	.endif

	@ src/battle_message.c:494 battle_message_line_494
	.globl gBattleStringJP_PKMNWASDRAGGEDOUT
gBattleStringJP_PKMNWASDRAGGEDOUT: @ 0x085AA4EC
	.string "{B_DEF_NAME_WITH_PREFIX}は せんとうに\nひきずりだされた!\p{EOS}"
	.if (. - gBattleStringJP_PKMNWASDRAGGEDOUT) > 0x15
	.error "gBattleStringJP_PKMNWASDRAGGEDOUT may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNWASDRAGGEDOUT) < 0x15
	.space 0x15 - (. - gBattleStringJP_PKMNWASDRAGGEDOUT)
	.endif

	@ src/battle_message.c:503 battle_message_line_503
	.globl gBattleStringJP_THEWALLSHATTERED
gBattleStringJP_THEWALLSHATTERED: @ 0x085AA501
	.string "かべが こわれた!{EOS}"
	.if (. - gBattleStringJP_THEWALLSHATTERED) > 0xa
	.error "gBattleStringJP_THEWALLSHATTERED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_THEWALLSHATTERED) < 0xa
	.space 0xa - (. - gBattleStringJP_THEWALLSHATTERED)
	.endif

	@ src/battle_message.c:509 battle_message_line_509
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_BUTNOEFFECT
	.globl gBattleStringJP_BUTNOEFFECT
gBattleStringJP_BUTNOEFFECT: @ STRINGID STRINGID_BUTNOEFFECT semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNHASNOMOVESLEFT
	.set gBattleStringJP_PKMNHASNOMOVESLEFT, gBattleStringJP_BUTNOEFFECT + 0xF @ STRINGID STRINGID_PKMNHASNOMOVESLEFT; non-emitting semantic alias
	.globl gBattleStringJP_PKMNMOVEISDISABLED
	.set gBattleStringJP_PKMNMOVEISDISABLED, gBattleStringJP_BUTNOEFFECT + 0x26 @ STRINGID STRINGID_PKMNMOVEISDISABLED; non-emitting semantic alias
	.globl gBattleStringJP_PKMNCANTUSEMOVETORMENT
	.set gBattleStringJP_PKMNCANTUSEMOVETORMENT, gBattleStringJP_BUTNOEFFECT + 0x3C @ STRINGID STRINGID_PKMNCANTUSEMOVETORMENT; non-emitting semantic alias
	.globl gBattleStringJP_PKMNCANTUSEMOVETAUNT
	.set gBattleStringJP_PKMNCANTUSEMOVETAUNT, gBattleStringJP_BUTNOEFFECT + 0x63 @ STRINGID STRINGID_PKMNCANTUSEMOVETAUNT; non-emitting semantic alias
	.globl gBattleStringJP_PKMNCANTUSEMOVESEALED
	.set gBattleStringJP_PKMNCANTUSEMOVESEALED, gBattleStringJP_BUTNOEFFECT + 0x7C @ STRINGID STRINGID_PKMNCANTUSEMOVESEALED; non-emitting semantic alias
	.string "しかし こうかが なかった!{EOS}"
	.if (. - gBattleStringJP_BUTNOEFFECT) != 0xf
	.error "gBattleStringJP_BUTNOEFFECT must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5AA51A, size=0x82
	.byte 0xFD, 0x12, 0x1A, 0x00, 0x41, 0x0D, 0x0A, 0x14, 0x19, 0x00, 0x44, 0x07, 0x29, 0xFE, 0x2C, 0x3C
	.byte 0x37, 0x00, 0x15, 0x02, 0xAB, 0xFB, 0xFF, 0xFD, 0x12, 0x1A, 0x00, 0x06, 0x15, 0x0C, 0x46, 0x28
	.byte 0x44, 0xFE, 0xFD, 0x14, 0x37, 0x00, 0x41, 0x0E, 0x15, 0x02, 0xAB, 0xFB, 0xFF, 0xFD, 0x12, 0x1A
	.byte 0x00, 0x02, 0x11, 0x34, 0x23, 0x2E, 0x2D, 0x00, 0x12, 0x09, 0x27, 0x2A, 0x10, 0x19, 0x44, 0xFE
	.byte 0x12, 0x43, 0x09, 0x13, 0x00, 0x05, 0x15, 0x3D, 0x00, 0x2C, 0x3C, 0x37, 0x00, 0x41, 0x0E, 0x15
	.byte 0x02, 0xAB, 0xFB, 0xFF, 0xFD, 0x12, 0x1A, 0x00, 0x11, 0x36, 0x03, 0x1A, 0x12, 0x00, 0x0B, 0x2A
	.byte 0x13, 0xFE, 0xFD, 0x14, 0x37, 0x00, 0x41, 0x0E, 0x15, 0x02, 0xAB, 0xFB, 0xFF, 0xFD, 0x12, 0x1A
	.byte 0x00, 0x1C, 0x03, 0x02, 0x2E, 0x44, 0xFE, 0xFD, 0x14, 0x37, 0x00, 0x41, 0x0E, 0x15, 0x02, 0xAB
	.byte 0xFB, 0xFF

	@ src/battle_message.c:365 battle_message_line_365
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNMADEITRAIN
	.globl gBattleStringJP_PKMNMADEITRAIN
gBattleStringJP_PKMNMADEITRAIN: @ STRINGID STRINGID_PKMNMADEITRAIN semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNRAISEDSPEED
	.set gBattleStringJP_PKMNRAISEDSPEED, gBattleStringJP_PKMNMADEITRAIN + 0x14 @ STRINGID STRINGID_PKMNRAISEDSPEED; non-emitting semantic alias
	.string "{B_SCR_NAME_WITH_PREFIX}の {B_SCR_ABILITY}で\nあめが ふりはじめた!{EOS}"
	.if (. - gBattleStringJP_PKMNMADEITRAIN) != 0x14
	.error "gBattleStringJP_PKMNMADEITRAIN must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5AA5B0, size=0xE
	.byte 0xFD, 0x13, 0x1A, 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0x0D, 0x46, 0x24, 0x0B, 0x37, 0x00

	@ src/battle_message.c:76 gText_StatRose
	.globl gText_StatRoseDuplicate1
gText_StatRoseDuplicate1: @ 0x085AA5BE
	.string "あがった！{EOS}"
	.if (. - gText_StatRoseDuplicate1) > 0x6
	.error "gText_StatRoseDuplicate1 may not grow beyond its original slot"
	.endif
	.if (. - gText_StatRoseDuplicate1) < 0x6
	.space 0x6 - (. - gText_StatRoseDuplicate1)
	.endif

	@ src/battle_message.c:366 battle_message_line_366
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNPROTECTEDBY
gBattleStringJP_PKMNPROTECTEDBY: @ 0x085AA5C4
	.string "{B_DEF_NAME_WITH_PREFIX}は {B_DEF_ABILITY}で\nきかなかった!{EOS}"
	.if (. - gBattleStringJP_PKMNPROTECTEDBY) != 0x10
	.error "gBattleStringJP_PKMNPROTECTEDBY must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_d31dea23abe1 == 12
	@ src/battle_message.c:76 gText_StatRose
	.globl gText_StatRoseDuplicate2
gText_StatRoseDuplicate2: @ 0x085AA67E
	.string "あがった！{EOS}"
	.if (. - gText_StatRoseDuplicate2) > 0x6
	.error "gText_StatRoseDuplicate2 may not grow beyond its original slot"
	.endif
	.if (. - gText_StatRoseDuplicate2) < 0x6
	.space 0x6 - (. - gText_StatRoseDuplicate2)
	.endif
	@ analyzed canonical ROM range 0x085AA684-0x085AA6A9
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ STRINGID_PKMNANCHORSITSELFWITH (204), gBattleStringsTable + 0x300
	.globl sText_PkmnAnchorsItselfWith
sText_PkmnAnchorsItselfWith: @ 0x085AA684
	.byte 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x19, 0x44, 0xFE, 0x1A, 0x28, 0x12, 0x02, 0x13, 0x02, 0x29, 0xAB
	.byte 0xFF

	@ STRINGID_PKMNCUTSATTACKWITH (205), gBattleStringsTable + 0x304
	@ This message intentionally continues through the following suffix label.
	.globl sText_PkmnCutsAttackWith
sText_PkmnCutsAttackWith: @ 0x085AA695
	.byte 0xFD, 0x13, 0x19, 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x10, 0x19, 0x00, 0x0A, 0x03, 0x3A, 0x07
	.byte 0x28, 0x36, 0x08, 0x37, 0x00
	.globl gText_Rom_5AA6AA
gText_Rom_5AA6AA: @ 0x085AA6AA
	.string "さがった！{EOS}"
	.if (. - gText_Rom_5AA6AA) > 0x6
	.error "gText_Rom_5AA6AA may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_5AA6AA) < 0x6
	.space 0x6 - (. - gText_Rom_5AA6AA)
	.endif

	@ src/battle_message.c:374 battle_message_line_374
	.globl gBattleStringJP_PKMNPREVENTSSTATLOSSWITH
	.globl gBattleStringJP_PKMNPREVENTSSTATLOSSWITH
gBattleStringJP_PKMNPREVENTSSTATLOSSWITH: @ STRINGID STRINGID_PKMNPREVENTSSTATLOSSWITH semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNHURTSWITH
	.set gBattleStringJP_PKMNHURTSWITH, gBattleStringJP_PKMNPREVENTSSTATLOSSWITH + 0x16 @ STRINGID STRINGID_PKMNHURTSWITH; non-emitting semantic alias
	.string "{B_SCR_NAME_WITH_PREFIX}は {B_SCR_ABILITY}で\nのうりょくが さがらない!{EOS}"
	.if (. - gBattleStringJP_PKMNPREVENTSSTATLOSSWITH) > 0x16
	.error "gBattleStringJP_PKMNPREVENTSSTATLOSSWITH may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNPREVENTSSTATLOSSWITH) < 0x16
	.space 0x16 - (. - gBattleStringJP_PKMNPREVENTSSTATLOSSWITH)
	.endif
	@ analyzed canonical ROM range 0x085AA6C6-0x085AA6D8
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x19, 0x00, 0xFD, 0x19, 0x44, 0xFE, 0xFD, 0x0F, 0x1A, 0x00, 0x07, 0x3E, 0x12, 0x02
	.byte 0x10, 0xAB, 0xFF
	.globl gBattleStringJP_PKMNTRACED
	.globl gBattleStringJP_PKMNTRACED
gBattleStringJP_PKMNTRACED: @ STRINGID STRINGID_PKMNTRACED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNSXPREVENTSBURNS
	.set gBattleStringJP_PKMNSXPREVENTSBURNS, gBattleStringJP_PKMNTRACED + 0x14 @ STRINGID STRINGID_PKMNSXPREVENTSBURNS; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSXBLOCKSY
	.set gBattleStringJP_PKMNSXBLOCKSY, gBattleStringJP_PKMNTRACED + 0x24 @ STRINGID STRINGID_PKMNSXBLOCKSY; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSXBLOCKSY2
	.set gBattleStringJP_PKMNSXBLOCKSY2, gBattleStringJP_PKMNTRACED + 0x36 @ STRINGID STRINGID_PKMNSXBLOCKSY2; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSXRESTOREDHPALITTLE2
	.set gBattleStringJP_PKMNSXRESTOREDHPALITTLE2, gBattleStringJP_PKMNTRACED + 0x48 @ STRINGID STRINGID_PKMNSXRESTOREDHPALITTLE2; non-emitting semantic alias
	.string "{B_SCR_NAME_WITH_PREFIX}は {B_BUFF1}の\n{B_BUFF2}を トレースした!{EOS}"
	.if (. - gBattleStringJP_PKMNTRACED) > 0x14
	.error "gBattleStringJP_PKMNTRACED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNTRACED) < 0x14
	.space 0x14 - (. - gBattleStringJP_PKMNTRACED)
	.endif
	@ analyzed canonical ROM range 0x085AA6ED-0x085AA72C
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x11, 0x1A, 0x00, 0xFD, 0x1B, 0x44, 0xFE, 0x24, 0x09, 0x45, 0x0C, 0x15, 0x02, 0xAB, 0xFF
	.byte 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x19, 0x44, 0xFE, 0xFD, 0x14, 0x2D, 0x00, 0x03, 0x09, 0x15, 0x02
	.byte 0xAB, 0xFF, 0xFD, 0x13, 0x1A, 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x14, 0x2D, 0x00, 0x03, 0x09
	.byte 0x15, 0x02, 0xAB, 0xFF, 0xFD, 0x0F, 0x1A, 0x00, 0xFD, 0x18, 0x44, 0xFE, 0x0D, 0x0A, 0x0C, 0x00
.elseif .L__inc_fragment_select_d31dea23abe1 == 13
	@ src/battle_message.c:486 battle_message_line_486
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_PKMNSXINTENSIFIEDSUN
	.globl gBattleStringJP_PKMNSXINTENSIFIEDSUN
gBattleStringJP_PKMNSXINTENSIFIEDSUN: @ STRINGID STRINGID_PKMNSXINTENSIFIEDSUN semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNSXPREVENTSYLOSS
	.set gBattleStringJP_PKMNSXPREVENTSYLOSS, gBattleStringJP_PKMNSXINTENSIFIEDSUN + 0x15 @ STRINGID STRINGID_PKMNSXPREVENTSYLOSS; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSXINFATUATEDY
	.set gBattleStringJP_PKMNSXINFATUATEDY, gBattleStringJP_PKMNSXINTENSIFIEDSUN + 0x28 @ STRINGID STRINGID_PKMNSXINFATUATEDY; non-emitting semantic alias
	.globl gBattleStringJP_PKMNSXMADEYINEFFECTIVE
	.set gBattleStringJP_PKMNSXMADEYINEFFECTIVE, gBattleStringJP_PKMNSXINTENSIFIEDSUN + 0x3F @ STRINGID STRINGID_PKMNSXMADEYINEFFECTIVE; non-emitting semantic alias
	.string "{B_SCR_NAME_WITH_PREFIX}の {B_SCR_ABILITY}で\nひざしが つよくなった!{EOS}"
	.if (. - gBattleStringJP_PKMNSXINTENSIFIEDSUN) != 0x15
	.error "gBattleStringJP_PKMNSXINTENSIFIEDSUN must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5AA75B, size=0x3C
	.byte 0xFD, 0x13, 0x1A, 0x00, 0xFD, 0x1A, 0x44, 0xFE, 0xFD, 0x00, 0x37, 0x00, 0x0B, 0x37, 0x27, 0x15
	.byte 0x02, 0xAB, 0xFF, 0xFD, 0x10, 0x19, 0x00, 0xFD, 0x19, 0x44, 0xFE, 0xFD, 0x0F, 0x1A, 0x00, 0x72
	.byte 0x7B, 0x72, 0x7B, 0x16, 0x00, 0x15, 0x50, 0x10, 0xAB, 0xFF, 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x19
	.byte 0x44, 0xFE, 0xFD, 0x14, 0x37, 0x00, 0x07, 0x06, 0x15, 0x02, 0xAB, 0xFF

	@ src/battle_message.c:504 battle_message_line_504
	.globl gBattleStringJP_PKMNSXCUREDYPROBLEM
	.globl gBattleStringJP_PKMNSXCUREDYPROBLEM
gBattleStringJP_PKMNSXCUREDYPROBLEM: @ STRINGID STRINGID_PKMNSXCUREDYPROBLEM semantic alias; opaque base retained
	.globl gBattleStringJP_ITSUCKEDLIQUIDOOZE
	.set gBattleStringJP_ITSUCKEDLIQUIDOOZE, gBattleStringJP_PKMNSXCUREDYPROBLEM + 0x17 @ STRINGID STRINGID_ITSUCKEDLIQUIDOOZE; non-emitting semantic alias
	.string "{B_SCR_NAME_WITH_PREFIX}は {B_SCR_ABILITY}で\n{B_BUFF1}じょうたいが なおった!{EOS}"
	.if (. - gBattleStringJP_PKMNSXCUREDYPROBLEM) > 0x17
	.error "gBattleStringJP_PKMNSXCUREDYPROBLEM may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNSXCUREDYPROBLEM) < 0x17
	.space 0x17 - (. - gBattleStringJP_PKMNSXCUREDYPROBLEM)
	.endif
	@ Decoded text from ROM range: offset=0x5AA7AE, size=0xE
	.string "ヘドロえきを　すいとった！{EOS}"

	@ src/battle_message.c:469 battle_message_line_469
	.globl gBattleStringJP_PKMNTRANSFORMED
	.globl gBattleStringJP_PKMNTRANSFORMED
gBattleStringJP_PKMNTRANSFORMED: @ STRINGID STRINGID_PKMNTRANSFORMED semantic alias; opaque base retained
	.globl gBattleStringJP_PKMNSXTOOKATTACK
	.set gBattleStringJP_PKMNSXTOOKATTACK, gBattleStringJP_PKMNTRANSFORMED + 0x10 @ STRINGID STRINGID_PKMNSXTOOKATTACK; non-emitting semantic alias
	.string "{B_SCR_NAME_WITH_PREFIX}の すがたが\nへんかした!{EOS}"
	.if (. - gBattleStringJP_PKMNTRANSFORMED) > 0x10
	.error "gBattleStringJP_PKMNTRANSFORMED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_PKMNTRANSFORMED) < 0x10
	.space 0x10 - (. - gBattleStringJP_PKMNTRANSFORMED)
	.endif
	@ analyzed canonical ROM range 0x085AA7CC-0x085AA7DE
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0xFD, 0x10, 0x1A, 0x00, 0xFD, 0x19, 0x44, 0xFE, 0x0A, 0x03, 0x3A, 0x07, 0x2D, 0x00, 0x03, 0x09
	.byte 0x10, 0xAB, 0xFF
.elseif .L__inc_fragment_select_d31dea23abe1 == 14
	@ src/battle_message.c:405 battle_message_line_405
	.globl gBattleStringJP_SUNLIGHTFADED
gBattleStringJP_SUNLIGHTFADED: @ 0x085AAB68
	.string "ひざしが よわくなった!{EOS}"
	.if (. - gBattleStringJP_SUNLIGHTFADED) > 0xd
	.error "gBattleStringJP_SUNLIGHTFADED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_SUNLIGHTFADED) < 0xd
	.space 0xd - (. - gBattleStringJP_SUNLIGHTFADED)
	.endif

	@ src/battle_message.c:406 battle_message_line_406 (+1 aliases)
	.globl gBattleStringJP_STARTEDHAIL
gBattleStringJP_STARTEDHAIL: @ 0x085AAB75
	.string "あられが ふりはじめた!{EOS}"
	.if (. - gBattleStringJP_STARTEDHAIL) > 0xd
	.error "gBattleStringJP_STARTEDHAIL may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_STARTEDHAIL) < 0xd
	.space 0xd - (. - gBattleStringJP_STARTEDHAIL)
	.endif

	@ src/battle_message.c:407 battle_message_line_407
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gBattleStringJP_HAILCONTINUES
gBattleStringJP_HAILCONTINUES: @ 0x085AAB82
	.string "あられが ふりつづいている{EOS}"
	.if (. - gBattleStringJP_HAILCONTINUES) != 0xe
	.error "gBattleStringJP_HAILCONTINUES must retain its original byte length"
	.endif

	@ src/battle_message.c:408 battle_message_line_408
	.globl gBattleStringJP_HAILSTOPPED
	.globl gBattleStringJP_HAILSTOPPED
gBattleStringJP_HAILSTOPPED: @ STRINGID STRINGID_HAILSTOPPED semantic alias; opaque base retained
	.globl gBattleStringJP_FAILEDTOSPITUP
	.set gBattleStringJP_FAILEDTOSPITUP, gBattleStringJP_HAILSTOPPED + 0xC @ STRINGID STRINGID_FAILEDTOSPITUP; non-emitting semantic alias
	.string "あられが ふりやんだ!{EOS}"
	.if (. - gBattleStringJP_HAILSTOPPED) > 0xc
	.error "gBattleStringJP_HAILSTOPPED may not grow beyond its original slot"
	.endif
	.if (. - gBattleStringJP_HAILSTOPPED) < 0xc
	.space 0xc - (. - gBattleStringJP_HAILSTOPPED)
	.endif
	@ analyzed canonical ROM range 0x085AAB9C-0x085AABA8
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x0C, 0x06, 0x0C, 0x00, 0x15, 0x16, 0x23, 0x00, 0x1A, 0x07, 0x41, 0x0E, 0x15
.elseif .L__inc_fragment_select_d31dea23abe1 == 15
	@ src/battle_message.c:1509 gText_WillChampionshipDreamComeTrue
	.globl gText_WillChampionshipDreamComeTrue
gText_WillChampionshipDreamComeTrue: @ 0x085ABD5D
	.string "ひがんの はつ ゆうしょう なるか!?\p{EOS}"
	.if (. - gText_WillChampionshipDreamComeTrue) > 0x15
	.error "gText_WillChampionshipDreamComeTrue may not grow beyond its original slot"
	.endif
	.if (. - gText_WillChampionshipDreamComeTrue) < 0x15
	.space 0x15 - (. - gText_WillChampionshipDreamComeTrue)
	.endif

	@ src/battle_message.c:1510 gText_AFormerChampion
	.globl gText_AFormerChampion
gText_AFormerChampion: @ 0x085ABD72
	.string "もと チャンピオン!\p{EOS}"
	.if (. - gText_AFormerChampion) > 0xc
	.error "gText_AFormerChampion may not grow beyond its original slot"
	.endif
	.if (. - gText_AFormerChampion) < 0xc
	.space 0xc - (. - gText_AFormerChampion)
	.endif

	@ src/battle_message.c:1511 gText_ThePreviousChampion
	.globl gText_ThePreviousChampion
gText_ThePreviousChampion: @ 0x085ABD7E
	.string "ぜんかい チャンピオン!\p{EOS}"
	.if (. - gText_ThePreviousChampion) > 0xe
	.error "gText_ThePreviousChampion may not grow beyond its original slot"
	.endif
	.if (. - gText_ThePreviousChampion) < 0xe
	.space 0xe - (. - gText_ThePreviousChampion)
	.endif

.endif
