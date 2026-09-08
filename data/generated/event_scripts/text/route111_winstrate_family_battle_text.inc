	@ field-script:0x1EA472 Route111_Text_BattleOurFamily
	.globl Route111_Text_BattleOurFamily
Route111_Text_BattleOurFamily: @ 0x081EA91B
	.string "きみ！　たびの　とちゅう　だろうけれど\pどうだ？　ここは　ひとつ\nわたしたち　かぞく　4にんと\lポケモン　しょうぶを　してみないか？{EOS}"
	.if (. - Route111_Text_BattleOurFamily) > 0x43
	.error "Route111_Text_BattleOurFamily may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_BattleOurFamily) < 0x43
	.space 0x43 - (. - Route111_Text_BattleOurFamily)
	.endif
	@ field-script:0x1EA485 Route111_Text_IsThatSo
	.globl Route111_Text_IsThatSo
Route111_Text_IsThatSo: @ 0x081EA95E
	.string "あっそ！\nきが　むいたら　また　おいで！{EOS}"
	.if (. - Route111_Text_IsThatSo) > 0x15
	.error "Route111_Text_IsThatSo may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_IsThatSo) < 0x15
	.space 0x15 - (. - Route111_Text_IsThatSo)
	.endif
	@ field-script:0x1EA48F Route111_Text_VictorIntro
	.globl Route111_Text_VictorIntro
Route111_Text_VictorIntro: @ 0x081EA973
	.string "いい　どきょうだ！　きにいったぞ！{EOS}"
	.if (. - Route111_Text_VictorIntro) > 0x12
	.error "Route111_Text_VictorIntro may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_VictorIntro) < 0x12
	.space 0x12 - (. - Route111_Text_VictorIntro)
	.endif

	@ trainerbattle-cfg:0x1EA495 TrainerBattleText_1EA985
	.globl TrainerBattleText_1EA985
TrainerBattleText_1EA985: @ 0x081EA985
	.string "たはーっ！\nおもっていたより　つよいんだね　きみは！{EOS}"
	.if (. - TrainerBattleText_1EA985) > 0x1b
	.error "TrainerBattleText_1EA985 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_1EA985) < 0x1b
	.space 0x1b - (. - TrainerBattleText_1EA985)
	.endif
	@ field-script:0x1EA4B0 Route111_Text_VictorPostBattle
	.globl Route111_Text_VictorPostBattle
Route111_Text_VictorPostBattle: @ 0x081EA9A0
	.string "おーい！\nなかなか　つよい　トレーナーが　いたぞー！{EOS}"
	.if (. - Route111_Text_VictorPostBattle) > 0x1b
	.error "Route111_Text_VictorPostBattle may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_VictorPostBattle) < 0x1b
	.space 0x1b - (. - Route111_Text_VictorPostBattle)
	.endif
	@ field-script:0x1EA4EC Route111_Text_VictoriaIntro
	.globl Route111_Text_VictoriaIntro
Route111_Text_VictoriaIntro: @ 0x081EA9BB
	.string "あれま！　いがいに　わかいのね！\pうちの　しゅじんに　かってしまう　とは\nなんと　すごうでの　トレーナー　なの！\pじゃあ　こんどは　わたしと　しょうぶよ！{EOS}"
	.if (. - Route111_Text_VictoriaIntro) > 0x4e
	.error "Route111_Text_VictoriaIntro may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_VictoriaIntro) < 0x4e
	.space 0x4e - (. - Route111_Text_VictoriaIntro)
	.endif

	@ trainerbattle-cfg:0x1EA4F2 TrainerBattleText_1EAA09
	.globl TrainerBattleText_1EAA09
TrainerBattleText_1EAA09: @ 0x081EAA09
	.string "んまーっ！\nあなたって　なんて　つよいのかしら！{EOS}"
	.if (. - TrainerBattleText_1EAA09) > 0x19
	.error "TrainerBattleText_1EAA09 may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_1EAA09) < 0x19
	.space 0x19 - (. - TrainerBattleText_1EAA09)
	.endif
	@ field-script:0x1EA50D Route111_Text_VictoriaPostBattle
	.globl Route111_Text_VictoriaPostBattle
Route111_Text_VictoriaPostBattle: @ 0x081EAA22
	.string "つよいわよー！\nこのひと　すっごく　つよいわよー！{EOS}"
	.if (. - Route111_Text_VictoriaPostBattle) > 0x1a
	.error "Route111_Text_VictoriaPostBattle may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_VictoriaPostBattle) < 0x1a
	.space 0x1a - (. - Route111_Text_VictoriaPostBattle)
	.endif
	@ field-script:0x1EA549 Route111_Text_ViviIntro
	.globl Route111_Text_ViviIntro
Route111_Text_ViviIntro: @ 0x081EAA3C
	.string "ママより　つよいなんて　すごーい！\pでも　あたし　だって　つよいんだから！\nほんと　なんだってば！{EOS}"
	.if (. - Route111_Text_ViviIntro) > 0x32
	.error "Route111_Text_ViviIntro may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_ViviIntro) < 0x32
	.space 0x32 - (. - Route111_Text_ViviIntro)
	.endif

	@ trainerbattle-cfg:0x1EA54F TrainerBattleText_1EAA6E
	.globl TrainerBattleText_1EAA6E
TrainerBattleText_1EAA6E: @ 0x081EAA6E
	.string "えっ　もしかして　まけちゃった……{EOS}"
	.if (. - TrainerBattleText_1EAA6E) > 0x12
	.error "TrainerBattleText_1EAA6E may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_1EAA6E) < 0x12
	.space 0x12 - (. - TrainerBattleText_1EAA6E)
	.endif
	@ field-script:0x1EA56A Route111_Text_ViviPostBattle
	.globl Route111_Text_ViviPostBattle
Route111_Text_ViviPostBattle: @ 0x081EAA80
	.string "くやしい……\p……　ぐっすん！　おばあちゃーん！！{EOS}"
	.if (. - Route111_Text_ViviPostBattle) > 0x1a
	.error "Route111_Text_ViviPostBattle may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_ViviPostBattle) < 0x1a
	.space 0x1a - (. - Route111_Text_ViviPostBattle)
	.endif
	@ field-script:0x1EA5A6 Route111_Text_VickyIntro
	.globl Route111_Text_VickyIntro
Route111_Text_VickyIntro: @ 0x081EAA9A
	.string "こらーっ！\nわしの　かわいい　まごに　なにすんじゃ！\pこうなったら　わしが　おまえさんを\nメタメタに　してやるから　かくごせぇ！{EOS}"
	.if (. - Route111_Text_VickyIntro) > 0x41
	.error "Route111_Text_VickyIntro may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_VickyIntro) < 0x41
	.space 0x41 - (. - Route111_Text_VickyIntro)
	.endif

	@ trainerbattle-cfg:0x1EA5AC TrainerBattleText_1EAADB
	.globl TrainerBattleText_1EAADB
TrainerBattleText_1EAADB: @ 0x081EAADB
	.string "フガッ！　つよいのう……\nまごの　いうことは　ほんとう　じゃった{EOS}"
	.if (. - TrainerBattleText_1EAADB) > 0x21
	.error "TrainerBattleText_1EAADB may not grow beyond its original slot"
	.endif
	.if (. - TrainerBattleText_1EAADB) < 0x21
	.space 0x21 - (. - TrainerBattleText_1EAADB)
	.endif
