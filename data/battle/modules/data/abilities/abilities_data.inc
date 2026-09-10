.if .L__inc_fragment_select_b4591cc7ae9e == 1
	@ ANALYSIS: SOURCE_RANGE offset=0x5747A0, size=0x147
	@ semanticized-mass: charmap string (327 bytes including EOS)
	.string "ねびキくて　　　あ　　　みびキくは　　　あ　　　やびキく　　　　あ　　　るびキくと　　　あ　　　ぁびキくあ　　　あ　　　ぉびキくい　　　あ　　　がびキくう　　　あ　　　ざびキくえ　　　あ　　　だびキくお　　　あ　　　どびキくか　　　あ　　　ぼびキくき　　　あ　　　ぽびキくく　　　あ　　　オびキくけ　　　あ　　　サびキくこ　　　あ　　　タびキくさ　　　あ　　　ナびキくし　　　あ　　　ヘびキくな　　　あ　　　ユびキくに　　　あ　　　ルびキくす　　　あ　　　ヲびキくせ　　　　　　　ィびキくそ　　　　　　　ュびキくた　　　あ　　　グびキくぬ　　　　　　　ズびキくね　　　　　　　ヂびキくち　　　　　　　バびキくの　　　　　　　ボびキくつ　　　あ　　　あく"
	.byte EOS
	@ src/data/abilities.h:14 abilities_line_14 (+1 aliases)
	.globl gAbilityTextJP_STENCH
gAbilityTextJP_STENCH: @ 0x085748E7
	.string "あくしゅう{EOS}"
	.if (. - gAbilityTextJP_STENCH) > 0x6
	.error "gAbilityTextJP_STENCH may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_STENCH) < 0x6
	.space 0x6 - (. - gAbilityTextJP_STENCH)
	.endif

	@ src/data/abilities.h:363 abilities_line_363 (+1 aliases)
	.globl gAbilityTextJP_THICK_FAT
gAbilityTextJP_THICK_FAT: @ 0x085748ED
	.string "あついしぼう{EOS}"
	.if (. - gAbilityTextJP_THICK_FAT) > 0x7
	.error "gAbilityTextJP_THICK_FAT may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_THICK_FAT) < 0x7
	.space 0x7 - (. - gAbilityTextJP_THICK_FAT)
	.endif

	@ src/data/abilities.h:342 abilities_line_342 (+1 aliases)
	.globl gAbilityTextJP_RAIN_DISH
gAbilityTextJP_RAIN_DISH: @ 0x085748F4
	.string "あめうけざら{EOS}"
	.if (. - gAbilityTextJP_RAIN_DISH) > 0x7
	.error "gAbilityTextJP_RAIN_DISH may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_RAIN_DISH) < 0x7
	.space 0x7 - (. - gAbilityTextJP_RAIN_DISH)
	.endif

	@ src/data/abilities.h:21 abilities_line_21 (+1 aliases)
	.globl gAbilityTextJP_DRIZZLE
gAbilityTextJP_DRIZZLE: @ 0x085748FB
	.string "あめふらし{EOS}"
	.if (. - gAbilityTextJP_DRIZZLE) > 0x6
	.error "gAbilityTextJP_DRIZZLE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_DRIZZLE) < 0x6
	.space 0x6 - (. - gAbilityTextJP_DRIZZLE)
	.endif

	@ src/data/abilities.h:540 abilities_line_540 (+1 aliases)
	.globl gAbilityTextJP_ARENA_TRAP
gAbilityTextJP_ARENA_TRAP: @ 0x08574901
	.string "ありじごく{EOS}"
	.if (. - gAbilityTextJP_ARENA_TRAP) > 0x6
	.error "gAbilityTextJP_ARENA_TRAP may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_ARENA_TRAP) < 0x6
	.space 0x6 - (. - gAbilityTextJP_ARENA_TRAP)
	.endif

	@ src/data/abilities.h:175 abilities_line_175 (+1 aliases)
	.globl gAbilityTextJP_INTIMIDATE
gAbilityTextJP_INTIMIDATE: @ 0x08574907
	.string "いかく{EOS}"
	.if (. - gAbilityTextJP_INTIMIDATE) > 0x4
	.error "gAbilityTextJP_INTIMIDATE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_INTIMIDATE) < 0x4
	.space 0x4 - (. - gAbilityTextJP_INTIMIDATE)
	.endif

	@ src/data/abilities.h:526 abilities_line_526 (+1 aliases)
	.globl gAbilityTextJP_ROCK_HEAD
gAbilityTextJP_ROCK_HEAD: @ 0x0857490B
	.string "いしあたま{EOS}"
	.if (. - gAbilityTextJP_ROCK_HEAD) > 0x6
	.error "gAbilityTextJP_ROCK_HEAD may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_ROCK_HEAD) < 0x6
	.space 0x6 - (. - gAbilityTextJP_ROCK_HEAD)
	.endif
	@ Decoded text from ROM range: offset=0x574911, size=0x3
	.string "いろ{EOS}"
.elseif .L__inc_fragment_select_b4591cc7ae9e == 2
	@ src/data/abilities.h:43 abilities_line_43 (+1 aliases)
	.globl gAbilityTextJP_STURDY
gAbilityTextJP_STURDY: @ 0x08574972
	.string "がんじょう{EOS}"
	.if (. - gAbilityTextJP_STURDY) > 0x6
	.error "gAbilityTextJP_STURDY may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_STURDY) < 0x6
	.space 0x6 - (. - gAbilityTextJP_STURDY)
	.endif

	@ src/data/abilities.h:167 abilities_line_167 (+1 aliases)
	.globl gAbilityTextJP_SUCTION_CUPS
