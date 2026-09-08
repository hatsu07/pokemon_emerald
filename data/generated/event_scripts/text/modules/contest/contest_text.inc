	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry00
gContestTextPointerTable_Entry00: @ 0x0824B70C
	.string "ほかの　ポケモンが　いつもより\nきに　なって　きた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry00) > 0x27
	.error "gContestTextPointerTable_Entry00 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry00) < 0x27
	.space 0x27 - (. - gContestTextPointerTable_Entry00)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry01
gContestTextPointerTable_Entry01: @ 0x0824B733
	.string "{0xFD}{0x02}は　このあと\nアピール　できなく　なった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry01) > 0x24
	.error "gContestTextPointerTable_Entry01 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry01) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry01)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry02
gContestTextPointerTable_Entry02: @ 0x0824B757
	.string "ちょっと　だけ\nきもちが　おちついた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry02) > 0x20
	.error "gContestTextPointerTable_Entry02 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry02) < 0x20
	.space 0x20 - (. - gContestTextPointerTable_Entry02)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry03
gContestTextPointerTable_Entry03: @ 0x0824B777
	.string "ほかの　ポケモンが　ぜんぜん\nきに　ならなく　なった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry03) > 0x28
	.error "gContestTextPointerTable_Entry03 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry03) < 0x28
	.space 0x28 - (. - gContestTextPointerTable_Entry03)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry04
gContestTextPointerTable_Entry04: @ 0x0824B79F
	.string "ほかの　ポケモンが　あまり\nきに　ならなく　なった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry04) > 0x27
	.error "gContestTextPointerTable_Entry04 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry04) < 0x27
	.space 0x27 - (. - gContestTextPointerTable_Entry04)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry05
gContestTextPointerTable_Entry05: @ 0x0824B7C6
	.string "ほかの　ポケモンを　あまり\nきに　しないように　なった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry05) > 0x29
	.error "gContestTextPointerTable_Entry05 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry05) < 0x29
	.space 0x29 - (. - gContestTextPointerTable_Entry05)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry06
gContestTextPointerTable_Entry06: @ 0x0824B7EF
	.string "ほかの　ポケモンを\nびっくり　させようと　した！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry06) > 0x25
	.error "gContestTextPointerTable_Entry06 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry06) < 0x25
	.space 0x25 - (. - gContestTextPointerTable_Entry06)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry07
gContestTextPointerTable_Entry07: @ 0x0824B814
	.string "みんなの　めを\nくらませようと　した！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry07) > 0x20
	.error "gContestTextPointerTable_Entry07 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry07) < 0x20
	.space 0x20 - (. - gContestTextPointerTable_Entry07)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry08
gContestTextPointerTable_Entry08: @ 0x0824B834
	.string "しんさいんは　{0xFD}{0x02}から\nめを　そらして　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry08) > 0x26
	.error "gContestTextPointerTable_Entry08 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry08) < 0x26
	.space 0x26 - (. - gContestTextPointerTable_Entry08)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry09
gContestTextPointerTable_Entry09: @ 0x0824B85A
	.string "つぎに　まっている　ポケモンを\nきんちょう　させようと　した！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry09) > 0x2c
	.error "gContestTextPointerTable_Entry09 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry09) < 0x2c
	.space 0x2c - (. - gContestTextPointerTable_Entry09)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry10
gContestTextPointerTable_Entry10: @ 0x0824B886
	.string "{0xFD}{0x02}は\nきんちょう　してしまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry10) > 0x1e
	.error "gContestTextPointerTable_Entry10 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry10) < 0x1e
	.space 0x1e - (. - gContestTextPointerTable_Entry10)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry11
gContestTextPointerTable_Entry11: @ 0x0824B8A4
	.string "アピールが　まだの　ポケモンを\nきんちょう　させようと　した！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry11) > 0x2c
	.error "gContestTextPointerTable_Entry11 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry11) < 0x2c
	.space 0x2c - (. - gContestTextPointerTable_Entry11)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry12
