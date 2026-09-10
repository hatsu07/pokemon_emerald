.if .L__inc_fragment_select_6d1b9ee012f2 == 1
	@ Frontier Pass background LZ77 data is now emitted by gFrontierPassBg_Gfx.
	@ This selector fragment intentionally emits zero bytes.
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 2
	@ src/strings.c:97 gText_DexSearchColorBrown
	.globl gText_DexSearchColorBrown
gText_DexSearchColorBrown: @ 0x085C9191
	.string "ちゃいろ{EOS}"
	.if (. - gText_DexSearchColorBrown) > 0x5
	.error "gText_DexSearchColorBrown may not grow beyond its original slot"
	.endif
	.if (. - gText_DexSearchColorBrown) < 0x5
	.space 0x5 - (. - gText_DexSearchColorBrown)
	.endif

	@ src/strings.c:98 gText_DexSearchColorPurple
	.globl gText_DexSearchColorPurple
gText_DexSearchColorPurple: @ 0x085C9196
	.string "むらさき{EOS}"
	.if (. - gText_DexSearchColorPurple) > 0x5
	.error "gText_DexSearchColorPurple may not grow beyond its original slot"
	.endif
	.if (. - gText_DexSearchColorPurple) < 0x5
	.space 0x5 - (. - gText_DexSearchColorPurple)
	.endif

	@ src/strings.c:99 gText_DexSearchColorGray
	.globl gText_DexSearchColorGray
gText_DexSearchColorGray: @ 0x085C919B
	.string "はいいろ{EOS}"
	.if (. - gText_DexSearchColorGray) > 0x5
	.error "gText_DexSearchColorGray may not grow beyond its original slot"
	.endif
	.if (. - gText_DexSearchColorGray) < 0x5
	.space 0x5 - (. - gText_DexSearchColorGray)
	.endif
	@ Decoded text from ROM range: offset=0x5C91A0, size=0x3
	.string "しろ{EOS}"

	@ src/strings.c:101 gText_DexSearchColorPink
	.globl gText_DexSearchColorPink
gText_DexSearchColorPink: @ 0x085C91A3
	.string "ピンク{EOS}"
	.if (. - gText_DexSearchColorPink) > 0x4
	.error "gText_DexSearchColorPink may not grow beyond its original slot"
	.endif
	.if (. - gText_DexSearchColorPink) < 0x4
	.space 0x4 - (. - gText_DexSearchColorPink)
	.endif

	@ src/strings.c:102 gText_DexHoennDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexHoennDescription
gText_DexHoennDescription: @ 0x085C91A7
	.string "ホウエンちほう ばん ポケモンずかん{EOS}"
	.if (. - gText_DexHoennDescription) != 0x13
	.error "gText_DexHoennDescription must retain its original byte length"
	.endif

	@ src/strings.c:103 gText_DexNatDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexNatDescription
gText_DexNatDescription: @ 0x085C91BA
	.string "ぜんこく ばん ポケモンずかん{EOS}"
	.if (. - gText_DexNatDescription) != 0x10
	.error "gText_DexNatDescription must retain its original byte length"
	.endif

	@ src/strings.c:104 gText_DexSortNumericalDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexSortNumericalDescription
gText_DexSortNumericalDescription: @ 0x085C91CA
	.string "ポケモンを\nばんごうじゅんで ひょうじ します{EOS}"
	.if (. - gText_DexSortNumericalDescription) != 0x18
	.error "gText_DexSortNumericalDescription must retain its original byte length"
	.endif

	@ src/strings.c:105 gText_DexSortAtoZDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexSortAtoZDescription
gText_DexSortAtoZDescription: @ 0x085C91E2
	.string "みつけたポケモンの なまえを\nごじゅうおんじゅんで ひょうじ します{EOS}"
	.if (. - gText_DexSortAtoZDescription) != 0x23
	.error "gText_DexSortAtoZDescription must retain its original byte length"
	.endif

	@ src/strings.c:106 gText_DexSortHeaviestDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexSortHeaviestDescription
gText_DexSortHeaviestDescription: @ 0x085C9205
	.string "つかまえたポケモンを\nおもい じゅんばんで ひょうじ します{EOS}"
	.if (. - gText_DexSortHeaviestDescription) != 0x1f
	.error "gText_DexSortHeaviestDescription must retain its original byte length"
	.endif

	@ src/strings.c:107 gText_DexSortLightestDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexSortLightestDescription
gText_DexSortLightestDescription: @ 0x085C9224
	.string "つかまえたポケモンを\nかるい じゅんばんで ひょうじ します{EOS}"
	.if (. - gText_DexSortLightestDescription) != 0x1f
	.error "gText_DexSortLightestDescription must retain its original byte length"
	.endif

	@ src/strings.c:108 gText_DexSortTallestDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexSortTallestDescription
gText_DexSortTallestDescription: @ 0x085C9243
	.string "つかまえたポケモンを\nしんちょうのたかい じゅんばんで ひょうじ します{EOS}"
	.if (. - gText_DexSortTallestDescription) != 0x25
	.error "gText_DexSortTallestDescription must retain its original byte length"
	.endif

	@ src/strings.c:109 gText_DexSortSmallestDescription
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_DexSortSmallestDescription
gText_DexSortSmallestDescription: @ 0x085C9268
	.string "つかまえたポケモンを\nしんちょうのひくい じゅんばんで ひょうじ します{EOS}"
	.if (. - gText_DexSortSmallestDescription) != 0x25
	.error "gText_DexSortSmallestDescription must retain its original byte length"
	.endif
	.space 0x1, 0xFF

.elseif .L__inc_fragment_select_6d1b9ee012f2 == 3
	@ src/strings.c:375 gText_OTSlash
	.globl gText_OTSlash
gText_OTSlash: @ 0x085CA38E
	.string "おや/{EOS}"
	.if (. - gText_OTSlash) > 0x4
	.error "gText_OTSlash may not grow beyond its original slot"
	.endif
	.if (. - gText_OTSlash) < 0x4
	.space 0x4 - (. - gText_OTSlash)
	.endif

	@ src/strings.c:376 gText_RentalPkmn
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_RentalPkmn
gText_RentalPkmn: @ 0x085CA392
	.string "レンタルポケモン{EOS}"
	.if (. - gText_RentalPkmn) != 0x9
	.error "gText_RentalPkmn must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 4

	@ src/data/easy_chat/easy_chat_group_events.h:1 gEasyChatWord_Appeal (+3 aliases)
	.globl gText_Appeal
gText_Appeal: @ 0x085CA3AB
	.string "アピール{EOS}"
	.if (. - gText_Appeal) > 0x5
	.error "gText_Appeal may not grow beyond its original slot"
	.endif
	.if (. - gText_Appeal) < 0x5
	.space 0x5 - (. - gText_Appeal)
	.endif

	@ src/strings.c:381 gText_Jam (+1 aliases)
	.globl gText_Jam
gText_Jam: @ 0x085CA3B0
	.string "ぼうがい{EOS}"
	.if (. - gText_Jam) > 0x5
	.error "gText_Jam may not grow beyond its original slot"
	.endif
	.if (. - gText_Jam) < 0x5
	.space 0x5 - (. - gText_Jam)
	.endif

	@ src/battle_debug.c:321 battle_debug_line_321 (+2 aliases)
	.globl gText_SummaryStatusLabel
gText_SummaryStatusLabel: @ 0x085CA3B5
	.string "じょうたい{EOS}"
	.if (. - gText_SummaryStatusLabel) > 0x6
	.error "gText_SummaryStatusLabel may not grow beyond its original slot"
	.endif
	.if (. - gText_SummaryStatusLabel) < 0x6
	.space 0x6 - (. - gText_SummaryStatusLabel)
	.endif

	@ src/strings.c:383 gText_ExpPoints
	.globl gText_ExpPoints
gText_ExpPoints: @ 0x085CA3BB
	.string "げんざいのけいけんち{EOS}"
	.if (. - gText_ExpPoints) > 0xb
	.error "gText_ExpPoints may not grow beyond its original slot"
	.endif
	.if (. - gText_ExpPoints) < 0xb
	.space 0xb - (. - gText_ExpPoints)
	.endif

	@ src/strings.c:384 gText_NextLv
	.globl gText_NextLv
gText_NextLv: @ 0x085CA3C6
	.string "レベルアップまで{EOS}"
	.if (. - gText_NextLv) > 0x9
	.error "gText_NextLv may not grow beyond its original slot"
	.endif
	.if (. - gText_NextLv) < 0x9
	.space 0x9 - (. - gText_NextLv)
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 5

	@ src/strings.c:453 gText_NoMailHere
	.globl gText_NoMailHere