gAbilityTextJP_SUCTION_CUPS: @ 0x08574978
	.string "きゅうばん{EOS}"
	.if (. - gAbilityTextJP_SUCTION_CUPS) > 0x6
	.error "gAbilityTextJP_SUCTION_CUPS may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SUCTION_CUPS) < 0x6
	.space 0x6 - (. - gAbilityTextJP_SUCTION_CUPS)
	.endif
	@ Decoded text from ROM range: offset=0x57497E, size=0x3
	.string "くさ{EOS}"

	@ src/data/abilities.h:228 abilities_line_228 (+1 aliases)
	.globl gAbilityTextJP_CLEAR_BODY
gAbilityTextJP_CLEAR_BODY: @ 0x08574981
	.string "クリアボディ{EOS}"
	.if (. - gAbilityTextJP_CLEAR_BODY) > 0x7
	.error "gAbilityTextJP_CLEAR_BODY may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_CLEAR_BODY) < 0x7
	.space 0x7 - (. - gAbilityTextJP_CLEAR_BODY)
	.endif

	@ src/data/abilities.h:512 abilities_line_512 (+1 aliases)
	.globl gAbilityTextJP_TORRENT
gAbilityTextJP_TORRENT: @ 0x08574988
	.string "げきりゅう{EOS}"
	.if (. - gAbilityTextJP_TORRENT) > 0x6
	.error "gAbilityTextJP_TORRENT may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_TORRENT) < 0x6
	.space 0x6 - (. - gAbilityTextJP_TORRENT)
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 3
	@ src/data/easy_chat/easy_chat_group_status.h:190 easy_chat_group_status_line_190 (+3 aliases)
	.globl gEasyChatWordJP_Status_Ghost
gEasyChatWordJP_Status_Ghost: @ 0x0857498E
	.string "ゴースト{EOS}"
	.if (. - gEasyChatWordJP_Status_Ghost) > 0x5
	.error "gEasyChatWordJP_Status_Ghost may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Ghost) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Status_Ghost)
	.endif
	@ src/battle_debug.c:349 battle_debug_line_349 (+5 aliases)
	.globl gEasyChatWordJP_Status_Ice
gEasyChatWordJP_Status_Ice: @ 0x08574993
	.string "こおり{EOS}"
	.if (. - gEasyChatWordJP_Status_Ice) > 0x4
	.error "gEasyChatWordJP_Status_Ice may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Ice) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Status_Ice)
	.endif
	@ src/data/abilities.h:476 abilities_line_476 (+2 aliases)
	.globl gAbilityTextJP_GUTS
gAbilityTextJP_GUTS: @ 0x08574997
	.string "こんじょう{EOS}"
	.if (. - gAbilityTextJP_GUTS) > 0x6
	.error "gAbilityTextJP_GUTS may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_GUTS) < 0x6
	.space 0x6 - (. - gAbilityTextJP_GUTS)
	.endif

	@ src/data/abilities.h:189 abilities_line_189 (+1 aliases)
	.globl gAbilityTextJP_ROUGH_SKIN
gAbilityTextJP_ROUGH_SKIN: @ 0x0857499D
	.string "さめはだ{EOS}"
	.if (. - gAbilityTextJP_ROUGH_SKIN) > 0x5
	.error "gAbilityTextJP_ROUGH_SKIN may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_ROUGH_SKIN) < 0x5
	.space 0x5 - (. - gAbilityTextJP_ROUGH_SKIN)
	.endif

	@ src/data/abilities.h:570 abilities_line_570 (+1 aliases)
	.globl gAbilityTextJP_SHELL_ARMOR
gAbilityTextJP_SHELL_ARMOR: @ 0x085749A2
	.string "シェルアーマー{EOS}"
	.if (. - gAbilityTextJP_SHELL_ARMOR) > 0x8
	.error "gAbilityTextJP_SHELL_ARMOR may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SHELL_ARMOR) < 0x8
	.space 0x8 - (. - gAbilityTextJP_SHELL_ARMOR)
	.endif

	@ src/data/abilities.h:236 abilities_line_236 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gAbilityTextJP_NATURAL_CURE
gAbilityTextJP_NATURAL_CURE: @ 0x085749AA
	.string "しぜんかいふく{EOS}"
	.if (. - gAbilityTextJP_NATURAL_CURE) != 0x8
	.error "gAbilityTextJP_NATURAL_CURE must retain its original byte length"
	.endif

	@ src/data/abilities.h:51 abilities_line_51 (+1 aliases)
	.globl gAbilityTextJP_DAMP
gAbilityTextJP_DAMP: @ 0x085749B2
	.string "しめりけ{EOS}"
	.if (. - gAbilityTextJP_DAMP) > 0x5
	.error "gAbilityTextJP_DAMP may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_DAMP) < 0x5
	.space 0x5 - (. - gAbilityTextJP_DAMP)
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 4
	@ src/data/easy_chat/easy_chat_group_status.h:232 easy_chat_group_status_line_232 (+1 aliases)
	.globl gEasyChatWordJP_Status_Ground
gEasyChatWordJP_Status_Ground: @ 0x085749B7
	.string "じめん{EOS}"
	.if (. - gEasyChatWordJP_Status_Ground) > 0x4
	.error "gEasyChatWordJP_Status_Ground may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Ground) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Status_Ground)
	.endif
	@ src/data/abilities.h:59 abilities_line_59 (+1 aliases)
	.globl gAbilityTextJP_LIMBER
gAbilityTextJP_LIMBER: @ 0x085749BB
	.string "じゅうなん{EOS}"
	.if (. - gAbilityTextJP_LIMBER) > 0x6
	.error "gAbilityTextJP_LIMBER may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_LIMBER) < 0x6
	.space 0x6 - (. - gAbilityTextJP_LIMBER)
	.endif

	@ src/data/abilities.h:327 abilities_line_327 (+1 aliases)
	.globl gAbilityTextJP_MAGNET_PULL