gContestTextPointerTable_Entry12: @ 0x0824B8D0
	.string "ちょうしが　いい　ポケモンを\nからかってみた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry12) > 0x24
	.error "gContestTextPointerTable_Entry12 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry12) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry12)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry13
gContestTextPointerTable_Entry13: @ 0x0824B8F4
	.string "{0xFD}{0x02}の　ちょうしが\nもとに　もどって　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry13) > 0x25
	.error "gContestTextPointerTable_Entry13 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry13) < 0x25
	.space 0x25 - (. - gContestTextPointerTable_Entry13)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry14
gContestTextPointerTable_Entry14: @ 0x0824B919
	.string "ちょうしが　いい　ポケモンの\nじゃまを　しようと　した！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry14) > 0x29
	.error "gContestTextPointerTable_Entry14 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry14) < 0x29
	.space 0x29 - (. - gContestTextPointerTable_Entry14)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry15
gContestTextPointerTable_Entry15: @ 0x0824B942
	.string "めだっている　{0xFD}{0x02}は\nさらに　はりきった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry15) > 0x22
	.error "gContestTextPointerTable_Entry15 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry15) < 0x22
	.space 0x22 - (. - gContestTextPointerTable_Entry15)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry16
gContestTextPointerTable_Entry16: @ 0x0824B964
	.string "めだっていない　{0xFD}{0x02}は\nがんばりまくった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry16) > 0x22
	.error "gContestTextPointerTable_Entry16 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry16) < 0x22
	.space 0x22 - (. - gContestTextPointerTable_Entry16)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry17
gContestTextPointerTable_Entry17: @ 0x0824B986
	.string "まえの　ポケモンたちに\nまけないくらい　はりきった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry17) > 0x27
	.error "gContestTextPointerTable_Entry17 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry17) < 0x27
	.space 0x27 - (. - gContestTextPointerTable_Entry17)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry18
gContestTextPointerTable_Entry18: @ 0x0824B9AD
	.string "{0xFD}{0x02}は　アピールを\nうまく　みせられなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry18) > 0x24
	.error "gContestTextPointerTable_Entry18 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry18) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry18)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry19
gContestTextPointerTable_Entry19: @ 0x0824B9D1
	.string "まえの　ポケモンと\nおなじくらい　はりきった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry19) > 0x24
	.error "gContestTextPointerTable_Entry19 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry19) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry19)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry20
gContestTextPointerTable_Entry20: @ 0x0824B9F5
	.string "{0xFD}{0x02}の　アピールは\nうまく　みせられなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry20) > 0x24
	.error "gContestTextPointerTable_Entry20 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry20) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry20)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry21
gContestTextPointerTable_Entry21: @ 0x0824BA19
	.string "{0xFD}{0x02}の　アピールは\nうまく　みせられなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry21) > 0x24
	.error "gContestTextPointerTable_Entry21 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry21) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry21)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry22
gContestTextPointerTable_Entry22: @ 0x0824BA3D
	.string "{0xFD}{0x02}の　アピールは\nすこし　うまく　いった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry22) > 0x23
	.error "gContestTextPointerTable_Entry22 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry22) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry22)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry23
gContestTextPointerTable_Entry23: @ 0x0824BA60
	.string "{0xFD}{0x02}の　アピールは\nまあまあ　うまく　いった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry23) > 0x24
	.error "gContestTextPointerTable_Entry23 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry23) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry23)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry24
gContestTextPointerTable_Entry24: @ 0x0824BA84
	.string "{0xFD}{0x02}の　アピールは\nとても　うまく　いった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry24) > 0x23
	.error "gContestTextPointerTable_Entry24 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry24) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry24)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry25
gContestTextPointerTable_Entry25: @ 0x0824BAA7
	.string "{0xFD}{0x02}の　アピールは\nしっぱい　して　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry25) > 0x24
	.error "gContestTextPointerTable_Entry25 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry25) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry25)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry26
gContestTextPointerTable_Entry26: @ 0x0824BACB
	.string "{0xFD}{0x02}の　アピールは\nあまり　うまく　いかなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry26) > 0x26
	.error "gContestTextPointerTable_Entry26 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry26) < 0x26
	.space 0x26 - (. - gContestTextPointerTable_Entry26)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry27