gText_NoMailHere: @ 0x085CA976
	.string "メールは 1つうも ありません{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_NoMailHere) > 0x12
	.error "gText_NoMailHere may not grow beyond its original slot"
	.endif
	.if (. - gText_NoMailHere) < 0x12
	.space 0x12 - (. - gText_NoMailHere)
	.endif

	@ src/strings.c:454 gText_WhatToDoWithVar1sMail
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_WhatToDoWithVar1sMail
gText_WhatToDoWithVar1sMail: @ 0x085CA988
	.string "{STR_VAR_1} の\nメールを どうしますか?{EOS}"
	.if (. - gText_WhatToDoWithVar1sMail) != 0x12
	.error "gText_WhatToDoWithVar1sMail must retain its original byte length"
	.endif

	@ src/strings.c:455 gText_MessageWillBeLost
	.globl gText_MessageWillBeLost
gText_MessageWillBeLost: @ 0x085CA99A
	.string "ないようは きえてしまいますが\nよろしいですか?{EOS}"
	.if (. - gText_MessageWillBeLost) > 0x19
	.error "gText_MessageWillBeLost may not grow beyond its original slot"
	.endif
	.if (. - gText_MessageWillBeLost) < 0x19
	.space 0x19 - (. - gText_MessageWillBeLost)
	.endif

	@ src/strings.c:456 gText_BagIsFull
	.globl gText_BagIsFull
gText_BagIsFull: @ 0x085CA9B3
	.string "バッグが いっぱいです!{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_BagIsFull) > 0xf
	.error "gText_BagIsFull may not grow beyond its original slot"
	.endif
	.if (. - gText_BagIsFull) < 0xf
	.space 0xf - (. - gText_BagIsFull)
	.endif

	@ src/strings.c:457 gText_MailToBagMessageErased
	.globl gText_MailToBagMessageErased
gText_MailToBagMessageErased: @ 0x085CA9C2
	.string "ないようを けした メールを\nバッグに いれました{PAUSE_UNTIL_PRESS}{EOS}"
	.if (. - gText_MailToBagMessageErased) > 0x1c
	.error "gText_MailToBagMessageErased may not grow beyond its original slot"
	.endif
	.if (. - gText_MailToBagMessageErased) < 0x1c
	.space 0x1c - (. - gText_MailToBagMessageErased)
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 6

	@ asm/trainer_card.s:3231 BufferLinkPokeblocksNum
	.globl gText_NumPokeblocks
gText_NumPokeblocks: @ 0x085CC3CF
	.string "{0xFD}{0x02}{COLOR}{0x02}{SHADOW}{0x03}こ{EOS}"
	.if (. - gText_NumPokeblocks) > 0xa
	.error "gText_NumPokeblocks may not grow beyond its original slot"
	.endif
	.if (. - gText_NumPokeblocks) < 0xa
	.space 0xa - (. - gText_NumPokeblocks)
	.endif

	@ src/strings.c:689 gText_WonContestsWFriends
	.globl gText_WonContestsWFriends
gText_WonContestsWFriends: @ 0x085CC3D9
	.string "ともだちとコンテスト ゆうしょう{EOS}"
	.if (. - gText_WonContestsWFriends) > 0x11
	.error "gText_WonContestsWFriends may not grow beyond its original slot"
	.endif
	.if (. - gText_WonContestsWFriends) < 0x11
	.space 0x11 - (. - gText_WonContestsWFriends)
	.endif

	@ src/strings.c:690 gText_BattlePtsWon
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_BattlePtsWon
gText_BattlePtsWon: @ 0x085CC3EA
	.string "かちとった バトルポイント{EOS}"
	.if (. - gText_BattlePtsWon) != 0xe
	.error "gText_BattlePtsWon must retain its original byte length"
	.endif

	@ src/strings.c:691 gText_NumBP
	.globl gText_NumBP