gAbilityTextJP_MAGNET_PULL: @ 0x085749C1
	.string "じりょく{EOS}"
	.if (. - gAbilityTextJP_MAGNET_PULL) > 0x5
	.error "gAbilityTextJP_MAGNET_PULL may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_MAGNET_PULL) < 0x5
	.space 0x5 - (. - gAbilityTextJP_MAGNET_PULL)
	.endif

	@ src/data/abilities.h:555 abilities_line_555 (+1 aliases)
	.globl gAbilityTextJP_WHITE_SMOKE
gAbilityTextJP_WHITE_SMOKE: @ 0x085749C6
	.string "しろいけむり{EOS}"
	.if (. - gAbilityTextJP_WHITE_SMOKE) > 0x7
	.error "gAbilityTextJP_WHITE_SMOKE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_WHITE_SMOKE) < 0x7
	.space 0x7 - (. - gAbilityTextJP_WHITE_SMOKE)
	.endif

	@ src/data/abilities.h:221 abilities_line_221 (+1 aliases)
	.globl gAbilityTextJP_SYNCHRONIZE
gAbilityTextJP_SYNCHRONIZE: @ 0x085749CD
	.string "シンクロ{EOS}"
	.if (. - gAbilityTextJP_SYNCHRONIZE) > 0x5
	.error "gAbilityTextJP_SYNCHRONIZE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SYNCHRONIZE) < 0x5
	.space 0x5 - (. - gAbilityTextJP_SYNCHRONIZE)
	.endif

	@ src/data/abilities.h:498 abilities_line_498 (+1 aliases)
	.globl gAbilityTextJP_OVERGROW
gAbilityTextJP_OVERGROW: @ 0x085749D2
	.string "しんりょく{EOS}"
	.if (. - gAbilityTextJP_OVERGROW) > 0x6
	.error "gAbilityTextJP_OVERGROW may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_OVERGROW) < 0x6
	.space 0x6 - (. - gAbilityTextJP_OVERGROW)
	.endif

	@ src/data/abilities.h:258 abilities_line_258 (+1 aliases)
	.globl gAbilityTextJP_SWIFT_SWIM
gAbilityTextJP_SWIFT_SWIM: @ 0x085749D8
	.string "すいすい{EOS}"
	.if (. - gAbilityTextJP_SWIFT_SWIM) > 0x5
	.error "gAbilityTextJP_SWIFT_SWIM may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SWIFT_SWIM) < 0x5
	.space 0x5 - (. - gAbilityTextJP_SWIFT_SWIM)
	.endif

	@ src/data/abilities.h:349 abilities_line_349 (+1 aliases)
	.globl gAbilityTextJP_SAND_STREAM
gAbilityTextJP_SAND_STREAM: @ 0x085749DD
	.string "すなおこし{EOS}"
	.if (. - gAbilityTextJP_SAND_STREAM) > 0x6
	.error "gAbilityTextJP_SAND_STREAM may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SAND_STREAM) < 0x6
	.space 0x6 - (. - gAbilityTextJP_SAND_STREAM)
	.endif

	@ src/data/abilities.h:67 abilities_line_67 (+1 aliases)
	.globl gAbilityTextJP_SAND_VEIL
gAbilityTextJP_SAND_VEIL: @ 0x085749E3
	.string "すながくれ{EOS}"
	.if (. - gAbilityTextJP_SAND_VEIL) > 0x6
	.error "gAbilityTextJP_SAND_VEIL may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SAND_VEIL) < 0x6
	.space 0x6 - (. - gAbilityTextJP_SAND_VEIL)
	.endif

	@ src/data/abilities.h:392 abilities_line_392 (+1 aliases)
	.globl gAbilityTextJP_KEEN_EYE
gAbilityTextJP_KEEN_EYE: @ 0x085749E9
	.string "するどいめ{EOS}"
	.if (. - gAbilityTextJP_KEEN_EYE) > 0x6
	.error "gAbilityTextJP_KEEN_EYE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_KEEN_EYE) < 0x6
	.space 0x6 - (. - gAbilityTextJP_KEEN_EYE)
	.endif

	@ src/data/abilities.h:303 abilities_line_303 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gAbilityTextJP_INNER_FOCUS
gAbilityTextJP_INNER_FOCUS: @ 0x085749EF
	.string "せいしんりょく{EOS}"
	.if (. - gAbilityTextJP_INNER_FOCUS) != 0x8
	.error "gAbilityTextJP_INNER_FOCUS must retain its original byte length"
	.endif

	@ src/data/abilities.h:75 abilities_line_75 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gAbilityTextJP_STATIC
gAbilityTextJP_STATIC: @ 0x085749F7
	.string "せいでんき{EOS}"
	.if (. - gAbilityTextJP_STATIC) != 0x6
	.error "gAbilityTextJP_STATIC must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 5
	@ src/data/abilities.h:469 abilities_line_469 (+1 aliases)
	.globl gAbilityTextJP_SHED_SKIN
gAbilityTextJP_SHED_SKIN: @ 0x08574A0D
	.string "だっぴ{EOS}"
	.if (. - gAbilityTextJP_SHED_SKIN) > 0x4
	.error "gAbilityTextJP_SHED_SKIN may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SHED_SKIN) < 0x4
	.space 0x4 - (. - gAbilityTextJP_SHED_SKIN)
	.endif

	@ src/data/abilities.h:289 abilities_line_289 (+1 aliases)
	.globl gAbilityTextJP_HUGE_POWER
gAbilityTextJP_HUGE_POWER: @ 0x08574A11
	.string "ちからもち{EOS}"
	.if (. - gAbilityTextJP_HUGE_POWER) > 0x6
	.error "gAbilityTextJP_HUGE_POWER may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_HUGE_POWER) < 0x6
	.space 0x6 - (. - gAbilityTextJP_HUGE_POWER)
	.endif

	@ src/data/abilities.h:82 abilities_line_82 (+1 aliases)
	.globl gAbilityTextJP_VOLT_ABSORB