gContestTextPointerTable_Entry27: @ 0x0824BAF1
	.string "{0xFD}{0x02}の　アピールは\nすこし　うまく　いった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry27) > 0x23
	.error "gContestTextPointerTable_Entry27 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry27) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry27)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry28
gContestTextPointerTable_Entry28: @ 0x0824BB14
	.string "{0xFD}{0x02}の　アピールは\nまあまあ　うまく　いった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry28) > 0x24
	.error "gContestTextPointerTable_Entry28 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry28) < 0x24
	.space 0x24 - (. - gContestTextPointerTable_Entry28)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry29
gContestTextPointerTable_Entry29: @ 0x0824BB38
	.string "{0xFD}{0x02}の　アピールは\nかなり　うまく　いった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry29) > 0x23
	.error "gContestTextPointerTable_Entry29 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry29) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry29)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry30
gContestTextPointerTable_Entry30: @ 0x0824BB5B
	.string "{0xFD}{0x02}の　アピールは\nとても　うまく　いった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry30) > 0x23
	.error "gContestTextPointerTable_Entry30 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry30) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry30)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry31
gContestTextPointerTable_Entry31: @ 0x0824BB7E
	.string "まえの　ポケモンと\nおなじタイプで　きにいられた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry31) > 0x26
	.error "gContestTextPointerTable_Entry31 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry31) < 0x26
	.space 0x26 - (. - gContestTextPointerTable_Entry31)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry32
gContestTextPointerTable_Entry32: @ 0x0824BBA4
	.string "まえの　ポケモンと\nちがうタイプで　きにいられた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry32) > 0x26
	.error "gContestTextPointerTable_Entry32 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry32) < 0x26
	.space 0x26 - (. - gContestTextPointerTable_Entry32)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry33
gContestTextPointerTable_Entry33: @ 0x0824BBCA
	.string "まえの　ポケモンより\nだいぶ　めだった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry33) > 0x21
	.error "gContestTextPointerTable_Entry33 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry33) < 0x21
	.space 0x21 - (. - gContestTextPointerTable_Entry33)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry34
gContestTextPointerTable_Entry34: @ 0x0824BBEB
	.string "まえの　ポケモンより\nうまく　できなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry34) > 0x23
	.error "gContestTextPointerTable_Entry34 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry34) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry34)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry35
gContestTextPointerTable_Entry35: @ 0x0824BC0E
	.string "{0xFD}{0x02}の　ちょうしが\nいつもより　あがった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry35) > 0x22
	.error "gContestTextPointerTable_Entry35 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry35) < 0x22
	.space 0x22 - (. - gContestTextPointerTable_Entry35)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry36
gContestTextPointerTable_Entry36: @ 0x0824BC30
	.string "{0xFD}{0x02}は　ちょうしが　よくて\nぜっこうの　アピールに　なった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry36) > 0x2b
	.error "gContestTextPointerTable_Entry36 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry36) < 0x2b
	.space 0x2b - (. - gContestTextPointerTable_Entry36)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry37
gContestTextPointerTable_Entry37: @ 0x0824BC5B
	.string "つぎの　アピールを　はやく\nしようと　まえに　でた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry37) > 0x27
	.error "gContestTextPointerTable_Entry37 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry37) < 0x27
	.space 0x27 - (. - gContestTextPointerTable_Entry37)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry38
gContestTextPointerTable_Entry38: @ 0x0824BC82
	.string "つぎの　アピールを　おそく\nしようと　1ぽ　さがった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry38) > 0x28
	.error "gContestTextPointerTable_Entry38 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry38) < 0x28
	.space 0x28 - (. - gContestTextPointerTable_Entry38)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry39
gContestTextPointerTable_Entry39: @ 0x0824BCAA
	.string "つぎの　ターンの　じゅんばんを\nおかしく　した！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry39) > 0x25
	.error "gContestTextPointerTable_Entry39 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry39) < 0x25
	.space 0x25 - (. - gContestTextPointerTable_Entry39)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+1 aliases)
	.globl gContestTextPointerTable_Entry40