gText_NumBP: @ 0x085CC3F8
	.string "{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}BP{EOS}"
	.if (. - gText_NumBP) > 0xb
	.error "gText_NumBP may not grow beyond its original slot"
	.endif
	.if (. - gText_NumBP) < 0xb
	.space 0xb - (. - gText_NumBP)
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 7
	@ src/strings.c:702 gText_FacilitySingle
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_FacilitySingle
gText_FacilitySingle: @ 0x085CC45C
	.string "{STR_VAR_1} シングル{EOS}"
	.if (. - gText_FacilitySingle) != 0x8
	.error "gText_FacilitySingle must retain its original byte length"
	.endif

	@ src/strings.c:703 gText_FacilityDouble
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_FacilityDouble
gText_FacilityDouble: @ 0x085CC464
	.string "{STR_VAR_1} ダブル{EOS}"
	.if (. - gText_FacilityDouble) != 0x7
	.error "gText_FacilityDouble must retain its original byte length"
	.endif
	.space 0x1, 0x00

	@ src/strings.c:704 gText_FacilityMulti
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_FacilityMulti
gText_FacilityMulti: @ 0x085CC46C
	.string "{STR_VAR_1} マルチ{EOS}"
	.if (. - gText_FacilityMulti) != 0x7
	.error "gText_FacilityMulti must retain its original byte length"
	.endif
	.space 0x1, 0x00

	@ src/strings.c:705 gText_FacilityLink
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_FacilityLink
gText_FacilityLink: @ 0x085CC474
	.string "{STR_VAR_1} つうしん{EOS}"
	.if (. - gText_FacilityLink) != 0x8
	.error "gText_FacilityLink must retain its original byte length"
	.endif
	@ ANALYSIS: RAW_RANGE offset=0x5CC47C, size=0x3
	.byte 0xFD, 0x02, 0xFF

	@ src/strings.c:708 gText_Give
	.globl gText_Give
gText_Give: @ 0x085CC47F
	.string "もたせるべき{EOS}"
	.if (. - gText_Give) > 0x7
	.error "gText_Give may not grow beyond its original slot"
	.endif
	.if (. - gText_Give) < 0x7
	.space 0x7 - (. - gText_Give)
	.endif

	@ src/strings.c:709 gText_NoNeed
	.globl gText_NoNeed
gText_NoNeed: @ 0x085CC486
	.string "もたせない{EOS}"
	.if (. - gText_NoNeed) > 0x6
	.error "gText_NoNeed may not grow beyond its original slot"
	.endif
	.if (. - gText_NoNeed) < 0x6
	.space 0x6 - (. - gText_NoNeed)
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 8

	@ src/data/easy_chat/easy_chat_group_battle.h:172 easy_chat_group_battle_line_172 (+1 aliases)
	.globl gEasyChatWordJP_Battle_Index28_Copy_Rom_5CC779
gEasyChatWordJP_Battle_Index28_Copy_Rom_5CC779: @ 0x085CC779
	.string "たいせん{EOS}"
	.if (. - gEasyChatWordJP_Battle_Index28_Copy_Rom_5CC779) > 0x5
	.error "gEasyChatWordJP_Battle_Index28_Copy_Rom_5CC779 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Battle_Index28_Copy_Rom_5CC779) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Battle_Index28_Copy_Rom_5CC779)
	.endif

	@ src/strings.c:747 gText_Lets
	.globl gText_Lets
gText_Lets: @ 0x085CC77E
	.string "しよう!{EOS}"
	.if (. - gText_Lets) > 0x5
	.error "gText_Lets may not grow beyond its original slot"
	.endif
	.if (. - gText_Lets) < 0x5
	.space 0x5 - (. - gText_Lets)
	.endif

	@ src/strings.c:748 gText_Ok
	.globl gText_Ok
gText_Ok: @ 0x085CC783
	.string "OK!{EOS}"
	.if (. - gText_Ok) > 0x4
	.error "gText_Ok may not grow beyond its original slot"
	.endif
	.if (. - gText_Ok) < 0x4
	.space 0x4 - (. - gText_Ok)
	.endif

	@ src/strings.c:749 gText_Sorry
	.globl gText_Sorry
gText_Sorry: @ 0x085CC787
	.string "ごめん…{EOS}"
	.if (. - gText_Sorry) > 0x5
	.error "gText_Sorry may not grow beyond its original slot"
	.endif
	.if (. - gText_Sorry) < 0x5
	.space 0x5 - (. - gText_Sorry)
	.endif

	@ src/strings.c:750 gText_YaySmileEmoji
	.globl gText_YaySmileEmoji
gText_YaySmileEmoji: @ 0x085CC78C
	.string "わーい{EMOJI_BIGSMILE}{EOS}"
	.if (. - gText_YaySmileEmoji) > 0x6
	.error "gText_YaySmileEmoji may not grow beyond its original slot"
	.endif
	.if (. - gText_YaySmileEmoji) < 0x6
	.space 0x6 - (. - gText_YaySmileEmoji)
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 9

	@ src/strings.c:753 gText_HatchedFromEgg
	.globl gText_HatchedFromEgg