gAbilityTextJP_VOLT_ABSORB: @ 0x08574A17
	.string "ちくでん{EOS}"
	.if (. - gAbilityTextJP_VOLT_ABSORB) > 0x5
	.error "gAbilityTextJP_VOLT_ABSORB may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_VOLT_ABSORB) < 0x5
	.space 0x5 - (. - gAbilityTextJP_VOLT_ABSORB)
	.endif

	@ src/data/abilities.h:90 abilities_line_90 (+1 aliases)
	.globl gAbilityTextJP_WATER_ABSORB
gAbilityTextJP_WATER_ABSORB: @ 0x08574A1C
	.string "ちょすい{EOS}"
	.if (. - gAbilityTextJP_WATER_ABSORB) > 0x5
	.error "gAbilityTextJP_WATER_ABSORB may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_WATER_ABSORB) < 0x5
	.space 0x5 - (. - gAbilityTextJP_WATER_ABSORB)
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 6
	@ src/data/easy_chat/easy_chat_group_status.h:346 easy_chat_group_status_line_346 (+1 aliases)
	.globl gEasyChatWordJP_Status_Electric
gEasyChatWordJP_Status_Electric: @ 0x08574A21
	.string "でんき{EOS}"
	.if (. - gEasyChatWordJP_Status_Electric) > 0x4
	.error "gEasyChatWordJP_Status_Electric may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Electric) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Status_Electric)
	.endif
	@ src/data/abilities.h:451 abilities_line_451 (+1 aliases)
	.globl gAbilityTextJP_FORECAST
gAbilityTextJP_FORECAST: @ 0x08574A25
	.string "てんきや{EOS}"
	.if (. - gAbilityTextJP_FORECAST) > 0x5
	.error "gAbilityTextJP_FORECAST may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_FORECAST) < 0x5
	.space 0x5 - (. - gAbilityTextJP_FORECAST)
	.endif

	@ src/data/abilities.h:251 abilities_line_251 (+1 aliases)
	.globl gAbilityTextJP_SERENE_GRACE
gAbilityTextJP_SERENE_GRACE: @ 0x08574A2A
	.string "てんのめぐみ{EOS}"
	.if (. - gAbilityTextJP_SERENE_GRACE) > 0x7
	.error "gAbilityTextJP_SERENE_GRACE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SERENE_GRACE) < 0x7
	.space 0x7 - (. - gAbilityTextJP_SERENE_GRACE)
	.endif
	@ Decoded text from ROM range: offset=0x574A31, size=0x3
	.string "どく{EOS}"

	@ src/data/abilities.h:296 abilities_line_296 (+1 aliases)
	.globl gAbilityTextJP_POISON_POINT
gAbilityTextJP_POISON_POINT: @ 0x08574A34
	.string "どくのトゲ{EOS}"
	.if (. - gAbilityTextJP_POISON_POINT) > 0x6
	.error "gAbilityTextJP_POISON_POINT may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_POISON_POINT) < 0x6
	.space 0x6 - (. - gAbilityTextJP_POISON_POINT)
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 7
	@ src/data/easy_chat/easy_chat_group_status.h:376 easy_chat_group_status_line_376 (+2 aliases)
	.globl gEasyChatWordJP_Status_Dragon
gEasyChatWordJP_Status_Dragon: @ 0x08574A3A
	.string "ドラゴン{EOS}"
	.if (. - gEasyChatWordJP_Status_Dragon) > 0x5
	.error "gEasyChatWordJP_Status_Dragon may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Dragon) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Status_Dragon)
	.endif
	@ src/data/abilities.h:280 abilities_line_280 (+1 aliases)
	.globl gAbilityTextJP_TRACE
gAbilityTextJP_TRACE: @ 0x08574A3F
	.string "トレース{EOS}"
	.if (. - gAbilityTextJP_TRACE) > 0x5
	.error "gAbilityTextJP_TRACE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_TRACE) < 0x5
	.space 0x5 - (. - gAbilityTextJP_TRACE)
	.endif

	@ src/data/abilities.h:98 abilities_line_98 (+1 aliases)
	.globl gAbilityTextJP_OBLIVIOUS
gAbilityTextJP_OBLIVIOUS: @ 0x08574A44
	.string "どんかん{EOS}"
	.if (. - gAbilityTextJP_OBLIVIOUS) > 0x5
	.error "gAbilityTextJP_OBLIVIOUS may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_OBLIVIOUS) < 0x5
	.space 0x5 - (. - gAbilityTextJP_OBLIVIOUS)
	.endif

	@ src/data/abilities.h:415 abilities_line_415 (+1 aliases)
	.globl gAbilityTextJP_TRUANT
gAbilityTextJP_TRUANT: @ 0x08574A49
	.string "なまけ{EOS}"
	.if (. - gAbilityTextJP_TRUANT) > 0x4
	.error "gAbilityTextJP_TRUANT may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_TRUANT) < 0x4
	.space 0x4 - (. - gAbilityTextJP_TRUANT)
	.endif

	@ src/data/abilities.h:385 abilities_line_385 (+1 aliases)
	.globl gAbilityTextJP_RUN_AWAY
gAbilityTextJP_RUN_AWAY: @ 0x08574A4D
	.string "にげあし{EOS}"
	.if (. - gAbilityTextJP_RUN_AWAY) > 0x5
	.error "gAbilityTextJP_RUN_AWAY may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_RUN_AWAY) < 0x5
	.space 0x5 - (. - gAbilityTextJP_RUN_AWAY)
	.endif

	@ src/data/abilities.h:461 abilities_line_461 (+1 aliases)
	.globl gAbilityTextJP_STICKY_HOLD