gContestTextPointerTable_Entry40: @ 0x0824BCCF
	.string "しんさいんが　きたいして\n{0xFD}{0x02}を　みつめた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry40) > 0x23
	.error "gContestTextPointerTable_Entry40 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry40) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry40)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry41
gContestTextPointerTable_Entry41: @ 0x0824BCF2
	.string "アピールの　くみあわせが\nきに　いって　もらえた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry41) > 0x26
	.error "gContestTextPointerTable_Entry41 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry41) < 0x26
	.space 0x26 - (. - gContestTextPointerTable_Entry41)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry42
gContestTextPointerTable_Entry42: @ 0x0824BD18
	.string "アピールの　くみあわせが\nかなり　きに　いられた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry42) > 0x26
	.error "gContestTextPointerTable_Entry42 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry42) < 0x26
	.space 0x26 - (. - gContestTextPointerTable_Entry42)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry43
gContestTextPointerTable_Entry43: @ 0x0824BD3E
	.string "アピールの　くみあわせが\nものすごく　きに　いられた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry43) > 0x28
	.error "gContestTextPointerTable_Entry43 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry43) < 0x28
	.space 0x28 - (. - gContestTextPointerTable_Entry43)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry44
gContestTextPointerTable_Entry44: @ 0x0824BD66
	.string "{0xFD}{0x02}は　なんとか\nめを　そらした！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry44) > 0x1e
	.error "gContestTextPointerTable_Entry44 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry44) < 0x1e
	.space 0x1e - (. - gContestTextPointerTable_Entry44)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry45
gContestTextPointerTable_Entry45: @ 0x0824BD84
	.string "{0xFD}{0x02}は\nそっちを　みずに　すんだ！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry45) > 0x1e
	.error "gContestTextPointerTable_Entry45 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry45) < 0x1e
	.space 0x1e - (. - gContestTextPointerTable_Entry45)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry46
gContestTextPointerTable_Entry46: @ 0x0824BDA2
	.string "{0xFD}{0x02}は\nこのくらいは　へいきだった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry46) > 0x1f
	.error "gContestTextPointerTable_Entry46 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry46) < 0x1f
	.space 0x1f - (. - gContestTextPointerTable_Entry46)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry47
gContestTextPointerTable_Entry47: @ 0x0824BDC1
	.string "{0xFD}{0x02}は　ちょっと\nきを　とられて　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry47) > 0x23
	.error "gContestTextPointerTable_Entry47 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry47) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry47)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry48
gContestTextPointerTable_Entry48: @ 0x0824BDE4
	.string "ほかの　ポケモンを\nびっくり　させようと　した！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry48) > 0x25
	.error "gContestTextPointerTable_Entry48 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry48) < 0x25
	.space 0x25 - (. - gContestTextPointerTable_Entry48)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry49
gContestTextPointerTable_Entry49: @ 0x0824BE09
	.string "{0xFD}{0x02}は　きを　とられて\nしたを　むいて　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry49) > 0x26
	.error "gContestTextPointerTable_Entry49 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry49) < 0x26
	.space 0x26 - (. - gContestTextPointerTable_Entry49)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry50
gContestTextPointerTable_Entry50: @ 0x0824BE2F
	.string "{0xFD}{0x02}は　きを　とられて\nふりかえって　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry50) > 0x25
	.error "gContestTextPointerTable_Entry50 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry50) < 0x25
	.space 0x25 - (. - gContestTextPointerTable_Entry50)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry51
gContestTextPointerTable_Entry51: @ 0x0824BE54
	.string "{0xFD}{0x02}は　おもわず\nこえを　あげて　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry51) > 0x23
	.error "gContestTextPointerTable_Entry51 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry51) < 0x23
	.space 0x23 - (. - gContestTextPointerTable_Entry51)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry52
gContestTextPointerTable_Entry52: @ 0x0824BE77
	.string "{0xFD}{0x02}は　おもわず\nとびあがって　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry52) > 0x22
	.error "gContestTextPointerTable_Entry52 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry52) < 0x22
	.space 0x22 - (. - gContestTextPointerTable_Entry52)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry53