gText_HatchedFromEgg: @ 0x085CC874
	.string "タマゴが かえって\n{STR_VAR_1}が うまれた!{EOS}"
	.if (. - gText_HatchedFromEgg) > 0x14
	.error "gText_HatchedFromEgg may not grow beyond its original slot"
	.endif
	.if (. - gText_HatchedFromEgg) < 0x14
	.space 0x14 - (. - gText_HatchedFromEgg)
	.endif

	@ src/strings.c:754 gText_NicknameHatchPrompt
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_NicknameHatchPrompt
gText_NicknameHatchPrompt: @ 0x085CC888
	.string "うまれた {STR_VAR_1}に\nニックネームを つけますか？{EOS}"
	.if (. - gText_NicknameHatchPrompt) != 0x18
	.error "gText_NicknameHatchPrompt must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 10
	@ src/strings.c:391 gText_BattleMoves
	.globl gText_BattleMoves_Copy_Battle
gText_BattleMoves_Copy_Battle: @ 0x085F7C50
	.string "たたかうわざ{EOS}"
	.if (. - gText_BattleMoves_Copy_Battle) > 0x7
	.error "gText_BattleMoves_Copy_Battle may not grow beyond its original slot"
	.endif
	.if (. - gText_BattleMoves_Copy_Battle) < 0x7
	.space 0x7 - (. - gText_BattleMoves_Copy_Battle)
	.endif

	@ src/strings.c:392 gText_ContestMoves (+1 aliases)
	.globl gText_ContestMoves_Copy_Battle
gText_ContestMoves_Copy_Battle: @ 0x085F7C57
	.string "コンテストわざ{EOS}"
	.if (. - gText_ContestMoves_Copy_Battle) > 0x8
	.error "gText_ContestMoves_Copy_Battle may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestMoves_Copy_Battle) < 0x8
	.space 0x8 - (. - gText_ContestMoves_Copy_Battle)
	.endif
.elseif .L__inc_fragment_select_6d1b9ee012f2 == 11

	@ src/battle_message.c:1465 gText_MoveInterfaceType (+2 aliases)
	.globl gText_MoveInterfaceType
gText_MoveInterfaceType: @ 0x085F7C5F
	.string "タイプ/{EOS}"
	.if (. - gText_MoveInterfaceType) > 0x5
	.error "gText_MoveInterfaceType may not grow beyond its original slot"
	.endif
	.if (. - gText_MoveInterfaceType) < 0x5
	.space 0x5 - (. - gText_MoveInterfaceType)
	.endif

	@ src/strings.c:1135 gText_MoveRelearnerPP
	.globl gText_MoveRelearnerPP
gText_MoveRelearnerPP: @ 0x085F7C64
	.string "PP/{EOS}"
	.if (. - gText_MoveRelearnerPP) > 0x4
	.error "gText_MoveRelearnerPP may not grow beyond its original slot"
	.endif
	.if (. - gText_MoveRelearnerPP) < 0x4
	.space 0x4 - (. - gText_MoveRelearnerPP)
	.endif

	@ src/strings.c:1136 gText_MoveRelearnerPower
	.globl gText_MoveRelearnerPower
gText_MoveRelearnerPower: @ 0x085F7C68
	.string "いりょく/{EOS}"
	.if (. - gText_MoveRelearnerPower) > 0x6
	.error "gText_MoveRelearnerPower may not grow beyond its original slot"
	.endif
	.if (. - gText_MoveRelearnerPower) < 0x6
	.space 0x6 - (. - gText_MoveRelearnerPower)
	.endif

	@ src/strings.c:1137 gText_MoveRelearnerAccuracy
	.globl gText_MoveRelearnerAccuracy
gText_MoveRelearnerAccuracy: @ 0x085F7C6E
	.string "めいちゅう/{EOS}"
	.if (. - gText_MoveRelearnerAccuracy) > 0x7
	.error "gText_MoveRelearnerAccuracy may not grow beyond its original slot"
	.endif
	.if (. - gText_MoveRelearnerAccuracy) < 0x7
	.space 0x7 - (. - gText_MoveRelearnerAccuracy)
	.endif
.endif