gAbilityTextJP_STICKY_HOLD: @ 0x08574A52
	.string "ねんちゃく{EOS}"
	.if (. - gAbilityTextJP_STICKY_HOLD) > 0x6
	.error "gAbilityTextJP_STICKY_HOLD may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_STICKY_HOLD) < 0x6
	.space 0x6 - (. - gAbilityTextJP_STICKY_HOLD)
	.endif

	@ src/data/abilities.h:106 abilities_line_106 (+1 aliases)
	.globl gAbilityTextJP_CLOUD_NINE
gAbilityTextJP_CLOUD_NINE: @ 0x08574A58
	.string "ノーてんき{EOS}"
	.if (. - gAbilityTextJP_CLOUD_NINE) > 0x6
	.error "gAbilityTextJP_CLOUD_NINE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_CLOUD_NINE) < 0x6
	.space 0x6 - (. - gAbilityTextJP_CLOUD_NINE)
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 8
	@ src/data/abilities.h:533 abilities_line_533 (+1 aliases)
	.globl gAbilityTextJP_DROUGHT
gAbilityTextJP_DROUGHT: @ 0x08574A7E
	.string "ひでり{EOS}"
	.if (. - gAbilityTextJP_DROUGHT) > 0x4
	.error "gAbilityTextJP_DROUGHT may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_DROUGHT) < 0x4
	.space 0x4 - (. - gAbilityTextJP_DROUGHT)
	.endif

	@ src/data/abilities.h:243 abilities_line_243 (+1 aliases)
	.globl gAbilityTextJP_LIGHTNING_ROD
gAbilityTextJP_LIGHTNING_ROD: @ 0x08574A82
	.string "ひらいしん{EOS}"
	.if (. - gAbilityTextJP_LIGHTNING_ROD) > 0x6
	.error "gAbilityTextJP_LIGHTNING_ROD may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_LIGHTNING_ROD) < 0x6
	.space 0x6 - (. - gAbilityTextJP_LIGHTNING_ROD)
	.endif

	@ src/data/abilities.h:113 abilities_line_113 (+1 aliases)
	.globl gAbilityTextJP_COMPOUND_EYES
gAbilityTextJP_COMPOUND_EYES: @ 0x08574A88
	.string "ふくがん{EOS}"
	.if (. - gAbilityTextJP_COMPOUND_EYES) > 0x5
	.error "gAbilityTextJP_COMPOUND_EYES may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_COMPOUND_EYES) < 0x5
	.space 0x5 - (. - gAbilityTextJP_COMPOUND_EYES)
	.endif

	@ src/data/abilities.h:483 abilities_line_483 (+1 aliases)
	.globl gAbilityTextJP_MARVEL_SCALE
gAbilityTextJP_MARVEL_SCALE: @ 0x08574A8D
	.string "ふしぎなうろこ{EOS}"
	.if (. - gAbilityTextJP_MARVEL_SCALE) > 0x8
	.error "gAbilityTextJP_MARVEL_SCALE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_MARVEL_SCALE) < 0x8
	.space 0x8 - (. - gAbilityTextJP_MARVEL_SCALE)
	.endif

	@ src/data/abilities.h:196 abilities_line_196 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gAbilityTextJP_WONDER_GUARD
gAbilityTextJP_WONDER_GUARD: @ 0x08574A95
	.string "ふしぎなまもり{EOS}"
	.if (. - gAbilityTextJP_WONDER_GUARD) != 0x8
	.error "gAbilityTextJP_WONDER_GUARD must retain its original byte length"
	.endif

	@ src/data/abilities.h:120 abilities_line_120 (+1 aliases)
	.globl gAbilityTextJP_INSOMNIA
gAbilityTextJP_INSOMNIA: @ 0x08574A9D
	.string "ふみん{EOS}"
	.if (. - gAbilityTextJP_INSOMNIA) > 0x4
	.error "gAbilityTextJP_INSOMNIA may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_INSOMNIA) < 0x4
	.space 0x4 - (. - gAbilityTextJP_INSOMNIA)
	.endif

	@ src/data/abilities.h:206 abilities_line_206 (+1 aliases)
	.globl gAbilityTextJP_LEVITATE
gAbilityTextJP_LEVITATE: @ 0x08574AA1
	.string "ふゆう{EOS}"
	.if (. - gAbilityTextJP_LEVITATE) > 0x4
	.error "gAbilityTextJP_LEVITATE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_LEVITATE) < 0x4
	.space 0x4 - (. - gAbilityTextJP_LEVITATE)
	.endif

	@ src/data/abilities.h:437 abilities_line_437 (+1 aliases)
	.globl gAbilityTextJP_PLUS
gAbilityTextJP_PLUS: @ 0x08574AA5
	.string "プラス{EOS}"
	.if (. - gAbilityTextJP_PLUS) > 0x4
	.error "gAbilityTextJP_PLUS may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_PLUS) < 0x4
	.space 0x4 - (. - gAbilityTextJP_PLUS)
	.endif

	@ src/data/abilities.h:356 abilities_line_356 (+1 aliases)
	.globl gAbilityTextJP_PRESSURE
gAbilityTextJP_PRESSURE: @ 0x08574AA9
	.string "プレッシャー{EOS}"
	.if (. - gAbilityTextJP_PRESSURE) > 0x7
	.error "gAbilityTextJP_PRESSURE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_PRESSURE) < 0x7
	.space 0x7 - (. - gAbilityTextJP_PRESSURE)
	.endif

	@ src/data/abilities.h:491 abilities_line_491 (+1 aliases)
	.globl gAbilityTextJP_LIQUID_OOZE
gAbilityTextJP_LIQUID_OOZE: @ 0x08574AB0
	.string "ヘドロえき{EOS}"
	.if (. - gAbilityTextJP_LIQUID_OOZE) > 0x6
	.error "gAbilityTextJP_LIQUID_OOZE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_LIQUID_OOZE) < 0x6
	.space 0x6 - (. - gAbilityTextJP_LIQUID_OOZE)
	.endif

	@ src/data/abilities.h:128 abilities_line_128 (+1 aliases)
	.globl gAbilityTextJP_COLOR_CHANGE