gContestTextPointerTable_Entry53: @ 0x0824BE99
	.string "{0xFD}{0x02}は　きを　とられて\nひっくり　かえって　しまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry53) > 0x28
	.error "gContestTextPointerTable_Entry53 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry53) < 0x28
	.space 0x28 - (. - gContestTextPointerTable_Entry53)
	.endif
	@ asm/contest.s:4809 Task_DoAppeals
	.globl gText_Contest_NervousCouldNotAppeal
gText_Contest_NervousCouldNotAppeal: @ 0x0824BEC1
	.string "{0xFD}{0x02}は　きんちょうして\nアピールが　できなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_NervousCouldNotAppeal) > 0x26
	.error "gText_Contest_NervousCouldNotAppeal may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_NervousCouldNotAppeal) < 0x26
	.space 0x26 - (. - gText_Contest_NervousCouldNotAppeal)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry54
gContestTextPointerTable_Entry54: @ 0x0824BEE7
	.string "でも　しっぱい　してしまった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry54) > 0x1c
	.error "gContestTextPointerTable_Entry54 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry54) < 0x1c
	.space 0x1c - (. - gContestTextPointerTable_Entry54)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry55
gContestTextPointerTable_Entry55: @ 0x0824BF03
	.string "でも　きんちょう\nさせられなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry55) > 0x1f
	.error "gContestTextPointerTable_Entry55 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry55) < 0x1f
	.space 0x1f - (. - gContestTextPointerTable_Entry55)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry56
gContestTextPointerTable_Entry56: @ 0x0824BF22
	.string "でも　だれも\nきんちょう　しなかった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry56) > 0x20
	.error "gContestTextPointerTable_Entry56 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry56) < 0x20
	.space 0x20 - (. - gContestTextPointerTable_Entry56)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry57
gContestTextPointerTable_Entry57: @ 0x0824BF42
	.string "でも　むし　されて　しまった…{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry57) > 0x1c
	.error "gContestTextPointerTable_Entry57 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry57) < 0x1c
	.space 0x1c - (. - gContestTextPointerTable_Entry57)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry58
gContestTextPointerTable_Entry58: @ 0x0824BF5E
	.string "でも　ちょうしは\nあがらなかった…{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry58) > 0x1e
	.error "gContestTextPointerTable_Entry58 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry58) < 0x1e
	.space 0x1e - (. - gContestTextPointerTable_Entry58)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry59
gContestTextPointerTable_Entry59: @ 0x0824BF7C
	.string "ちょうしが　よく　なくて\nあまり　うまく　できなかった…{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry59) > 0x29
	.error "gContestTextPointerTable_Entry59 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry59) < 0x29
	.space 0x29 - (. - gContestTextPointerTable_Entry59)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry60
gContestTextPointerTable_Entry60: @ 0x0824BFA5
	.string "{0xFD}{0x02}は\nへいき　だった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry60) > 0x19
	.error "gContestTextPointerTable_Entry60 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry60) < 0x19
	.space 0x19 - (. - gContestTextPointerTable_Entry60)
	.endif
	@ asm/contest.s:4091 Task_DoAppeals
	.globl gText_Contest_DisappointedByRepeatedAppeal
gText_Contest_DisappointedByRepeatedAppeal: @ 0x0824BFBE
	.string "{0xFD}{0x02}は　おなじアピールを\nつづけて　がっかり　された！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_DisappointedByRepeatedAppeal) > 0x28
	.error "gText_Contest_DisappointedByRepeatedAppeal may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_DisappointedByRepeatedAppeal) < 0x28
	.space 0x28 - (. - gText_Contest_DisappointedByRepeatedAppeal)
	.endif
	@ asm/contest.s:4355 Task_DoAppeals
	.globl gText_Contest_MoveWentOverVeryWell
