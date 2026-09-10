.if .L__inc_fragment_select_02b974ce9e73 == 1

	@ asm/battle_message.s:3005 ChooseTypeOfMoveUsedString
	.globl sText_ExclamationMark5
sText_ExclamationMark5: @ 0x085AB055
	.string "！{EOS}"
	.if (. - sText_ExclamationMark5) > 0x2
	.error "sText_ExclamationMark5 may not grow beyond its original slot"
	.endif
	.if (. - sText_ExclamationMark5) < 0x2
	.space 0x2 - (. - sText_ExclamationMark5)
	.endif
	@ asm/pokemon.s:10677 BufferStatRoseMessage (+2 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_BattleStatName_HP
gText_BattleStatName_HP: @ 0x085AB057
	.string "たいりょく{EOS}"
	.if (. - gText_BattleStatName_HP) != 0x6
	.error "gText_BattleStatName_HP must retain its original byte length"
	.endif

	@ asm/pokemon.s:10677 BufferStatRoseMessage
	.globl gText_BattleStatName_Attack
gText_BattleStatName_Attack: @ 0x085AB05D
	.string "こうげきりょく{EOS}"
	.if (. - gText_BattleStatName_Attack) > 0x8
	.error "gText_BattleStatName_Attack may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleStatName_Attack) < 0x8
	.space 0x8 - (. - gText_BattleStatName_Attack)
	.endif

	@ asm/pokemon.s:10677 BufferStatRoseMessage
	.globl gText_BattleStatName_Defense
gText_BattleStatName_Defense: @ 0x085AB065
	.string "ぼうぎょりょく{EOS}"
	.if (. - gText_BattleStatName_Defense) > 0x8
	.error "gText_BattleStatName_Defense may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleStatName_Defense) < 0x8
	.space 0x8 - (. - gText_BattleStatName_Defense)
	.endif

	@ asm/pokemon.s:10677 BufferStatRoseMessage (+5 aliases)
	.globl gText_BattleStatName_Speed
gText_BattleStatName_Speed: @ 0x085AB06D
	.string "すばやさ{EOS}"
	.if (. - gText_BattleStatName_Speed) > 0x5
	.error "gText_BattleStatName_Speed may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleStatName_Speed) < 0x5
	.space 0x5 - (. - gText_BattleStatName_Speed)
	.endif

	@ asm/pokemon.s:10677 BufferStatRoseMessage (+6 aliases)
	.globl gText_BattleStatName_SpAttack
gText_BattleStatName_SpAttack: @ 0x085AB072
	.string "とくこう{EOS}"
	.if (. - gText_BattleStatName_SpAttack) > 0x5
	.error "gText_BattleStatName_SpAttack may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleStatName_SpAttack) < 0x5
	.space 0x5 - (. - gText_BattleStatName_SpAttack)
	.endif

	@ asm/pokemon.s:10677 BufferStatRoseMessage (+6 aliases)
	.globl gText_BattleStatName_SpDefense
gText_BattleStatName_SpDefense: @ 0x085AB077
	.string "とくぼう{EOS}"
	.if (. - gText_BattleStatName_SpDefense) > 0x5
	.error "gText_BattleStatName_SpDefense may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleStatName_SpDefense) < 0x5
	.space 0x5 - (. - gText_BattleStatName_SpDefense)
	.endif

	@ asm/pokemon.s:10677 BufferStatRoseMessage (+1 aliases)
	.globl gText_BattleStatName_Accuracy
gText_BattleStatName_Accuracy: @ 0x085AB07C
	.string "めいちゅうりつ{EOS}"
	.if (. - gText_BattleStatName_Accuracy) > 0x8
	.error "gText_BattleStatName_Accuracy may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleStatName_Accuracy) < 0x8
	.space 0x8 - (. - gText_BattleStatName_Accuracy)
	.endif

	@ asm/pokemon.s:10677 BufferStatRoseMessage (+1 aliases)
	.globl gText_BattleStatName_Evasion
gText_BattleStatName_Evasion: @ 0x085AB084
	.string "かいひりつ{EOS}"
	.if (. - gText_BattleStatName_Evasion) > 0x6
	.error "gText_BattleStatName_Evasion may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleStatName_Evasion) < 0x6
	.space 0x6 - (. - gText_BattleStatName_Evasion)
	.endif
	.space 0x2, 0x00
.elseif .L__inc_fragment_select_02b974ce9e73 == 2
	@ src/pokemon.c:158 pokemon_line_158
	.globl gText_NatureHardy
gText_NatureHardy: @ 0x085ECDA4
	.string "がんばりや{EOS}"
	.if (. - gText_NatureHardy) > 0x6
	.error "gText_NatureHardy may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureHardy) < 0x6
	.space 0x6 - (. - gText_NatureHardy)
	.endif

	@ src/pokemon.c:170 pokemon_line_170
	.globl gText_NatureLonely
gText_NatureLonely: @ 0x085ECDAA
	.string "さみしがり{EOS}"
	.if (. - gText_NatureLonely) > 0x6
	.error "gText_NatureLonely may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureLonely) < 0x6
	.space 0x6 - (. - gText_NatureLonely)
	.endif

	@ src/pokemon.c:182 pokemon_line_182
	.globl gText_NatureBrave
gText_NatureBrave: @ 0x085ECDB0
	.string "ゆうかん{EOS}"
	.if (. - gText_NatureBrave) > 0x5
	.error "gText_NatureBrave may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureBrave) < 0x5
	.space 0x5 - (. - gText_NatureBrave)
	.endif

	@ src/pokemon.c:194 pokemon_line_194
	.globl gText_NatureAdamant
gText_NatureAdamant: @ 0x085ECDB5
	.string "いじっぱり{EOS}"
	.if (. - gText_NatureAdamant) > 0x6
	.error "gText_NatureAdamant may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureAdamant) < 0x6
	.space 0x6 - (. - gText_NatureAdamant)
	.endif

	@ src/pokemon.c:206 pokemon_line_206
	.globl gText_NatureNaughty
gText_NatureNaughty: @ 0x085ECDBB
	.string "やんちゃ{EOS}"
	.if (. - gText_NatureNaughty) > 0x5
	.error "gText_NatureNaughty may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureNaughty) < 0x5
	.space 0x5 - (. - gText_NatureNaughty)
	.endif

	@ src/pokemon.c:218 pokemon_line_218
	.globl gText_NatureBold
gText_NatureBold: @ 0x085ECDC0
	.string "ずぶとい{EOS}"
	.if (. - gText_NatureBold) > 0x5
	.error "gText_NatureBold may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureBold) < 0x5
	.space 0x5 - (. - gText_NatureBold)
	.endif

	@ src/pokemon.c:230 pokemon_line_230
	.globl gText_NatureDocile
gText_NatureDocile: @ 0x085ECDC5
	.string "すなお{EOS}"
	.if (. - gText_NatureDocile) > 0x4
	.error "gText_NatureDocile may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureDocile) < 0x4
	.space 0x4 - (. - gText_NatureDocile)
	.endif

	@ src/pokemon.c:242 pokemon_line_242
	.globl gText_NatureRelaxed
gText_NatureRelaxed: @ 0x085ECDC9
	.string "のんき{EOS}"
	.if (. - gText_NatureRelaxed) > 0x4
	.error "gText_NatureRelaxed may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureRelaxed) < 0x4
	.space 0x4 - (. - gText_NatureRelaxed)
	.endif

	@ src/pokemon.c:254 pokemon_line_254
	.globl gText_NatureImpish
gText_NatureImpish: @ 0x085ECDCD
	.string "わんぱく{EOS}"
	.if (. - gText_NatureImpish) > 0x5
	.error "gText_NatureImpish may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureImpish) < 0x5
	.space 0x5 - (. - gText_NatureImpish)
	.endif

	@ src/pokemon.c:266 pokemon_line_266
	.globl gText_NatureLax
gText_NatureLax: @ 0x085ECDD2
	.string "のうてんき{EOS}"
	.if (. - gText_NatureLax) > 0x6
	.error "gText_NatureLax may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureLax) < 0x6
	.space 0x6 - (. - gText_NatureLax)
	.endif

	@ src/pokemon.c:278 pokemon_line_278
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_NatureTimid
gText_NatureTimid: @ 0x085ECDD8
	.string "おくびょう{EOS}"
	.if (. - gText_NatureTimid) != 0x6
	.error "gText_NatureTimid must retain its original byte length"
	.endif

	@ src/pokemon.c:290 pokemon_line_290
	.globl gText_NatureHasty
gText_NatureHasty: @ 0x085ECDDE
	.string "せっかち{EOS}"
	.if (. - gText_NatureHasty) > 0x5
	.error "gText_NatureHasty may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureHasty) < 0x5
	.space 0x5 - (. - gText_NatureHasty)
	.endif

	@ src/pokemon.c:302 pokemon_line_302
	.globl gText_NatureSerious
gText_NatureSerious: @ 0x085ECDE3
	.string "まじめ{EOS}"
	.if (. - gText_NatureSerious) > 0x4
	.error "gText_NatureSerious may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureSerious) < 0x4
	.space 0x4 - (. - gText_NatureSerious)
	.endif

	@ src/pokemon.c:314 pokemon_line_314
	.globl gText_NatureJolly
gText_NatureJolly: @ 0x085ECDE7
	.string "ようき{EOS}"
	.if (. - gText_NatureJolly) > 0x4
	.error "gText_NatureJolly may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureJolly) < 0x4
	.space 0x4 - (. - gText_NatureJolly)
	.endif

	@ src/pokemon.c:326 pokemon_line_326
	.globl gText_NatureNaive
gText_NatureNaive: @ 0x085ECDEB
	.string "むじゃき{EOS}"
	.if (. - gText_NatureNaive) > 0x5
	.error "gText_NatureNaive may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureNaive) < 0x5
	.space 0x5 - (. - gText_NatureNaive)
	.endif

	@ src/pokemon.c:338 pokemon_line_338
	.globl gText_NatureModest
gText_NatureModest: @ 0x085ECDF0
	.string "ひかえめ{EOS}"
	.if (. - gText_NatureModest) > 0x5
	.error "gText_NatureModest may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureModest) < 0x5
	.space 0x5 - (. - gText_NatureModest)
	.endif
.elseif .L__inc_fragment_select_02b974ce9e73 == 3

	@ src/pokemon.c:350 pokemon_line_350
	.globl gText_NatureMild
gText_NatureMild: @ 0x085ECDF5
	.string "おっとり{EOS}"
	.if (. - gText_NatureMild) > 0x5
	.error "gText_NatureMild may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureMild) < 0x5
	.space 0x5 - (. - gText_NatureMild)
	.endif

	@ src/pokemon.c:362 pokemon_line_362
	.globl gText_NatureQuiet
gText_NatureQuiet: @ 0x085ECDFA
	.string "れいせい{EOS}"
	.if (. - gText_NatureQuiet) > 0x5
	.error "gText_NatureQuiet may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureQuiet) < 0x5
	.space 0x5 - (. - gText_NatureQuiet)
	.endif

	@ src/pokemon.c:374 pokemon_line_374
	.globl gText_NatureBashful
gText_NatureBashful: @ 0x085ECDFF
	.string "てれや{EOS}"
	.if (. - gText_NatureBashful) > 0x4
	.error "gText_NatureBashful may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureBashful) < 0x4
	.space 0x4 - (. - gText_NatureBashful)
	.endif

	@ src/pokemon.c:386 pokemon_line_386
	.globl gText_NatureRash
gText_NatureRash: @ 0x085ECE03
	.string "うっかりや{EOS}"
	.if (. - gText_NatureRash) > 0x6
	.error "gText_NatureRash may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureRash) < 0x6
	.space 0x6 - (. - gText_NatureRash)
	.endif

	@ src/pokemon.c:398 pokemon_line_398
	.globl gText_NatureCalm
gText_NatureCalm: @ 0x085ECE09
	.string "おだやか{EOS}"
	.if (. - gText_NatureCalm) > 0x5
	.error "gText_NatureCalm may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureCalm) < 0x5
	.space 0x5 - (. - gText_NatureCalm)
	.endif
.elseif .L__inc_fragment_select_02b974ce9e73 == 4
	@ src/data/easy_chat/easy_chat_group_conditions.h:136 easy_chat_group_conditions_line_136 (+1 aliases)
	.globl gText_NatureGentle
gText_NatureGentle: @ 0x085ECE0E
	.string "おとなしい{EOS}"
	.if (. - gText_NatureGentle) > 0x6
	.error "gText_NatureGentle may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureGentle) < 0x6
	.space 0x6 - (. - gText_NatureGentle)
	.endif
	@ src/pokemon.c:422 pokemon_line_422
	.globl gText_NatureSassy
gText_NatureSassy: @ 0x085ECE14
	.string "なまいき{EOS}"
	.if (. - gText_NatureSassy) > 0x5
	.error "gText_NatureSassy may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureSassy) < 0x5
	.space 0x5 - (. - gText_NatureSassy)
	.endif

	@ src/pokemon.c:434 pokemon_line_434
	.globl gText_NatureCareful
gText_NatureCareful: @ 0x085ECE19
	.string "しんちょう{EOS}"
	.if (. - gText_NatureCareful) > 0x6
	.error "gText_NatureCareful may not grow beyond its original slot"
	.endif
	.if (. - gText_NatureCareful) < 0x6
	.space 0x6 - (. - gText_NatureCareful)
	.endif
.endif