gAbilityTextJP_COLOR_CHANGE: @ 0x08574AB6
	.string "へんしょく{EOS}"
	.if (. - gAbilityTextJP_COLOR_CHANGE) > 0x6
	.error "gAbilityTextJP_COLOR_CHANGE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_COLOR_CHANGE) < 0x6
	.space 0x6 - (. - gAbilityTextJP_COLOR_CHANGE)
	.endif

	@ src/data/abilities.h:334 abilities_line_334 (+1 aliases)
	.globl gAbilityTextJP_SOUNDPROOF
gAbilityTextJP_SOUNDPROOF: @ 0x08574ABC
	.string "ぼうおん{EOS}"
	.if (. - gAbilityTextJP_SOUNDPROOF) > 0x5
	.error "gAbilityTextJP_SOUNDPROOF may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SOUNDPROOF) < 0x5
	.space 0x5 - (. - gAbilityTextJP_SOUNDPROOF)
	.endif

	@ src/data/abilities.h:214 abilities_line_214 (+1 aliases)
	.globl gAbilityTextJP_EFFECT_SPORE
gAbilityTextJP_EFFECT_SPORE: @ 0x08574AC1
	.string "ほうし{EOS}"
	.if (. - gAbilityTextJP_EFFECT_SPORE) > 0x4
	.error "gAbilityTextJP_EFFECT_SPORE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_EFFECT_SPORE) < 0x4
	.space 0x4 - (. - gAbilityTextJP_EFFECT_SPORE)
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 9
	@ src/data/abilities.h:378 abilities_line_378 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gAbilityTextJP_FLAME_BODY
gAbilityTextJP_FLAME_BODY: @ 0x08574ACE
	.string "ほのおのからだ{EOS}"
	.if (. - gAbilityTextJP_FLAME_BODY) != 0x8
	.error "gAbilityTextJP_FLAME_BODY must retain its original byte length"
	.endif

	@ src/data/abilities.h:444 abilities_line_444 (+1 aliases)
	.globl gAbilityTextJP_MINUS
gAbilityTextJP_MINUS: @ 0x08574AD6
	.string "マイナス{EOS}"
	.if (. - gAbilityTextJP_MINUS) > 0x5
	.error "gAbilityTextJP_MINUS may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_MINUS) < 0x5
	.space 0x5 - (. - gAbilityTextJP_MINUS)
	.endif

	@ src/data/abilities.h:159 abilities_line_159 (+1 aliases)
	.globl gAbilityTextJP_OWN_TEMPO
gAbilityTextJP_OWN_TEMPO: @ 0x08574ADB
	.string "マイペース{EOS}"
	.if (. - gAbilityTextJP_OWN_TEMPO) > 0x6
	.error "gAbilityTextJP_OWN_TEMPO may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_OWN_TEMPO) < 0x6
	.space 0x6 - (. - gAbilityTextJP_OWN_TEMPO)
	.endif

	@ src/data/abilities.h:311 abilities_line_311 (+1 aliases)
	.globl gAbilityTextJP_MAGMA_ARMOR
gAbilityTextJP_MAGMA_ARMOR: @ 0x08574AE1
	.string "マグマのよろい{EOS}"
	.if (. - gAbilityTextJP_MAGMA_ARMOR) > 0x8
	.error "gAbilityTextJP_MAGMA_ARMOR may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_MAGMA_ARMOR) < 0x8
	.space 0x8 - (. - gAbilityTextJP_MAGMA_ARMOR)
	.endif
	@ Decoded text from ROM range: offset=0x574AE9, size=0x3
	.string "みず{EOS}"

	@ src/data/abilities.h:319 abilities_line_319 (+1 aliases)
	.globl gAbilityTextJP_WATER_VEIL
gAbilityTextJP_WATER_VEIL: @ 0x08574AEC
	.string "みずのベール{EOS}"
	.if (. - gAbilityTextJP_WATER_VEIL) > 0x7
	.error "gAbilityTextJP_WATER_VEIL may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_WATER_VEIL) < 0x7
	.space 0x7 - (. - gAbilityTextJP_WATER_VEIL)
	.endif
	@ Decoded text from ROM range: offset=0x574AF3, size=0x3
	.string "むし{EOS}"

	@ src/data/abilities.h:519 abilities_line_519 (+1 aliases)
	.globl gAbilityTextJP_SWARM
gAbilityTextJP_SWARM: @ 0x08574AF6
	.string "むしのしらせ{EOS}"
	.if (. - gAbilityTextJP_SWARM) > 0x7
	.error "gAbilityTextJP_SWARM may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SWARM) < 0x7
	.space 0x7 - (. - gAbilityTextJP_SWARM)
	.endif

	@ src/data/abilities.h:430 abilities_line_430 (+1 aliases)
	.globl gAbilityTextJP_CUTE_CHARM
gAbilityTextJP_CUTE_CHARM: @ 0x08574AFD
	.string "メロメロボディ{EOS}"
	.if (. - gAbilityTextJP_CUTE_CHARM) > 0x8
	.error "gAbilityTextJP_CUTE_CHARM may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_CUTE_CHARM) < 0x8
	.space 0x8 - (. - gAbilityTextJP_CUTE_CHARM)
	.endif

	@ src/data/abilities.h:135 abilities_line_135 (+1 aliases)
	.globl gAbilityTextJP_IMMUNITY
gAbilityTextJP_IMMUNITY: @ 0x08574B05
	.string "めんえき{EOS}"
	.if (. - gAbilityTextJP_IMMUNITY) > 0x5
	.error "gAbilityTextJP_IMMUNITY may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_IMMUNITY) < 0x5
	.space 0x5 - (. - gAbilityTextJP_IMMUNITY)
	.endif

	@ src/data/abilities.h:505 abilities_line_505 (+1 aliases)
	.globl gAbilityTextJP_BLAZE