gText_Contest_MoveWentOverVeryWell: @ 0x0824BFE6
	.string "{0xFD}{0x02}の　{0xFD}{0x04}が\nまわりに　とても　うけた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_MoveWentOverVeryWell) > 0x22
	.error "gText_Contest_MoveWentOverVeryWell may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_MoveWentOverVeryWell) < 0x22
	.space 0x22 - (. - gText_Contest_MoveWentOverVeryWell)
	.endif
	@ asm/contest.s:4338 Task_DoAppeals
	.globl gText_Contest_MoveDidNotGoOverHere
gText_Contest_MoveDidNotGoOverHere: @ 0x0824C008
	.string "{0xFD}{0x02}の　{0xFD}{0x04}は\nここでは　うけなかった…{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_MoveDidNotGoOverHere) > 0x21
	.error "gText_Contest_MoveDidNotGoOverHere may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_MoveDidNotGoOverHere) < 0x21
	.space 0x21 - (. - gText_Contest_MoveDidNotGoOverHere)
	.endif
	@ asm/contest.s:4363 Task_DoAppeals
	.globl gText_Contest_MoveExcitedEveryone
gText_Contest_MoveExcitedEveryone: @ 0x0824C029
	.string "{0xFD}{0x02}の　{0xFD}{0x04}に\nまわりが　もりあがった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_MoveExcitedEveryone) > 0x21
	.error "gText_Contest_MoveExcitedEveryone may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_MoveExcitedEveryone) < 0x21
	.space 0x21 - (. - gText_Contest_MoveExcitedEveryone)
	.endif
	@ asm/contest.s:3824 Task_DoAppeals
	.globl gText_Contest_CannotParticipateNextAppeal
gText_Contest_CannotParticipateNextAppeal: @ 0x0824C04A
	.string "{0xFD}{0x02}は　つぎの　アピールに\nさんか　できなくなった！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_CannotParticipateNextAppeal) > 0x27
	.error "gText_Contest_CannotParticipateNextAppeal may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_CannotParticipateNextAppeal) < 0x27
	.space 0x27 - (. - gText_Contest_CannotParticipateNextAppeal)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText
	.globl gContestTextPointerTable_Entry61
gContestTextPointerTable_Entry61: @ 0x0824C071
	.string "かんきゃくの\nちゅうもくを　あつめた！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gContestTextPointerTable_Entry61) > 0x20
	.error "gContestTextPointerTable_Entry61 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry61) < 0x20
	.space 0x20 - (. - gContestTextPointerTable_Entry61)
	.endif
	@ asm/contest.s:4708 Task_DoAppeals
	.globl gText_Contest_AudienceKeepsWatching
gText_Contest_AudienceKeepsWatching: @ 0x0824C091
	.string "かんきゃくは\n{0xFD}{0x04}を　みつづけている！{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_AudienceKeepsWatching) > 0x20
	.error "gText_Contest_AudienceKeepsWatching may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_AudienceKeepsWatching) < 0x20
	.space 0x20 - (. - gText_Contest_AudienceKeepsWatching)
	.endif
	@ asm/contest.s:4741 Task_DoAppeals
	.globl gText_Contest_AttentionTurnedAway
gText_Contest_AttentionTurnedAway: @ 0x0824C0B1
	.string "{0xFD}{0x02}の　{0xFD}{0x03}は\nめを　むけられなかった…{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{PAUSE}{0x0F}{EOS}"
	.if (. - gText_Contest_AttentionTurnedAway) > 0x21
	.error "gText_Contest_AttentionTurnedAway may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_AttentionTurnedAway) < 0x21
	.space 0x21 - (. - gText_Contest_AttentionTurnedAway)
	.endif
	@ asm/contest.s:11812 PrintAppealMoveResultText
	.globl gText_Contest_AppealMood_MojiMoji
gText_Contest_AppealMood_MojiMoji: @ 0x0824C0D2
	.string "モジモジ{EOS}"
	.if (. - gText_Contest_AppealMood_MojiMoji) > 0x5
	.error "gText_Contest_AppealMood_MojiMoji may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_AppealMood_MojiMoji) < 0x5
	.space 0x5 - (. - gText_Contest_AppealMood_MojiMoji)
	.endif
	@ src/data/easy_chat/easy_chat_group_adjectives.h:94 easy_chat_group_adjectives_line_94
	.globl gText_Contest_AppealMood_DokiDoki