gAbilityTextJP_BLAZE: @ 0x08574B0A
	.string "もうか{EOS}"
	.if (. - gAbilityTextJP_BLAZE) > 0x4
	.error "gAbilityTextJP_BLAZE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_BLAZE) < 0x4
	.space 0x4 - (. - gAbilityTextJP_BLAZE)
	.endif

	@ src/data/abilities.h:408 abilities_line_408 (+1 aliases)
	.globl gAbilityTextJP_PICKUP
gAbilityTextJP_PICKUP: @ 0x08574B0E
	.string "ものひろい{EOS}"
	.if (. - gAbilityTextJP_PICKUP) > 0x6
	.error "gAbilityTextJP_PICKUP may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_PICKUP) < 0x6
	.space 0x6 - (. - gAbilityTextJP_PICKUP)
	.endif
.elseif .L__inc_fragment_select_b4591cc7ae9e == 10
	@ src/data/easy_chat/easy_chat_group_status.h:622 easy_chat_group_status_line_622
	.globl gEasyChatWordJP_Status_Pattern
gEasyChatWordJP_Status_Pattern: @ 0x08574B14
	.string "もよう{EOS}"
	.if (. - gEasyChatWordJP_Status_Pattern) > 0x4
	.error "gEasyChatWordJP_Status_Pattern may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Pattern) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Status_Pattern)
	.endif
	@ src/data/abilities.h:143 abilities_line_143 (+1 aliases)
	.globl gAbilityTextJP_FLASH_FIRE
gAbilityTextJP_FLASH_FIRE: @ 0x08574B18
	.string "もらいび{EOS}"
	.if (. - gAbilityTextJP_FLASH_FIRE) > 0x5
	.error "gAbilityTextJP_FLASH_FIRE may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_FLASH_FIRE) < 0x5
	.space 0x5 - (. - gAbilityTextJP_FLASH_FIRE)
	.endif

	@ src/data/abilities.h:547 abilities_line_547 (+1 aliases)
	.globl gAbilityTextJP_VITAL_SPIRIT
gAbilityTextJP_VITAL_SPIRIT: @ 0x08574B1D
	.string "やるき{EOS}"
	.if (. - gAbilityTextJP_VITAL_SPIRIT) > 0x4
	.error "gAbilityTextJP_VITAL_SPIRIT may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_VITAL_SPIRIT) < 0x4
	.space 0x4 - (. - gAbilityTextJP_VITAL_SPIRIT)
	.endif

	@ src/data/abilities.h:265 abilities_line_265 (+1 aliases)
	.globl gAbilityTextJP_CHLOROPHYLL
gAbilityTextJP_CHLOROPHYLL: @ 0x08574B21
	.string "ようりょくそ{EOS}"
	.if (. - gAbilityTextJP_CHLOROPHYLL) > 0x7
	.error "gAbilityTextJP_CHLOROPHYLL may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_CHLOROPHYLL) < 0x7
	.space 0x7 - (. - gAbilityTextJP_CHLOROPHYLL)
	.endif

	@ src/data/abilities.h:563 abilities_line_563 (+1 aliases)
	.globl gAbilityTextJP_PURE_POWER
gAbilityTextJP_PURE_POWER: @ 0x08574B28
	.string "ヨガパワー{EOS}"
	.if (. - gAbilityTextJP_PURE_POWER) > 0x6
	.error "gAbilityTextJP_PURE_POWER may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_PURE_POWER) < 0x6
	.space 0x6 - (. - gAbilityTextJP_PURE_POWER)
	.endif

	@ src/data/abilities.h:151 abilities_line_151 (+1 aliases)
	.globl gAbilityTextJP_SHIELD_DUST