gText_Contest_AppealMood_DokiDoki: @ 0x0824C0D7
	.string "ドキドキ{EOS}"
	.if (. - gText_Contest_AppealMood_DokiDoki) > 0x5
	.error "gText_Contest_AppealMood_DokiDoki may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_AppealMood_DokiDoki) < 0x5
	.space 0x5 - (. - gText_Contest_AppealMood_DokiDoki)
	.endif
	@ asm/contest.s:11840 PrintAppealMoveResultText
	.globl gText_Contest_AppealMood_DereDere
gText_Contest_AppealMood_DereDere: @ 0x0824C0DC
	.string "デレデレ{EOS}"
	.if (. - gText_Contest_AppealMood_DereDere) > 0x5
	.error "gText_Contest_AppealMood_DereDere may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_AppealMood_DereDere) < 0x5
	.space 0x5 - (. - gText_Contest_AppealMood_DereDere)
	.endif
	@ asm/contest.s:11851 PrintAppealMoveResultText
	.globl gText_Contest_AppealMood_OroOro
gText_Contest_AppealMood_OroOro: @ 0x0824C0E1
	.string "オロオロ{EOS}"
	.if (. - gText_Contest_AppealMood_OroOro) > 0x5
	.error "gText_Contest_AppealMood_OroOro may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_AppealMood_OroOro) < 0x5
	.space 0x5 - (. - gText_Contest_AppealMood_OroOro)
	.endif
	@ asm/contest.s:11859 PrintAppealMoveResultText
	.globl gText_Contest_AppealMood_BikuBiku
gText_Contest_AppealMood_BikuBiku: @ 0x0824C0E6
	.string "ビクビク{EOS}"
	.if (. - gText_Contest_AppealMood_BikuBiku) > 0x5
	.error "gText_Contest_AppealMood_BikuBiku may not grow beyond its original slot"
	.endif
	.if (. - gText_Contest_AppealMood_BikuBiku) < 0x5
	.space 0x5 - (. - gText_Contest_AppealMood_BikuBiku)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+3 aliases)
	.globl gContestTextPointerTable_Entry62
gContestTextPointerTable_Entry62: @ 0x0824C0EB
	.string "かっこよさ{EOS}"
	.if (. - gContestTextPointerTable_Entry62) > 0x6
	.error "gContestTextPointerTable_Entry62 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry62) < 0x6
	.space 0x6 - (. - gContestTextPointerTable_Entry62)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+3 aliases)
	.globl gContestTextPointerTable_Entry63
gContestTextPointerTable_Entry63: @ 0x0824C0F1
	.string "うつくしさ{EOS}"
	.if (. - gContestTextPointerTable_Entry63) > 0x6
	.error "gContestTextPointerTable_Entry63 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry63) < 0x6
	.space 0x6 - (. - gContestTextPointerTable_Entry63)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+3 aliases)
	.globl gContestTextPointerTable_Entry64
gContestTextPointerTable_Entry64: @ 0x0824C0F7
	.string "かわいさ{EOS}"
	.if (. - gContestTextPointerTable_Entry64) > 0x5
	.error "gContestTextPointerTable_Entry64 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry64) < 0x5
	.space 0x5 - (. - gContestTextPointerTable_Entry64)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+3 aliases)
	.globl gContestTextPointerTable_Entry65
gContestTextPointerTable_Entry65: @ 0x0824C0FC
	.string "かしこさ{EOS}"
	.if (. - gContestTextPointerTable_Entry65) > 0x5
	.error "gContestTextPointerTable_Entry65 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry65) < 0x5
	.space 0x5 - (. - gContestTextPointerTable_Entry65)
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+3 aliases)
	.globl gContestTextPointerTable_Entry66
gContestTextPointerTable_Entry66: @ 0x0824C101
	.string "たくましさ{EOS}"
	.if (. - gContestTextPointerTable_Entry66) > 0x6
	.error "gContestTextPointerTable_Entry66 may not grow beyond its original slot"
	.endif
	.if (. - gContestTextPointerTable_Entry66) < 0x6
	.space 0x6 - (. - gContestTextPointerTable_Entry66)
	.endif
	@ Decoded text from ROM range: offset=0x24C107, size=0x6
	.string "テンション{EOS}"