gAbilityTextJP_SHIELD_DUST: @ 0x08574B2E
	.string "りんぷん{EOS}"
	.if (. - gAbilityTextJP_SHIELD_DUST) > 0x5
	.error "gAbilityTextJP_SHIELD_DUST may not grow beyond its original slot"
	.endif
	.if (. - gAbilityTextJP_SHIELD_DUST) < 0x5
	.space 0x5 - (. - gAbilityTextJP_SHIELD_DUST)
	.endif
	@ analyzed canonical ROM range 0x08574B33-0x0857504F
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x00, 0xE4, 0x48, 0x57, 0x08, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xE7, 0x48, 0x57
	.byte 0x08, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xED, 0x48, 0x57, 0x08, 0x02, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xF4, 0x48, 0x57, 0x08, 0x03, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xFB, 0x48, 0x57, 0x08, 0x04, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x01, 0x49, 0x57
	.byte 0x08, 0x05, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x07, 0x49, 0x57, 0x08, 0x06, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x0B, 0x49, 0x57, 0x08, 0x07, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x11, 0x49, 0x57, 0x08, 0x08, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x14, 0x49, 0x57
	.byte 0x08, 0x09, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x1A, 0x49, 0x57, 0x08, 0x0A, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x1D, 0x49, 0x57, 0x08, 0x0B, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x23, 0x49, 0x57, 0x08, 0x0C, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x29, 0x49, 0x57
	.byte 0x08, 0x0D, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x2F, 0x49, 0x57, 0x08, 0x0E, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x34, 0x49, 0x57, 0x08, 0x0F, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x3C, 0x49, 0x57, 0x08, 0x10, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x41, 0x49, 0x57
	.byte 0x08, 0x11, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x46, 0x49, 0x57, 0x08, 0x12, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x4B, 0x49, 0x57, 0x08, 0x13, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x50, 0x49, 0x57, 0x08, 0x14, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x54, 0x49, 0x57
	.byte 0x08, 0x15, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x5A, 0x49, 0x57, 0x08, 0x16, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x60, 0x49, 0x57, 0x08, 0x17, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x68, 0x49, 0x57, 0x08, 0x18, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x6D, 0x49, 0x57
	.byte 0x08, 0x19, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x72, 0x49, 0x57, 0x08, 0x1A, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x78, 0x49, 0x57, 0x08, 0x1B, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x7E, 0x49, 0x57, 0x08, 0x1C, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x81, 0x49, 0x57
	.byte 0x08, 0x1D, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x88, 0x49, 0x57, 0x08, 0x1E, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x8E, 0x49, 0x57, 0x08, 0x1F, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x93, 0x49, 0x57, 0x08, 0x20, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x97, 0x49, 0x57
	.byte 0x08, 0x21, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x9D, 0x49, 0x57, 0x08, 0x22, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xA2, 0x49, 0x57, 0x08, 0x23, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xAA, 0x49, 0x57, 0x08, 0x24, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xB2, 0x49, 0x57
	.byte 0x08, 0x25, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xB7, 0x49, 0x57, 0x08, 0x26, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xBB, 0x49, 0x57, 0x08, 0x27, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xC1, 0x49, 0x57, 0x08, 0x28, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xC6, 0x49, 0x57
	.byte 0x08, 0x29, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xCD, 0x49, 0x57, 0x08, 0x2A, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xD2, 0x49, 0x57, 0x08, 0x2B, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xD8, 0x49, 0x57, 0x08, 0x2C, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xDD, 0x49, 0x57
	.byte 0x08, 0x2D, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xE3, 0x49, 0x57, 0x08, 0x2E, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xE9, 0x49, 0x57, 0x08, 0x2F, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xEF, 0x49, 0x57, 0x08, 0x30, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xF7, 0x49, 0x57
	.byte 0x08, 0x31, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xFD, 0x49, 0x57, 0x08, 0x32, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x01, 0x4A, 0x57, 0x08, 0x33, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x07, 0x4A, 0x57, 0x08, 0x34, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x0D, 0x4A, 0x57
	.byte 0x08, 0x35, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x11, 0x4A, 0x57, 0x08, 0x36, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x17, 0x4A, 0x57, 0x08, 0x37, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x1C, 0x4A, 0x57, 0x08, 0x38, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x21, 0x4A, 0x57
	.byte 0x08, 0x39, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x25, 0x4A, 0x57, 0x08, 0x3A, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x2A, 0x4A, 0x57, 0x08, 0x3B, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x31, 0x4A, 0x57, 0x08, 0x3C, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x34, 0x4A, 0x57
	.byte 0x08, 0x3D, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x3A, 0x4A, 0x57, 0x08, 0x3E, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x3F, 0x4A, 0x57, 0x08, 0x3F, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x44, 0x4A, 0x57, 0x08, 0x40, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x49, 0x4A, 0x57
	.byte 0x08, 0x41, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x4D, 0x4A, 0x57, 0x08, 0x42, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x52, 0x4A, 0x57, 0x08, 0x43, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x58, 0x4A, 0x57, 0x08, 0x44, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x5E, 0x4A, 0x57
	.byte 0x08, 0x45, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x63, 0x4A, 0x57, 0x08, 0x46, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x67, 0x4A, 0x57, 0x08, 0x47, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x6C, 0x4A, 0x57, 0x08, 0x48, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x71, 0x4A, 0x57
	.byte 0x08, 0x49, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x76, 0x4A, 0x57, 0x08, 0x4A, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x7A, 0x4A, 0x57, 0x08, 0x4B, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x7E, 0x4A, 0x57, 0x08, 0x4C, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x82, 0x4A, 0x57
	.byte 0x08, 0x4D, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x88, 0x4A, 0x57, 0x08, 0x4E, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x8D, 0x4A, 0x57, 0x08, 0x4F, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x95, 0x4A, 0x57, 0x08, 0x50, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x9D, 0x4A, 0x57
	.byte 0x08, 0x51, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xA1, 0x4A, 0x57, 0x08, 0x52, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xA5, 0x4A, 0x57, 0x08, 0x53, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xA9, 0x4A, 0x57, 0x08, 0x54, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xB0, 0x4A, 0x57
	.byte 0x08, 0x55, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xB6, 0x4A, 0x57, 0x08, 0x56, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xBC, 0x4A, 0x57, 0x08, 0x57, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xC1, 0x4A, 0x57, 0x08, 0x58, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xC5, 0x4A, 0x57
	.byte 0x08, 0x59, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xCA, 0x4A, 0x57, 0x08, 0x5A, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xCE, 0x4A, 0x57, 0x08, 0x5B, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xD6, 0x4A, 0x57, 0x08, 0x5C, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xDB, 0x4A, 0x57
	.byte 0x08, 0x5D, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xE1, 0x4A, 0x57, 0x08, 0x5E, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xE9, 0x4A, 0x57, 0x08, 0x5F, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0xEC, 0x4A, 0x57, 0x08, 0x60, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xF3, 0x4A, 0x57
	.byte 0x08, 0x61, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xF6, 0x4A, 0x57, 0x08, 0x62, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0xFD, 0x4A, 0x57, 0x08, 0x63, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x05, 0x4B, 0x57, 0x08, 0x64, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x0A, 0x4B, 0x57
	.byte 0x08, 0x65, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x0E, 0x4B, 0x57, 0x08, 0x66, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x14, 0x4B, 0x57, 0x08, 0x67, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x18, 0x4B, 0x57, 0x08, 0x68, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x1D, 0x4B, 0x57
	.byte 0x08, 0x69, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x21, 0x4B, 0x57, 0x08, 0x6A, 0x00, 0x00
	.byte 0x00, 0x01, 0x00, 0x00, 0x00, 0x28, 0x4B, 0x57, 0x08, 0x6B, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00
	.byte 0x00, 0x2E, 0x4B, 0x57, 0x08, 0x6C, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00
.endif
