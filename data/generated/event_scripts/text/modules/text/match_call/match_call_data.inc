	@ field-script:0x26482A LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger
	.globl LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger
LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger: @ 0x08264F8C
	.string "おつかれさまー！\pすてきな　クイズが　できたね！\pさっそく　チャレンジ　してくれる　ひとを\nさがしに　いって　くるね！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger) > 0x3c
	.error "LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger) < 0x3c
	.space 0x3c - (. - LilycoveCity_PokemonCenter_1F_Text_IllLookForAChallenger)
	.endif
	@ field-script:0x264836 LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady
	.globl LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady
LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady: @ 0x08264FC8
	.string "あたし　コンテスト　おねえさん！\nコンテスト　だいすきー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady) > 0x1e
	.error "LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady) < 0x1e
	.space 0x1e - (. - LilycoveCity_PokemonCenter_1F_Text_ImTheContestLady)
	.endif
	@ field-script:0x264876 LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock
	.globl LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock
LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock: @ 0x08264FE6
	.string "このまえは　ポロック　ありがとー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock) > 0x12
	.error "LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock) < 0x12
	.space 0x12 - (. - LilycoveCity_PokemonCenter_1F_Text_ThankForPokeblock)
	.endif
	@ field-script:0x264883 LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality
	.globl LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality
LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality: @ 0x08264FF8
	.string "こっちは　おともだちの　{0xFD}{0x02}だよ！\nとーっても　{0xFD}{0x03}い　のよ！\pでもねー　もっと　もっと\n{0xFD}{0x03}く　なると　おもうんだー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality) > 0x3d
	.error "LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality) < 0x3d
	.space 0x3d - (. - LilycoveCity_PokemonCenter_1F_Text_MyFriendDisplaysQuality)
	.endif
	@ field-script:0x2649B8 LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase
	.globl LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase
LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase: @ 0x08265035
	.string "だから　おねがいー！\pあなたの　ポロックー　ひとつで　いいから\nあたしたちに　ちょうだい！\p……　って　あれー？\nあなた　ポロックケース　もってないじゃん？\lしかたないなー　じゃあ　また　こんどねー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase) > 0x65
	.error "LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase) < 0x65
	.space 0x65 - (. - LilycoveCity_PokemonCenter_1F_Text_DontHaveAPokeblockCase)
	.endif
	@ field-script:0x26489B LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock
	.globl LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock
LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock: @ 0x0826509A
	.string "だから　おねがい！\pあなたの　ポロック　ひとつで　いいから\nあたしたちに　ちょうだい！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock) > 0x2c
	.error "LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock) < 0x2c
	.space 0x2c - (. - LilycoveCity_PokemonCenter_1F_Text_AskingForOnePokeblock)
	.endif
	@ field-script:0x2648E1 LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock
	.globl LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock
LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock: @ 0x082650C6
	.string "えー！　ポロック　くれないの？{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock) > 0x10
	.error "LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock) < 0x10
	.space 0x10 - (. - LilycoveCity_PokemonCenter_1F_Text_ICantHaveOnePokeblock)
	.endif
	@ field-script:0x2648BA LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate
	.globl LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate
LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate: @ 0x082650D6
	.string "ちぇっ！　けちー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate) > 0xa
	.error "LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate) < 0xa
	.space 0xa - (. - LilycoveCity_PokemonCenter_1F_Text_WhatACheapskate)
	.endif
	@ field-script:0x264900 LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock
	.globl LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock
LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock: @ 0x082650E0
	.string "わーい！　やったー！\pさっそく　たべさせて　みよーっと！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock) > 0x1d
	.error "LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock) < 0x1d
	.space 0x1d - (. - LilycoveCity_PokemonCenter_1F_Text_IllUseYourPokeblock)
	.endif
	@ field-script:0x26497A LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks
	.globl LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks
LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks: @ 0x082650FD
	.string "……なんか　ぜんぜん\nかわってない　ような……\pうーん……\pまあ　いっか！\nどうも　ありがとー{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks) > 0x30
	.error "LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks) < 0x30
	.space 0x30 - (. - LilycoveCity_PokemonCenter_1F_Text_NoChangeThanks)
	.endif
	@ field-script:0x26498B LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks
	.globl LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks
LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks: @ 0x0826512D
	.string "わーっ！　すっごく　よろこんでるよー！\pそれに　{0xFD}{0x02}の　{0xFD}{0x03}さに\nみがきが　かかった　みたい！\lどうも　ありがとー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks) > 0x3b
	.error "LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks) < 0x3b
	.space 0x3b - (. - LilycoveCity_PokemonCenter_1F_Text_ReallyImprovedThanks)
	.endif
	@ field-script:0x2649AB LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests
	.globl LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests
LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests: @ 0x08265168
	.string "うーん……\pそろそろ　コンテストに\nさんかして　みようかなー？\pもしも　どこかで　あたし　たちを\nみかけたら　ぜったい　おうえん　してねー！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests) > 0x47
	.error "LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests) < 0x47
	.space 0x47 - (. - LilycoveCity_PokemonCenter_1F_Text_ReadyToEnterContests)
	.endif
	@ field-script:0x264A1C LilycoveCity_PokemonCenter_1F_Text_Zigzagoon
	.globl LilycoveCity_PokemonCenter_1F_Text_Zigzagoon
LilycoveCity_PokemonCenter_1F_Text_Zigzagoon: @ 0x082651AF
	.string "{0xFD}{0x02}『ぐうぐぅ！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Zigzagoon) > 0x9
	.error "LilycoveCity_PokemonCenter_1F_Text_Zigzagoon may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Zigzagoon) < 0x9
	.space 0x9 - (. - LilycoveCity_PokemonCenter_1F_Text_Zigzagoon)
	.endif
	@ field-script:0x264A55 LilycoveCity_PokemonCenter_1F_Text_Kecleon
	.globl LilycoveCity_PokemonCenter_1F_Text_Kecleon
LilycoveCity_PokemonCenter_1F_Text_Kecleon: @ 0x082651B8
	.string "{0xFD}{0x02}『いぎぎぎぃ！！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Kecleon) > 0xb
	.error "LilycoveCity_PokemonCenter_1F_Text_Kecleon may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Kecleon) < 0xb
	.space 0xb - (. - LilycoveCity_PokemonCenter_1F_Text_Kecleon)
	.endif
	@ field-script:0x264A42 LilycoveCity_PokemonCenter_1F_Text_Poochyena
	.globl LilycoveCity_PokemonCenter_1F_Text_Poochyena
LilycoveCity_PokemonCenter_1F_Text_Poochyena: @ 0x082651C3
	.string "{0xFD}{0x02}『バアーゥン　……{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Poochyena) > 0xc
	.error "LilycoveCity_PokemonCenter_1F_Text_Poochyena may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Poochyena) < 0xc
	.space 0xc - (. - LilycoveCity_PokemonCenter_1F_Text_Poochyena)
	.endif
	@ field-script:0x264A68 LilycoveCity_PokemonCenter_1F_Text_Pikachu
	.globl LilycoveCity_PokemonCenter_1F_Text_Pikachu
LilycoveCity_PokemonCenter_1F_Text_Pikachu: @ 0x082651CF
	.string "{0xFD}{0x02}『ぴっか！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Pikachu) > 0x8
	.error "LilycoveCity_PokemonCenter_1F_Text_Pikachu may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Pikachu) < 0x8
	.space 0x8 - (. - LilycoveCity_PokemonCenter_1F_Text_Pikachu)
	.endif
	@ field-script:0x264A2F LilycoveCity_PokemonCenter_1F_Text_Skitty
	.globl LilycoveCity_PokemonCenter_1F_Text_Skitty
LilycoveCity_PokemonCenter_1F_Text_Skitty: @ 0x082651D7
	.string "{0xFD}{0x02}『うみゅぁぁぁん！！{EOS}"
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Skitty) > 0xd
	.error "LilycoveCity_PokemonCenter_1F_Text_Skitty may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonCenter_1F_Text_Skitty) < 0xd
	.space 0xd - (. - LilycoveCity_PokemonCenter_1F_Text_Skitty)
	.endif
	@ data/text/match_call.inc:1 MatchCall_WildBattleText1
	.globl MatchCall_WildBattleText1
MatchCall_WildBattleText1: @ 0x082651E4
	.string "あ! {PLAYER}{KUN} こんにちは!\n{STR_VAR_1} です\pこのまえ {STR_VAR_2}を みつけたんだけど\nつかまえられなかったよ\pおしかったなー\nじゃあ またね!{EOS}"
	.if (. - MatchCall_WildBattleText1) > 0x44
	.error "MatchCall_WildBattleText1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText1) < 0x44
	.space 0x44 - (. - MatchCall_WildBattleText1)
	.endif

	@ data/text/match_call.inc:4 MatchCall_WildBattleText2
	.globl MatchCall_WildBattleText2
MatchCall_WildBattleText2: @ 0x08265228
	.string "こんにちは {PLAYER}{KUN}!\n{STR_VAR_1} です\pこのまえ {STR_VAR_2} を\nつかまえようと したんだけど\pにげられちゃったの\nざんねん だったなあ\pじゃあ またね!{EOS}"
	.if (. - MatchCall_WildBattleText2) > 0x49
	.error "MatchCall_WildBattleText2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText2) < 0x49
	.space 0x49 - (. - MatchCall_WildBattleText2)
	.endif

	@ data/text/match_call.inc:7 MatchCall_WildBattleText3
	.globl MatchCall_WildBattleText3
MatchCall_WildBattleText3: @ 0x08265271
	.string "おーっす {PLAYER}!\n{STR_VAR_1} だ!\pこのまえ {STR_VAR_2} を\nつかまえようと したんだけど\lあとすこしの ところで にげられたんだ!\pくやしかった なあ・・・\nじゃあ またなー{EOS}"
	.if (. - MatchCall_WildBattleText3) > 0x53
	.error "MatchCall_WildBattleText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText3) < 0x53
	.space 0x53 - (. - MatchCall_WildBattleText3)
	.endif

	@ data/text/match_call.inc:10 MatchCall_WildBattleText4
	.globl MatchCall_WildBattleText4
MatchCall_WildBattleText4: @ 0x082652C4
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\p{STR_VAR_2}って ポケモン しってるかい?\nこのまえ あとすこしで\pつかまえられそう だったんだけど\nにげられて しまったよ\pこんど みつけたら ぜったい\nつかまえて みせるよ\pじゃあ またな{EOS}"
	.if (. - MatchCall_WildBattleText4) > 0x6a
	.error "MatchCall_WildBattleText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText4) < 0x6a
	.space 0x6a - (. - MatchCall_WildBattleText4)
	.endif

	@ data/text/match_call.inc:13 MatchCall_WildBattleText5 (+1 aliases)
	.globl MatchCall_WildBattleText5_Copy_Rom_26532E
MatchCall_WildBattleText5_Copy_Rom_26532E: @ 0x0826532E
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だけど\lポケモン つかまえてる?\pおれも このまえ もうすこしで\nつかまえられそう だったけど\pにげられちゃったよ\nじゃあ またな{EOS}"
	.if (. - MatchCall_WildBattleText5_Copy_Rom_26532E) > 0x4d
	.error "MatchCall_WildBattleText5_Copy_Rom_26532E may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText5_Copy_Rom_26532E) < 0x4d
	.space 0x4d - (. - MatchCall_WildBattleText5_Copy_Rom_26532E)
	.endif

	@ data/text/match_call.inc:13 MatchCall_WildBattleText5 (+1 aliases)
	.globl MatchCall_WildBattleText5_Copy_Rom_26537B
MatchCall_WildBattleText5_Copy_Rom_26537B: @ 0x0826537B
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だけど\lポケモン つかまえてる?\pおれも このまえ もうすこしで\nつかまえられそう だったけど\pにげられちゃったよ\nじゃあ またな{EOS}"
	.if (. - MatchCall_WildBattleText5_Copy_Rom_26537B) > 0x4d
	.error "MatchCall_WildBattleText5_Copy_Rom_26537B may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText5_Copy_Rom_26537B) < 0x4d
	.space 0x4d - (. - MatchCall_WildBattleText5_Copy_Rom_26537B)
	.endif

	@ data/text/match_call.inc:19 MatchCall_WildBattleText7
	.globl MatchCall_WildBattleText7
MatchCall_WildBattleText7: @ 0x082653C8
	.string "・・・あ {PLAYER}{KUN}?\n{STR_VAR_1} だけど・・・\pあ ちょっと まって!\nいま {STR_VAR_2}を つかまえ・・・\pああああ にげられたー!\nもうすこし だったのに!{EOS}"
	.if (. - MatchCall_WildBattleText7) > 0x4a
	.error "MatchCall_WildBattleText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText7) < 0x4a
	.space 0x4a - (. - MatchCall_WildBattleText7)
	.endif

	@ data/text/match_call.inc:22 MatchCall_WildBattleText8
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_WildBattleText8
MatchCall_WildBattleText8: @ 0x08265412
	.string "あ {PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\pあれから ポケモン つかまえた?\nわたし このまえ もうすこしで\pつかまえられそう だったのに\nにげられちゃった\pもっと がんばらなきゃ!\nじゃあ またね{EOS}"
	.if (. - MatchCall_WildBattleText8) != 0x61
	.error "MatchCall_WildBattleText8 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:25 MatchCall_WildBattleText9
	.globl MatchCall_WildBattleText9
MatchCall_WildBattleText9: @ 0x08265473
	.string "あ {PLAYER}{KUN} こんにちはー!\n{STR_VAR_1} です!\pどう? ポケモン あつまってる?\nわたしは にげられて ばっかりで\pぜんぜん うまく いかないの\nじゃあ またね!{EOS}"
	.if (. - MatchCall_WildBattleText9) > 0x50
	.error "MatchCall_WildBattleText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText9) < 0x50
	.space 0x50 - (. - MatchCall_WildBattleText9)
	.endif

	@ data/text/match_call.inc:28 MatchCall_WildBattleText10
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_WildBattleText10
MatchCall_WildBattleText10: @ 0x082654C3
	.string "あ {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pもうすこしで {STR_VAR_2} を\nつかまえられそう だったのに\lにげられちゃった\pもっと がんばらなきゃ!\nじゃあ またね{EOS}"
	.if (. - MatchCall_WildBattleText10) != 0x4b
	.error "MatchCall_WildBattleText10 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:31 MatchCall_WildBattleText11
	.globl MatchCall_WildBattleText11
MatchCall_WildBattleText11: @ 0x0826550E
	.string "ああ {PLAYER}{KUN}\n{STR_VAR_1}だけど\lちょうしは どうだい?\pおれは このまえ {STR_VAR_2} を\nつかまえようと したんだけど\pにげられちゃったよ\nがっくり{EOS}"
	.if (. - MatchCall_WildBattleText11) > 0x46
	.error "MatchCall_WildBattleText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText11) < 0x46
	.space 0x46 - (. - MatchCall_WildBattleText11)
	.endif

	@ data/text/match_call.inc:34 MatchCall_WildBattleText12 (+1 aliases)
	.globl MatchCall_WildBattleText12_Copy_Rom_265554
MatchCall_WildBattleText12_Copy_Rom_265554: @ 0x08265554
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが\lポケモン つかまえとるかな?\pわしも つかまえようと おもったが\nなかなか うまくいかん\pポケモンの みちは\nおくが ふかいのう{EOS}"
	.if (. - MatchCall_WildBattleText12_Copy_Rom_265554) > 0x50
	.error "MatchCall_WildBattleText12_Copy_Rom_265554 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText12_Copy_Rom_265554) < 0x50
	.space 0x50 - (. - MatchCall_WildBattleText12_Copy_Rom_265554)
	.endif

	@ data/text/match_call.inc:34 MatchCall_WildBattleText12 (+1 aliases)
	.globl MatchCall_WildBattleText12_Copy_Rom_2655A4
MatchCall_WildBattleText12_Copy_Rom_2655A4: @ 0x082655A4
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが\lポケモン つかまえとるかな?\pわしも つかまえようと おもったが\nなかなか うまくいかん\pポケモンの みちは\nおくが ふかいのう{EOS}"
	.if (. - MatchCall_WildBattleText12_Copy_Rom_2655A4) > 0x50
	.error "MatchCall_WildBattleText12_Copy_Rom_2655A4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText12_Copy_Rom_2655A4) < 0x50
	.space 0x50 - (. - MatchCall_WildBattleText12_Copy_Rom_2655A4)
	.endif

	@ data/text/match_call.inc:40 MatchCall_WildBattleText14
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_WildBattleText14
MatchCall_WildBattleText14: @ 0x082655F4
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pさっき {STR_VAR_2}ちゃんを\nつかまえようと したんだけど\pにげられちゃったのよ ざんねん!\nじゃあ またね{EOS}"
	.if (. - MatchCall_WildBattleText14) != 0x46
	.error "MatchCall_WildBattleText14 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:43 MatchCall_WildBattleText15
	.globl MatchCall_WildBattleText15
MatchCall_WildBattleText15: @ 0x0826563A
	.string "おーっす {PLAYER}!\n{STR_VAR_1} だ!\pポケモンを つかまえようと\nおもってるんだが\lみつからなくてさー\lおじさん こまってる とこなのよ\pまいったなー\nじゃあ またなー{EOS}"
	.if (. - MatchCall_WildBattleText15) > 0x51
	.error "MatchCall_WildBattleText15 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_WildBattleText15) < 0x51
	.space 0x51 - (. - MatchCall_WildBattleText15)
	.endif

	@ data/text/match_call.inc:46 MatchCall_NegativeBattleText1
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_NegativeBattleText1
MatchCall_NegativeBattleText1: @ 0x0826568B
	.string "{PLAYER}{KUN} こんにちは!\n{STR_VAR_1} です!\pほかのひとと しょうぶ したんだけど\nまけちゃったよ がっくし\pじゃあ またね{EOS}"
	.if (. - MatchCall_NegativeBattleText1) != 0x3b
	.error "MatchCall_NegativeBattleText1 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:49 MatchCall_NegativeBattleText2
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_NegativeBattleText2
MatchCall_NegativeBattleText2: @ 0x082656C6
	.string "{PLAYER}{KUN} こんにちは!\n{STR_VAR_1}よ!\pわたし ね\nあれから また しょうぶ してみたの\pでも あとちょっとの ところで\nまけちゃった あーあ{EOS}"
	.if (. - MatchCall_NegativeBattleText2) != 0x45
	.error "MatchCall_NegativeBattleText2 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:52 MatchCall_NegativeBattleText3
	.globl MatchCall_NegativeBattleText3
MatchCall_NegativeBattleText3: @ 0x0826570B
	.string "おーっす {PLAYER}!\n{STR_VAR_1} だ!\pしょうぶ に まけたよー\nもっと そだてないと だめだなー{EOS}"
	.if (. - MatchCall_NegativeBattleText3) > 0x2d
	.error "MatchCall_NegativeBattleText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText3) < 0x2d
	.space 0x2d - (. - MatchCall_NegativeBattleText3)
	.endif

	@ data/text/match_call.inc:55 MatchCall_NegativeBattleText4
	.globl MatchCall_NegativeBattleText4
MatchCall_NegativeBattleText4: @ 0x08265738
	.string "やあ {PLAYER}\n{STR_VAR_1} だ\pきのう また しょうぶ してみたんだ\nでも かてなかったよ\pもっと そだてが ひつようだな\nじゃあ またな{EOS}"
	.if (. - MatchCall_NegativeBattleText4) > 0x41
	.error "MatchCall_NegativeBattleText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText4) < 0x41
	.space 0x41 - (. - MatchCall_NegativeBattleText4)
	.endif

	@ data/text/match_call.inc:58 MatchCall_NegativeBattleText5 (+1 aliases)
	.globl MatchCall_NegativeBattleText5_Copy_Rom_265779
MatchCall_NegativeBattleText5_Copy_Rom_265779: @ 0x08265779
	.string "やあ {PLAYER}\n{STR_VAR_1} だよ\pちょうしは どうだい?\nおれは しょうぶ しても\lあまり かてないんだよ\pちょうし わるいなあ\nじゃあ またな{EOS}"
	.if (. - MatchCall_NegativeBattleText5_Copy_Rom_265779) > 0x44
	.error "MatchCall_NegativeBattleText5_Copy_Rom_265779 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText5_Copy_Rom_265779) < 0x44
	.space 0x44 - (. - MatchCall_NegativeBattleText5_Copy_Rom_265779)
	.endif

	@ data/text/match_call.inc:58 MatchCall_NegativeBattleText5 (+1 aliases)
	.globl MatchCall_NegativeBattleText5_Copy_Rom_2657BD
MatchCall_NegativeBattleText5_Copy_Rom_2657BD: @ 0x082657BD
	.string "やあ {PLAYER}\n{STR_VAR_1} だよ\pちょうしは どうだい?\nおれは しょうぶ しても\lあまり かてないんだよ\pちょうし わるいなあ\nじゃあ またな{EOS}"
	.if (. - MatchCall_NegativeBattleText5_Copy_Rom_2657BD) > 0x44
	.error "MatchCall_NegativeBattleText5_Copy_Rom_2657BD may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText5_Copy_Rom_2657BD) < 0x44
	.space 0x44 - (. - MatchCall_NegativeBattleText5_Copy_Rom_2657BD)
	.endif

	@ data/text/match_call.inc:64 MatchCall_NegativeBattleText7
	.globl MatchCall_NegativeBattleText7
MatchCall_NegativeBattleText7: @ 0x08265801
	.string "{STR_VAR_1} だけどー\nさいきん どう?\pきのう しょうぶに まけてさ\nそのことで あたまが いっぱいなんだ\pたいさく かんがえないと・・・\nじゃあ また{EOS}"
	.if (. - MatchCall_NegativeBattleText7) > 0x4a
	.error "MatchCall_NegativeBattleText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText7) < 0x4a
	.space 0x4a - (. - MatchCall_NegativeBattleText7)
	.endif

	@ data/text/match_call.inc:67 MatchCall_NegativeBattleText8
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_NegativeBattleText8
MatchCall_NegativeBattleText8: @ 0x0826584B
	.string "あ {PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\pポケモンの ちょうしは どう?\nわたしは このまえの しょうぶで\lまけちゃった\pもっと がんばらなきゃ!\nじゃあ またね{EOS}"
	.if (. - MatchCall_NegativeBattleText8) != 0x50
	.error "MatchCall_NegativeBattleText8 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:70 MatchCall_NegativeBattleText9
	.globl MatchCall_NegativeBattleText9
MatchCall_NegativeBattleText9: @ 0x0826589B
	.string "あ {PLAYER}{KUN} こんにちはー!\n{STR_VAR_1} でーす\pねー きいて きいて!\nこのまえ ポケモン しょうぶ したんだけど\pあとちょっとの ところで\nまけちゃったのよー! くやしい!{EOS}"
	.if (. - MatchCall_NegativeBattleText9) > 0x56
	.error "MatchCall_NegativeBattleText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText9) < 0x56
	.space 0x56 - (. - MatchCall_NegativeBattleText9)
	.endif

	@ data/text/match_call.inc:73 MatchCall_NegativeBattleText10
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_NegativeBattleText10
MatchCall_NegativeBattleText10: @ 0x082658F1
	.string "あら {PLAYER}{KUN}\n{STR_VAR_1} です\pさっき しょうぶ したんだけど\nまけちゃった\pもっと ポケモン そだてないと だめね\nじゃあ またね{EOS}"
	.if (. - MatchCall_NegativeBattleText10) != 0x41
	.error "MatchCall_NegativeBattleText10 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:76 MatchCall_NegativeBattleText11
	.globl MatchCall_NegativeBattleText11
MatchCall_NegativeBattleText11: @ 0x08265932
	.string "やあ {PLAYER}{KUN} げんきかい?\n{STR_VAR_1} だよ\lポケモンの ちょうしは どう?\pこっちは また しょうぶに\nまけちゃったよ\pじゃあ また{EOS}"
	.if (. - MatchCall_NegativeBattleText11) > 0x42
	.error "MatchCall_NegativeBattleText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText11) < 0x42
	.space 0x42 - (. - MatchCall_NegativeBattleText11)
	.endif

	@ data/text/match_call.inc:79 MatchCall_NegativeBattleText12
	.globl MatchCall_NegativeBattleText12
MatchCall_NegativeBattleText12: @ 0x08265974
	.string "やあやあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが\lしょうぶ しておるのかな?\pわしのほうは このまえ まけてしまって\nまた ポケモンを\lそだてておる ところじゃよ\pでは またな{EOS}"
	.if (. - MatchCall_NegativeBattleText12) > 0x51
	.error "MatchCall_NegativeBattleText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText12) < 0x51
	.space 0x51 - (. - MatchCall_NegativeBattleText12)
	.endif

	@ data/text/match_call.inc:82 MatchCall_NegativeBattleText13
	.globl MatchCall_NegativeBattleText13
MatchCall_NegativeBattleText13: @ 0x082659C5
	.string "おお {PLAYER}{KUN}\n{STR_VAR_1} じゃ\pげんき かのう?\nさっきまで ポケモン しょうぶを\lしておったよ\p{PLAYER}{KUN}も がんばるんじゃぞ\nでは またの{EOS}"
	.if (. - MatchCall_NegativeBattleText13) > 0x45
	.error "MatchCall_NegativeBattleText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_NegativeBattleText13) < 0x45
	.space 0x45 - (. - MatchCall_NegativeBattleText13)
	.endif

	@ data/text/match_call.inc:85 MatchCall_NegativeBattleText14
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_NegativeBattleText14
MatchCall_NegativeBattleText14: @ 0x08265A0A
	.string "あら {PLAYER}{KUN}\n{STR_VAR_1} よ\pちょうしは どうなの?\nたまには いえに かえらないと だめよ\lじゃあ またね{EOS}"
	.if (. - MatchCall_NegativeBattleText14) != 0x35
	.error "MatchCall_NegativeBattleText14 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:88 MatchCall_PositiveBattleText1
	.globl MatchCall_PositiveBattleText1
MatchCall_PositiveBattleText1: @ 0x08265A3F
	.string "こんにちは {PLAYER}{KUN}!\n{STR_VAR_1} です!\pさっき しょうぶ したんだけど\nかったよ! かったよ!\pぼくの {STR_VAR_2} が\nすごく がんばったんだ! うれしいなー{EOS}"
	.if (. - MatchCall_PositiveBattleText1) > 0x4c
	.error "MatchCall_PositiveBattleText1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText1) < 0x4c
	.space 0x4c - (. - MatchCall_PositiveBattleText1)
	.endif

	@ data/text/match_call.inc:91 MatchCall_PositiveBattleText2
	.globl MatchCall_PositiveBattleText2
MatchCall_PositiveBattleText2: @ 0x08265A8B
	.string "こんにちは {PLAYER}{KUN}!\n{STR_VAR_1} です!\pきのう しょうぶ したんだけど\nかったのよ! うれしいー!{EOS}"
	.if (. - MatchCall_PositiveBattleText2) > 0x31
	.error "MatchCall_PositiveBattleText2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText2) < 0x31
	.space 0x31 - (. - MatchCall_PositiveBattleText2)
	.endif

	@ data/text/match_call.inc:94 MatchCall_PositiveBattleText3
	.globl MatchCall_PositiveBattleText3
MatchCall_PositiveBattleText3: @ 0x08265ABC
	.string "おーっす {PLAYER}!\n{STR_VAR_1} だぞ\pちょうしは どうだ?\nおれも このまえ しょうぶ したんだけど\lおれの {STR_VAR_2}が だいかつやく さ!\pつぎ {PLAYER}と しょうぶ するときは\nぜったい まけない からなー!{EOS}"
	.if (. - MatchCall_PositiveBattleText3) > 0x63
	.error "MatchCall_PositiveBattleText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText3) < 0x63
	.space 0x63 - (. - MatchCall_PositiveBattleText3)
	.endif

	@ data/text/match_call.inc:97 MatchCall_PositiveBattleText4
	.globl MatchCall_PositiveBattleText4
MatchCall_PositiveBattleText4: @ 0x08265B1F
	.string "やあ {PLAYER}\n{STR_VAR_1} だ\pさっき しょうぶ したんだけど\nなんとか かつ ことが できたよ\pぼくの {STR_VAR_2}が\nすごく がんばったんだ{EOS}"
	.if (. - MatchCall_PositiveBattleText4) > 0x40
	.error "MatchCall_PositiveBattleText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText4) < 0x40
	.space 0x40 - (. - MatchCall_PositiveBattleText4)
	.endif

	@ data/text/match_call.inc:100 MatchCall_PositiveBattleText5
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_PositiveBattleText5
MatchCall_PositiveBattleText5: @ 0x08265B5F
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\pちょうしは どうだい?\nしょうぶ してる?\pおれ このまえ かったよ!\n{STR_VAR_2}が だいかつやく さ!\pつぎこそ きみに かつからね!\nじゃあ またね{EOS}"
	.if (. - MatchCall_PositiveBattleText5) != 0x57
	.error "MatchCall_PositiveBattleText5 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:103 MatchCall_PositiveBattleText6
	.globl MatchCall_PositiveBattleText6
MatchCall_PositiveBattleText6: @ 0x08265BB6
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\pげんき かい?\nおれは さいきん ちょうしが よくて\lさっきも しょうぶに かったところだ\pつぎに きみと しょうぶ するときは\nぜったいに まけないからな{EOS}"
	.if (. - MatchCall_PositiveBattleText6) > 0x5c
	.error "MatchCall_PositiveBattleText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText6) < 0x5c
	.space 0x5c - (. - MatchCall_PositiveBattleText6)
	.endif

	@ data/text/match_call.inc:106 MatchCall_PositiveBattleText7
	.globl MatchCall_PositiveBattleText7
MatchCall_PositiveBattleText7: @ 0x08265C12
	.string "{PLAYER}{KUN}?\n{STR_VAR_1} だけど\pぼくの {STR_VAR_2} つよいわけよ!\nさっきも しょうぶで かったわけよ!\pつぎに きみと しょうぶ するのが\nたのしみだなあ{EOS}"
	.if (. - MatchCall_PositiveBattleText7) > 0x49
	.error "MatchCall_PositiveBattleText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText7) < 0x49
	.space 0x49 - (. - MatchCall_PositiveBattleText7)
	.endif

	@ data/text/match_call.inc:109 MatchCall_PositiveBattleText8
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_PositiveBattleText8
MatchCall_PositiveBattleText8: @ 0x08265C5B
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pげんき かしら?\nわたしね さっき しょうぶ して かったの\p{STR_VAR_2} が とっても がんばったのよ\nじゃあ またね{EOS}"
	.if (. - MatchCall_PositiveBattleText8) != 0x4c
	.error "MatchCall_PositiveBattleText8 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:112 MatchCall_PositiveBattleText9
	.globl MatchCall_PositiveBattleText9
MatchCall_PositiveBattleText9: @ 0x08265CA7
	.string "こんにちは {PLAYER}{KUN}!\n{STR_VAR_1} でーす!\pポケモンの ちょうしは どう?\nわたしのほうは さっき しょうぶして\lかった ところよ!\pわたしの {STR_VAR_2} が\nすごい かつやく だったのよ\pみせたかったなー\nじゃあ またね!{EOS}"
	.if (. - MatchCall_PositiveBattleText9) > 0x6c
	.error "MatchCall_PositiveBattleText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText9) < 0x6c
	.space 0x6c - (. - MatchCall_PositiveBattleText9)
	.endif

	@ data/text/match_call.inc:115 MatchCall_PositiveBattleText10
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_PositiveBattleText10
MatchCall_PositiveBattleText10: @ 0x08265D13
	.string "あら こんにちは {PLAYER}{KUN}\n{STR_VAR_1} よ\pちょうしは どうかしら?\nわたしの ポケモン ちょうし いいみたい\pさっきも しょうぶで かてたのよ\nじゃあ またね{EOS}"
	.if (. - MatchCall_PositiveBattleText10) != 0x4e
	.error "MatchCall_PositiveBattleText10 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:118 MatchCall_PositiveBattleText11
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_PositiveBattleText11
MatchCall_PositiveBattleText11: @ 0x08265D61
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だよ\pポケモン しょうぶ してるかい?\nおじさん きょうも しょうぶに かってねー\pちょうし いいんだよ がははは\nじゃあ またね{EOS}"
	.if (. - MatchCall_PositiveBattleText11) != 0x4d
	.error "MatchCall_PositiveBattleText11 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:121 MatchCall_PositiveBattleText12
	.globl MatchCall_PositiveBattleText12
MatchCall_PositiveBattleText12: @ 0x08265DAE
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃよ\pげんきに してるかのう?\nわしは げんき じゃぞ\pさっきも しょうぶに かった ところじゃ\nわかいもんには まだまだ まけんぞ{EOS}"
	.if (. - MatchCall_PositiveBattleText12) > 0x4f
	.error "MatchCall_PositiveBattleText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText12) < 0x4f
	.space 0x4f - (. - MatchCall_PositiveBattleText12)
	.endif

	@ data/text/match_call.inc:124 MatchCall_PositiveBattleText13
	.globl MatchCall_PositiveBattleText13
MatchCall_PositiveBattleText13: @ 0x08265DFD
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃよ\pげんきに してるかのう?\nわしは げんき じゃぞ\pさっきも しょうぶに かった ところじゃ\nわかいもんには まだまだ まけんぞ\pじゃあ またのう{EOS}"
	.if (. - MatchCall_PositiveBattleText13) > 0x58
	.error "MatchCall_PositiveBattleText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText13) < 0x58
	.space 0x58 - (. - MatchCall_PositiveBattleText13)
	.endif

	@ data/text/match_call.inc:127 MatchCall_PositiveBattleText14
	.globl MatchCall_PositiveBattleText14
MatchCall_PositiveBattleText14: @ 0x08265E55
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pこのまえ しょうぶ したんだけど\nわたしの {STR_VAR_2}が だいかつやく!\p{PLAYER}{KUN}にも みせたかったな\nじゃあ また{EOS}"
	.if (. - MatchCall_PositiveBattleText14) > 0x48
	.error "MatchCall_PositiveBattleText14 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PositiveBattleText14) < 0x48
	.space 0x48 - (. - MatchCall_PositiveBattleText14)
	.endif

	@ data/text/match_call.inc:130 MatchCall_SameRouteBattleRequestText1
	.globl MatchCall_SameRouteBattleRequestText1
MatchCall_SameRouteBattleRequestText1: @ 0x08265E9D
	.string "{PLAYER}さん こんにちは!\n{STR_VAR_1} だよ\pえ! いま {STR_VAR_2} に いるの?\nじゃあ いまから しょうぶ しようよ!\lまってるよ! じゃあね!{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText1) > 0x43
	.error "MatchCall_SameRouteBattleRequestText1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText1) < 0x43
	.space 0x43 - (. - MatchCall_SameRouteBattleRequestText1)
	.endif

	@ data/text/match_call.inc:133 MatchCall_SameRouteBattleRequestText2
	.globl MatchCall_SameRouteBattleRequestText2
MatchCall_SameRouteBattleRequestText2: @ 0x08265EE0
	.string "{PLAYER}さん こんにちは!\n{STR_VAR_1} でーす\pえ! いま {STR_VAR_2} に いるの?\nじゃあ いまから しょうぶ しない?\lまってるわよ! じゃあね!{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText2) > 0x44
	.error "MatchCall_SameRouteBattleRequestText2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText2) < 0x44
	.space 0x44 - (. - MatchCall_SameRouteBattleRequestText2)
	.endif

	@ data/text/match_call.inc:136 MatchCall_SameRouteBattleRequestText3
	.globl MatchCall_SameRouteBattleRequestText3
MatchCall_SameRouteBattleRequestText3: @ 0x08265F24
	.string "おーっす {PLAYER}!\n{STR_VAR_1} だ!\pお いま {STR_VAR_2}にいるのか?\nじゃあ これから しょうぶ しないか?\pこんどこそ まけない からな!\nまってるぞー じゃあな{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText3) > 0x4d
	.error "MatchCall_SameRouteBattleRequestText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText3) < 0x4d
	.space 0x4d - (. - MatchCall_SameRouteBattleRequestText3)
	.endif

	@ data/text/match_call.inc:139 MatchCall_SameRouteBattleRequestText4
	.globl MatchCall_SameRouteBattleRequestText4
MatchCall_SameRouteBattleRequestText4: @ 0x08265F71
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\pいま どこに いるんだい?\nえ {STR_VAR_2}?\pじゃあ これから しょうぶ しないか?\nまってるよ じゃあね{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText4) > 0x40
	.error "MatchCall_SameRouteBattleRequestText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText4) < 0x40
	.space 0x40 - (. - MatchCall_SameRouteBattleRequestText4)
	.endif

	@ data/text/match_call.inc:142 MatchCall_SameRouteBattleRequestText5
	.globl MatchCall_SameRouteBattleRequestText5
MatchCall_SameRouteBattleRequestText5: @ 0x08265FB1
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だよ\pちょうしは どうだい?\nえ? いま {STR_VAR_2}に いるの?\pそれなら これから おれと\nしょうぶ してみないかい?\pまってるよ じゃあね{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText5) > 0x50
	.error "MatchCall_SameRouteBattleRequestText5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText5) < 0x50
	.space 0x50 - (. - MatchCall_SameRouteBattleRequestText5)
	.endif

	@ data/text/match_call.inc:145 MatchCall_SameRouteBattleRequestText6
	.globl MatchCall_SameRouteBattleRequestText6
MatchCall_SameRouteBattleRequestText6: @ 0x08266001
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\pポケモンの ちょうしは どうだい?\nへえ いま {STR_VAR_2}に いるのか\pじゃあ これから おれと\nしょうぶ しよう\pまってるよ じゃあね{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText6) > 0x4f
	.error "MatchCall_SameRouteBattleRequestText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText6) < 0x4f
	.space 0x4f - (. - MatchCall_SameRouteBattleRequestText6)
	.endif

	@ data/text/match_call.inc:148 MatchCall_SameRouteBattleRequestText7
	.globl MatchCall_SameRouteBattleRequestText7
MatchCall_SameRouteBattleRequestText7: @ 0x08266050
	.string "・・・あ {PLAYER}{KUN}?\n{STR_VAR_1} だけど・・・\pへー いま {STR_VAR_2}に いるの?\nじゃあ しょうぶ しよう これから\pおれの ポケモンを みせてあげるよ\nじゃあ まってるよ{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText7) > 0x52
	.error "MatchCall_SameRouteBattleRequestText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText7) < 0x52
	.space 0x52 - (. - MatchCall_SameRouteBattleRequestText7)
	.endif

	@ data/text/match_call.inc:151 MatchCall_SameRouteBattleRequestText8 (+1 aliases)
	.globl MatchCall_SameRouteBattleRequestText8_Copy_Rom_2660A2
MatchCall_SameRouteBattleRequestText8_Copy_Rom_2660A2: @ 0x082660A2
	.string "あ {PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\pげんき ですか?\nあら いま {STR_VAR_2}に いるのね\pじゃあ これから\nわたしと しょうぶ しない?\pまってるわよ じゃあね!{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText8_Copy_Rom_2660A2) > 0x50
	.error "MatchCall_SameRouteBattleRequestText8_Copy_Rom_2660A2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText8_Copy_Rom_2660A2) < 0x50
	.space 0x50 - (. - MatchCall_SameRouteBattleRequestText8_Copy_Rom_2660A2)
	.endif

	@ data/text/match_call.inc:154 MatchCall_SameRouteBattleRequestText9
	.globl MatchCall_SameRouteBattleRequestText9
MatchCall_SameRouteBattleRequestText9: @ 0x082660F2
	.string "あ {PLAYER}{KUN} こんにちはー!\n{STR_VAR_1} です!\pげんきに してる?\nあら いま {STR_VAR_2}に いるの?\pそっかー じゃあ これから\nわたしと しょうぶ してみない?\pじゃあね まってるわよ{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText9) > 0x5a
	.error "MatchCall_SameRouteBattleRequestText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText9) < 0x5a
	.space 0x5a - (. - MatchCall_SameRouteBattleRequestText9)
	.endif

	@ data/text/match_call.inc:151 MatchCall_SameRouteBattleRequestText8 (+1 aliases)
	.globl MatchCall_SameRouteBattleRequestText8_Copy_Rom_26614C
MatchCall_SameRouteBattleRequestText8_Copy_Rom_26614C: @ 0x0826614C
	.string "あ {PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\pげんき ですか?\nあら いま {STR_VAR_2}に いるのね\pじゃあ これから\nわたしと しょうぶ しない?\pまってるわよ じゃあね!{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText8_Copy_Rom_26614C) > 0x50
	.error "MatchCall_SameRouteBattleRequestText8_Copy_Rom_26614C may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText8_Copy_Rom_26614C) < 0x50
	.space 0x50 - (. - MatchCall_SameRouteBattleRequestText8_Copy_Rom_26614C)
	.endif

	@ data/text/match_call.inc:160 MatchCall_SameRouteBattleRequestText11
	.globl MatchCall_SameRouteBattleRequestText11
MatchCall_SameRouteBattleRequestText11: @ 0x0826619C
	.string "ああ {PLAYER}{KUN}\n{STR_VAR_1}だけど\pほほう\nいま {STR_VAR_2}に いるんだって?\pじゃあ これから おじさんと\nポケモン しょうぶ しないかい?\pまってるよ じゃあね{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText11) > 0x4c
	.error "MatchCall_SameRouteBattleRequestText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText11) < 0x4c
	.space 0x4c - (. - MatchCall_SameRouteBattleRequestText11)
	.endif

	@ data/text/match_call.inc:163 MatchCall_SameRouteBattleRequestText12
	.globl MatchCall_SameRouteBattleRequestText12
MatchCall_SameRouteBattleRequestText12: @ 0x082661E8
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが\lいま どこに いるのかな?\p{STR_VAR_2} か! すぐ ちかく じゃな\nこれから わしと しょうぶ せんか?\pまっておるぞ じゃあの{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText12) > 0x4d
	.error "MatchCall_SameRouteBattleRequestText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText12) < 0x4d
	.space 0x4d - (. - MatchCall_SameRouteBattleRequestText12)
	.endif

	@ data/text/match_call.inc:166 MatchCall_SameRouteBattleRequestText13
	.globl MatchCall_SameRouteBattleRequestText13
MatchCall_SameRouteBattleRequestText13: @ 0x08266235
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが げんきかのう?\pほうほう いまは {STR_VAR_2}に おるのか\nちかいから こっちへ よって\pいちど しょうぶ して いかんかの?\nまっておるぞ じゃあの{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText13) > 0x57
	.error "MatchCall_SameRouteBattleRequestText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText13) < 0x57
	.space 0x57 - (. - MatchCall_SameRouteBattleRequestText13)
	.endif

	@ data/text/match_call.inc:169 MatchCall_SameRouteBattleRequestText14
	.globl MatchCall_SameRouteBattleRequestText14
MatchCall_SameRouteBattleRequestText14: @ 0x0826628C
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pあら いま {STR_VAR_2}に いるの?\nすぐちかくに いるのね\pじゃあ これから おばさんと\nポケモンしょうぶ してみない?\pまってるわよ じゃあね{EOS}"
	.if (. - MatchCall_SameRouteBattleRequestText14) > 0x59
	.error "MatchCall_SameRouteBattleRequestText14 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_SameRouteBattleRequestText14) < 0x59
	.space 0x59 - (. - MatchCall_SameRouteBattleRequestText14)
	.endif

	@ data/text/match_call.inc:172 MatchCall_DifferentRouteBattleRequestText1
	.globl MatchCall_DifferentRouteBattleRequestText1
MatchCall_DifferentRouteBattleRequestText1: @ 0x082662E5
	.string "あ! {PLAYER}{KUN}!\n{STR_VAR_1} です\pこれから ぼくと しょうぶ しない?\n{STR_VAR_2} で まってるよ!{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText1) > 0x2e
	.error "MatchCall_DifferentRouteBattleRequestText1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText1) < 0x2e
	.space 0x2e - (. - MatchCall_DifferentRouteBattleRequestText1)
	.endif

	@ data/text/match_call.inc:175 MatchCall_DifferentRouteBattleRequestText2
	.globl MatchCall_DifferentRouteBattleRequestText2
MatchCall_DifferentRouteBattleRequestText2: @ 0x08266313
	.string "あ! {PLAYER}{KUN}!\n{STR_VAR_1} です\pこれから わたしと しょうぶ してみない?\n{STR_VAR_2} で まってるよ!{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText2) > 0x31
	.error "MatchCall_DifferentRouteBattleRequestText2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText2) < 0x31
	.space 0x31 - (. - MatchCall_DifferentRouteBattleRequestText2)
	.endif

	@ data/text/match_call.inc:178 MatchCall_DifferentRouteBattleRequestText3
	.globl MatchCall_DifferentRouteBattleRequestText3
MatchCall_DifferentRouteBattleRequestText3: @ 0x08266344
	.string "おーっす {PLAYER}!\n{STR_VAR_1} だ!\pあれから おれの ポケモンも\nたくましく なったぞ!\p{PLAYER}の ポケモンで\nうでだめし したいから\pしょうぶ してみないか?\n{STR_VAR_2} で まってるぞ{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText3) > 0x58
	.error "MatchCall_DifferentRouteBattleRequestText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText3) < 0x58
	.space 0x58 - (. - MatchCall_DifferentRouteBattleRequestText3)
	.endif

	@ data/text/match_call.inc:181 MatchCall_DifferentRouteBattleRequestText4
	.globl MatchCall_DifferentRouteBattleRequestText4
MatchCall_DifferentRouteBattleRequestText4: @ 0x0826639C
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\pちょうしは どうだい?\nおれの ポケモンも\lずいぶん つよく なったよ\pそうだ また おれと\nしょうぶ しないかい?\pじゃあ {STR_VAR_2}で あおう{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText4) > 0x54
	.error "MatchCall_DifferentRouteBattleRequestText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText4) < 0x54
	.space 0x54 - (. - MatchCall_DifferentRouteBattleRequestText4)
	.endif

	@ data/text/match_call.inc:184 MatchCall_DifferentRouteBattleRequestText5
	.globl MatchCall_DifferentRouteBattleRequestText5
MatchCall_DifferentRouteBattleRequestText5: @ 0x082663F0
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だけど\pおれの ポケモン\nけっこう いいかんじに そだってきたよ\pきみと もういちど\nしょうぶ してみたいなあ\p{STR_VAR_2} で まってるよ\nじゃあね{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText5) > 0x53
	.error "MatchCall_DifferentRouteBattleRequestText5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText5) < 0x53
	.space 0x53 - (. - MatchCall_DifferentRouteBattleRequestText5)
	.endif

	@ data/text/match_call.inc:187 MatchCall_DifferentRouteBattleRequestText6
	.globl MatchCall_DifferentRouteBattleRequestText6
MatchCall_DifferentRouteBattleRequestText6: @ 0x08266443
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だけど\lげんきで やってるかい?\pまた きみと ポケモンしょうぶを\nしてみたいんだけど どうだい?\pしょうぶ したくなったら\n{STR_VAR_2}に きてくれよ\pじゃあ また{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText6) > 0x5b
	.error "MatchCall_DifferentRouteBattleRequestText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText6) < 0x5b
	.space 0x5b - (. - MatchCall_DifferentRouteBattleRequestText6)
	.endif

	@ data/text/match_call.inc:190 MatchCall_DifferentRouteBattleRequestText7
	.globl MatchCall_DifferentRouteBattleRequestText7
MatchCall_DifferentRouteBattleRequestText7: @ 0x0826649E
	.string "あ {PLAYER}{KUN}?\n{STR_VAR_1} だけど・・・\pどう? ポケモン そだってる?\nぼくの ポケモンも つよくなったから\lきみに みせたいなあ\p{STR_VAR_2}で まってるから\nしょうぶ しに きてくれよ\pじゃあ また{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText7) > 0x60
	.error "MatchCall_DifferentRouteBattleRequestText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText7) < 0x60
	.space 0x60 - (. - MatchCall_DifferentRouteBattleRequestText7)
	.endif

	@ data/text/match_call.inc:193 MatchCall_DifferentRouteBattleRequestText8
	.globl MatchCall_DifferentRouteBattleRequestText8
MatchCall_DifferentRouteBattleRequestText8: @ 0x082664FE
	.string "あ {PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\pちょうしは どうですか?\nわたしの ポケモンは とても げんきですよ\pこんど こちらに いらしたら\nまた わたしと\lしょうぶ してくださいね\p{STR_VAR_2}で まってます\nでは また{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText8) > 0x6a
	.error "MatchCall_DifferentRouteBattleRequestText8 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText8) < 0x6a
	.space 0x6a - (. - MatchCall_DifferentRouteBattleRequestText8)
	.endif

	@ data/text/match_call.inc:196 MatchCall_DifferentRouteBattleRequestText9
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_DifferentRouteBattleRequestText9
MatchCall_DifferentRouteBattleRequestText9: @ 0x08266568
	.string "あ {PLAYER}{KUN} こんにちはー!\n{STR_VAR_1} です!\pポケモンの ちょうしは どうかな?\nわたしの ポケモンも\pどんどん つよく なってるのよ\n{PLAYER}{KUN}にも みせてあげたいなあ\p{STR_VAR_2}に いるから\nちかくに きたら しょうぶでも しようよ\pじゃあ またね{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText9) != 0x7a
	.error "MatchCall_DifferentRouteBattleRequestText9 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:199 MatchCall_DifferentRouteBattleRequestText10
	.globl MatchCall_DifferentRouteBattleRequestText10
MatchCall_DifferentRouteBattleRequestText10: @ 0x082665E2
	.string "あ {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pどう? げんきで やってるかしら?\nあれから わたしの ポケモンも\lずいぶん つよく なったのよ\pまた {PLAYER}{KUN}と\nしょうぶ したいなあ\p{STR_VAR_2}に いるから\nちかくに きたら あいに きてね{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText10) > 0x71
	.error "MatchCall_DifferentRouteBattleRequestText10 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText10) < 0x71
	.space 0x71 - (. - MatchCall_DifferentRouteBattleRequestText10)
	.endif

	@ data/text/match_call.inc:202 MatchCall_DifferentRouteBattleRequestText11
	.globl MatchCall_DifferentRouteBattleRequestText11
MatchCall_DifferentRouteBattleRequestText11: @ 0x08266653
	.string "ああ {PLAYER}{KUN}\n{STR_VAR_1}だけど\lいま どこに いるのかな?\pわしの ポケモンは とても げんき だぞ\n{PLAYER}{KUN}の ポケモンと あうのを\lたのしみに しているみたいだ\p{STR_VAR_2}に いるから\nぜひ あいに きてくれよ{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText11) > 0x67
	.error "MatchCall_DifferentRouteBattleRequestText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText11) < 0x67
	.space 0x67 - (. - MatchCall_DifferentRouteBattleRequestText11)
	.endif

	@ data/text/match_call.inc:205 MatchCall_DifferentRouteBattleRequestText12
	.globl MatchCall_DifferentRouteBattleRequestText12
MatchCall_DifferentRouteBattleRequestText12: @ 0x082666BA
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃ\pわしの ポケモンも あれから\nずいぶんと たくましく なったぞ\p{PLAYER}{KUN}の ポケモンと\nもういちど てあわせ したいのう\p{STR_VAR_2}に おるから\nいつでも きてくれたまえ{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText12) > 0x61
	.error "MatchCall_DifferentRouteBattleRequestText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText12) < 0x61
	.space 0x61 - (. - MatchCall_DifferentRouteBattleRequestText12)
	.endif

	@ data/text/match_call.inc:208 MatchCall_DifferentRouteBattleRequestText13
	.globl MatchCall_DifferentRouteBattleRequestText13
MatchCall_DifferentRouteBattleRequestText13: @ 0x0826671B
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃ\pポケモンは げんきに しとるかね?\nわしの ポケモンも\lまけない ぐらい げんきに しておるよ\pまた しょうぶ してみたいので\n{STR_VAR_2}の ちかくに きたら\pあいに きてくれんかのう\nでは またの{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText13) > 0x6f
	.error "MatchCall_DifferentRouteBattleRequestText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText13) < 0x6f
	.space 0x6f - (. - MatchCall_DifferentRouteBattleRequestText13)
	.endif

	@ data/text/match_call.inc:211 MatchCall_DifferentRouteBattleRequestText14
	.globl MatchCall_DifferentRouteBattleRequestText14
MatchCall_DifferentRouteBattleRequestText14: @ 0x0826678A
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pげんきに してる?\nあ そうそう\pわたしの ポケモン\nあれから けっこう つよく なったのよ\p{PLAYER}{KUN}と もういちど\nしょうぶ してみたいわねえ\p{STR_VAR_2}で まってるから\nいつでも あいに きてね{EOS}"
	.if (. - MatchCall_DifferentRouteBattleRequestText14) > 0x74
	.error "MatchCall_DifferentRouteBattleRequestText14 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_DifferentRouteBattleRequestText14) < 0x74
	.space 0x74 - (. - MatchCall_DifferentRouteBattleRequestText14)
	.endif

	@ data/text/match_call.inc:214 MatchCall_PersonalizedText1
	.globl MatchCall_PersonalizedText1
MatchCall_PersonalizedText1: @ 0x082667FE
	.string "やまを あいする {STR_VAR_1}だが\pどうだね あれから\nすこしは やまが すきに なったか?\lあまり やまで きみを みかけないが……\pよし つぎは {STR_VAR_2}で\nあおう じゃないか またな!{EOS}"
	.if (. - MatchCall_PersonalizedText1) > 0x5a
	.error "MatchCall_PersonalizedText1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText1) < 0x5a
	.space 0x5a - (. - MatchCall_PersonalizedText1)
	.endif

	@ data/text/match_call.inc:217 MatchCall_PersonalizedText2
	.globl MatchCall_PersonalizedText2
MatchCall_PersonalizedText2: @ 0x08266858
	.string "{STR_VAR_1}です\nこんにちは\pいまね トレーナーに なりたてのコに\nあなたの ことを きかせて いたのよ!\lポケモンを たいせつに そだてている\lつよい トレーナーが いるのよって……\pみんなの あこがれに なるような\nすばらしい トレーナーに なってね!\lじゃあ また あいましょう!{EOS}"
	.if (. - MatchCall_PersonalizedText2) > 0x8c
	.error "MatchCall_PersonalizedText2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText2) < 0x8c
	.space 0x8c - (. - MatchCall_PersonalizedText2)
	.endif

	@ data/text/match_call.inc:220 MatchCall_PersonalizedText3
	.globl MatchCall_PersonalizedText3
MatchCall_PersonalizedText3: @ 0x082668E4
	.string "こんにちは! {STR_VAR_1}よ\nこの あたりは ほんとうに\lいいかおりが して きもちがいいわ\pだれかが きのみを うめて\nはなを さかせて くれたのかしら? うふふ\pそれじゃ またね!{EOS}"
	.if (. - MatchCall_PersonalizedText3) > 0x59
	.error "MatchCall_PersonalizedText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText3) < 0x59
	.space 0x59 - (. - MatchCall_PersonalizedText3)
	.endif

	@ data/text/match_call.inc:223 MatchCall_PersonalizedText4
	.globl MatchCall_PersonalizedText4
MatchCall_PersonalizedText4: @ 0x0826693D
	.string "はいはい! いせきを さがして 30ねん\nわたし {STR_VAR_1}で ございます\pきみは せっきょくてきに あちこちを\nまわって いるよう だけど\lなにか いせきを みつけたかい?\lみつけたら おしえて くれよ!\pでは わたしは\nいせきを さがすので これで{EOS}"
	.if (. - MatchCall_PersonalizedText4) > 0x7c
	.error "MatchCall_PersonalizedText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText4) < 0x7c
	.space 0x7c - (. - MatchCall_PersonalizedText4)
	.endif

	@ data/text/match_call.inc:226 MatchCall_PersonalizedText5
	.globl MatchCall_PersonalizedText5
MatchCall_PersonalizedText5: @ 0x082669B9
	.string "{STR_VAR_1} でーす\nきょうはね すなはま から\lうみを ながめて いるんだ!\pはー…… キラキラ なみが ひかって\nここから みる うみが いちばん きれい!\lあー おなかすいた じゃあまたね!{EOS}"
	.if (. - MatchCall_PersonalizedText5) > 0x5f
	.error "MatchCall_PersonalizedText5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText5) < 0x5f
	.space 0x5f - (. - MatchCall_PersonalizedText5)
	.endif

	@ data/text/match_call.inc:229 MatchCall_PersonalizedText6
	.globl MatchCall_PersonalizedText6
MatchCall_PersonalizedText6: @ 0x08266A18
	.string "もぐもぐ……\nあ {STR_VAR_1}です\lすなはまで たべる おにぎりは うまいなー\pうーん ぼくも ポケモンも\nげんきに なったぞ!\lじゃ およいで くるね!{EOS}"
	.if (. - MatchCall_PersonalizedText6) > 0x4a
	.error "MatchCall_PersonalizedText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText6) < 0x4a
	.space 0x4a - (. - MatchCall_PersonalizedText6)
	.endif

	@ data/text/match_call.inc:232 MatchCall_PersonalizedText7
	.globl MatchCall_PersonalizedText7
MatchCall_PersonalizedText7: @ 0x08266A62
	.string "やあ {STR_VAR_1} だけど……\pエリートトレーナー の せいかつに\nちょっと つかれちゃってね……\pみんな ぼくのことを\nかんぺきな トレーナーだと おもうから\lぼくも それらしく しないと いけない\pでも それも エリートトレーナーの\nしゅくめいだと おもって\lがんばる ことに するよ!\pこんな ことが いえるのは キミだけだ\nでも こんど あった ときは\lよわねは はかないから あんしんして!\lじゃ!{EOS}"
	.if (. - MatchCall_PersonalizedText7) > 0xc9
	.error "MatchCall_PersonalizedText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText7) < 0xc9
	.space 0xc9 - (. - MatchCall_PersonalizedText7)
	.endif

	@ data/text/match_call.inc:235 MatchCall_PersonalizedText8
	.globl MatchCall_PersonalizedText8
MatchCall_PersonalizedText8: @ 0x08266B2B
	.string "ヤッホー {STR_VAR_1}よ\nこんにちは!\pいま あなたを めざして\nポケモンを そだてて いるの!\lこんど たたかう ときは\lぜったい まけない つもり! ふふっ\pトレーナー なかまが いるって いいよね\nまた あいましょう!{EOS}"
	.if (. - MatchCall_PersonalizedText8) > 0x6d
	.error "MatchCall_PersonalizedText8 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText8) < 0x6d
	.space 0x6d - (. - MatchCall_PersonalizedText8)
	.endif

	@ data/text/match_call.inc:238 MatchCall_PersonalizedText9
	.globl MatchCall_PersonalizedText9
MatchCall_PersonalizedText9: @ 0x08266B98
	.string "{STR_VAR_1} ですけど……\nいま あなたの うしろ……\lなにかが いない……?\pここ おくりびやまで ねむっている\nポケモンたちの ちからが\lわたしに おしえて くれるの……\lふりかえらないで そのまま\lまっすぐ あるいたほうが いいわよ……\pフフ……\nそれじゃあ さよなら……{EOS}"
	.if (. - MatchCall_PersonalizedText9) > 0x88
	.error "MatchCall_PersonalizedText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText9) < 0x88
	.space 0x88 - (. - MatchCall_PersonalizedText9)
	.endif

	@ data/text/match_call.inc:241 MatchCall_PersonalizedText10
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_PersonalizedText10
MatchCall_PersonalizedText10: @ 0x08266C20
	.string "わたくし {STR_VAR_1}ですわ\nごきげんよう\pはなれていても こうして\nおはなし できるなんて べんりね\pいままでは あいたい ひとが いたら\nパパに おくってもらって いたもの……\pそれではまた……\nおはなし できて うれしかった ですわ{EOS}"
	.if (. - MatchCall_PersonalizedText10) != 0x74
	.error "MatchCall_PersonalizedText10 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:244 MatchCall_PersonalizedText11
	.globl MatchCall_PersonalizedText11
MatchCall_PersonalizedText11: @ 0x08266C94
	.string "{STR_VAR_1}よ\nちょっと はなし ききなさいよ!\pわたし サファリゾーンが すきなんだけど\nあそこに いくと かならず まようのよ!\lくさ ばっかり はえてて\lちょっと ひろすぎるのよねー! ぷんぷん!\pあー おこったら きが すんだわ\nちょっと サファリゾーンでも いこっと!\lまたね!{EOS}"
	.if (. - MatchCall_PersonalizedText11) > 0x8d
	.error "MatchCall_PersonalizedText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText11) < 0x8d
	.space 0x8d - (. - MatchCall_PersonalizedText11)
	.endif

	@ data/text/match_call.inc:247 MatchCall_PersonalizedText12
	.globl MatchCall_PersonalizedText12
MatchCall_PersonalizedText12: @ 0x08266D21
	.string "やあ\nおかねもちの {STR_VAR_1} だけど\pボク あれから ますます\nおかねもちに なっちゃったし\lポケモンも ますます つよく なったよ\pこの せかいって\nボクの ために あるんじゃない かな?\pああ へんじは しなくて いいよ\nわかっている ことだからね!\lおっと そろそろ ディナーのじかんだ\lしつれい するよ!{EOS}"
	.if (. - MatchCall_PersonalizedText12) > 0x9b
	.error "MatchCall_PersonalizedText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText12) < 0x9b
	.space 0x9b - (. - MatchCall_PersonalizedText12)
	.endif

	@ data/text/match_call.inc:250 MatchCall_PersonalizedText13
	.globl MatchCall_PersonalizedText13
MatchCall_PersonalizedText13: @ 0x08266DBC
	.string "うふふふふふふ……\nボ ボク {STR_VAR_1}です\pいま めのまえで\n{STR_VAR_2} どうしが たたかってるんだ\lかった ほうを つかまえよう かな?\lうふふふふ……\pじ じゃ いそがしいから\nボクは これで{EOS}"
	.if (. - MatchCall_PersonalizedText13) > 0x5e
	.error "MatchCall_PersonalizedText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText13) < 0x5e
	.space 0x5e - (. - MatchCall_PersonalizedText13)
	.endif

	@ data/text/match_call.inc:253 MatchCall_PersonalizedText14
	.globl MatchCall_PersonalizedText14
MatchCall_PersonalizedText14: @ 0x08266E1A
	.string "あ {STR_VAR_1}です!\nそろそろ すてられぶね にも\lあきて きちゃった のよね\pでも せっかく だから\nいちどは キミに かって みたいし\lとうぶんは ここで さんぽ してるわ\lきが むいたら あいに きてよね!\pよし きょうは ついに\nとなりの へやの おじさんに\lしょうぶを いどんで みようかな?\pではね!{EOS}"
	.if (. - MatchCall_PersonalizedText14) > 0x9a
	.error "MatchCall_PersonalizedText14 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText14) < 0x9a
	.space 0x9a - (. - MatchCall_PersonalizedText14)
	.endif

	@ data/text/match_call.inc:256 MatchCall_PersonalizedText15
	.globl MatchCall_PersonalizedText15
MatchCall_PersonalizedText15: @ 0x08266EB4
	.string "うみの おとこ\n{STR_VAR_1}だぜ!\pやっぱさ!\nでっかい うみに いる トレーナーは\lつよいやつ ばっかりだぜ!\pおまえも オレらを みならって\nうみで しゅぎょうすりゃ いいのによ……\l……と おおなみが きそうだ!\pしゅぎょうの チャンスだぜ!\nわるいけど またなっ!{EOS}"
	.if (. - MatchCall_PersonalizedText15) > 0x85
	.error "MatchCall_PersonalizedText15 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText15) < 0x85
	.space 0x85 - (. - MatchCall_PersonalizedText15)
	.endif

	@ data/text/match_call.inc:259 MatchCall_PersonalizedText16
	.globl MatchCall_PersonalizedText16
MatchCall_PersonalizedText16: @ 0x08266F39
	.string "{STR_VAR_1}だ!\nポケモンに カラテを おしえてたら\lほんとに おれより つよくなっちまって\lおれ まけまくりだ!\pだが おれは ポケモンに まけても\nトレーナー には まけん!\lいつか また おれと しょうぶだ!\lうがー!{EOS}"
	.if (. - MatchCall_PersonalizedText16) > 0x6d
	.error "MatchCall_PersonalizedText16 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText16) < 0x6d
	.space 0x6d - (. - MatchCall_PersonalizedText16)
	.endif

	@ data/text/match_call.inc:262 MatchCall_PersonalizedText17
	.globl MatchCall_PersonalizedText17
MatchCall_PersonalizedText17: @ 0x08266FA6
	.string "{STR_VAR_1}だけど\nそっちの たびは どんなカンジ?\p……へえー なるほど なるほど\nたのしそうじゃん!\lきみの エピソードで\l1きょく つくれそうだな!\p……おッ うかんできた\nいい フレーズ うかんできたよ!\pじゃ オレ いまから\nきょくづくりに はいるから またな!{EOS}"
	.if (. - MatchCall_PersonalizedText17) > 0x85
	.error "MatchCall_PersonalizedText17 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText17) < 0x85
	.space 0x85 - (. - MatchCall_PersonalizedText17)
	.endif

	@ data/text/match_call.inc:265 MatchCall_PersonalizedText18
	.globl MatchCall_PersonalizedText18
MatchCall_PersonalizedText18: @ 0x0826702B
	.string "{STR_VAR_1}だけど……\nボクの しんきょく きいてくれ\pルル {STR_VAR_2} {STR_VAR_2}\nどうして おまえは {STR_VAR_2}なんだ\lどうして ボクは {STR_VAR_2}では ないんだ\lあー ルルル {STR_VAR_2}と{STR_VAR_1}\l{STR_VAR_1}と{STR_VAR_2} ルル……\pフェードアウト……{EOS}"
	.if (. - MatchCall_PersonalizedText18) > 0x66
	.error "MatchCall_PersonalizedText18 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText18) < 0x66
	.space 0x66 - (. - MatchCall_PersonalizedText18)
	.endif

	@ data/text/match_call.inc:268 MatchCall_PersonalizedText19
	.globl MatchCall_PersonalizedText19
MatchCall_PersonalizedText19: @ 0x08267091
	.string "キャンプの たつじん\n{STR_VAR_1} だ!\pま こないだ ぼくが まけちゃったのは\nぼくの せんもんが キャンプだからね\lしかたが なかったのさ!\pかっても まけても\nキャンプで ポケモンしょうぶ するの\lぼく だいすき なんだ!\pまたこんど あいてを たのむよ\nあ キャンプも いっしょに しようぜ!{EOS}"
	.if (. - MatchCall_PersonalizedText19) > 0x93
	.error "MatchCall_PersonalizedText19 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText19) < 0x93
	.space 0x93 - (. - MatchCall_PersonalizedText19)
	.endif

	@ data/text/match_call.inc:271 MatchCall_PersonalizedText20
	.globl MatchCall_PersonalizedText20
MatchCall_PersonalizedText20: @ 0x08267124
	.string "おれ おれ {STR_VAR_1}!\pいやあ おれも ほかの やまにも\nのぼって みても いいんだけどさー\lえんとつやま みたいに\lきれいな おねいさん たちが\lいるか どうか わからんもんなー\pきれいな おねいさんが いっぱいの\nやまが あったら おしえて くれよ!\lえへへへ またなあ!{EOS}"
	.if (. - MatchCall_PersonalizedText20) > 0x89
	.error "MatchCall_PersonalizedText20 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText20) < 0x89
	.space 0x89 - (. - MatchCall_PersonalizedText20)
	.endif

	@ data/text/match_call.inc:274 MatchCall_PersonalizedText21
	.globl MatchCall_PersonalizedText21
MatchCall_PersonalizedText21: @ 0x082671AD
	.string "…… …… ……\n…… …… ……\l{STR_VAR_1} です……\p…… …… ……\n…… …… ……\lきょうは それだけ……{EOS}"
	.if (. - MatchCall_PersonalizedText21) > 0x38
	.error "MatchCall_PersonalizedText21 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText21) < 0x38
	.space 0x38 - (. - MatchCall_PersonalizedText21)
	.endif

	@ data/text/match_call.inc:277 MatchCall_PersonalizedText22
	.globl MatchCall_PersonalizedText22
MatchCall_PersonalizedText22: @ 0x082671E5
	.string "{STR_VAR_1}だよ… きょうは\nきみと はなす きが してたんだ\pきみに かちたい きもちは\nひましに つよくなる ばかりだよ\lきみ にも そんな あいてが いるだろ?\lそれが ぼくなら いいのにな\pきいて くれて ありがと またな!{EOS}"
	.if (. - MatchCall_PersonalizedText22) > 0x71
	.error "MatchCall_PersonalizedText22 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText22) < 0x71
	.space 0x71 - (. - MatchCall_PersonalizedText22)
	.endif

	@ data/text/match_call.inc:280 MatchCall_PersonalizedText23
	.globl MatchCall_PersonalizedText23
MatchCall_PersonalizedText23: @ 0x08267256
	.string "{STR_VAR_1}です\pつよい トレーナーが ちかくに いると\nなんとなく その そんざいを\lかんじる ことが あるの\pもしかしたら {PLAYER}{KUN}が\nわたしの そばを とおったの かもね?\pあいに きて くれるのを\nまっているわ! バーイ!{EOS}"
	.if (. - MatchCall_PersonalizedText23) > 0x70
	.error "MatchCall_PersonalizedText23 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText23) < 0x70
	.space 0x70 - (. - MatchCall_PersonalizedText23)
	.endif

	@ data/text/match_call.inc:283 MatchCall_PersonalizedText24
	.globl MatchCall_PersonalizedText24
MatchCall_PersonalizedText24: @ 0x082672C6
	.string "{STR_VAR_1}です\n{PLAYER}{KUN}は げんきそう ですな\pせかい かっこくを まわった わたしですが\nこの ちほうを たいへん きにいりました\lとうぶん いる つもりですよ\pそういう わけ ですから\nまた あえるかも しれませんね\pあなたの みごとな わざ\nわすれては おりませんよ\lまた おあいてを おねがいしますね{EOS}"
	.if (. - MatchCall_PersonalizedText24) > 0x98
	.error "MatchCall_PersonalizedText24 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText24) < 0x98
	.space 0x98 - (. - MatchCall_PersonalizedText24)
	.endif

	@ data/text/match_call.inc:286 MatchCall_PersonalizedText25
	.globl MatchCall_PersonalizedText25
MatchCall_PersonalizedText25: @ 0x0826735E
	.string "グスン {STR_VAR_1}……です\n……グスン\pきょう ツツジさんに\nおこられ ちゃった\pでも ツツジさんは\nなんで ボクが わるいのか\lちゃんと おしえて くれるから\lうらんだり しないよ!\pあしたも また いくんだ\nトレーナーズ スクール! えへ……\lじゃ またね!{EOS}"
	.if (. - MatchCall_PersonalizedText25) > 0x81
	.error "MatchCall_PersonalizedText25 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText25) < 0x81
	.space 0x81 - (. - MatchCall_PersonalizedText25)
	.endif

	@ data/text/match_call.inc:289 MatchCall_PersonalizedText26
	.globl MatchCall_PersonalizedText26
MatchCall_PersonalizedText26: @ 0x082673DF
	.string "{STR_VAR_1} です!\pきのう ツツジさまに\nしょうぶ してもらったの!\pけっかは さんざん だったけど……\nツツジさまが あたしの あいてを\lしてくれた って いうことが\lすごく うれしいの!\lますます あこがれちゃうわ!\pいまから また もうべんきょうよ!\nだから さよなら!{EOS}"
	.if (. - MatchCall_PersonalizedText26) > 0x88
	.error "MatchCall_PersonalizedText26 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText26) < 0x88
	.space 0x88 - (. - MatchCall_PersonalizedText26)
	.endif

	@ data/text/match_call.inc:292 MatchCall_PersonalizedText27
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_PersonalizedText27
MatchCall_PersonalizedText27: @ 0x08267467
	.string "ミホでーす!\nきょうも こうはいの リコと いっしょだよ\pもうね! リコも ポケモンも\nかわいくて しかたないの\lおとうとや いもうと みたいに\lずーっと めんどう みて あげたいな!\pあ リコ!\nパン かってきて くれた?\pえ? な なによ\nつかいっぱしり なんて させてないわよ!\lポケモン しょうぶで まけたから\lこれは ばつゲームなの!\pかわいい リコを\nこきつかうわけ ないでしょ!\lじゃ これから おやつだから バイバイ!{EOS}"
	.if (. - MatchCall_PersonalizedText27) != 0xda
	.error "MatchCall_PersonalizedText27 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:295 MatchCall_PersonalizedText28
	.globl MatchCall_PersonalizedText28
MatchCall_PersonalizedText28: @ 0x08267541
	.string "ポケモン だいすき!\nだいすきクラブの {STR_VAR_1}です!\pきっ きいて くださいよ!\nわたしの ポケモンちゃんが なんと……!\lぐふ ぐふふふ\lこれいじょうは ひみつ!\lもー かわいすぎて くちに できない!\pああっ {STR_VAR_2}ちゃんが\nポロックを おねだりしてるー!\lかわいいぞーーーっ!\pわるいけど きみと\nはなしている ばあいじゃ ないぞ!\lまた こんど つづきを きいてくれ{EOS}"
	.if (. - MatchCall_PersonalizedText28) > 0xba
	.error "MatchCall_PersonalizedText28 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText28) < 0xba
	.space 0xba - (. - MatchCall_PersonalizedText28)
	.endif

	@ data/text/match_call.inc:298 MatchCall_PersonalizedText29
	.globl MatchCall_PersonalizedText29
MatchCall_PersonalizedText29: @ 0x082675FB
	.string "おほほ!\pポケモンを じまん したくて しかたない\n{STR_VAR_1} ですわ!\pあなた おききに なって\nあたくしの {STR_VAR_2}ちゃん……\lほかの ひとに だっこされると\lピョンと にげだして\lあたくしの むねに とびこんでくるの!\pもう…… もう!\nこんな しあわせって ほかに あるかしら!\pああ しあわせだわ\nあなたにも しあわせを わけて あげられて\lよかったわ!\lでは しつれい するわね{EOS}"
	.if (. - MatchCall_PersonalizedText29) > 0xbf
	.error "MatchCall_PersonalizedText29 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText29) < 0xbf
	.space 0xbf - (. - MatchCall_PersonalizedText29)
	.endif

	@ data/text/match_call.inc:301 MatchCall_PersonalizedText30
	.globl MatchCall_PersonalizedText30
MatchCall_PersonalizedText30: @ 0x082676BA
	.string "わたしは…… {STR_VAR_1}だ\pひとは わたしを たつじんと よぶ\nだが わたしは わかっている\lわたしだけの ちから では\lたつじん には なれない ことを\pポケモンの ちからが あってこそ\nトレーナーは たつじんに なれる!\pうむ……! わたしは いま\nすごく いいことを いった きがする!\lきもちがよい ままに わかれよう!{EOS}"
	.if (. - MatchCall_PersonalizedText30) > 0xa2
	.error "MatchCall_PersonalizedText30 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText30) < 0xa2
	.space 0xa2 - (. - MatchCall_PersonalizedText30)
	.endif

	@ data/text/match_call.inc:304 MatchCall_PersonalizedText31
	.globl MatchCall_PersonalizedText31
MatchCall_PersonalizedText31: @ 0x0826775C
	.string "{STR_VAR_1} じゃよ\nおんせんに つかって ごきげんだからねぇ\lこうして おはなし できて うれしいよ!\pあれから なんにんか\nわかい トレーナーさんと たたかったが\lおまえさんが いちばん つよかったよ!\pきっと としを とったら\nたつじんに なるじゃろうな!\lおっほっほっほ……{EOS}"
	.if (. - MatchCall_PersonalizedText31) > 0x8a
	.error "MatchCall_PersonalizedText31 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText31) < 0x8a
	.space 0x8a - (. - MatchCall_PersonalizedText31)
	.endif

	@ data/text/match_call.inc:307 MatchCall_PersonalizedText32
	.globl MatchCall_PersonalizedText32
MatchCall_PersonalizedText32: @ 0x082677E6
	.string "わーい! {STR_VAR_1}でーす!\nげんきー?\pボクが ポケモン かてる ときって\nきのせいかも しれないけど\lたんパンの ちょうしが いいんだ!\pえ どういうこと かって?\nうーん うまく せつめい できないけど\lなんていう のかな……\lはき ごこちが サラっと してるんだ!\pで {PLAYER}{KUN}と しょうぶの ときは\nだいたい ベタっと してるんだよね……\p…… …… ……\nボクの はなし しんじた?\lえへへへ じゃあね バイバーイ!{EOS}"
	.if (. - MatchCall_PersonalizedText32) > 0xd4
	.error "MatchCall_PersonalizedText32 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText32) < 0xd4
	.space 0xd4 - (. - MatchCall_PersonalizedText32)
	.endif

	@ data/text/match_call.inc:310 MatchCall_PersonalizedText33
	.globl MatchCall_PersonalizedText33
MatchCall_PersonalizedText33: @ 0x082678BA
	.string "うおーい!\n{STR_VAR_1}だぞーっ!\lきょうも ごうかいに\lつりを たのしんで いるぞーっ!\pうみ か かわ いがいに\nつりが できる ばしょって ないかーっ?\lどこでも つりが したくって\lうずうずするんだーっ!\pおっと つりいとが からまった!\nじゃ つりが できるところ\lさがしといてくれーっ! またなーっ!{EOS}"
	.if (. - MatchCall_PersonalizedText33) > 0x99
	.error "MatchCall_PersonalizedText33 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText33) < 0x99
	.space 0x99 - (. - MatchCall_PersonalizedText33)
	.endif

	@ data/text/match_call.inc:313 MatchCall_PersonalizedText34
	.globl MatchCall_PersonalizedText34
MatchCall_PersonalizedText34: @ 0x08267953
	.string "やあ! {STR_VAR_1} だけど\nどう のんびり やっている かい?\pボクはさ むかしから\nあせったり いそいだり するのが\lにがて なんだよね\lそれでも なぜか いまは\lトライアスリートを やっている……\pじんせい なにが おこるか\nわからないって ヤツだな! はは\pキミも いまは トレーナーだけど\nしょうらいは せんせい とか えかき とか\lよそうも つかない ことを\lやって いるの かもな!\pまー のんびり やれよ!\nじゃあなー{EOS}"
	.if (. - MatchCall_PersonalizedText34) > 0xd6
	.error "MatchCall_PersonalizedText34 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText34) < 0xd6
	.space 0xd6 - (. - MatchCall_PersonalizedText34)
	.endif

	@ data/text/match_call.inc:316 MatchCall_PersonalizedText35
	.globl MatchCall_PersonalizedText35
MatchCall_PersonalizedText35: @ 0x08267A29
	.string "{STR_VAR_1}よ!\nいま じてんしゃに のっているわ!\pわたし すいえいも はしるのも すきだけど\nじてんしゃが いちばん すきなの!\lだって からだに かぜを\lたくさん かんじる ことが できるでしょ?\lそらをとぶ みたいで きもちいいのよ!\pよーし きょうこそ サイクリングロードで\nしんきろくを だすわっ!\lあなたも ちょうせん しに きなさいよ!\lじゃあねーっ{EOS}"
	.if (. - MatchCall_PersonalizedText35) > 0xb4
	.error "MatchCall_PersonalizedText35 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText35) < 0xb4
	.space 0xb4 - (. - MatchCall_PersonalizedText35)
	.endif

	@ data/text/match_call.inc:319 MatchCall_PersonalizedText36
	.globl MatchCall_PersonalizedText36
MatchCall_PersonalizedText36: @ 0x08267ADD
	.string "よお! トライアスロンの まっさいちゅうの\n{STR_VAR_1}だけど\lさくっと せけんばなし でも どうだい!\pポケモンと いっしょに あせを ながすと\nすごく きもちいいぜ!\lことばに ださなくったって\lふたりの こころが つうじあうんだ\lあれは ちょっと かんどう するなあ!\pはあはあ… はしりながら はなしてたら\nたいりょくが なくなった!\lはあはあ わるいけど こんどな!{EOS}"
	.if (. - MatchCall_PersonalizedText36) > 0xb9
	.error "MatchCall_PersonalizedText36 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText36) < 0xb9
	.space 0xb9 - (. - MatchCall_PersonalizedText36)
	.endif

	@ data/text/match_call.inc:322 MatchCall_PersonalizedText37
	.globl MatchCall_PersonalizedText37
MatchCall_PersonalizedText37: @ 0x08267B96
	.string "こんにちは {STR_VAR_1}よ\nじきゅうりょく を つけるには\lやっぱり たかい ところが いいわね!\pやまの てっぺん とかで\nはしり まわると\lすぐに いきが きれるのよ!\pああ わたしも いきが きれそう\nじゃあ またね!{EOS}"
	.if (. - MatchCall_PersonalizedText37) > 0x6d
	.error "MatchCall_PersonalizedText37 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText37) < 0x6d
	.space 0x6d - (. - MatchCall_PersonalizedText37)
	.endif

	@ data/text/match_call.inc:325 MatchCall_PersonalizedText38
	.globl MatchCall_PersonalizedText38
MatchCall_PersonalizedText38: @ 0x08267C03
	.string "ああ {STR_VAR_1} です\nあれから だいぶ およいだけど\lサイユウシティには まだ つかないのかなあ\pもしかして おなじ ところを\nぐるぐる まわってるだけ だったりして\pいや まさか そんなこと ないよな\nわはははは\lじゃあ また!{EOS}"
	.if (. - MatchCall_PersonalizedText38) > 0x72
	.error "MatchCall_PersonalizedText38 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText38) < 0x72
	.space 0x72 - (. - MatchCall_PersonalizedText38)
	.endif

	@ data/text/match_call.inc:328 MatchCall_PersonalizedText39
	.globl MatchCall_PersonalizedText39
MatchCall_PersonalizedText39: @ 0x08267C75
	.string "ああ {STR_VAR_1} ですけ……\pボチャン\pブクブクブク………\pザバー\pブンブン\p……ごッ ごめん!\nいま オイルを ぬった てで\lポケナビを もってたら\lうみに おとして しまったんだ!\pうみに おとしても こわれないなんて\nデボンの ポケナビって すげーな!\lじゃ にっこうよくの つづきを するんで\lまたこんど はなそうぜ!{EOS}"
	.if (. - MatchCall_PersonalizedText39) > 0xa1
	.error "MatchCall_PersonalizedText39 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText39) < 0xa1
	.space 0xa1 - (. - MatchCall_PersonalizedText39)
	.endif

	@ data/text/match_call.inc:331 MatchCall_PersonalizedText40
	.globl MatchCall_PersonalizedText40
MatchCall_PersonalizedText40: @ 0x08267D16
	.string "トライアスロンの なかでも\nすいえいが だいすきな {STR_VAR_1} です\pでも あんまり ながいこと\nうみに いると\lからだが ふやけちゃわないかなあ\pやっぱり トライアスロンは\nかこくな レースよね!\lじゃ またね!{EOS}"
	.if (. - MatchCall_PersonalizedText40) > 0x69
	.error "MatchCall_PersonalizedText40 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText40) < 0x69
	.space 0x69 - (. - MatchCall_PersonalizedText40)
	.endif

	@ data/text/match_call.inc:334 MatchCall_PersonalizedText41
	.globl MatchCall_PersonalizedText41
MatchCall_PersonalizedText41: @ 0x08267D7F
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1}だ\pきみの ポケモンの\nちょうしは どうだい?\pぼくの ドラゴンポケモンたちも\nちょうし よさそうだよ\lじゃあ また{EOS}"
	.if (. - MatchCall_PersonalizedText41) > 0x45
	.error "MatchCall_PersonalizedText41 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText41) < 0x45
	.space 0x45 - (. - MatchCall_PersonalizedText41)
	.endif

	@ data/text/match_call.inc:337 MatchCall_PersonalizedText42
	.globl MatchCall_PersonalizedText42
MatchCall_PersonalizedText42: @ 0x08267DC4
	.string "{STR_VAR_1}だ\nおれの {STR_VAR_2}\lあれから いちだんと つよくなったぜ!\pつぎ キミと しょうぶ するときは\nまけない からな!\pじゃあ またな!{EOS}"
	.if (. - MatchCall_PersonalizedText42) > 0x44
	.error "MatchCall_PersonalizedText42 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText42) < 0x44
	.space 0x44 - (. - MatchCall_PersonalizedText42)
	.endif

	@ data/text/match_call.inc:340 MatchCall_PersonalizedText43
	.globl MatchCall_PersonalizedText43
MatchCall_PersonalizedText43: @ 0x08267E08
	.string "{STR_VAR_1}で ござる\nかくれかたの けんきゅうを\lつづけて いるんだけど\pうまく かくれすぎると\nだれにも みつけて もらえないで ござる\lそれは ちょっと さびしいで ござるなあ\pそれでは これにて どろん!{EOS}"
	.if (. - MatchCall_PersonalizedText43) > 0x67
	.error "MatchCall_PersonalizedText43 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText43) < 0x67
	.space 0x67 - (. - MatchCall_PersonalizedText43)
	.endif

	@ data/text/match_call.inc:343 MatchCall_PersonalizedText44
	.globl MatchCall_PersonalizedText44
MatchCall_PersonalizedText44: @ 0x08267E6F
	.string "{STR_VAR_1}よ\nあれから しゅぎょうを かさねて\pわたしの {STR_VAR_2}も\nけっこう つよく なってきたわよ\pやっぱり すなはまでの しゅぎょうは\nこうかてき だわ!\lじゃあ また!{EOS}"
	.if (. - MatchCall_PersonalizedText44) > 0x54
	.error "MatchCall_PersonalizedText44 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText44) < 0x54
	.space 0x54 - (. - MatchCall_PersonalizedText44)
	.endif

	@ data/text/match_call.inc:346 MatchCall_PersonalizedText45
	.globl MatchCall_PersonalizedText45
MatchCall_PersonalizedText45: @ 0x08267EC3
	.string "こんにちは {STR_VAR_1}です\nかざんばい いつになったら\lおさまるの かしら\pあんまり つもっちゃうと\nパラソルの がらが\lみえなく なっちゃうのに……\pそれでは また\nおあい しましょう{EOS}"
	.if (. - MatchCall_PersonalizedText45) > 0x5b
	.error "MatchCall_PersonalizedText45 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText45) < 0x5b
	.space 0x5b - (. - MatchCall_PersonalizedText45)
	.endif

	@ data/text/match_call.inc:349 MatchCall_PersonalizedText46
	.globl MatchCall_PersonalizedText46
MatchCall_PersonalizedText46: @ 0x08267F1E
	.string "{STR_VAR_1} でーす\pねえねえ!\nうみって プールと くらべて\lうかびやすいって しってた?\pこうやって からだを よこに すれば\lかってに うくのよ\pでも あんまり ながく うかんでると\nおきに ながされるから\lきを つけないと だめよ\p……あれ? ここ どこかしら……\nじゃ じゃあ またね!{EOS}"
	.if (. - MatchCall_PersonalizedText46) > 0x91
	.error "MatchCall_PersonalizedText46 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText46) < 0x91
	.space 0x91 - (. - MatchCall_PersonalizedText46)
	.endif

	@ data/text/match_call.inc:352 MatchCall_PersonalizedText47
	.globl MatchCall_PersonalizedText47
MatchCall_PersonalizedText47: @ 0x08267FAF
	.string "あ {PLAYER}{KUN} こんにちは!\n{STR_VAR_1} です\pここって じめんが でこぼこ してるから\nテント はれないのよね……\lせっかく やまに きたのに……\pあ! いいこと おもいついた!\nポケモンで ここを たいらに\lできないかしら?\pよーし がんばっちゃおう!\nじゃあ またね!{EOS}"
	.if (. - MatchCall_PersonalizedText47) > 0x86
	.error "MatchCall_PersonalizedText47 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText47) < 0x86
	.space 0x86 - (. - MatchCall_PersonalizedText47)
	.endif

	@ data/text/match_call.inc:355 MatchCall_PersonalizedText48
	.globl MatchCall_PersonalizedText48
MatchCall_PersonalizedText48: @ 0x08268035
	.string "あ こんにちは\n{STR_VAR_1} でーす\pルミと いっしょに がんばって\nポケモン そだててるの!\pもっと がんばったら\nいちばんに なれるかなあ?\lじゃあ またねー!{EOS}"
	.if (. - MatchCall_PersonalizedText48) > 0x4f
	.error "MatchCall_PersonalizedText48 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText48) < 0x4f
	.space 0x4f - (. - MatchCall_PersonalizedText48)
	.endif

	@ data/text/match_call.inc:358 MatchCall_PersonalizedText49
	.globl MatchCall_PersonalizedText49
MatchCall_PersonalizedText49: @ 0x08268084
	.string "{STR_VAR_1}だ!\pオレさまは ふなのり だが\nいまは ふねに のっていない\pふねに のっていない ふなのりは\nなんと よべば いいだろうか!\pうみを みながら\nそんな ことを かんがえて いるのだ!\lじゃあ またな!!{EOS}"
	.if (. - MatchCall_PersonalizedText49) > 0x6a
	.error "MatchCall_PersonalizedText49 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText49) < 0x6a
	.space 0x6a - (. - MatchCall_PersonalizedText49)
	.endif

	@ data/text/match_call.inc:361 MatchCall_PersonalizedText50
	.globl MatchCall_PersonalizedText50
MatchCall_PersonalizedText50: @ 0x082680EE
	.string "{STR_VAR_1} だよ\nどう? ポケモン ふえた?\pあたらしい ポケモン つかまえたら\nまた みせに きてくれよ\pちょうだいって いわないからさ\nまってるよ じゃあね{EOS}"
	.if (. - MatchCall_PersonalizedText50) > 0x4e
	.error "MatchCall_PersonalizedText50 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText50) < 0x4e
	.space 0x4e - (. - MatchCall_PersonalizedText50)
	.endif

	@ data/text/match_call.inc:364 MatchCall_PersonalizedText51
	.globl MatchCall_PersonalizedText51
MatchCall_PersonalizedText51: @ 0x0826813C
	.string "{STR_VAR_1}だ\nポケモン ちゃんと そだててるか?\pここは くうきも きれいだし\nポケモンを そだてるには\lぜっこうの かんきょう なんだよな\pきみも ポケモンを そだてる ことに\nせんねん する ときは\l{STR_VAR_2}に くると いいぞ\lじゃあ またな{EOS}"
	.if (. - MatchCall_PersonalizedText51) > 0x77
	.error "MatchCall_PersonalizedText51 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText51) < 0x77
	.space 0x77 - (. - MatchCall_PersonalizedText51)
	.endif

	@ data/text/match_call.inc:367 MatchCall_PersonalizedText52
	.globl MatchCall_PersonalizedText52
MatchCall_PersonalizedText52: @ 0x082681B3
	.string "{STR_VAR_1}です\nわたしの {STR_VAR_2}に\pポロック あげたんですよ\nとても よろこんでた みたい\pポケモンに よって\nポロックの すききらいが あるみたいなの\pおもしろい ですよね\nでは ごきげんよう{EOS}"
	.if (. - MatchCall_PersonalizedText52) > 0x5e
	.error "MatchCall_PersonalizedText52 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText52) < 0x5e
	.space 0x5e - (. - MatchCall_PersonalizedText52)
	.endif

	@ data/text/match_call.inc:370 MatchCall_PersonalizedText53
	.globl MatchCall_PersonalizedText53
MatchCall_PersonalizedText53: @ 0x08268211
	.string "{STR_VAR_1}だ\nポケモンと きょうりょく すれば\lしぜんの なかでも\lかいてきに くらせる ものだよ\pみんな それに きが ついて\nもっと ポケモンと\lきょうりょく できるように なれば\lいいのにな!\pきみは けっこう いいセン\nいってると おもうよ!\lじゃ またな!{EOS}"
	.if (. - MatchCall_PersonalizedText53) > 0x83
	.error "MatchCall_PersonalizedText53 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText53) < 0x83
	.space 0x83 - (. - MatchCall_PersonalizedText53)
	.endif

	@ data/text/match_call.inc:373 MatchCall_PersonalizedText54
	.globl MatchCall_PersonalizedText54
MatchCall_PersonalizedText54: @ 0x08268294
	.string "いつも ぼうけんの じゅんびを\nおこたらない {STR_VAR_1}よ!\p{PLAYER}{KUN} どうぐは たりてる?\nポケモンの たいちょうは バッチリ?\pじぶんの みの まわりを\nつねに かんぺきに しておくことが\lたびを ながく つづける ひけつ よ!\pわたしも じぶんの どうぐを\nかくにん するわ! またね!{EOS}"
	.if (. - MatchCall_PersonalizedText54) > 0x90
	.error "MatchCall_PersonalizedText54 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText54) < 0x90
	.space 0x90 - (. - MatchCall_PersonalizedText54)
	.endif

	@ data/text/match_call.inc:376 MatchCall_PersonalizedText55
	.globl MatchCall_PersonalizedText55
MatchCall_PersonalizedText55: @ 0x08268324
	.string "{STR_VAR_1}だよ {STR_VAR_1}だよー!\p{STR_VAR_2} って\nひとどおりが はげしいから\lまいにち いろんな ひとに\lしょうぶを もうしこまれるの!\pきょうはねえ 5にんに かって\n3にんに まけたわ!\lあなたのほうは どうだった?\lこんど きかせてねっ! じゃあね{EOS}"
	.if (. - MatchCall_PersonalizedText55) > 0x79
	.error "MatchCall_PersonalizedText55 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText55) < 0x79
	.space 0x79 - (. - MatchCall_PersonalizedText55)
	.endif

	@ data/text/match_call.inc:379 MatchCall_PersonalizedText56
	.globl MatchCall_PersonalizedText56
MatchCall_PersonalizedText56: @ 0x0826839D
	.string "むしポケモンを いっぱい もってて\nにんきものの {STR_VAR_1} だけど!\p……きょう がっこうに\nおきにいりの むしポケモンを\lいっぱい つれて いったら\lすきな おんなのこに なかれ ちゃった……\lうう わらいたければ わらって くれよ\pぼくは むしポケモンの よさを\nあのコに わかって もらえるまで\lがんばるんだ からね!\pグッスン じゃーな!{EOS}"
	.if (. - MatchCall_PersonalizedText56) > 0xac
	.error "MatchCall_PersonalizedText56 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText56) < 0xac
	.space 0xac - (. - MatchCall_PersonalizedText56)
	.endif

	@ data/text/match_call.inc:382 MatchCall_PersonalizedText57
	.globl MatchCall_PersonalizedText57
MatchCall_PersonalizedText57: @ 0x08268449
	.string "はっ ほっ はっ ほっ\pやあ! {STR_VAR_1}です! はっ ほっ\pやま……のぼり しながらの おしゃべりも\nなかなか どうして…… はっ ほっ\lトレーニングに なるなあ\pふっ くっ……\nおっと のぼりが きつく なってきた\lま また こんど…… ゆっくり はなそう!\lはっ ほっ はっ……{EOS}"
	.if (. - MatchCall_PersonalizedText57) > 0x8c
	.error "MatchCall_PersonalizedText57 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText57) < 0x8c
	.space 0x8c - (. - MatchCall_PersonalizedText57)
	.endif

	@ data/text/match_call.inc:385 MatchCall_PersonalizedText58
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_PersonalizedText58
MatchCall_PersonalizedText58: @ 0x082684D5
	.string "や や どうも!\nいま ナツと おたから さがしててさ!\pおたから なんて もしかしたら\nほんとうは ないのかも しれないけど……\pナツと おたからを ふたりで さがす\nって ことが だいじ なんだよね\p……て あれ ナツ?\nな なんで おこってるの?\lほっといて ゴメンね\lもちろん キミが いちばん だいじだよぉ\lわかっている だろう?\pじ じゃ…… {PLAYER}さんさようなら{EOS}"
	.if (. - MatchCall_PersonalizedText58) != 0xbc
	.error "MatchCall_PersonalizedText58 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:388 MatchCall_PersonalizedText59
	.globl MatchCall_PersonalizedText59
MatchCall_PersonalizedText59: @ 0x08268591
	.string "じぶんは {STR_VAR_1}だ!\nしゅぎょうの ために また\lムロの ポケモンジムに いってきた!\pジムリーダーの トウキは\nあらなみに もまれ つよくなった!\lなのに ちっとも あせくさく ないし\lもてもてで しょうじき くやしい!\pなかまの シバ という おとこも\nきっと あせくさく なくて\lビッグウェーブ だとか ボク だとか\lさわやかに いったり するのだろう!\p……やきもちは みぐるしいな!\nすまん わすれて くれ! オスっ!{EOS}"
	.if (. - MatchCall_PersonalizedText59) > 0xd6
	.error "MatchCall_PersonalizedText59 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText59) < 0xd6
	.space 0xd6 - (. - MatchCall_PersonalizedText59)
	.endif

	@ data/text/match_call.inc:391 MatchCall_PersonalizedText60
	.globl MatchCall_PersonalizedText60
MatchCall_PersonalizedText60: @ 0x08268667
	.string "わかい トレーナーさんと\nおはなし できて うれしい のう\pきみも もちろん\nなんさいに なっても ポケモンを\lがんばる つもり じゃろう?\lその ときには わしらのように\lだれか あいてが いると いいのう!\pまあ {PLAYER}{KUN}は いまだって\nポケモンに しんらい されて\lずっと がんばって おるからのう\pりっぱな きんこんしきに なれる\nそしつは バッチリじゃ!\lはっはっはっ がんばるのじゃよ!{EOS}"
	.if (. - MatchCall_PersonalizedText60) > 0xc8
	.error "MatchCall_PersonalizedText60 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText60) < 0xc8
	.space 0xc8 - (. - MatchCall_PersonalizedText60)
	.endif

	@ data/text/match_call.inc:394 MatchCall_PersonalizedText61
	.globl MatchCall_PersonalizedText61
MatchCall_PersonalizedText61: @ 0x0826872F
	.string "{STR_VAR_1}です!\nさっき ボクたち めずらしく\lかいパンの おにいさんに かったんだ!\lでも かっこいい ひとだった から……\pせっかく かよわい ところを\nみせようと したのに!\pって ねえちゃんに おこられた……\pどーせ かっても まけても\nおこられるんだ ボクは!\l{PLAYER}{KUN}も こんど\lなんとか いって やって!\pじゃ またねー!{EOS}"
	.if (. - MatchCall_PersonalizedText61) > 0xa6
	.error "MatchCall_PersonalizedText61 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText61) < 0xa6
	.space 0xa6 - (. - MatchCall_PersonalizedText61)
	.endif

	@ data/text/match_call.inc:397 MatchCall_PersonalizedText62
	.globl MatchCall_PersonalizedText62
MatchCall_PersonalizedText62: @ 0x082687D5
	.string "{STR_VAR_1}だよ うん……\nきのうは いせきを もとめて\lちがう うみに でようと したら\lみちに まよってしまったよ\pうみを めぐり めぐって\nきがついたら また もとの ばしょさ\pあいかわらず しょうぶも よわいし\nもう わらって くれよ……\pまあ わしは あきらめんぞ\nいつのひか いせきを みつけたら\lわしの じだいが くるだろう からな!\pそういった わけで\nきょうは これで さらばだ!{EOS}"
	.if (. - MatchCall_PersonalizedText62) > 0xc4
	.error "MatchCall_PersonalizedText62 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText62) < 0xc4
	.space 0xc4 - (. - MatchCall_PersonalizedText62)
	.endif

	@ data/text/match_call.inc:400 MatchCall_PersonalizedText63
	.globl MatchCall_PersonalizedText63
MatchCall_PersonalizedText63: @ 0x08268899
	.string "やあー きみーっ!\n{STR_VAR_1}だー!\lわたしは いまー\l108ばんすいどうに きているーっ!\pつまり いつもと おなじ ところだー!\pきょうは めの まえを\nビキニのおねえさんが とおったからーっ\lおおごえで おどかして みたーっ!\pそしたら いやな かおを されたー!\pいじょう 108ばんすいどう から\n{STR_VAR_1}が おつたえ したー!{EOS}"
	.if (. - MatchCall_PersonalizedText63) > 0xa5
	.error "MatchCall_PersonalizedText63 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText63) < 0xa5
	.space 0xa5 - (. - MatchCall_PersonalizedText63)
	.endif

	@ data/text/match_call.inc:403 MatchCall_PersonalizedText64
	.globl MatchCall_PersonalizedText64
MatchCall_PersonalizedText64: @ 0x0826893E
	.string "{STR_VAR_1}よ!\nいま いそがしいんだけど\lきょうは もう\l5にんの トレーナーを たおしたから\lあなたにも いちおう ほうこく するわ!\pこの ちょうし だと\nつぎは たぶん あなたに かてるわね!\lわたしたち いい ライバルとして\lやって いけそうね……\lじゃあね バイ!{EOS}"
	.if (. - MatchCall_PersonalizedText64) > 0x87
	.error "MatchCall_PersonalizedText64 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_PersonalizedText64) < 0x87
	.space 0x87 - (. - MatchCall_PersonalizedText64)
	.endif

	@ data/text/match_call.inc:406 MatchCall_BattleFrontierStreakText1 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText1_Copy_Rom_2689C5
MatchCall_BattleFrontierStreakText1_Copy_Rom_2689C5: @ 0x082689C5
	.string "こんにちは {STR_VAR_1} です!\nきいたよ!\p{STR_VAR_2} で\nすごい かつやく したんだって?\p{STR_VAR_3}れんしょう って すごいなあ\nじゃあ またね!{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText1_Copy_Rom_2689C5) > 0x43
	.error "MatchCall_BattleFrontierStreakText1_Copy_Rom_2689C5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText1_Copy_Rom_2689C5) < 0x43
	.space 0x43 - (. - MatchCall_BattleFrontierStreakText1_Copy_Rom_2689C5)
	.endif

	@ data/text/match_call.inc:409 MatchCall_BattleFrontierStreakText2 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText2_Copy_Rom_268A08
MatchCall_BattleFrontierStreakText2_Copy_Rom_268A08: @ 0x08268A08
	.string "こんにちは {STR_VAR_1} でーす\n{STR_VAR_2} で\l{STR_VAR_3}れんしょう したって きいたわよ!\pすっごーい! わたしも がんばろうっと!\nじゃあ またね!{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText2_Copy_Rom_268A08) > 0x44
	.error "MatchCall_BattleFrontierStreakText2_Copy_Rom_268A08 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText2_Copy_Rom_268A08) < 0x44
	.space 0x44 - (. - MatchCall_BattleFrontierStreakText2_Copy_Rom_268A08)
	.endif

	@ data/text/match_call.inc:412 MatchCall_BattleFrontierStreakText3 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText3_Copy_Rom_268A4C
MatchCall_BattleFrontierStreakText3_Copy_Rom_268A4C: @ 0x08268A4C
	.string "おう! {PLAYER}!\n{STR_VAR_1}だぞ!\p{STR_VAR_2} で\nおおあばれ したらしいな!\p{STR_VAR_3}れんしょう って\nすごい きろく なんだろ?\pおれも まけられねーな!\nじゃ またな!{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText3_Copy_Rom_268A4C) > 0x4f
	.error "MatchCall_BattleFrontierStreakText3_Copy_Rom_268A4C may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText3_Copy_Rom_268A4C) < 0x4f
	.space 0x4f - (. - MatchCall_BattleFrontierStreakText3_Copy_Rom_268A4C)
	.endif

	@ data/text/match_call.inc:415 MatchCall_BattleFrontierStreakText4 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText4_Copy_Rom_268A9B
MatchCall_BattleFrontierStreakText4_Copy_Rom_268A9B: @ 0x08268A9B
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だけど げんき かい?\pうわさで きいたんだけど\nきみ {STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんだって?\pぼくも がんばらなきゃな\nじゃあ また{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText4_Copy_Rom_268A9B) > 0x50
	.error "MatchCall_BattleFrontierStreakText4_Copy_Rom_268A9B may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText4_Copy_Rom_268A9B) < 0x50
	.space 0x50 - (. - MatchCall_BattleFrontierStreakText4_Copy_Rom_268A9B)
	.endif

	@ data/text/match_call.inc:418 MatchCall_BattleFrontierStreakText5
	.globl MatchCall_BattleFrontierStreakText5
MatchCall_BattleFrontierStreakText5: @ 0x08268AEB
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} だよ\p{STR_VAR_2}で\n{STR_VAR_3}れんしょうも したんだってね!\lすごいなあ\pぼくも ポケモン そだてなきゃ\nじゃあ また{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText5) > 0x44
	.error "MatchCall_BattleFrontierStreakText5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText5) < 0x44
	.space 0x44 - (. - MatchCall_BattleFrontierStreakText5)
	.endif

	@ data/text/match_call.inc:421 MatchCall_BattleFrontierStreakText6
	.globl MatchCall_BattleFrontierStreakText6
MatchCall_BattleFrontierStreakText6: @ 0x08268B2F
	.string "{PLAYER}{KUN} かい?\nこんにちは {STR_VAR_1} だ\pそういえば きみ\n{STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんだってね\pおれも がんばって\nポケモンを そだてるよ{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText6) > 0x48
	.error "MatchCall_BattleFrontierStreakText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText6) < 0x48
	.space 0x48 - (. - MatchCall_BattleFrontierStreakText6)
	.endif

	@ data/text/match_call.inc:424 MatchCall_BattleFrontierStreakText7 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText7_Copy_Rom_268B77
MatchCall_BattleFrontierStreakText7_Copy_Rom_268B77: @ 0x08268B77
	.string "えーと あ {PLAYER}{KUN}?\n{STR_VAR_1} だ・・・\pそういえば {STR_VAR_2} で\n{STR_VAR_3}れんしょう したんだってね\pあ! いま めずらしい ポケモンを\nみつけたから じゃあ また!{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText7_Copy_Rom_268B77) > 0x50
	.error "MatchCall_BattleFrontierStreakText7_Copy_Rom_268B77 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText7_Copy_Rom_268B77) < 0x50
	.space 0x50 - (. - MatchCall_BattleFrontierStreakText7_Copy_Rom_268B77)
	.endif

	@ data/text/match_call.inc:427 MatchCall_BattleFrontierStreakText8
	.globl MatchCall_BattleFrontierStreakText8
MatchCall_BattleFrontierStreakText8: @ 0x08268BC7
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\pちょうしは どうですか?\nそういえば {STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんですって?\pすごいですね!\nつぎも がんばってね{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText8) > 0x4d
	.error "MatchCall_BattleFrontierStreakText8 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText8) < 0x4d
	.space 0x4d - (. - MatchCall_BattleFrontierStreakText8)
	.endif

	@ data/text/match_call.inc:430 MatchCall_BattleFrontierStreakText9 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText9_Copy_Rom_268C14
MatchCall_BattleFrontierStreakText9_Copy_Rom_268C14: @ 0x08268C14
	.string "あら {PLAYER}{KUN}!\nこんにちは {STR_VAR_1}です!\pきいたわよ! {STR_VAR_2}で\n{STR_VAR_3}れんしょうも したって!\pすっごいねー\nわたしも がんばらなくちゃ{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText9_Copy_Rom_268C14) > 0x44
	.error "MatchCall_BattleFrontierStreakText9_Copy_Rom_268C14 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText9_Copy_Rom_268C14) < 0x44
	.space 0x44 - (. - MatchCall_BattleFrontierStreakText9_Copy_Rom_268C14)
	.endif

	@ data/text/match_call.inc:433 MatchCall_BattleFrontierStreakText10 (+2 aliases)
	.globl MatchCall_BattleFrontierStreakText10_Copy_Rom_268C58
MatchCall_BattleFrontierStreakText10_Copy_Rom_268C58: @ 0x08268C58
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\p{STR_VAR_2}で\n{STR_VAR_3}れんしょうも したんですって?\pすごいわねえ\nわたしも がんばらなくちゃ{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_268C58) > 0x3c
	.error "MatchCall_BattleFrontierStreakText10_Copy_Rom_268C58 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_268C58) < 0x3c
	.space 0x3c - (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_268C58)
	.endif

	@ data/text/match_call.inc:436 MatchCall_BattleFrontierStreakText11 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText11_Copy_Rom_268C94
MatchCall_BattleFrontierStreakText11_Copy_Rom_268C94: @ 0x08268C94
	.string "やあやあ {PLAYER}{KUN}\n{STR_VAR_1}だ\p{STR_VAR_2}で だいかつやく らしいなあ\n{STR_VAR_3}れんしょう したんだって?\pすげえなあ おれだったら\nなんれんしょう できるのかな{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText11_Copy_Rom_268C94) > 0x4b
	.error "MatchCall_BattleFrontierStreakText11_Copy_Rom_268C94 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText11_Copy_Rom_268C94) < 0x4b
	.space 0x4b - (. - MatchCall_BattleFrontierStreakText11_Copy_Rom_268C94)
	.endif

	@ data/text/match_call.inc:439 MatchCall_BattleFrontierStreakText12 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText12_Copy_Rom_268CDF
MatchCall_BattleFrontierStreakText12_Copy_Rom_268CDF: @ 0x08268CDF
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが げんきかの?\pひとづてに きいたのじゃが\n{STR_VAR_2} とかいう ところで\l{STR_VAR_3}れんしょうも したらしいのう?\pすごい はなし だのう\nでは またの{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText12_Copy_Rom_268CDF) > 0x56
	.error "MatchCall_BattleFrontierStreakText12_Copy_Rom_268CDF may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText12_Copy_Rom_268CDF) < 0x56
	.space 0x56 - (. - MatchCall_BattleFrontierStreakText12_Copy_Rom_268CDF)
	.endif

	@ data/text/match_call.inc:442 MatchCall_BattleFrontierStreakText13 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText13_Copy_Rom_268D35
MatchCall_BattleFrontierStreakText13_Copy_Rom_268D35: @ 0x08268D35
	.string "{PLAYER}{KUN} かい?\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2}で\n{STR_VAR_3}れんしょうも したそうじゃのう\pげんきで いいことじゃ\nでは またのう{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText13_Copy_Rom_268D35) > 0x41
	.error "MatchCall_BattleFrontierStreakText13_Copy_Rom_268D35 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText13_Copy_Rom_268D35) < 0x41
	.space 0x41 - (. - MatchCall_BattleFrontierStreakText13_Copy_Rom_268D35)
	.endif

	@ data/text/match_call.inc:445 MatchCall_BattleFrontierStreakText14 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleFrontierStreakText14_Copy_Rom_268D76
MatchCall_BattleFrontierStreakText14_Copy_Rom_268D76: @ 0x08268D76
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pきいたわよ!\n{STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんですって?\pすごいわねえ かんしん しちゃうわ!\nじゃあ またね{EOS}"
	.if (. - MatchCall_BattleFrontierStreakText14_Copy_Rom_268D76) != 0x4b
	.error "MatchCall_BattleFrontierStreakText14_Copy_Rom_268D76 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:406 MatchCall_BattleFrontierStreakText1 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText1_Copy_Rom_268DC1
MatchCall_BattleFrontierStreakText1_Copy_Rom_268DC1: @ 0x08268DC1
	.string "こんにちは {STR_VAR_1} です!\nきいたよ!\p{STR_VAR_2} で\nすごい かつやく したんだって?\p{STR_VAR_3}れんしょう って すごいなあ\nじゃあ またね!"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText1_Copy_Rom_268DC1) > 0x43
	.error "MatchCall_BattleFrontierStreakText1_Copy_Rom_268DC1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText1_Copy_Rom_268DC1) < 0x43
	.space 0x43 - (. - MatchCall_BattleFrontierStreakText1_Copy_Rom_268DC1)
	.endif

	@ data/text/match_call.inc:409 MatchCall_BattleFrontierStreakText2 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText2_Copy_Rom_268E04
MatchCall_BattleFrontierStreakText2_Copy_Rom_268E04: @ 0x08268E04
	.string "こんにちは {STR_VAR_1} でーす\n{STR_VAR_2} で\l{STR_VAR_3}れんしょう したって きいたわよ!\pすっごーい! わたしも がんばろうっと!\nじゃあ またね!"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText2_Copy_Rom_268E04) > 0x44
	.error "MatchCall_BattleFrontierStreakText2_Copy_Rom_268E04 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText2_Copy_Rom_268E04) < 0x44
	.space 0x44 - (. - MatchCall_BattleFrontierStreakText2_Copy_Rom_268E04)
	.endif

	@ data/text/match_call.inc:412 MatchCall_BattleFrontierStreakText3 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText3_Copy_Rom_268E48
MatchCall_BattleFrontierStreakText3_Copy_Rom_268E48: @ 0x08268E48
	.string "おう! {PLAYER}!\n{STR_VAR_1}だぞ!\p{STR_VAR_2} で\nおおあばれ したらしいな!\p{STR_VAR_3}れんしょう って\nすごい きろく なんだろ?\pおれも まけられねーな!\nじゃ またな!"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText3_Copy_Rom_268E48) > 0x4f
	.error "MatchCall_BattleFrontierStreakText3_Copy_Rom_268E48 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText3_Copy_Rom_268E48) < 0x4f
	.space 0x4f - (. - MatchCall_BattleFrontierStreakText3_Copy_Rom_268E48)
	.endif

	@ data/text/match_call.inc:415 MatchCall_BattleFrontierStreakText4 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText4_Copy_Rom_268E97
MatchCall_BattleFrontierStreakText4_Copy_Rom_268E97: @ 0x08268E97
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だけど げんき かい?\pうわさで きいたんだけど\nきみ {STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんだって?\pぼくも がんばらなきゃな\nじゃあ また"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText4_Copy_Rom_268E97) > 0x50
	.error "MatchCall_BattleFrontierStreakText4_Copy_Rom_268E97 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText4_Copy_Rom_268E97) < 0x50
	.space 0x50 - (. - MatchCall_BattleFrontierStreakText4_Copy_Rom_268E97)
	.endif

	@ data/text/match_call.inc:460 MatchCall_BattleFrontierRecordStreakText5
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleFrontierRecordStreakText5
MatchCall_BattleFrontierRecordStreakText5: @ 0x08268EE7
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} だよ\p{STR_VAR_2}で\n{STR_VAR_3}れんしょうも したんだってね!\lすごいなあ\pおれ? おれは まあ ぼちぼちかなー\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleFrontierRecordStreakText5) != 0x48
	.error "MatchCall_BattleFrontierRecordStreakText5 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:463 MatchCall_BattleFrontierRecordStreakText6
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleFrontierRecordStreakText6
MatchCall_BattleFrontierRecordStreakText6: @ 0x08268F2F
	.string "{PLAYER}{KUN} かい?\nこんにちは {STR_VAR_1} だ\pそういえば きみ\n{STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんだってね\pおれも がんばらなきゃ!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleFrontierRecordStreakText6) != 0x47
	.error "MatchCall_BattleFrontierRecordStreakText6 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:424 MatchCall_BattleFrontierStreakText7 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText7_Copy_Rom_268F76
MatchCall_BattleFrontierStreakText7_Copy_Rom_268F76: @ 0x08268F76
	.string "えーと あ {PLAYER}{KUN}?\n{STR_VAR_1} だ・・・\pそういえば {STR_VAR_2} で\n{STR_VAR_3}れんしょう したんだってね\pあ! いま めずらしい ポケモンを\nみつけたから じゃあ また!"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText7_Copy_Rom_268F76) > 0x50
	.error "MatchCall_BattleFrontierStreakText7_Copy_Rom_268F76 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText7_Copy_Rom_268F76) < 0x50
	.space 0x50 - (. - MatchCall_BattleFrontierStreakText7_Copy_Rom_268F76)
	.endif

	@ data/text/match_call.inc:469 MatchCall_BattleFrontierRecordStreakText8
	.globl MatchCall_BattleFrontierRecordStreakText8
MatchCall_BattleFrontierRecordStreakText8: @ 0x08268FC6
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\pちょうしは どうですか?\nそういえば {STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんですって?\pすごいですね! わたしも がんばって\nポケモンを そだてなきゃ"
	.byte EOS
	.if (. - MatchCall_BattleFrontierRecordStreakText8) > 0x5a
	.error "MatchCall_BattleFrontierRecordStreakText8 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierRecordStreakText8) < 0x5a
	.space 0x5a - (. - MatchCall_BattleFrontierRecordStreakText8)
	.endif

	@ data/text/match_call.inc:430 MatchCall_BattleFrontierStreakText9 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText9_Copy_Rom_269020
MatchCall_BattleFrontierStreakText9_Copy_Rom_269020: @ 0x08269020
	.string "あら {PLAYER}{KUN}!\nこんにちは {STR_VAR_1}です!\pきいたわよ! {STR_VAR_2}で\n{STR_VAR_3}れんしょうも したって!\pすっごいねー\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText9_Copy_Rom_269020) > 0x44
	.error "MatchCall_BattleFrontierStreakText9_Copy_Rom_269020 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText9_Copy_Rom_269020) < 0x44
	.space 0x44 - (. - MatchCall_BattleFrontierStreakText9_Copy_Rom_269020)
	.endif

	@ data/text/match_call.inc:433 MatchCall_BattleFrontierStreakText10 (+2 aliases)
	.globl MatchCall_BattleFrontierStreakText10_Copy_Rom_269064
MatchCall_BattleFrontierStreakText10_Copy_Rom_269064: @ 0x08269064
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\p{STR_VAR_2}で\n{STR_VAR_3}れんしょうも したんですって?\pすごいわねえ\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_269064) > 0x3c
	.error "MatchCall_BattleFrontierStreakText10_Copy_Rom_269064 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_269064) < 0x3c
	.space 0x3c - (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_269064)
	.endif

	@ data/text/match_call.inc:436 MatchCall_BattleFrontierStreakText11 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText11_Copy_Rom_2690A0
MatchCall_BattleFrontierStreakText11_Copy_Rom_2690A0: @ 0x082690A0
	.string "やあやあ {PLAYER}{KUN}\n{STR_VAR_1}だ\p{STR_VAR_2}で だいかつやく らしいなあ\n{STR_VAR_3}れんしょう したんだって?\pすげえなあ おれだったら\nなんれんしょう できるのかな"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText11_Copy_Rom_2690A0) > 0x4b
	.error "MatchCall_BattleFrontierStreakText11_Copy_Rom_2690A0 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText11_Copy_Rom_2690A0) < 0x4b
	.space 0x4b - (. - MatchCall_BattleFrontierStreakText11_Copy_Rom_2690A0)
	.endif

	@ data/text/match_call.inc:439 MatchCall_BattleFrontierStreakText12 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText12_Copy_Rom_2690EB
MatchCall_BattleFrontierStreakText12_Copy_Rom_2690EB: @ 0x082690EB
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが げんきかの?\pひとづてに きいたのじゃが\n{STR_VAR_2} とかいう ところで\l{STR_VAR_3}れんしょうも したらしいのう?\pすごい はなし だのう\nでは またの"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText12_Copy_Rom_2690EB) > 0x56
	.error "MatchCall_BattleFrontierStreakText12_Copy_Rom_2690EB may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText12_Copy_Rom_2690EB) < 0x56
	.space 0x56 - (. - MatchCall_BattleFrontierStreakText12_Copy_Rom_2690EB)
	.endif

	@ data/text/match_call.inc:442 MatchCall_BattleFrontierStreakText13 (+1 aliases)
	.globl MatchCall_BattleFrontierStreakText13_Copy_Rom_269141
MatchCall_BattleFrontierStreakText13_Copy_Rom_269141: @ 0x08269141
	.string "{PLAYER}{KUN} かい?\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2}で\n{STR_VAR_3}れんしょうも したそうじゃのう\pげんきで いいことじゃ\nでは またのう"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText13_Copy_Rom_269141) > 0x41
	.error "MatchCall_BattleFrontierStreakText13_Copy_Rom_269141 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText13_Copy_Rom_269141) < 0x41
	.space 0x41 - (. - MatchCall_BattleFrontierStreakText13_Copy_Rom_269141)
	.endif

	@ data/text/match_call.inc:445 MatchCall_BattleFrontierStreakText14 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleFrontierStreakText14_Copy_Rom_269182
MatchCall_BattleFrontierStreakText14_Copy_Rom_269182: @ 0x08269182
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pきいたわよ!\n{STR_VAR_2}で\l{STR_VAR_3}れんしょうも したんですって?\pすごいわねえ かんしん しちゃうわ!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText14_Copy_Rom_269182) != 0x4b
	.error "MatchCall_BattleFrontierStreakText14_Copy_Rom_269182 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:490 MatchCall_BattleDomeText1
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleDomeText1
MatchCall_BattleDomeText1: @ 0x082691CD
	.string "あ! {PLAYER}?\nこんにちは {STR_VAR_1} です!\pきいたよ!\n{STR_VAR_2} で\p{STR_VAR_3}かい も\nゆうしょう したんだって?\pすごいね! ぼくも がんばらなきゃ!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleDomeText1) != 0x4f
	.error "MatchCall_BattleDomeText1 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:493 MatchCall_BattleDomeText2
	.globl MatchCall_BattleDomeText2
MatchCall_BattleDomeText2: @ 0x0826921C
	.string "こんにちは {STR_VAR_1} でーす!\nきいたわよ!\p{STR_VAR_2} で\n{STR_VAR_3}かい も\lゆうしょう したんですって?\pすごいわねー\nわたしも ゆうしょう できるのかな?"
	.byte EOS
	.if (. - MatchCall_BattleDomeText2) > 0x4a
	.error "MatchCall_BattleDomeText2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText2) < 0x4a
	.space 0x4a - (. - MatchCall_BattleDomeText2)
	.endif

	@ data/text/match_call.inc:496 MatchCall_BattleDomeText3
	.globl MatchCall_BattleDomeText3
MatchCall_BattleDomeText3: @ 0x08269266
	.string "よう {PLAYER}!\n{STR_VAR_1}だぞ げんきかー?\p{STR_VAR_2}で {STR_VAR_3}かいも\nゆうしょう したって きいたぞ\pつぎも がんばれよなー\nじゃあ またな"
	.byte EOS
	.if (. - MatchCall_BattleDomeText3) > 0x41
	.error "MatchCall_BattleDomeText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText3) < 0x41
	.space 0x41 - (. - MatchCall_BattleDomeText3)
	.endif

	@ data/text/match_call.inc:499 MatchCall_BattleDomeText4
	.globl MatchCall_BattleDomeText4
MatchCall_BattleDomeText4: @ 0x082692A7
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\p{STR_VAR_2}で {STR_VAR_3}かいも\nゆうしょう した らしいね\pがんばってる みたいだね\nぼくも まけないように しなきゃ"
	.byte EOS
	.if (. - MatchCall_BattleDomeText4) > 0x43
	.error "MatchCall_BattleDomeText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText4) < 0x43
	.space 0x43 - (. - MatchCall_BattleDomeText4)
	.endif

	@ data/text/match_call.inc:502 MatchCall_BattleDomeText5
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleDomeText5
MatchCall_BattleDomeText5: @ 0x082692EA
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} だよ\pきいたよ {STR_VAR_2}で\n{STR_VAR_3}かいも ゆうしょう したんだって?\pぼくも がんばらなきゃ\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleDomeText5) != 0x42
	.error "MatchCall_BattleDomeText5 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:505 MatchCall_BattleDomeText6
	.globl MatchCall_BattleDomeText6
MatchCall_BattleDomeText6: @ 0x0826932C
	.string "{PLAYER}{KUN} かい?\nこんにちは {STR_VAR_1} だ\pそういえば きみ\n{STR_VAR_2}で {STR_VAR_3}かいも\lゆうしょう したんだってね\pおれも まけないように\nポケモンを そだてなきゃな"
	.byte EOS
	.if (. - MatchCall_BattleDomeText6) > 0x4f
	.error "MatchCall_BattleDomeText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText6) < 0x4f
	.space 0x4f - (. - MatchCall_BattleDomeText6)
	.endif

	@ data/text/match_call.inc:508 MatchCall_BattleDomeText7
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleDomeText7
MatchCall_BattleDomeText7: @ 0x0826937B
	.string "{PLAYER}{KUN}?\nああ {STR_VAR_1} だけど\p{STR_VAR_2}で ゆうしょうを\n{STR_VAR_3}かいも したんだって?\pへー ところで さいきん\nめずらしい ポケモン つかまえた?\pあ そう\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleDomeText7) != 0x55
	.error "MatchCall_BattleDomeText7 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:511 MatchCall_BattleDomeText8
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleDomeText8
MatchCall_BattleDomeText8: @ 0x082693D0
	.string "こんにちは {PLAYER}{KUN}\n{STR_VAR_1} です\pげんき ですか?\n{STR_VAR_2}で {STR_VAR_3}かいも\lゆうしょう したんですって?\pすごいですね!\nわたしも がんばって\pポケモン そだてないと!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleDomeText8) != 0x5b
	.error "MatchCall_BattleDomeText8 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:514 MatchCall_BattleDomeText9
	.globl MatchCall_BattleDomeText9
MatchCall_BattleDomeText9: @ 0x0826942B
	.string "あら {PLAYER}{KUN}!\nこんにちは {STR_VAR_1}です!\p{STR_VAR_2}で\n{STR_VAR_3}かいも ゆうしょう したんだって?\pすっごいねー\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattleDomeText9) > 0x42
	.error "MatchCall_BattleDomeText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText9) < 0x42
	.space 0x42 - (. - MatchCall_BattleDomeText9)
	.endif

	@ data/text/match_call.inc:433 MatchCall_BattleFrontierStreakText10 (+2 aliases)
	.globl MatchCall_BattleFrontierStreakText10_Copy_Rom_26946D
MatchCall_BattleFrontierStreakText10_Copy_Rom_26946D: @ 0x0826946D
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\p{STR_VAR_2}で\n{STR_VAR_3}れんしょうも したんですって?\pすごいわねえ\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_26946D) > 0x3c
	.error "MatchCall_BattleFrontierStreakText10_Copy_Rom_26946D may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_26946D) < 0x3c
	.space 0x3c - (. - MatchCall_BattleFrontierStreakText10_Copy_Rom_26946D)
	.endif

	@ data/text/match_call.inc:520 MatchCall_BattleDomeText11
	.globl MatchCall_BattleDomeText11
MatchCall_BattleDomeText11: @ 0x082694A9
	.string "やあやあ {PLAYER}{KUN}\n{STR_VAR_1}だ\p{STR_VAR_2}で\nだいかつやく らしいなあ\l{STR_VAR_3}れんしょう したんだって?\pすげえなあ おれでも\nゆうしょう できるのかな\p・・・ むりかな?\nじゃあ またな"
	.byte EOS
	.if (. - MatchCall_BattleDomeText11) > 0x59
	.error "MatchCall_BattleDomeText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText11) < 0x59
	.space 0x59 - (. - MatchCall_BattleDomeText11)
	.endif

	@ data/text/match_call.inc:523 MatchCall_BattleDomeText12
	.globl MatchCall_BattleDomeText12
MatchCall_BattleDomeText12: @ 0x08269502
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2} とかいう ところで\n{STR_VAR_3}かい ゆうしょう したとな?\pすごい はなし だのう\nでは またの"
	.byte EOS
	.if (. - MatchCall_BattleDomeText12) > 0x47
	.error "MatchCall_BattleDomeText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText12) < 0x47
	.space 0x47 - (. - MatchCall_BattleDomeText12)
	.endif

	@ data/text/match_call.inc:526 MatchCall_BattleDomeText13
	.globl MatchCall_BattleDomeText13
MatchCall_BattleDomeText13: @ 0x08269549
	.string "{PLAYER}{KUN} かい?\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2} で\n{STR_VAR_3}かいも ゆうしょう とな?\pげんきで いいことじゃ\nでは またのう"
	.byte EOS
	.if (. - MatchCall_BattleDomeText13) > 0x40
	.error "MatchCall_BattleDomeText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattleDomeText13) < 0x40
	.space 0x40 - (. - MatchCall_BattleDomeText13)
	.endif

	@ data/text/match_call.inc:529 MatchCall_BattleDomeText14
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattleDomeText14
MatchCall_BattleDomeText14: @ 0x08269589
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pきいたわよ!\n{STR_VAR_2} で\p{STR_VAR_3}かいも\nゆうしょう したんですって?\pすごいわねえ かんしん しちゃうわ!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattleDomeText14) != 0x4f
	.error "MatchCall_BattleDomeText14 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:532 MatchCall_BattlePikeText1
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePikeText1
MatchCall_BattlePikeText1: @ 0x082695D8
	.string "あ! {PLAYER}?\nこんにちは {STR_VAR_1} です!\pきいたよ!\n{STR_VAR_2} で\p{STR_VAR_3}も へやを\nとっぱ したんだって?\pすごいなあ\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePikeText1) != 0x41
	.error "MatchCall_BattlePikeText1 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:535 MatchCall_BattlePikeText2
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePikeText2
MatchCall_BattlePikeText2: @ 0x08269619
	.string "こんにちは {STR_VAR_1} でーす!\nきいたわよ!\p{STR_VAR_2} で{STR_VAR_3}へやも\nかちぬいたんですって?\pわたしも がんばらなきゃ!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePikeText2) != 0x41
	.error "MatchCall_BattlePikeText2 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:538 MatchCall_BattlePikeText3
	.globl MatchCall_BattlePikeText3
MatchCall_BattlePikeText3: @ 0x0826965A
	.string "よう {PLAYER}!\n{STR_VAR_1}だぞ げんきかー?\p{STR_VAR_2}で {STR_VAR_3}へやも\nとっぱ したって きいたぞ\pつぎも がんばれよなー\nじゃあ またな"
	.byte EOS
	.if (. - MatchCall_BattlePikeText3) > 0x3f
	.error "MatchCall_BattlePikeText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText3) < 0x3f
	.space 0x3f - (. - MatchCall_BattlePikeText3)
	.endif

	@ data/text/match_call.inc:541 MatchCall_BattlePikeText4
	.globl MatchCall_BattlePikeText4
MatchCall_BattlePikeText4: @ 0x08269699
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\p{STR_VAR_2}で {STR_VAR_3}へやも\nとっぱ した らしいね\pおれも まけないように\nポケモン そだてなきゃな"
	.byte EOS
	.if (. - MatchCall_BattlePikeText4) > 0x3c
	.error "MatchCall_BattlePikeText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText4) < 0x3c
	.space 0x3c - (. - MatchCall_BattlePikeText4)
	.endif

	@ data/text/match_call.inc:544 MatchCall_BattlePikeText5
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePikeText5
MatchCall_BattlePikeText5: @ 0x082696D5
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} だよ\pきいたよ {STR_VAR_2}で\n{STR_VAR_3}へやも とっぱ したんだって?\pぼくも がんばらなきゃ\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePikeText5) != 0x40
	.error "MatchCall_BattlePikeText5 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:547 MatchCall_BattlePikeText6
	.globl MatchCall_BattlePikeText6
MatchCall_BattlePikeText6: @ 0x08269715
	.string "{PLAYER}{KUN} かい?\nこんにちは {STR_VAR_1} だ\pそういえば きみ\n{STR_VAR_2}で {STR_VAR_3}へやも\lとっぱ したんだってね\pおれも まけないように\nポケモンを そだてなきゃな"
	.byte EOS
	.if (. - MatchCall_BattlePikeText6) > 0x4d
	.error "MatchCall_BattlePikeText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText6) < 0x4d
	.space 0x4d - (. - MatchCall_BattlePikeText6)
	.endif

	@ data/text/match_call.inc:550 MatchCall_BattlePikeText7
	.globl MatchCall_BattlePikeText7
MatchCall_BattlePikeText7: @ 0x08269762
	.string "{PLAYER}{KUN}?\nああ {STR_VAR_1} だけど\p{STR_VAR_2}で {STR_VAR_3}へやも\nとっぱ したんだって?\pすごいねえ\nあ めずらしいポケモンを みつけたから\pじゃあ また"
	.byte EOS
	.if (. - MatchCall_BattlePikeText7) > 0x47
	.error "MatchCall_BattlePikeText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText7) < 0x47
	.space 0x47 - (. - MatchCall_BattlePikeText7)
	.endif

	@ data/text/match_call.inc:553 MatchCall_BattlePikeText8
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePikeText8
MatchCall_BattlePikeText8: @ 0x082697A9
	.string "こんにちは {PLAYER}{KUN}\n{STR_VAR_1} です\pげんき ですか?\n{STR_VAR_2}で {STR_VAR_3}へやも\lとっぱ したんですって?\pすごいですね!\nわたしも がんばって\pポケモン そだてないと!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePikeText8) != 0x59
	.error "MatchCall_BattlePikeText8 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:556 MatchCall_BattlePikeText9
	.globl MatchCall_BattlePikeText9
MatchCall_BattlePikeText9: @ 0x08269802
	.string "あら {PLAYER}{KUN}!\nこんにちは {STR_VAR_1}です!\p{STR_VAR_2}で {STR_VAR_3}へやも\nとっぱ したんだって?\pすっごいねー\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattlePikeText9) > 0x40
	.error "MatchCall_BattlePikeText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText9) < 0x40
	.space 0x40 - (. - MatchCall_BattlePikeText9)
	.endif

	@ data/text/match_call.inc:559 MatchCall_BattlePikeText10
	.globl MatchCall_BattlePikeText10
MatchCall_BattlePikeText10: @ 0x08269842
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\p{STR_VAR_2}で\n{STR_VAR_3}へやも とっぱ したんですって?\pすごいわねえ\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattlePikeText10) > 0x3d
	.error "MatchCall_BattlePikeText10 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText10) < 0x3d
	.space 0x3d - (. - MatchCall_BattlePikeText10)
	.endif

	@ data/text/match_call.inc:562 MatchCall_BattlePikeText11
	.globl MatchCall_BattlePikeText11
MatchCall_BattlePikeText11: @ 0x0826987F
	.string "やあやあ {PLAYER}{KUN}\n{STR_VAR_1}だ\p{STR_VAR_2}で\nだいかつやく らしいなあ\l{STR_VAR_3}へやも とっぱ したんだって?\pすげえなあ おれでも\nゆうしょう できるのかな\p・・・ むりかなあ?\nじゃあ またな"
	.byte EOS
	.if (. - MatchCall_BattlePikeText11) > 0x5c
	.error "MatchCall_BattlePikeText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText11) < 0x5c
	.space 0x5c - (. - MatchCall_BattlePikeText11)
	.endif

	@ data/text/match_call.inc:565 MatchCall_BattlePikeText12
	.globl MatchCall_BattlePikeText12
MatchCall_BattlePikeText12: @ 0x082698DB
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2} とかいう ところで\n{STR_VAR_3}へや とっぱ したとな?\pすごい はなし だのう\nでは またの"
	.byte EOS
	.if (. - MatchCall_BattlePikeText12) > 0x45
	.error "MatchCall_BattlePikeText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText12) < 0x45
	.space 0x45 - (. - MatchCall_BattlePikeText12)
	.endif

	@ data/text/match_call.inc:568 MatchCall_BattlePikeText13
	.globl MatchCall_BattlePikeText13
MatchCall_BattlePikeText13: @ 0x08269920
	.string "{PLAYER}{KUN} かい?\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2}で\n{STR_VAR_3}へやも とっぱした とな?\pげんきで いいことじゃ\nでは またのう"
	.byte EOS
	.if (. - MatchCall_BattlePikeText13) > 0x3f
	.error "MatchCall_BattlePikeText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePikeText13) < 0x3f
	.space 0x3f - (. - MatchCall_BattlePikeText13)
	.endif

	@ data/text/match_call.inc:571 MatchCall_BattlePikeText14
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePikeText14
MatchCall_BattlePikeText14: @ 0x0826995F
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pきいたわよ!\n{STR_VAR_2}で\p{STR_VAR_3}へやも\nとっぱ したんですって?\pすごいわねえ かんしん しちゃうわ!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePikeText14) != 0x4c
	.error "MatchCall_BattlePikeText14 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:574 MatchCall_BattlePyramidText1
	.globl MatchCall_BattlePyramidText1
MatchCall_BattlePyramidText1: @ 0x082699AB
	.string "あ! {PLAYER}?\nこんにちは {STR_VAR_1} です!\pきいたよ!\n{STR_VAR_2} で\p{STR_VAR_3}だん も\nのぼったんだって?\pすごいねー ぼくも こんど\nちょうせん してみようかなー"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText1) > 0x4d
	.error "MatchCall_BattlePyramidText1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText1) < 0x4d
	.space 0x4d - (. - MatchCall_BattlePyramidText1)
	.endif

	@ data/text/match_call.inc:577 MatchCall_BattlePyramidText2
	.globl MatchCall_BattlePyramidText2
MatchCall_BattlePyramidText2: @ 0x082699F8
	.string "こんにちは {STR_VAR_1} でーす!\nきいたわよ!\p{STR_VAR_2} で\n{STR_VAR_3}だん も\lかちぬいたんですって?\pすごーい! わたしの ポケモンも\nがんばって そだてなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText2) > 0x4c
	.error "MatchCall_BattlePyramidText2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText2) < 0x4c
	.space 0x4c - (. - MatchCall_BattlePyramidText2)
	.endif

	@ data/text/match_call.inc:580 MatchCall_BattlePyramidText3
	.globl MatchCall_BattlePyramidText3
MatchCall_BattlePyramidText3: @ 0x08269A44
	.string "よう {PLAYER}!\n{STR_VAR_1}だぞ げんきかー?\p{STR_VAR_2}で {STR_VAR_3}だんも\nのぼったって きいたぞ\pつぎも がんばれよなー\nじゃあ またな"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText3) > 0x3d
	.error "MatchCall_BattlePyramidText3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText3) < 0x3d
	.space 0x3d - (. - MatchCall_BattlePyramidText3)
	.endif

	@ data/text/match_call.inc:583 MatchCall_BattlePyramidText4
	.globl MatchCall_BattlePyramidText4
MatchCall_BattlePyramidText4: @ 0x08269A81
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} だ\p{STR_VAR_2}で {STR_VAR_3}だんも\nのぼった らしいね\pぼくも きみに まけないように\nがんばらなきゃな"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText4) > 0x3a
	.error "MatchCall_BattlePyramidText4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText4) < 0x3a
	.space 0x3a - (. - MatchCall_BattlePyramidText4)
	.endif

	@ data/text/match_call.inc:586 MatchCall_BattlePyramidText5
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePyramidText5
MatchCall_BattlePyramidText5: @ 0x08269ABB
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} だよ\pきいたよ {STR_VAR_2} で\n{STR_VAR_3}だんも のぼったんだって?\pぼくも がんばらなきゃ\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText5) != 0x3f
	.error "MatchCall_BattlePyramidText5 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:589 MatchCall_BattlePyramidText6
	.globl MatchCall_BattlePyramidText6
MatchCall_BattlePyramidText6: @ 0x08269AFA
	.string "{PLAYER}{KUN} かい?\nこんにちは {STR_VAR_1} だ\pそういえば きみ\n{STR_VAR_2}で {STR_VAR_3}だんも\lかちぬいたんだってね\pおれも まけないように\nポケモンを そだてなきゃな"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText6) > 0x4c
	.error "MatchCall_BattlePyramidText6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText6) < 0x4c
	.space 0x4c - (. - MatchCall_BattlePyramidText6)
	.endif

	@ data/text/match_call.inc:592 MatchCall_BattlePyramidText7
	.globl MatchCall_BattlePyramidText7
MatchCall_BattlePyramidText7: @ 0x08269B46
	.string "{PLAYER}{KUN}?\nああ {STR_VAR_1} だけど\p{STR_VAR_2}で {STR_VAR_3}だんも\nのぼったんだって?\pへー…… そこに\nめずらしい ポケモン いなかった?\pそうかー いないかー\nじゃあ また"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText7) > 0x51
	.error "MatchCall_BattlePyramidText7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText7) < 0x51
	.space 0x51 - (. - MatchCall_BattlePyramidText7)
	.endif

	@ data/text/match_call.inc:595 MatchCall_BattlePyramidText8
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePyramidText8
MatchCall_BattlePyramidText8: @ 0x08269B97
	.string "こんにちは {PLAYER}{KUN}\n{STR_VAR_1} です\pげんき ですか?\n{STR_VAR_2}で {STR_VAR_3}だんも\lかちぬいたんですって?\pすごいですね!\nわたしも がんばって\pポケモン そだてないと!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText8) != 0x58
	.error "MatchCall_BattlePyramidText8 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:598 MatchCall_BattlePyramidText9
	.globl MatchCall_BattlePyramidText9
MatchCall_BattlePyramidText9: @ 0x08269BEF
	.string "あら {PLAYER}{KUN}!\nこんにちは {STR_VAR_1}です!\p{STR_VAR_2}で {STR_VAR_3}だんも\nかちぬいたんだって?\pすっごいねー\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText9) > 0x3f
	.error "MatchCall_BattlePyramidText9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText9) < 0x3f
	.space 0x3f - (. - MatchCall_BattlePyramidText9)
	.endif

	@ data/text/match_call.inc:601 MatchCall_BattlePyramidText10
	.globl MatchCall_BattlePyramidText10
MatchCall_BattlePyramidText10: @ 0x08269C2E
	.string "{PLAYER}{KUN} こんにちは\n{STR_VAR_1} です\p{STR_VAR_2}で\n{STR_VAR_3}だんも のぼったんですって?\pすごいわねえ\nわたしも がんばらなくちゃ"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText10) > 0x3b
	.error "MatchCall_BattlePyramidText10 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText10) < 0x3b
	.space 0x3b - (. - MatchCall_BattlePyramidText10)
	.endif

	@ data/text/match_call.inc:604 MatchCall_BattlePyramidText11
	.globl MatchCall_BattlePyramidText11
MatchCall_BattlePyramidText11: @ 0x08269C69
	.string "やあやあ {PLAYER}{KUN}\n{STR_VAR_1}だ\p{STR_VAR_2}で\nだいかつやく らしいなあ\l{STR_VAR_3}だんも のぼったんだって?\pすげえなあ おれでも\nゆうしょう できるのかな\p・・・ できない?\nじゃあ またな"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText11) > 0x59
	.error "MatchCall_BattlePyramidText11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText11) < 0x59
	.space 0x59 - (. - MatchCall_BattlePyramidText11)
	.endif

	@ data/text/match_call.inc:607 MatchCall_BattlePyramidText12
	.globl MatchCall_BattlePyramidText12
MatchCall_BattlePyramidText12: @ 0x08269CC2
	.string "やあ {PLAYER}{KUN}\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2} とかいう ところで\n{STR_VAR_3}だんも かちぬいたとな?\pすごい はなし だのう\nでは またの"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText12) > 0x45
	.error "MatchCall_BattlePyramidText12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText12) < 0x45
	.space 0x45 - (. - MatchCall_BattlePyramidText12)
	.endif

	@ data/text/match_call.inc:610 MatchCall_BattlePyramidText13
	.globl MatchCall_BattlePyramidText13
MatchCall_BattlePyramidText13: @ 0x08269D07
	.string "{PLAYER}{KUN} かい?\n{STR_VAR_1} じゃが げんきかの?\p{STR_VAR_2}で\n{STR_VAR_3}だんも のぼったとな?\pげんきで いいことじゃ\nでは またのう"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText13) > 0x3d
	.error "MatchCall_BattlePyramidText13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_BattlePyramidText13) < 0x3d
	.space 0x3d - (. - MatchCall_BattlePyramidText13)
	.endif

	@ data/text/match_call.inc:613 MatchCall_BattlePyramidText14
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_BattlePyramidText14
MatchCall_BattlePyramidText14: @ 0x08269D44
	.string "あら {PLAYER}{KUN} こんにちは\n{STR_VAR_1} よ\pきいたわよ!\n{STR_VAR_2}で\p{STR_VAR_3}だんも\nかちぬいたんですって?\pすごいわねえ かんしん しちゃうわ!\nじゃあ またね"
	.byte EOS
	.if (. - MatchCall_BattlePyramidText14) != 0x4b
	.error "MatchCall_BattlePyramidText14 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:616 MatchCall_Text_Mom1
	.globl MatchCall_Text_Mom1
MatchCall_Text_Mom1: @ 0x08269D8F
	.string "ママ『パパも あなたも\nみんな ポケモンに むちゅう なのね\pポケモンの みりょく って\nなんなの かしら……\pわたし?\nわたしは いえの ようじを おてつだい\lしてくれる ポケモンが すきだわ"
	.byte EOS
	.if (. - MatchCall_Text_Mom1) > 0x62
	.error "MatchCall_Text_Mom1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Mom1) < 0x62
	.space 0x62 - (. - MatchCall_Text_Mom1)
	.endif

	@ data/text/match_call.inc:619 MatchCall_Text_Mom2
	.globl MatchCall_Text_Mom2
MatchCall_Text_Mom2: @ 0x08269DF1
	.string "ママ『あら {PLAYER}\nパパなら まいにち トウカシティの\lジムに こもってるわよ!\pときどき うちに かえってきては\nたくさん ごはんを たべて\lまた でかけて いくの!\pあなたに まけたのが\nよっぽど くやしかった みたいね!"
	.byte EOS
	.if (. - MatchCall_Text_Mom2) > 0x71
	.error "MatchCall_Text_Mom2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Mom2) < 0x71
	.space 0x71 - (. - MatchCall_Text_Mom2)
	.endif

	@ data/text/match_call.inc:622 MatchCall_Text_Mom3
	.globl MatchCall_Text_Mom3
MatchCall_Text_Mom3: @ 0x08269E62
	.string "ママ『{PLAYER}……\pおうちの ことなら きにしなくて いいから\nママが あげた ランニングシューズ\lボロボロに なるまで はいてちょうだいね!"
	.byte EOS
	.if (. - MatchCall_Text_Mom3) > 0x46
	.error "MatchCall_Text_Mom3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Mom3) < 0x46
	.space 0x46 - (. - MatchCall_Text_Mom3)
	.endif

	@ data/text/match_call.inc:625 MatchCall_Text_Roxanne_Preparing
	.globl MatchCall_Text_Roxanne_Preparing
MatchCall_Text_Roxanne_Preparing: @ 0x08269EA8
	.string "ツツジ『あら {PLAYER}さん!\pあれから また トレーニングを\nやりなおして いるところ なんですよ!\pまた ジムを さいかい するためには\nもうすこし じかんが かかりますが\pもし ジムを さいかい できたら\nぜひまた ちょうせん してくださいね……"
	.byte EOS
	.if (. - MatchCall_Text_Roxanne_Preparing) > 0x7c
	.error "MatchCall_Text_Roxanne_Preparing may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Roxanne_Preparing) < 0x7c
	.space 0x7c - (. - MatchCall_Text_Roxanne_Preparing)
	.endif

	@ data/text/match_call.inc:628 MatchCall_Text_Roxanne_PreparingPostGame
	.globl MatchCall_Text_Roxanne_PreparingPostGame
MatchCall_Text_Roxanne_PreparingPostGame: @ 0x08269F24
	.string "ツツジ『{PLAYER}さん おめでとう!\nうわさは ききましたよ!\pこちらは ジムを さいかい するためには\nもうすこし じかんが かかりますが\pもし ジムを さいかい できたら\nぜひまた ちょうせん してくださいね……"
	.byte EOS
	.if (. - MatchCall_Text_Roxanne_PreparingPostGame) > 0x6a
	.error "MatchCall_Text_Roxanne_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Roxanne_PreparingPostGame) < 0x6a
	.space 0x6a - (. - MatchCall_Text_Roxanne_PreparingPostGame)
	.endif

	@ data/text/match_call.inc:631 MatchCall_Text_Roxanne_RematchReady
	.globl MatchCall_Text_Roxanne_RematchReady
MatchCall_Text_Roxanne_RematchReady: @ 0x08269F8E
	.string "ツツジ『{PLAYER}さん!\nジムの じゅんびが できました!\pいつでも カナズミ シティまで\nきてくださいな!"
	.byte EOS
	.if (. - MatchCall_Text_Roxanne_RematchReady) > 0x34
	.error "MatchCall_Text_Roxanne_RematchReady may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Roxanne_RematchReady) < 0x34
	.space 0x34 - (. - MatchCall_Text_Roxanne_RematchReady)
	.endif

	@ data/text/match_call.inc:634 MatchCall_Text_Roxanne_PostRematch
	.globl MatchCall_Text_Roxanne_PostRematch
MatchCall_Text_Roxanne_PostRematch: @ 0x08269FC2
	.string "ツツジ『{PLAYER}さんと\nしょうぶ できたことは\lカナズミ ジムの ほこりですよ!"
	.byte EOS
	.if (. - MatchCall_Text_Roxanne_PostRematch) > 0x27
	.error "MatchCall_Text_Roxanne_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Roxanne_PostRematch) < 0x27
	.space 0x27 - (. - MatchCall_Text_Roxanne_PostRematch)
	.endif

	@ data/text/match_call.inc:637 MatchCall_Text_Brawly_Preparing
	.globl MatchCall_Text_Brawly_Preparing
MatchCall_Text_Brawly_Preparing: @ 0x08269FE9
	.string "トウキ『やあ {PLAYER}{KUN}!\pキミとの しょうぶでは いろんなことを\nまなばせて もらったよ!\pまた しゅぎょう しなおして\nジムを さいかいする つもりさ!\pジムの じゅんびが できるまでは\nまだ じかんが かかりそう だけど\pもし ジムを さいかい できたら\nぜひまた ちょうせん してくれよ……"
	.byte EOS
	.if (. - MatchCall_Text_Brawly_Preparing) > 0x95
	.error "MatchCall_Text_Brawly_Preparing may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brawly_Preparing) < 0x95
	.space 0x95 - (. - MatchCall_Text_Brawly_Preparing)
	.endif

	@ data/text/match_call.inc:640 MatchCall_Text_Brawly_PreparingPostGame
	.globl MatchCall_Text_Brawly_PreparingPostGame
MatchCall_Text_Brawly_PreparingPostGame: @ 0x0826A07E
	.string "トウキ『{PLAYER}{KUN} おめでとう!\pキミの うわさは しおかぜに のって\nこのまちにも とどいて いるよ!\pボクのほうは まだまだ しゅぎょうを\nやりなおす ひつようが ありそうだ\pジムの じゅんびが できるまでは\nまだ じかんが かかりそう だけど\pもし ジムを さいかい できたら\nぜひまた ちょうせん してくれよ……"
	.byte EOS
	.if (. - MatchCall_Text_Brawly_PreparingPostGame) > 0xa0
	.error "MatchCall_Text_Brawly_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brawly_PreparingPostGame) < 0xa0
	.space 0xa0 - (. - MatchCall_Text_Brawly_PreparingPostGame)
	.endif

	@ data/text/match_call.inc:643 MatchCall_Text_Brawly_RematchReady
	.globl MatchCall_Text_Brawly_RematchReady
MatchCall_Text_Brawly_RematchReady: @ 0x0826A11E
	.string "トウキ『{PLAYER}{KUN}!\nジムの じゅんびが できたよ!\pいつでも ムロ タウンまで\nちょうせんしに きてくれよな!"
	.byte EOS
	.if (. - MatchCall_Text_Brawly_RematchReady) > 0x38
	.error "MatchCall_Text_Brawly_RematchReady may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brawly_RematchReady) < 0x38
	.space 0x38 - (. - MatchCall_Text_Brawly_RematchReady)
	.endif

	@ data/text/match_call.inc:646 MatchCall_Text_Brawly_PostRematch
	.globl MatchCall_Text_Brawly_PostRematch
MatchCall_Text_Brawly_PostRematch: @ 0x0826A156
	.string "トウキ『{PLAYER}{KUN} とは\nなんど しょうぶ しても あきないよ!"
	.byte EOS
	.if (. - MatchCall_Text_Brawly_PostRematch) > 0x20
	.error "MatchCall_Text_Brawly_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brawly_PostRematch) < 0x20
	.space 0x20 - (. - MatchCall_Text_Brawly_PostRematch)
	.endif

	@ data/text/match_call.inc:649 MatchCall_Text_Wattson_Preparing
	.globl MatchCall_Text_Wattson_Preparing
MatchCall_Text_Wattson_Preparing: @ 0x0826A176
	.string "テッセン『おう おまえさんか!\pわしは あれから また トレーニングを\nやりなおして いるところ じゃよ!\pわしの ジムを さいかいするには\nまだ ちーと じかんが かかりそうじゃな!\pそれまで まっていて おくれ!\nわっはははは!"
	.byte EOS
	.if (. - MatchCall_Text_Wattson_Preparing) > 0x75
	.error "MatchCall_Text_Wattson_Preparing may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wattson_Preparing) < 0x75
	.space 0x75 - (. - MatchCall_Text_Wattson_Preparing)
	.endif

	@ data/text/match_call.inc:652 MatchCall_Text_Wattson_PreparingPostGame
	.globl MatchCall_Text_Wattson_PreparingPostGame
MatchCall_Text_Wattson_PreparingPostGame: @ 0x0826A1EB
	.string "テッセン『わっははは!\pおまえさん とうとう やったな!\nうわさは わしの みみにも とどいとる!\pこちらは まだまだ しゅぎょうを\nやりなおす ひつようが ありそうじゃ\pわしの ジムを さいかいするには\nまだ ちーと じかんが かかりそうじゃな!\pそれまで まっていて おくれ!\nわっはははは!"
	.byte EOS
	.if (. - MatchCall_Text_Wattson_PreparingPostGame) > 0x95
	.error "MatchCall_Text_Wattson_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wattson_PreparingPostGame) < 0x95
	.space 0x95 - (. - MatchCall_Text_Wattson_PreparingPostGame)
	.endif

	@ data/text/match_call.inc:655 MatchCall_Text_Wattson_RematchReady
	.globl MatchCall_Text_Wattson_RematchReady
MatchCall_Text_Wattson_RematchReady: @ 0x0826A280
	.string "テッセン『おう おまえさんか!\nジムの じゅんびが できたぞい!\pいつでも キンセツ シティまで\nくるがいいぞ! わっははは!"
	.byte EOS
	.if (. - MatchCall_Text_Wattson_RematchReady) > 0x40
	.error "MatchCall_Text_Wattson_RematchReady may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wattson_RematchReady) < 0x40
	.space 0x40 - (. - MatchCall_Text_Wattson_RematchReady)
	.endif

	@ data/text/match_call.inc:658 MatchCall_Text_Wattson_PostRematch
	.globl MatchCall_Text_Wattson_PostRematch
MatchCall_Text_Wattson_PostRematch: @ 0x0826A2C0
	.string "テッセン『わっははは!\pおまえさんとの ポケモン しょうぶは\nビリビリと しげきてきじゃな!"
	.byte EOS
	.if (. - MatchCall_Text_Wattson_PostRematch) > 0x2f
	.error "MatchCall_Text_Wattson_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wattson_PostRematch) < 0x2f
	.space 0x2f - (. - MatchCall_Text_Wattson_PostRematch)
	.endif

	@ data/text/match_call.inc:661 MatchCall_Text_Flannery_Preparing
	.globl MatchCall_Text_Flannery_Preparing
MatchCall_Text_Flannery_Preparing: @ 0x0826A2EF
	.string "アスナ『{PLAYER}さん……\pあなたとの しょうぶで じぶんの\nみじゅくさを おもいしらされた けど\lわたしは これで おわったり しないよ!\pもういちど しゅぎょうを しなおして\nまた ジムを さいかい するんだ!\pそのときには {PLAYER}さん\nぜったい ちょうせんしに きてよね!"
	.byte EOS
	.if (. - MatchCall_Text_Flannery_Preparing) > 0x88
	.error "MatchCall_Text_Flannery_Preparing may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Flannery_Preparing) < 0x88
	.space 0x88 - (. - MatchCall_Text_Flannery_Preparing)
	.endif

	@ data/text/match_call.inc:664 MatchCall_Text_Flannery_PreparingPostGame
	.globl MatchCall_Text_Flannery_PreparingPostGame
MatchCall_Text_Flannery_PreparingPostGame: @ 0x0826A377
	.string "アスナ『{PLAYER}さん おめでとう!\pあなたの うわさは かざんの ねつのように\nわたしにも つたわって きてるよ!\pこちらも じゅんちょうに\nトレーニングが すすんでるんだ!\pジムの じゅんびが できたら\nエントリーコールの なまえの ところに\lしるしが つくからね!"
	.byte EOS
	.if (. - MatchCall_Text_Flannery_PreparingPostGame) > 0x85
	.error "MatchCall_Text_Flannery_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Flannery_PreparingPostGame) < 0x85
	.space 0x85 - (. - MatchCall_Text_Flannery_PreparingPostGame)
	.endif

	@ data/text/match_call.inc:667 MatchCall_Text_Flannery_RematchReady
	.globl MatchCall_Text_Flannery_RematchReady
MatchCall_Text_Flannery_RematchReady: @ 0x0826A3FC
	.string "アスナ『あっ {PLAYER}さん?\nジムの じゅんびは もうできてます!\pおんせんに はいる ついでに\nフエン タウンまで きてくださいね!"
	.byte EOS
	.if (. - MatchCall_Text_Flannery_RematchReady) > 0x42
	.error "MatchCall_Text_Flannery_RematchReady may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Flannery_RematchReady) < 0x42
	.space 0x42 - (. - MatchCall_Text_Flannery_RematchReady)
	.endif

	@ data/text/match_call.inc:670 MatchCall_Text_Flannery_PostRematch
	.globl MatchCall_Text_Flannery_PostRematch
MatchCall_Text_Flannery_PostRematch: @ 0x0826A43E
	.string "アスナ『{PLAYER}さん……\nポケモンの あつかいかたが\lどんどん うまくなってる きがするよ!"
	.byte EOS
	.if (. - MatchCall_Text_Flannery_PostRematch) > 0x2d
	.error "MatchCall_Text_Flannery_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Flannery_PostRematch) < 0x2d
	.space 0x2d - (. - MatchCall_Text_Flannery_PostRematch)
	.endif

	@ data/text/match_call.inc:673 MatchCall_Text_Winona_Preparing
	.globl MatchCall_Text_Winona_Preparing
MatchCall_Text_Winona_Preparing: @ 0x0826A46B
	.string "ナギ『こんにちは {PLAYER}さん!\pあなたと しょうぶを したおかげで\nじぶんの じゃくてんが よくわかったわ!\pいつか また ジムを さいかい できたら\nそのときは もう まけませんよ!"
	.byte EOS
	.if (. - MatchCall_Text_Winona_Preparing) > 0x5c
	.error "MatchCall_Text_Winona_Preparing may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Winona_Preparing) < 0x5c
	.space 0x5c - (. - MatchCall_Text_Winona_Preparing)
	.endif

	@ data/text/match_call.inc:676 MatchCall_Text_Winona_PreparingPostGame
	.globl MatchCall_Text_Winona_PreparingPostGame
MatchCall_Text_Winona_PreparingPostGame: @ 0x0826A4C7
	.string "ナギ『やりましたね {PLAYER}さん!\pしんチャンピオン たんじょうの うわさは\nヒワマキにも とどいて いますよ!\pでも…… つぎに しょうぶ するときは\nこのまえの ようには いきませんからね!"
	.byte EOS
	.if (. - MatchCall_Text_Winona_PreparingPostGame) > 0x60
	.error "MatchCall_Text_Winona_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Winona_PreparingPostGame) < 0x60
	.space 0x60 - (. - MatchCall_Text_Winona_PreparingPostGame)
	.endif
	@ Embedded ROM bytes: file offset 0x26A527, size 0x30
	.byte 0x65, 0x88, 0xB1, 0x04, 0x04, 0x14, 0x00, 0xFD, 0x01, 0x0B, 0x2E, 0xAC, 0xFE, 0x8D, 0x71, 0x19
	.byte 0x00, 0x3D, 0x35, 0x2E, 0x47, 0x37, 0x00, 0x44, 0x07, 0x1F, 0x0C, 0x10, 0x26, 0xAB, 0xFB, 0x6B
	.byte 0x7C, 0x6F, 0x57, 0x00, 0x60, 0x53, 0x7E, 0x44, 0x00, 0x1F, 0x50, 0x13, 0x1F, 0x0D, 0xAB, 0xFF

	@ data/text/match_call.inc:682 MatchCall_Text_Winona_PostRematch
	.globl MatchCall_Text_Winona_PostRematch
MatchCall_Text_Winona_PostRematch: @ 0x0826A557
	.string "ナギ『{PLAYER}さん……\nしょうぶに まけても わたしの つばさは\lけっして おれることは ないのです!\pそう {PLAYER}さんが\nゆめを あきらめなかった ように!"
	.byte EOS
	.if (. - MatchCall_Text_Winona_PostRematch) > 0x4d
	.error "MatchCall_Text_Winona_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Winona_PostRematch) < 0x4d
	.space 0x4d - (. - MatchCall_Text_Winona_PostRematch)
	.endif

	@ data/text/match_call.inc:685 MatchCall_Text_TateLiza_Preparing
	.globl MatchCall_Text_TateLiza_Preparing
MatchCall_Text_TateLiza_Preparing: @ 0x0826A5A4
	.string "フウ『あっ あなたは\nラン『{PLAYER}さん ですね!\pフウ『ぼくたち ジムを さいかい するため\nラン『しゅぎょう しなおして いるんです!\pフウ『ジムの じゅんびが できたら\nラン『ジムの じゅんびが できたら\pフウ『エントリーコールの なまえに\nラン『しるしが つくので わかるんです!"
	.byte EOS
	.if (. - MatchCall_Text_TateLiza_Preparing) > 0x8f
	.error "MatchCall_Text_TateLiza_Preparing may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_TateLiza_Preparing) < 0x8f
	.space 0x8f - (. - MatchCall_Text_TateLiza_Preparing)
	.endif

	@ data/text/match_call.inc:688 MatchCall_Text_TateLiza_PreparingPostGame
	.globl MatchCall_Text_TateLiza_PreparingPostGame
MatchCall_Text_TateLiza_PreparingPostGame: @ 0x0826A633
	.string "フウ『{PLAYER}さん おめでとう!\nラン『{PLAYER}さん おめでとう!\pフウ『ぼくたち ふたりは\nラン『まだ しゅぎょうちゅう!\pフウ『もうすこし じかんが かかるけど\nラン『もし ジムを さいかい できたら\pフウ『エントリーコールの なまえに\nラン『しるしが つくから わかりますよ!"
	.byte EOS
	.if (. - MatchCall_Text_TateLiza_PreparingPostGame) > 0x8a
	.error "MatchCall_Text_TateLiza_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_TateLiza_PreparingPostGame) < 0x8a
	.space 0x8a - (. - MatchCall_Text_TateLiza_PreparingPostGame)
	.endif

	@ data/text/match_call.inc:691 MatchCall_Text_TateLiza_RematchReady
	.globl MatchCall_Text_TateLiza_RematchReady
MatchCall_Text_TateLiza_RematchReady: @ 0x0826A6BD
	.string "フウ『{PLAYER}さん!\nラン『{PLAYER}さん!\pフウ『ジムの じゅんびが できました!\nラン『ジムの じゅんびが できました!\pフウ『いつでも トクサネ シティまで\nラン『きてくださいね!"
	.byte EOS
	.if (. - MatchCall_Text_TateLiza_RematchReady) > 0x59
	.error "MatchCall_Text_TateLiza_RematchReady may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_TateLiza_RematchReady) < 0x59
	.space 0x59 - (. - MatchCall_Text_TateLiza_RematchReady)
	.endif

	@ data/text/match_call.inc:694 MatchCall_Text_TateLiza_PostRematch
	.globl MatchCall_Text_TateLiza_PostRematch
MatchCall_Text_TateLiza_PostRematch: @ 0x0826A716
	.string "フウ『{PLAYER}さんとの しょうぶは\nラン『わたしたちの だいじな けいけん\pフウ『いつか また 3にんで\nラン『しょうぶが できると いいですね"
	.byte EOS
	.if (. - MatchCall_Text_TateLiza_PostRematch) > 0x47
	.error "MatchCall_Text_TateLiza_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_TateLiza_PostRematch) < 0x47
	.space 0x47 - (. - MatchCall_Text_TateLiza_PostRematch)
	.endif

	@ data/text/match_call.inc:697 MatchCall_Text_Juan_Preparing
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_Text_Juan_Preparing
MatchCall_Text_Juan_Preparing: @ 0x0826A75D
	.string "アダン『ほ……\n{PLAYER}{KUN}…… でしたね\pユーとの たたかいは\nはじめて ミクリと であったときを\lおもいださせて くれましたよ\pもしかすると ユーは\nミクリを こえるほどの ジーニアス!\lすなわち てんさい かもしれません"
	.byte EOS
	.if (. - MatchCall_Text_Juan_Preparing) != 0x70
	.error "MatchCall_Text_Juan_Preparing must retain its original byte length"
	.endif

	@ data/text/match_call.inc:700 MatchCall_Text_Juan_PreparingPostGame
	.globl MatchCall_Text_Juan_PreparingPostGame
MatchCall_Text_Juan_PreparingPostGame: @ 0x0826A7CD
	.string "アダン『ふ…… {PLAYER}{KUN}\nついに やりとげた ようですね\pやはり わたくしの ひとを みるめは\nまちがって いなかった……\pつよさを きわめた ユーとは\nぜひ また しょうぶ したい ものです"
	.byte EOS
	.if (. - MatchCall_Text_Juan_PreparingPostGame) > 0x61
	.error "MatchCall_Text_Juan_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Juan_PreparingPostGame) < 0x61
	.space 0x61 - (. - MatchCall_Text_Juan_PreparingPostGame)
	.endif

	@ data/text/match_call.inc:703 MatchCall_Text_Juan_RematchReady
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_Text_Juan_RematchReady
MatchCall_Text_Juan_RematchReady: @ 0x0826A82E
	.string "アダン『ほっほ…… {PLAYER}{KUN}\pわが ルネシティ ジムが\nふたたび オープン したのですよ\pわたくしの すがたを みたくなったら\nまあ いつでも おいでなさい"
	.byte EOS
	.if (. - MatchCall_Text_Juan_RematchReady) != 0x4f
	.error "MatchCall_Text_Juan_RematchReady must retain its original byte length"
	.endif

	@ data/text/match_call.inc:706 MatchCall_Text_Juan_PostRematch
	.globl MatchCall_Text_Juan_PostRematch
MatchCall_Text_Juan_PostRematch: @ 0x0826A87D
	.string "アダン『{PLAYER}{KUN}……\pユーと かなでる ポケモン しょうぶは\nせんれんされた おんがくにも にて\lハートに ふかく ひびいて きます……\pめを とじれば メロディーに あわせて\nゆうがに まう ユーの すがたが……"
	.byte EOS
	.if (. - MatchCall_Text_Juan_PostRematch) > 0x6c
	.error "MatchCall_Text_Juan_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Juan_PostRematch) < 0x6c
	.space 0x6c - (. - MatchCall_Text_Juan_PostRematch)
	.endif

	@ data/text/match_call.inc:709 MatchCall_Text_Sidney
	.globl MatchCall_Text_Sidney
MatchCall_Text_Sidney: @ 0x0826A8E9
	.string "カゲツ『よお {PLAYER}!\pおれと ポケモン しょうぶ したけりゃ\nいつでも ポケモン リーグに おいで!\pおれは いつでも ここに いるからな\nじゃあ まってるぜ!"
	.byte EOS
	.if (. - MatchCall_Text_Sidney) > 0x51
	.error "MatchCall_Text_Sidney may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Sidney) < 0x51
	.space 0x51 - (. - MatchCall_Text_Sidney)
	.endif

	@ data/text/match_call.inc:712 MatchCall_Text_Phoebe
	.globl MatchCall_Text_Phoebe
MatchCall_Text_Phoebe: @ 0x0826A93A
	.string "フヨウ『ハーイ {PLAYER}!\pあなたと ポケモンの きずなが\nどれぐらい ふかく なったか\lたまには ここまで みせに きてよね!"
	.byte EOS
	.if (. - MatchCall_Text_Phoebe) > 0x3f
	.error "MatchCall_Text_Phoebe may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Phoebe) < 0x3f
	.space 0x3f - (. - MatchCall_Text_Phoebe)
	.endif

	@ data/text/match_call.inc:715 MatchCall_Text_Glacia
	.globl MatchCall_Text_Glacia
MatchCall_Text_Glacia: @ 0x0826A979
	.string "プリム『こんにちは {PLAYER}\pあなたは その つよさに\nおぼれたり していない でしょうね\pあつい きもちを すこしだけ\nひやしたいと おもったら\lポケモン リーグに いらっしゃい……"
	.byte EOS
	.if (. - MatchCall_Text_Glacia) > 0x5b
	.error "MatchCall_Text_Glacia may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Glacia) < 0x5b
	.space 0x5b - (. - MatchCall_Text_Glacia)
	.endif

	@ data/text/match_call.inc:718 MatchCall_Text_Drake
	.globl MatchCall_Text_Drake
MatchCall_Text_Drake: @ 0x0826A9D4
	.string "ゲンジ『そのこえは {PLAYER}か\nげんきそう だな……\pさいきん ポケモン リーグとは べつに\nトレーナーの うでを きそわせる\lバトル フロンティア とかいう しせつが\lあるらしいが……\pほんとうの しょうぶを したいのなら\nやはり ポケモン リーグだ!\pなあ {PLAYER}も そうおもう だろう?"
	.byte EOS
	.if (. - MatchCall_Text_Drake) > 0x90
	.error "MatchCall_Text_Drake may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Drake) < 0x90
	.space 0x90 - (. - MatchCall_Text_Drake)
	.endif

	@ data/text/match_call.inc:721 MatchCall_Text_Wallace
	.globl MatchCall_Text_Wallace
MatchCall_Text_Wallace: @ 0x0826AA64
	.string "ミクリ『やあ {PLAYER}{KUN}\nきみは ダイゴには あったかな?\pかれって……\nほんとうは ものすごく つよいのに\pあまり ポケモン しょうぶを しないで\nめずらしい いしを さがして ばかりいる\lかわりもの なんだよ\pどこかの どうくつか いわやまに\nもぐってるんじゃ ないかな\pめずらしい いし なんて\nわたしには いんせき ぐらいしか\lおもい うかばないんだけど……"
	.byte EOS
	.if (. - MatchCall_Text_Wallace) > 0xb7
	.error "MatchCall_Text_Wallace may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wallace) < 0xb7
	.space 0xb7 - (. - MatchCall_Text_Wallace)
	.endif

	@ data/text/match_call.inc:724 MatchCall_Text_MayRayquazaCall
	.globl MatchCall_Text_MayRayquazaCall
MatchCall_Text_MayRayquazaCall: @ 0x0826AB1B
	.string "…… …… ……\n…… …… …… ピッ!\pハルカ『あっ {PLAYER}{KUN}!?\pあたしね さっきまで キナギ タウンに\nいってたんだけど\lおおきな みどりいろの ポケモンが\lそらを とんで いくのを みたの!\pあたし……\nあんな ポケモン みたこと ない!\pなんだろう もしかしたら これって\nだいはっけん!?\p…… …… ……\n…… …… …… ツー"
	.byte EOS
	.if (. - MatchCall_Text_MayRayquazaCall) > 0xad
	.error "MatchCall_Text_MayRayquazaCall may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MayRayquazaCall) < 0xad
	.space 0xad - (. - MatchCall_Text_MayRayquazaCall)
	.endif

	@ data/text/match_call.inc:727 MatchCall_Text_BrendanRayquazaCall
	.globl MatchCall_Text_BrendanRayquazaCall
MatchCall_Text_BrendanRayquazaCall: @ 0x0826ABC8
	.string "…… …… ……\n…… …… …… ピッ!\pユウキ『おっ {PLAYER}!?\pオレ さっきまで キナギ タウンに\nいってたんだけどさ\lでっかい みどりいろの ポケモンが\lそらを とんで いくのを みたんだ!\pあんな すごいの みたこと ないよ\n{PLAYER}にも みせたかったなあ!\p…… …… ……\n…… …… …… ツー"
	.byte EOS
	.if (. - MatchCall_Text_BrendanRayquazaCall) > 0x99
	.error "MatchCall_Text_BrendanRayquazaCall may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_BrendanRayquazaCall) < 0x99
	.space 0x99 - (. - MatchCall_Text_BrendanRayquazaCall)
	.endif

	@ data/text/match_call.inc:730 MatchCall_Text_May1
	.globl MatchCall_Text_May1
MatchCall_Text_May1: @ 0x0826AC61
	.string "ハルカ『あっ {PLAYER}{KUN}!\pハギろうじんは\nふなのりを いんたい したけど\pときどき ピーコちゃんと いっしょに\nうみに でてるのを みかけるよ\pきっと いまも うみが すきなんだね!"
	.byte EOS
	.if (. - MatchCall_Text_May1) > 0x5c
	.error "MatchCall_Text_May1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May1) < 0x5c
	.space 0x5c - (. - MatchCall_Text_May1)
	.endif

	@ data/text/match_call.inc:733 MatchCall_Text_May2
	.globl MatchCall_Text_May2
MatchCall_Text_May2: @ 0x0826ACBD
	.string "ハルカ『ねえねえ {PLAYER}{KUN}!\pトウカや ムロみたいな\nちいさい まちに ジムが あるのに\pおおきな みなとまちの カイナには\nなぜか ジムが ないのよね\pいつか ジムが できたら あたし\nジムリーダーに りっこうほ しよっかなー"
	.byte EOS
	.if (. - MatchCall_Text_May2) > 0x73
	.error "MatchCall_Text_May2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May2) < 0x73
	.space 0x73 - (. - MatchCall_Text_May2)
	.endif

	@ data/text/match_call.inc:736 MatchCall_Text_May3
	.globl MatchCall_Text_May3
MatchCall_Text_May3: @ 0x0826AD30
	.string "ハルカ『あっ {PLAYER}{KUN}!\pそういえば カナズミシティに\nいあいぎりオヤジ っていう ひとの\lいえが あったでしょ?\pキンセツシティには\nその おとうとが すんでるんだって!\pどんな なまえだと おもう?\p…… …… ……\n…… …… ……\pいわくだきオヤジ っていうの!"
	.byte EOS
	.if (. - MatchCall_Text_May3) > 0x88
	.error "MatchCall_Text_May3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May3) < 0x88
	.space 0x88 - (. - MatchCall_Text_May3)
	.endif

	@ data/text/match_call.inc:739 MatchCall_Text_May4
	.globl MatchCall_Text_May4
MatchCall_Text_May4: @ 0x0826ADB8
	.string "ハルカ『{PLAYER}{KUN}?\pカナシダトンネル って\nカナズミと シダケを むすぶから\lカナシダトンネル って いうのよね!"
	.byte EOS
	.if (. - MatchCall_Text_May4) > 0x3a
	.error "MatchCall_Text_May4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May4) < 0x3a
	.space 0x3a - (. - MatchCall_Text_May4)
	.endif

	@ data/text/match_call.inc:742 MatchCall_Text_May5
	.globl MatchCall_Text_May5
MatchCall_Text_May5: @ 0x0826ADF2
	.string "ハルカ『{PLAYER}{KUN} げんきー?\pあたしは いま\n111ばんどうろに きているの!\pさばくの うえのほうに すんでる\nおばあさんの ところで\lひとやすみ していく つもりよ!"
	.byte EOS
	.if (. - MatchCall_Text_May5) > 0x56
	.error "MatchCall_Text_May5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May5) < 0x56
	.space 0x56 - (. - MatchCall_Text_May5)
	.endif

	@ data/text/match_call.inc:745 MatchCall_Text_May6
	.globl MatchCall_Text_May6
MatchCall_Text_May6: @ 0x0826AE48
	.string "ハルカ『あっ {PLAYER}{KUN}!\pさばくに げんえいのとう っていうのが\nたってるの しってる?\pしんきろう みたいに\nみえたり みえなかったり するんだって!\pあたしも みてみたいなー"
	.byte EOS
	.if (. - MatchCall_Text_May6) > 0x5a
	.error "MatchCall_Text_May6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May6) < 0x5a
	.space 0x5a - (. - MatchCall_Text_May6)
	.endif

	@ data/text/match_call.inc:748 MatchCall_Text_May7
	.globl MatchCall_Text_May7
MatchCall_Text_May7: @ 0x0826AEA2
	.string "ハルカ『{PLAYER}{KUN} やっほー!\pあたしは いま\n119ばんどうろに きているの!\pこのあたりは おおきな かわが あるし\nあめも しょっちゅう ふってるから\lずぶぬれに なっちゃったよ!"
	.byte EOS
	.if (. - MatchCall_Text_May7) > 0x5d
	.error "MatchCall_Text_May7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May7) < 0x5d
	.space 0x5d - (. - MatchCall_Text_May7)
	.endif

	@ data/text/match_call.inc:751 MatchCall_Text_May8
	.globl MatchCall_Text_May8
MatchCall_Text_May8: @ 0x0826AEFF
	.string "ハルカ『{PLAYER}{KUN}!\pおくりびやまには じゅみょうを おえた\nポケモンが まつられてるの!\pそのせいか しゅつげんする ポケモンも\nゴーストタイプが おおいのよ!"
	.byte EOS
	.if (. - MatchCall_Text_May8) > 0x51
	.error "MatchCall_Text_May8 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May8) < 0x51
	.space 0x51 - (. - MatchCall_Text_May8)
	.endif

	@ data/text/match_call.inc:754 MatchCall_Text_May9
	.globl MatchCall_Text_May9
MatchCall_Text_May9: @ 0x0826AF50
	.string "ハルカ『ねえねえ {PLAYER}{KUN}!\pあたし また フエンタウンの\nおんせんに いこうと おもったんだけど\pデコボコさんどうに\nにんそうの わるいのが うろついていて\lなんか いやーな かんじ だったわ!"
	.byte EOS
	.if (. - MatchCall_Text_May9) > 0x63
	.error "MatchCall_Text_May9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May9) < 0x63
	.space 0x63 - (. - MatchCall_Text_May9)
	.endif

	@ data/text/match_call.inc:757 MatchCall_Text_May10
	.globl MatchCall_Text_May10
MatchCall_Text_May10: @ 0x0826AFB3
	.string "ハルカ『あっ {PLAYER}{KUN}!\pクスノキかんちょうが せんすいていで\nかいていどうくつを はっけんした って\lニュースで やってたけど みた?"
	.byte EOS
	.if (. - MatchCall_Text_May10) > 0x45
	.error "MatchCall_Text_May10 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May10) < 0x45
	.space 0x45 - (. - MatchCall_Text_May10)
	.endif

	@ data/text/match_call.inc:760 MatchCall_Text_May11
	.globl MatchCall_Text_May11
MatchCall_Text_May11: @ 0x0826AFF8
	.string "ハルカ『ねえねえ {PLAYER}{KUN}!\pふねが なくても ポケモンの わざで\nうみのうえを わたって いけるって\lすごいよね!\pでも それだけじゃなくて\nポケモンと いっしょに うみのそこに\lもぐれちゃう わざも あるんだって!"
	.byte EOS
	.if (. - MatchCall_Text_May11) > 0x6e
	.error "MatchCall_Text_May11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May11) < 0x6e
	.space 0x6e - (. - MatchCall_Text_May11)
	.endif

	@ data/text/match_call.inc:763 MatchCall_Text_May12
	.globl MatchCall_Text_May12
MatchCall_Text_May12: @ 0x0826B066
	.string "ハルカ『{PLAYER}{KUN} おつかれ!\pうみのうえで みえてるのに むこうがわへ\nいけない ところ なんかは\pどこかから いったん もぐって\nかいていの みちを とおりぬけて\lむこうの すいめんに でれば いいの!"
	.byte EOS
	.if (. - MatchCall_Text_May12) > 0x67
	.error "MatchCall_Text_May12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May12) < 0x67
	.space 0x67 - (. - MatchCall_Text_May12)
	.endif

	@ data/text/match_call.inc:766 MatchCall_Text_May13
	.globl MatchCall_Text_May13
MatchCall_Text_May13: @ 0x0826B0CD
	.string "ハルカ『はーい {PLAYER}{KUN}\pどう? ずかんは じゅんちょうに\nうまっていってる?\pあのね うわさで きいたんだけど\nどこかに ちょうこだいポケモン というのが\l3しゅるいも いるらしいの!\pうーん 1しゅるい だけでも いいから\nみてみたいなあ……"
	.byte EOS
	.if (. - MatchCall_Text_May13) > 0x7c
	.error "MatchCall_Text_May13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May13) < 0x7c
	.space 0x7c - (. - MatchCall_Text_May13)
	.endif

	@ data/text/match_call.inc:769 MatchCall_Text_May14
	.globl MatchCall_Text_May14
MatchCall_Text_May14: @ 0x0826B149
	.string "ハルカ『{PLAYER}{KUN}!\nうわさは きいたよ!\pルネの ジムリーダーにも かったって?\nということは もうひといき だね!"
	.byte EOS
	.if (. - MatchCall_Text_May14) > 0x3b
	.error "MatchCall_Text_May14 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May14) < 0x3b
	.space 0x3b - (. - MatchCall_Text_May14)
	.endif

	@ data/text/match_call.inc:772 MatchCall_Text_May15
	.globl MatchCall_Text_May15
MatchCall_Text_May15: @ 0x0826B184
	.string "ハルカ『もう ホウエンちほうで\n{PLAYER}{KUN}を しらない\lトレーナー なんて いないんだよ!\pあたしが {PLAYER}{KUN}と\nともだちだ っていうと\lみんな ビックリ するんだから!"
	.byte EOS
	.if (. - MatchCall_Text_May15) > 0x55
	.error "MatchCall_Text_May15 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_May15) < 0x55
	.space 0x55 - (. - MatchCall_Text_May15)
	.endif

	@ data/text/match_call.inc:775 MatchCall_Text_Brendan1
	.globl MatchCall_Text_Brendan1
MatchCall_Text_Brendan1: @ 0x0826B1D9
	.string "ユウキ『おっ {PLAYER}!\pハギろうじんは\nふなのりを いんたい したけど\pときどき ピーコちゃんと いっしょに\nうみに でてるのを みかけるんだ\pきっと いまも うみが すきなんだろうな!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan1) > 0x5d
	.error "MatchCall_Text_Brendan1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan1) < 0x5d
	.space 0x5d - (. - MatchCall_Text_Brendan1)
	.endif

	@ data/text/match_call.inc:778 MatchCall_Text_Brendan2
	.globl MatchCall_Text_Brendan2
MatchCall_Text_Brendan2: @ 0x0826B236
	.string "ユウキ『やあ {PLAYER}!\pトウカや ムロみたいな\nちいさい まちに ジムが あるのに\pおおきな みなとまちの カイナには\nなぜか ジムが ないんだよな\pいつか ジムが できたら オレ\nジムリーダーに りっこうほ しようかな"
	.byte EOS
	.if (. - MatchCall_Text_Brendan2) > 0x6e
	.error "MatchCall_Text_Brendan2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan2) < 0x6e
	.space 0x6e - (. - MatchCall_Text_Brendan2)
	.endif

	@ data/text/match_call.inc:781 MatchCall_Text_Brendan3
	.globl MatchCall_Text_Brendan3
MatchCall_Text_Brendan3: @ 0x0826B2A4
	.string "ユウキ『おっ {PLAYER}!\pそういえば カナズミシティに\nいあいぎりオヤジ っていう ひとの\lいえが あっただろう?\pキンセツシティには\nその おとうとが すんでるんだって!\pどんな なまえだと おもう?\p…… …… ……\n…… …… ……\pいわくだきオヤジ だってさ!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan3) > 0x85
	.error "MatchCall_Text_Brendan3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan3) < 0x85
	.space 0x85 - (. - MatchCall_Text_Brendan3)
	.endif

	@ data/text/match_call.inc:784 MatchCall_Text_Brendan4
	.globl MatchCall_Text_Brendan4
MatchCall_Text_Brendan4: @ 0x0826B329
	.string "ユウキ『そのこえは {PLAYER}?\pカナシダトンネル って\nカナズミと シダケを むすぶから\lカナシダトンネル なんだよ\pおまえ…… しってたか?"
	.byte EOS
	.if (. - MatchCall_Text_Brendan4) > 0x46
	.error "MatchCall_Text_Brendan4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan4) < 0x46
	.space 0x46 - (. - MatchCall_Text_Brendan4)
	.endif

	@ data/text/match_call.inc:787 MatchCall_Text_Brendan5
	.globl MatchCall_Text_Brendan5
MatchCall_Text_Brendan5: @ 0x0826B36F
	.string "ユウキ『{PLAYER} げんきか?\pオレは いま\n111ばんどうろに きてるんだ!\pさばくの うえのほうに すんでる\nばあさんの ところで\lひとやすみ していく つもりさ!\pちかくまで きたら\nおまえも よっていくと いいよ!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan5) > 0x6d
	.error "MatchCall_Text_Brendan5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan5) < 0x6d
	.space 0x6d - (. - MatchCall_Text_Brendan5)
	.endif

	@ data/text/match_call.inc:790 MatchCall_Text_Brendan6
	.globl MatchCall_Text_Brendan6
MatchCall_Text_Brendan6: @ 0x0826B3DC
	.string "ユウキ『あっ {PLAYER}!\pさばくに げんえいのとう っていうのが\nたってるの しってるか?\pしんきろう みたいに\nみえたり みえなかったり するんだよ!\pオレも みてみたいなー"
	.byte EOS
	.if (. - MatchCall_Text_Brendan6) > 0x57
	.error "MatchCall_Text_Brendan6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan6) < 0x57
	.space 0x57 - (. - MatchCall_Text_Brendan6)
	.endif

	@ data/text/match_call.inc:793 MatchCall_Text_Brendan7
	.globl MatchCall_Text_Brendan7
MatchCall_Text_Brendan7: @ 0x0826B433
	.string "ユウキ『だれ? {PLAYER}か?\pオレは いま\n119ばんどうろに きてるんだ!\pこのへんは でっかい かわが あるし\nいっつも あめが ふってるから\lずぶぬれに なっちまったよ!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan7) > 0x57
	.error "MatchCall_Text_Brendan7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan7) < 0x57
	.space 0x57 - (. - MatchCall_Text_Brendan7)
	.endif

	@ data/text/match_call.inc:796 MatchCall_Text_Brendan8
	.globl MatchCall_Text_Brendan8
MatchCall_Text_Brendan8: @ 0x0826B48A
	.string "ユウキ『{PLAYER}!\pおくりびやまには じゅみょうを おえた\nポケモンが まつられてるんだ!\pそのせいか しゅつげんする ポケモンも\nゴーストタイプが おおいんだよな!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan8) > 0x52
	.error "MatchCall_Text_Brendan8 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan8) < 0x52
	.space 0x52 - (. - MatchCall_Text_Brendan8)
	.endif

	@ data/text/match_call.inc:799 MatchCall_Text_Brendan9
	.globl MatchCall_Text_Brendan9
MatchCall_Text_Brendan9: @ 0x0826B4DC
	.string "ユウキ『なあなあ {PLAYER}!\pオレ また フエンタウンの\nおんせんに いこうと おもったんだけど\pデコボコさんどうの とちゅうに\nにんそうの わるいのが いたんだよ!\pあれって マグマだん…… だよな!?"
	.byte EOS
	.if (. - MatchCall_Text_Brendan9) > 0x65
	.error "MatchCall_Text_Brendan9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan9) < 0x65
	.space 0x65 - (. - MatchCall_Text_Brendan9)
	.endif

	@ data/text/match_call.inc:802 MatchCall_Text_Brendan10
	.globl MatchCall_Text_Brendan10
MatchCall_Text_Brendan10: @ 0x0826B541
	.string "ユウキ『おっ {PLAYER}!\pクスノキかんちょうが せんすいていで\nかいていどうくつを はっけんした って\lニュースで やってたけど みたか?"
	.byte EOS
	.if (. - MatchCall_Text_Brendan10) > 0x44
	.error "MatchCall_Text_Brendan10 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan10) < 0x44
	.space 0x44 - (. - MatchCall_Text_Brendan10)
	.endif

	@ data/text/match_call.inc:805 MatchCall_Text_Brendan11
	.globl MatchCall_Text_Brendan11
MatchCall_Text_Brendan11: @ 0x0826B585
	.string "ユウキ『なあなあ {PLAYER}!\pふねが なくても ポケモンの わざで\nうみのうえを わたって いけるって\lなんだか すごくないか!?\pしかも ポケモンと いっしょに\nうみのそこに もぐれる わざも あるって!\pポケモンって なんでも できるんだなー!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan11) > 0x7b
	.error "MatchCall_Text_Brendan11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan11) < 0x7b
	.space 0x7b - (. - MatchCall_Text_Brendan11)
	.endif

	@ data/text/match_call.inc:808 MatchCall_Text_Brendan12
	.globl MatchCall_Text_Brendan12
MatchCall_Text_Brendan12: @ 0x0826B600
	.string "ユウキ『{PLAYER} おつかれ!\pうみのうえで みえてるのに むこうがわへ\nいけない ところ なんかは\pどこかから いったん もぐって\nかいていの みちを とおりぬけて\lむこうの すいめんに でれば いいんだ!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan12) > 0x66
	.error "MatchCall_Text_Brendan12 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan12) < 0x66
	.space 0x66 - (. - MatchCall_Text_Brendan12)
	.endif

	@ data/text/match_call.inc:811 MatchCall_Text_Brendan13
	.globl MatchCall_Text_Brendan13
MatchCall_Text_Brendan13: @ 0x0826B666
	.string "ユウキ『おーす {PLAYER}!\pどうだ? ずかんは じゅんちょうに\nうまっていってるか?\pあのな うわさで きいたんだけど\nどこかに ちょうこだいポケモン ってのが\l3しゅるいも いるらしいんだよ!\pうーん 1しゅるい だけでも いいから\nつかまえて みたいよなあ……"
	.byte EOS
	.if (. - MatchCall_Text_Brendan13) > 0x83
	.error "MatchCall_Text_Brendan13 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan13) < 0x83
	.space 0x83 - (. - MatchCall_Text_Brendan13)
	.endif

	@ data/text/match_call.inc:814 MatchCall_Text_Brendan14
	.globl MatchCall_Text_Brendan14
MatchCall_Text_Brendan14: @ 0x0826B6E9
	.string "ユウキ『{PLAYER}!\nうわさは きいたよ!\pルネの ジムリーダーにも かったって?\nすげえなあ もうひといき だな!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan14) > 0x38
	.error "MatchCall_Text_Brendan14 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan14) < 0x38
	.space 0x38 - (. - MatchCall_Text_Brendan14)
	.endif

	@ data/text/match_call.inc:817 MatchCall_Text_Brendan15
	.globl MatchCall_Text_Brendan15
MatchCall_Text_Brendan15: @ 0x0826B721
	.string "ユウキ『もう ホウエンちほうで\n{PLAYER}のこと しらない\lトレーナー なんて いないんだ!\pオレが {PLAYER}と\nともだちだ っていうと\lみんな うらやましそうに するよ!"
	.byte EOS
	.if (. - MatchCall_Text_Brendan15) > 0x52
	.error "MatchCall_Text_Brendan15 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Brendan15) < 0x52
	.space 0x52 - (. - MatchCall_Text_Brendan15)
	.endif

	@ data/text/match_call.inc:820 MatchCall_Text_Wally1
	.globl MatchCall_Text_Wally1
MatchCall_Text_Wally1: @ 0x0826B773
	.string "ミツル『あっ {PLAYER}さん!\pさいきんは からだの ぐあいも\nずいぶん よくなって きたし\pぼくも はやく {PLAYER}さん みたいな\nトレーナーに なりたいな!"
	.byte EOS
	.if (. - MatchCall_Text_Wally1) > 0x4c
	.error "MatchCall_Text_Wally1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wally1) < 0x4c
	.space 0x4c - (. - MatchCall_Text_Wally1)
	.endif

	@ data/text/match_call.inc:823 MatchCall_Text_Wally2
	.globl MatchCall_Text_Wally2
MatchCall_Text_Wally2: @ 0x0826B7BF
	.string "ミツル『{PLAYER}さん こんにちは!\pカナシダトンネルが かいつう したせいで\nミチルおねえちゃんも\lすっごく うれしそう ですよ!"
	.byte EOS
	.if (. - MatchCall_Text_Wally2) > 0x40
	.error "MatchCall_Text_Wally2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wally2) < 0x40
	.space 0x40 - (. - MatchCall_Text_Wally2)
	.endif

	@ data/text/match_call.inc:826 MatchCall_Text_Wally3
	.globl MatchCall_Text_Wally3
MatchCall_Text_Wally3: @ 0x0826B7FF
	.string "ミツル『あっ {PLAYER}さん!\pぼく…… シダケの おじさんに\nなにも いわずに でてきちゃった けど\lおじさん おこってないかな……\p{PLAYER}さん なら\nぼくの きもち わかって くれますよね?"
	.byte EOS
	.if (. - MatchCall_Text_Wally3) > 0x5e
	.error "MatchCall_Text_Wally3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wally3) < 0x5e
	.space 0x5e - (. - MatchCall_Text_Wally3)
	.endif

	@ data/text/match_call.inc:829 MatchCall_Text_Wally4
	.globl MatchCall_Text_Wally4
MatchCall_Text_Wally4: @ 0x0826B85D
	.string "ミツル『{PLAYER}さん?\nぼくです ミツルです!\pトレーナーの せかいって すごいですね!\nポケモンを つれて あるいていると\lみんなが こえを かけて くれるんです!\pまるで ポケモンを つうじて\nみんなが つながっている みたいに!"
	.byte EOS
	.if (. - MatchCall_Text_Wally4) > 0x74
	.error "MatchCall_Text_Wally4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wally4) < 0x74
	.space 0x74 - (. - MatchCall_Text_Wally4)
	.endif

	@ data/text/match_call.inc:832 MatchCall_Text_Wally5
	.globl MatchCall_Text_Wally5
MatchCall_Text_Wally5: @ 0x0826B8D1
	.string "ミツル『{PLAYER}さん? すごいですよ!\n{PLAYER}さんと いっしょに つかまえた\lラルトスが しんか したんです!\pぼくって さいのう あるのかなあ……\pなーんて ちょうしに のったら\nいけませんよね\pえらいのは ポケモン ですもん!"
	.byte EOS
	.if (. - MatchCall_Text_Wally5) > 0x71
	.error "MatchCall_Text_Wally5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wally5) < 0x71
	.space 0x71 - (. - MatchCall_Text_Wally5)
	.endif

	@ data/text/match_call.inc:835 MatchCall_Text_Wally6
	.globl MatchCall_Text_Wally6
MatchCall_Text_Wally6: @ 0x0826B942
	.string "…… …… ……\n…… …… ……\pミツルは ポケナビの よびだしが\nとどかない ところに いるようだ……"
	.byte EOS
	.if (. - MatchCall_Text_Wally6) > 0x36
	.error "MatchCall_Text_Wally6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Wally6) < 0x36
	.space 0x36 - (. - MatchCall_Text_Wally6)
	.endif

	@ data/text/match_call.inc:838 MatchCall_Text_Wally7
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MatchCall_Text_Wally7
MatchCall_Text_Wally7: @ 0x0826B978
	.string "ミツル『あっ {PLAYER}さん!\pいままで ほとんど いえから\nでたことの ない ぼくが\pこうして ポケモンと いっしょに\nぼうけんを している なんて……\p{PLAYER}さん…… ありがとう"
	.byte EOS
	.if (. - MatchCall_Text_Wally7) != 0x58
	.error "MatchCall_Text_Wally7 must retain its original byte length"
	.endif

	@ data/text/match_call.inc:841 MatchCall_Text_Scott1
	.globl MatchCall_Text_Scott1
MatchCall_Text_Scott1: @ 0x0826B9D0
	.string "エニシダ『どーも どーも {PLAYER}{KUN}\pやまでも うみでも くさむらでも\nどこにだって ポケモンが いるように\lトレーナーさん というのも\lいろんな ところに いるもんだねえ\pおかげで わたしも\nアッチいったり コッチいったり\lいそがしくて しょうがないよ!"
	.byte EOS
	.if (. - MatchCall_Text_Scott1) > 0x80
	.error "MatchCall_Text_Scott1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Scott1) < 0x80
	.space 0x80 - (. - MatchCall_Text_Scott1)
	.endif

	@ data/text/match_call.inc:844 MatchCall_Text_Scott2
	.globl MatchCall_Text_Scott2
MatchCall_Text_Scott2: @ 0x0826BA50
	.string "エニシダ『わたしは いま\n119ばん どうろに きてるんだけど\lたくさんの トレーナーが いるねえ!\pでも このあたりは せのたかい くさが\nいっぱい はえてるから\pはんズボンで あるきまわると\nあしが くすぐったくて こまるよ!"
	.byte EOS
	.if (. - MatchCall_Text_Scott2) > 0x74
	.error "MatchCall_Text_Scott2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Scott2) < 0x74
	.space 0x74 - (. - MatchCall_Text_Scott2)
	.endif

	@ data/text/match_call.inc:847 MatchCall_Text_Scott3
	.globl MatchCall_Text_Scott3
MatchCall_Text_Scott3: @ 0x0826BAC4
	.string "エニシダ『やあやあ {PLAYER}{KUN}!\pきみは おくりびやま って\nのぼったこと ある?\pあそこは ポケモンの たましいが\nまつられている ばしょ だからねえ\pトレーナー ならば いちど ぐらいは\nてっぺんまで のぼって みないとね!"
	.byte EOS
	.if (. - MatchCall_Text_Scott3) > 0x72
	.error "MatchCall_Text_Scott3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Scott3) < 0x72
	.space 0x72 - (. - MatchCall_Text_Scott3)
	.endif

	@ data/text/match_call.inc:850 MatchCall_Text_Scott4
	.globl MatchCall_Text_Scott4
MatchCall_Text_Scott4: @ 0x0826BB36
	.string "エニシダ『んー {PLAYER}{KUN}!\pどうも ちかごろは\nマグマだん とか アクアだん とか\lおかしな れんちゅうが あばれてるね\pかれらの なかには\nすぐれた トレーナーも いるんだろうけど\lでも わるもの じゃあなあ……"
	.byte EOS
	.if (. - MatchCall_Text_Scott4) > 0x6c
	.error "MatchCall_Text_Scott4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Scott4) < 0x6c
	.space 0x6c - (. - MatchCall_Text_Scott4)
	.endif

	@ data/text/match_call.inc:853 MatchCall_Text_Scott5
	.globl MatchCall_Text_Scott5
MatchCall_Text_Scott5: @ 0x0826BBA2
	.string "エニシダ『おおー {PLAYER}{KUN}\pあのね うみのそこにも すごうでの\nトレーナーが いたり するのかな?\pでも たしかめに いこうにも\nわたしは およげないし\lポケモンも もってないし……"
	.byte EOS
	.if (. - MatchCall_Text_Scott5) > 0x5c
	.error "MatchCall_Text_Scott5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Scott5) < 0x5c
	.space 0x5c - (. - MatchCall_Text_Scott5)
	.endif

	@ data/text/match_call.inc:856 MatchCall_Text_Scott6
	.globl MatchCall_Text_Scott6
MatchCall_Text_Scott6: @ 0x0826BBFE
	.string "エニシダ『やあやあ {PLAYER}{KUN}!\pぜんぶの ジムバッジを あつめたら\nポケモンリーグに ちょうせん できる\lというのは しってるよね?\pきみほどの じつりょくが あるなら\nチャンピオンも ゆめじゃない けど……\lじつは もっと いいところが あるんだよ\pまあ いまは それいじょう\nいわないで おくよ\pポケモンリーグを かちぬいて\nでんどういり してからの おたのしみだね!"
	.byte EOS
	.if (. - MatchCall_Text_Scott6) > 0xbb
	.error "MatchCall_Text_Scott6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Scott6) < 0xbb
	.space 0xbb - (. - MatchCall_Text_Scott6)
	.endif

	@ data/text/match_call.inc:859 MatchCall_Text_Scott7
	.globl MatchCall_Text_Scott7
MatchCall_Text_Scott7: @ 0x0826BCB9
	.string "…… …… ……\n…… …… ……\pエニシダは ポケナビの よびだしが\nとどかない ところに いるようだ……"
	.byte EOS
	.if (. - MatchCall_Text_Scott7) > 0x37
	.error "MatchCall_Text_Scott7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Scott7) < 0x37
	.space 0x37 - (. - MatchCall_Text_Scott7)
	.endif

	@ data/text/match_call.inc:862 MatchCall_Text_Norman1
	.globl MatchCall_Text_Norman1
MatchCall_Text_Norman1: @ 0x0826BCF0
	.string "パパ『カナズミの まちには\nいあいぎりおやじ という\lかわった なまえの ひとが すんでいる!\pちかくまで いったら\nおまえも たずねて みると いいぞ!"
	.byte EOS
	.if (. - MatchCall_Text_Norman1) > 0x4e
	.error "MatchCall_Text_Norman1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman1) < 0x4e
	.space 0x4e - (. - MatchCall_Text_Norman1)
	.endif

	@ data/text/match_call.inc:865 MatchCall_Text_Norman2
	.globl MatchCall_Text_Norman2
MatchCall_Text_Norman2: @ 0x0826BD3E
	.string "パパ『ふむ…… {PLAYER}は\nすこしずつ しかし かくじつに\lつよく なっているな\pおまえが つよくなれば なるほど\nわたしや ママの もとから\lとおくへ はなれて いってしまう……\pなんとも ふくざつな きぶんだよ"
	.byte EOS
	.if (. - MatchCall_Text_Norman2) > 0x6a
	.error "MatchCall_Text_Norman2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman2) < 0x6a
	.space 0x6a - (. - MatchCall_Text_Norman2)
	.endif

	@ data/text/match_call.inc:868 MatchCall_Text_Norman3
	.globl MatchCall_Text_Norman3
MatchCall_Text_Norman3: @ 0x0826BDA8
	.string "パパ『そうか……\nジムバッジを 4つ あつめたのか\pでは やくそく どおり\nポケモンしょうぶ だな……\pいつでも おいで まってるぞ!"
	.byte EOS
	.if (. - MatchCall_Text_Norman3) > 0x44
	.error "MatchCall_Text_Norman3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman3) < 0x44
	.space 0x44 - (. - MatchCall_Text_Norman3)
	.endif

	@ data/text/match_call.inc:871 MatchCall_Text_Norman4
	.globl MatchCall_Text_Norman4
MatchCall_Text_Norman4: @ 0x0826BDEC
	.string "パパ『{PLAYER}! たまには ママにも\nあいに いって あげるんだぞ!\pわたしは ここで\nじぶんを きたえなおす!\pポケモンしょうぶの みちは\nおくが ふかい からな!"
	.byte EOS
	.if (. - MatchCall_Text_Norman4) > 0x52
	.error "MatchCall_Text_Norman4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman4) < 0x52
	.space 0x52 - (. - MatchCall_Text_Norman4)
	.endif

	@ data/text/match_call.inc:874 MatchCall_Text_Norman5
	.globl MatchCall_Text_Norman5
MatchCall_Text_Norman5: @ 0x0826BE3E
	.string "パパ『おお {PLAYER}!\pなになに? マグマのしるし……?\nなんのことか わたしには わからないが\pマグマと いうぐらい だから\nなにか かざんと かんけい ありそうだな!"
	.byte EOS
	.if (. - MatchCall_Text_Norman5) > 0x54
	.error "MatchCall_Text_Norman5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman5) < 0x54
	.space 0x54 - (. - MatchCall_Text_Norman5)
	.endif

	@ data/text/match_call.inc:877 MatchCall_Text_Norman_Preparing
	.globl MatchCall_Text_Norman_Preparing
MatchCall_Text_Norman_Preparing: @ 0x0826BE92
	.string "パパ『せや! うりゃ! どりゃー!\p……お {PLAYER}か!\pわたしは いま ポケモンと いっしょに\nトレーニングの まっさいちゅうだ!"
	.byte EOS
	.if (. - MatchCall_Text_Norman_Preparing) > 0x41
	.error "MatchCall_Text_Norman_Preparing may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman_Preparing) < 0x41
	.space 0x41 - (. - MatchCall_Text_Norman_Preparing)
	.endif

	@ data/text/match_call.inc:880 MatchCall_Text_Norman_PreparingPostGame
	.globl MatchCall_Text_Norman_PreparingPostGame
MatchCall_Text_Norman_PreparingPostGame: @ 0x0826BED3
	.string "パパ『{PLAYER}!\pまさか おまえが でんどういりを\nはたして しまうとは……\pよし!\nわたしも まけては いられないぞ!"
	.byte EOS
	.if (. - MatchCall_Text_Norman_PreparingPostGame) > 0x3b
	.error "MatchCall_Text_Norman_PreparingPostGame may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman_PreparingPostGame) < 0x3b
	.space 0x3b - (. - MatchCall_Text_Norman_PreparingPostGame)
	.endif

	@ data/text/match_call.inc:883 MatchCall_Text_Norman_RematchReady
	.globl MatchCall_Text_Norman_RematchReady
MatchCall_Text_Norman_RematchReady: @ 0x0826BF0E
	.string "パパ『……ん? {PLAYER}か?\nこれは ちょうど よかった!\pこんどは パパから おまえに\nしょうぶを もうしこんで やろう\pトウカの ジムで まってるから\nいつでも ちょうせんしに おいで!"
	.byte EOS
	.if (. - MatchCall_Text_Norman_RematchReady) > 0x5e
	.error "MatchCall_Text_Norman_RematchReady may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman_RematchReady) < 0x5e
	.space 0x5e - (. - MatchCall_Text_Norman_RematchReady)
	.endif

	@ data/text/match_call.inc:886 MatchCall_Text_Norman_PostRematch
	.globl MatchCall_Text_Norman_PostRematch
MatchCall_Text_Norman_PostRematch: @ 0x0826BF6C
	.string "パパ『……すごいなあ {PLAYER}\nどこまで つよく なっちゃうんだろう "
	.byte EOS
	.if (. - MatchCall_Text_Norman_PostRematch) > 0x22
	.error "MatchCall_Text_Norman_PostRematch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Norman_PostRematch) < 0x22
	.space 0x22 - (. - MatchCall_Text_Norman_PostRematch)
	.endif

	@ data/text/match_call.inc:889 MatchCall_Text_Steven1
	.globl MatchCall_Text_Steven1
MatchCall_Text_Steven1: @ 0x0826BF8E
	.string "ダイゴ『やあ {PLAYER}{KUN}!\pもう キンセツシティには いったかな?\pまちの サイクルショップで\nマッハじてんしゃを てにいれたら\pもういちど いしのどうくつの おくに\nいってみるのも いいね!\pなにか あたらしい はっけんが\nあるかも しれないよ!"
	.byte EOS
	.if (. - MatchCall_Text_Steven1) > 0x7c
	.error "MatchCall_Text_Steven1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Steven1) < 0x7c
	.space 0x7c - (. - MatchCall_Text_Steven1)
	.endif

	@ data/text/match_call.inc:892 MatchCall_Text_Steven2
	.globl MatchCall_Text_Steven2
MatchCall_Text_Steven2: @ 0x0826C00A
	.string "ダイゴ『やあ {PLAYER}{KUN}!\pボクは これまでに ずいぶん いろいろな\nトレーナーを みてきた けれど\pキミは だれにも にていない\nはじめて みる タイプの ひとだよ!"
	.byte EOS
	.if (. - MatchCall_Text_Steven2) > 0x54
	.error "MatchCall_Text_Steven2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Steven2) < 0x54
	.space 0x54 - (. - MatchCall_Text_Steven2)
	.endif

	@ data/text/match_call.inc:895 MatchCall_Text_Steven3
	.globl MatchCall_Text_Steven3
MatchCall_Text_Steven3: @ 0x0826C05E
	.string "ダイゴ『やあ {PLAYER}{KUN}!\pキミは ポケモンと ぼうけんを していて\nどんな きぶんに なる?\pつよいみかた だと おもうかい?\nたのしいなかま だと おもうかい?\pキミが どう かんじるかに よって\nその ぼうけんの いみは かわるんだ!"
	.byte EOS
	.if (. - MatchCall_Text_Steven3) > 0x78
	.error "MatchCall_Text_Steven3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Steven3) < 0x78
	.space 0x78 - (. - MatchCall_Text_Steven3)
	.endif

	@ data/text/match_call.inc:898 MatchCall_Text_Steven4
	.globl MatchCall_Text_Steven4
MatchCall_Text_Steven4: @ 0x0826C0D6
	.string "ダイゴ『ああ {PLAYER}{KUN} かい?\pちょっと いま うちゅうセンターで\nめんどうな ことが おきてるんだ\pわるいけど また あとでね!"
	.byte EOS
	.if (. - MatchCall_Text_Steven4) > 0x42
	.error "MatchCall_Text_Steven4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Steven4) < 0x42
	.space 0x42 - (. - MatchCall_Text_Steven4)
	.endif

	@ data/text/match_call.inc:901 MatchCall_Text_Steven5
	.globl MatchCall_Text_Steven5
MatchCall_Text_Steven5: @ 0x0826C118
	.string "ダイゴ『あっ {PLAYER}{KUN}!\pなにも いわなくて いいよ!\nとにかく いまは……\pキミが おもうように すすむんだ!"
	.byte EOS
	.if (. - MatchCall_Text_Steven5) > 0x39
	.error "MatchCall_Text_Steven5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Steven5) < 0x39
	.space 0x39 - (. - MatchCall_Text_Steven5)
	.endif

	@ data/text/match_call.inc:904 MatchCall_Text_Steven6
	.globl MatchCall_Text_Steven6
MatchCall_Text_Steven6: @ 0x0826C151
	.string "…… …… ……\pダイゴには よびだしが\nつうじていない ようだ……"
	.byte EOS
	.if (. - MatchCall_Text_Steven6) > 0x23
	.error "MatchCall_Text_Steven6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Steven6) < 0x23
	.space 0x23 - (. - MatchCall_Text_Steven6)
	.endif

	@ data/text/match_call.inc:907 MatchCall_Text_Steven7
	.globl MatchCall_Text_Steven7
MatchCall_Text_Steven7: @ 0x0826C174
	.string "ダイゴ『{PLAYER}{KUN}……\nでんどういり おめでとう\p…… …… ……\n…… …… ……\pまた いつか あえると いいね!"
	.byte EOS
	.if (. - MatchCall_Text_Steven7) > 0x3b
	.error "MatchCall_Text_Steven7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_Steven7) < 0x3b
	.space 0x3b - (. - MatchCall_Text_Steven7)
	.endif

	@ data/text/match_call.inc:910 MatchCall_Text_BirchRegisterCall
	.globl MatchCall_Text_BirchRegisterCall
MatchCall_Text_BirchRegisterCall: @ 0x0826C1AF
	.string "オダマキ『おお {PLAYER}{KUN}!\nはなしは すでに きいて いるよ!\pきみの ポケナビに エントリーコールが\nセットされた らしいな!\pならば わたしも とうろく しておこう!\pこれで きみと はなれていても\nすぐに ポケモンずかんの ひょうかを\lしてあげられる からね!\p…… …… ……"
	.byte EOS
	.if (. - MatchCall_Text_BirchRegisterCall) > 0x8f
	.error "MatchCall_Text_BirchRegisterCall may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_BirchRegisterCall) < 0x8f
	.space 0x8f - (. - MatchCall_Text_BirchRegisterCall)
	.endif
	@ data/maps/Route110/scripts.inc:980 Route110_Text_RegisteredBirchInPokenav (+1 aliases)
	.globl Route110_Text_RegisteredBirchInPokenav_Copy_Data
Route110_Text_RegisteredBirchInPokenav_Copy_Data: @ 0x0826C23E
	.string "オダマキはかせを\nポケナビに とうろく した!"
	.byte EOS
	.if (. - Route110_Text_RegisteredBirchInPokenav_Copy_Data) > 0x18
	.error "Route110_Text_RegisteredBirchInPokenav_Copy_Data may not grow beyond its original slot"
	.endif
	.if (. - Route110_Text_RegisteredBirchInPokenav_Copy_Data) < 0x18
	.space 0x18 - (. - Route110_Text_RegisteredBirchInPokenav_Copy_Data)
	.endif
	@ data/text/match_call.inc:916 MatchCall_Text_UnusedProfBirch
	.globl MatchCall_Text_UnusedProfBirch
MatchCall_Text_UnusedProfBirch: @ 0x0826C256
	.string "オダマキ『ずかんと ポケナビが あれば\nポケモンの ちょうさも\lより いっそう たのしくなるな!"
	.byte EOS
	.if (. - MatchCall_Text_UnusedProfBirch) > 0x31
	.error "MatchCall_Text_UnusedProfBirch may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_UnusedProfBirch) < 0x31
	.space 0x31 - (. - MatchCall_Text_UnusedProfBirch)
	.endif

	@ data/text/match_call.inc:919 MatchCall_Text_MrStone1
	.globl MatchCall_Text_MrStone1
MatchCall_Text_MrStone1: @ 0x0826C287
	.string "ツワブキ『おっ! {PLAYER}{KUN}か?\pこうして わしを よびだした ってことは\nポケナビの ちょうしは よさそうだな!\pわしの ほかにも いろんな ひとが\nとうろく されて いくから どんどん\lよびだして はなしを すると いいぞ!\pけっこう! けっこう!\nうれしそうに しとる ようだな!\p……ん? なんで わかるのかって?\pそれは…… しゃちょうしつの まどから\nきみを みおろして いるからだよ!\pわははは! じゃあ またな!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone1) > 0xd6
	.error "MatchCall_Text_MrStone1 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone1) < 0xd6
	.space 0xd6 - (. - MatchCall_Text_MrStone1)
	.endif

	@ data/text/match_call.inc:922 MatchCall_Text_MrStone2
	.globl MatchCall_Text_MrStone2
MatchCall_Text_MrStone2: @ 0x0826C35D
	.string "ツワブキ『おっ! {PLAYER}{KUN}か?\pどうした! わしが たのんだ しごと\nわすれちゃったの かな?\pまずは ムロタウンで ダイゴに\nてがみを わたしてくれ!\pそのあと カイナシティの クスノキくんに\nわがしゃの にもつを とどけるんだ!\pな? おぼえたかな?\nわしは いそがしい しゃちょう だからね\lこれで しつれい するよ!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone2) > 0xa3
	.error "MatchCall_Text_MrStone2 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone2) < 0xa3
	.space 0xa3 - (. - MatchCall_Text_MrStone2)
	.endif

	@ data/text/match_call.inc:925 MatchCall_Text_MrStone3
	.globl MatchCall_Text_MrStone3
MatchCall_Text_MrStone3: @ 0x0826C400
	.string "ツワブキ『おっ! {PLAYER}{KUN}!\pそうか ダイゴに あえたのか!\nよーし おれいに プレゼントを やろう!\pカナズミに くることが あったら\nわしの へやに よっていって おくれ!\pじゃあな まっとるぞ!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone3) > 0x65
	.error "MatchCall_Text_MrStone3 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone3) < 0x65
	.space 0x65 - (. - MatchCall_Text_MrStone3)
	.endif

	@ data/text/match_call.inc:928 MatchCall_Text_MrStone4
	.globl MatchCall_Text_MrStone4
MatchCall_Text_MrStone4: @ 0x0826C465
	.string "ツワブキ『おお! {PLAYER}{KUN}!\pそうそう カナシダトンネルは\nわがしゃが ほって いたんだけどね\pあの あたりに せいそく している\nポケモンを ほご するために\lこうじは ちゅうし したんだよ\pまあ にんげんの べんりさ よりは\nポケモンが しずかに くらせる\lそのほうが だいじな ことだからね!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone4) > 0x96
	.error "MatchCall_Text_MrStone4 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone4) < 0x96
	.space 0x96 - (. - MatchCall_Text_MrStone4)
	.endif

	@ data/text/match_call.inc:931 MatchCall_Text_MrStone5
	.globl MatchCall_Text_MrStone5
MatchCall_Text_MrStone5: @ 0x0826C4FB
	.string "ツワブキ『やあやあ {PLAYER}{KUN}!\pトウカシティの ひとから きいたんだけど\nきみは センリさんの こども なんだね\pどうりで たのもしいと おもったよ!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone5) > 0x4c
	.error "MatchCall_Text_MrStone5 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone5) < 0x4c
	.space 0x4c - (. - MatchCall_Text_MrStone5)
	.endif

	@ data/text/match_call.inc:934 MatchCall_Text_MrStone6
	.globl MatchCall_Text_MrStone6
MatchCall_Text_MrStone6: @ 0x0826C547
	.string "ツワブキ『ええっ!\nきみは じぶんの おとうさんと\lポケモンしょうぶを して かったのかい?\pこりゃ びっくりだ!\nわしは すごい ひとと ともだちに\lなっちゃったんだなあ! わはは!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone6) > 0x5d
	.error "MatchCall_Text_MrStone6 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone6) < 0x5d
	.space 0x5d - (. - MatchCall_Text_MrStone6)
	.endif

	@ data/text/match_call.inc:937 MatchCall_Text_MrStone7
	.globl MatchCall_Text_MrStone7
MatchCall_Text_MrStone7: @ 0x0826C5A4
	.string "もしもし!\nデボンコーポレーションで ございま……\lああ {PLAYER}さん ですね!\pしゃちょうは さっきまで いたんですけど\nいまは るすに してるんですよ!\pうちの しゃちょうも いそがしいけど\n{PLAYER}さんも いそがしそう ですね!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone7) > 0x72
	.error "MatchCall_Text_MrStone7 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone7) < 0x72
	.space 0x72 - (. - MatchCall_Text_MrStone7)
	.endif

	@ data/text/match_call.inc:940 MatchCall_Text_MrStone8
	.globl MatchCall_Text_MrStone8
MatchCall_Text_MrStone8: @ 0x0826C616
	.string "……え ……なにかね?\pグラ…… はい? ……ドン?\pなんだか…… きこえな……\pザザザザザ…… …… ……"
	.byte EOS
	.if (. - MatchCall_Text_MrStone8) > 0x37
	.error "MatchCall_Text_MrStone8 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone8) < 0x37
	.space 0x37 - (. - MatchCall_Text_MrStone8)
	.endif

	@ data/text/match_call.inc:943 MatchCall_Text_MrStone9
	.globl MatchCall_Text_MrStone9
MatchCall_Text_MrStone9: @ 0x0826C64D
	.string "……え ……なにかね?\pかいて…… はい? ……どうくつ?\pなんだか…… きこえな……\pザザザザザ…… …… ……"
	.byte EOS
	.if (. - MatchCall_Text_MrStone9) > 0x3a
	.error "MatchCall_Text_MrStone9 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone9) < 0x3a
	.space 0x3a - (. - MatchCall_Text_MrStone9)
	.endif

	@ data/text/match_call.inc:946 MatchCall_Text_MrStone10
	.globl MatchCall_Text_MrStone10
MatchCall_Text_MrStone10: @ 0x0826C687
	.string "ツワブキ『{PLAYER}{KUN}! わしだ!\pなんだか いろいろ あった らしいが\nいそがしい わしには\lなんの ことだか サッパリ わからん!\pとにかく キミは じぶんの しんじた\nみちを あゆんで いきたまえ!\pわしも カゲながら おうえん しとるぞ!\nじゃあな!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone10) > 0x80
	.error "MatchCall_Text_MrStone10 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone10) < 0x80
	.space 0x80 - (. - MatchCall_Text_MrStone10)
	.endif

	@ data/text/match_call.inc:949 MatchCall_Text_MrStone11
	.globl MatchCall_Text_MrStone11
MatchCall_Text_MrStone11: @ 0x0826C707
	.string "ツワブキ『…… …… ……\nもしかして {PLAYER}{KUN} か?\pこえに じしんが みなぎっていて\nいっしゅん ちがうひとかと おもったぞ!\pうむ! たまには わがしゃにも\nあそびに きておくれ!"
	.byte EOS
	.if (. - MatchCall_Text_MrStone11) > 0x5e
	.error "MatchCall_Text_MrStone11 may not grow beyond its original slot"
	.endif
	.if (. - MatchCall_Text_MrStone11) < 0x5e
	.space 0x5e - (. - MatchCall_Text_MrStone11)
	.endif
	@ Embedded ROM bytes: file offset 0x26C765, size 0x618
	.byte 0x6A, 0x5A, 0x16, 0x04, 0x80, 0x00, 0x00, 0x25, 0x94, 0x01, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06
	.byte 0x01, 0xD8, 0xC7, 0x26, 0x08, 0x16, 0x04, 0x80, 0x0A, 0x00, 0x25, 0x94, 0x01, 0x21, 0x04, 0x80
	.byte 0x00, 0x00, 0x06, 0x01, 0x96, 0xC7, 0x26, 0x08, 0x2B, 0x34, 0x09, 0x06, 0x01, 0x68, 0xCD, 0x26
	.byte 0x08, 0x16, 0x04, 0x80, 0x0B, 0x00, 0x25, 0x94, 0x01, 0x21, 0x0D, 0x80, 0x02, 0x00, 0x06, 0x01
	.byte 0xAB, 0xC8, 0x26, 0x08, 0x21, 0x0D, 0x80, 0x04, 0x00, 0x06, 0x01, 0xA7, 0xC9, 0x26, 0x08, 0x21
	.byte 0x0D, 0x80, 0x03, 0x00, 0x06, 0x01, 0x4F, 0xCB, 0x26, 0x08, 0x21, 0x0D, 0x80, 0x01, 0x00, 0x06
	.byte 0x01, 0x34, 0xCC, 0x26, 0x08, 0x21, 0x0D, 0x80, 0x05, 0x00, 0x06, 0x01, 0xAC, 0xCC, 0x26, 0x08
	.byte 0x6C, 0x6B, 0x02, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80
	.byte 0x06, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16
	.byte 0x06, 0x80, 0x00, 0x00, 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x07, 0x00, 0x16, 0x05, 0x80
	.byte 0x06, 0x00, 0x25, 0x94, 0x01, 0x27, 0x21, 0x0D, 0x80, 0x01, 0x00, 0x06, 0x01, 0x93, 0xC8, 0x26
	.byte 0x08, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x02, 0x00
	.byte 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x07, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x25, 0x94
	.byte 0x01, 0x27, 0x16, 0x04, 0x80, 0x01, 0x00, 0x1A, 0x05, 0x80, 0x0D, 0x80, 0x17, 0x05, 0x80, 0x01
	.byte 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x03, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10
	.byte 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x08, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04
	.byte 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x16, 0x06, 0x80, 0x03, 0x00, 0x25, 0x94, 0x01
	.byte 0x27, 0x04, 0x25, 0xCD, 0x26, 0x08, 0x6C, 0x6B, 0x19, 0x00, 0x80, 0x0C, 0x80, 0x21, 0x00, 0x80
	.byte 0x02, 0x00, 0x06, 0x01, 0x2C, 0xCD, 0x26, 0x08, 0x05, 0x4A, 0xCD, 0x26, 0x08, 0x02, 0x16, 0x04
	.byte 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x01, 0x00, 0x25, 0x94, 0x01
	.byte 0x27, 0x05, 0xFD, 0xC7, 0x26, 0x08, 0x16, 0x04, 0x80, 0x0E, 0x00, 0x16, 0x05, 0x80, 0x02, 0x00
	.byte 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80
	.byte 0x00, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x16
	.byte 0x06, 0x80, 0x01, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x00
	.byte 0x00, 0x16, 0x06, 0x80, 0x06, 0x00, 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x07, 0x00, 0x16
	.byte 0x05, 0x80, 0x02, 0x00, 0x25, 0x94, 0x01, 0x27, 0x19, 0x05, 0x80, 0x0D, 0x80, 0x21, 0x05, 0x80
	.byte 0x00, 0x00, 0x07, 0x01, 0x92, 0xC9, 0x26, 0x08, 0x21, 0x05, 0x80, 0x01, 0x00, 0x07, 0x01, 0x98
	.byte 0xC9, 0x26, 0x08, 0x16, 0x04, 0x80, 0x0C, 0x00, 0x25, 0x94, 0x01, 0x19, 0x06, 0x80, 0x0D, 0x80
	.byte 0x16, 0x04, 0x80, 0x0D, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x05, 0x00, 0x25, 0x94, 0x01
	.byte 0x16, 0x04, 0x80, 0x0C, 0x00, 0x25, 0x94, 0x01, 0x21, 0x0D, 0x80, 0x03, 0x00, 0x07, 0x01, 0x9E
	.byte 0xC9, 0x26, 0x08, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x19, 0x06, 0x80
	.byte 0x07, 0x80, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x0F, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80
	.byte 0x08, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x16, 0x06, 0x80, 0x07, 0x00, 0x25, 0x94, 0x01, 0x27
	.byte 0x04, 0x25, 0xCD, 0x26, 0x08, 0x6C, 0x6B, 0x19, 0x00, 0x80, 0x0C, 0x80, 0x21, 0x00, 0x80, 0x02
	.byte 0x00, 0x06, 0x01, 0x2C, 0xCD, 0x26, 0x08, 0x05, 0x4A, 0xCD, 0x26, 0x08, 0x02, 0x16, 0x07, 0x80
	.byte 0x00, 0x00, 0x03, 0x16, 0x07, 0x80, 0x01, 0x00, 0x03, 0x16, 0x04, 0x80, 0x04, 0x00, 0x25, 0x94
	.byte 0x01, 0x03, 0x16, 0x04, 0x80, 0x0E, 0x00, 0x16, 0x05, 0x80, 0x04, 0x00, 0x25, 0x94, 0x01, 0x16
	.byte 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x02, 0x00, 0x25, 0x94
	.byte 0x01, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x16, 0x06, 0x80, 0x0A, 0x00
	.byte 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x0F, 0x00, 0x25, 0x94, 0x01, 0x97, 0x01, 0x16, 0x0D
	.byte 0x80, 0x00, 0x00, 0x16, 0x04, 0x80, 0x13, 0x00, 0x25, 0x94, 0x01, 0x27, 0x21, 0x0D, 0x80, 0x00
	.byte 0x00, 0x06, 0x01, 0x59, 0xCA, 0x26, 0x08, 0x16, 0x04, 0x80, 0x14, 0x00, 0x25, 0x94, 0x01, 0x21
	.byte 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01, 0xE4, 0xCA, 0x26, 0x08, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16
	.byte 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x05, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x08
	.byte 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x16, 0x06, 0x80, 0x0C, 0x00, 0x25, 0x94, 0x01, 0x27, 0x16
	.byte 0x04, 0x80, 0x05, 0x00, 0x25, 0x94, 0x01, 0x04, 0x25, 0xCD, 0x26, 0x08, 0x6C, 0x6B, 0x19, 0x00
	.byte 0x80, 0x0C, 0x80, 0x21, 0x00, 0x80, 0x02, 0x00, 0x06, 0x01, 0x2C, 0xCD, 0x26, 0x08, 0x05, 0x4A
	.byte 0xCD, 0x26, 0x08, 0x02, 0x16, 0x04, 0x80, 0x0E, 0x00, 0x16, 0x05, 0x80, 0x04, 0x00, 0x25, 0x94
	.byte 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x02, 0x00
	.byte 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80
	.byte 0x0D, 0x00, 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x07, 0x00, 0x16, 0x05, 0x80, 0x04, 0x00
	.byte 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x0F, 0x00, 0x25, 0x94, 0x01, 0x21, 0x0D, 0x80, 0x00
	.byte 0x00, 0x06, 0x01, 0xE1, 0xC9, 0x26, 0x08, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x01
	.byte 0x00, 0x16, 0x06, 0x80, 0x0E, 0x00, 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x05, 0x00, 0x25
	.byte 0x94, 0x01, 0x04, 0x25, 0xCD, 0x26, 0x08, 0x6C, 0x6B, 0x19, 0x00, 0x80, 0x0C, 0x80, 0x21, 0x00
	.byte 0x80, 0x02, 0x00, 0x06, 0x01, 0x2C, 0xCD, 0x26, 0x08, 0x05, 0x4A, 0xCD, 0x26, 0x08, 0x02, 0x16
	.byte 0x04, 0x80, 0x0E, 0x00, 0x16, 0x05, 0x80, 0x04, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10
	.byte 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x05, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04
	.byte 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x16, 0x06, 0x80, 0x02, 0x00, 0x25, 0x94, 0x01
	.byte 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x10, 0x00, 0x25
	.byte 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x07, 0x00, 0x16, 0x05, 0x80, 0x04, 0x00, 0x25, 0x94, 0x01
	.byte 0x27, 0x16, 0x04, 0x80, 0x0F, 0x00, 0x25, 0x94, 0x01, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01
	.byte 0xE1, 0xC9, 0x26, 0x08, 0x05, 0xAC, 0xCA, 0x26, 0x08, 0x02, 0x16, 0x04, 0x80, 0x0E, 0x00, 0x16
	.byte 0x05, 0x80, 0x03, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00
	.byte 0x00, 0x16, 0x06, 0x80, 0x02, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05
	.byte 0x80, 0x01, 0x00, 0x16, 0x06, 0x80, 0x03, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00
	.byte 0x16, 0x05, 0x80, 0x02, 0x00, 0x16, 0x06, 0x80, 0x04, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80
	.byte 0x08, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x08, 0x00, 0x25, 0x94, 0x01, 0x27
	.byte 0x16, 0x04, 0x80, 0x07, 0x00, 0x16, 0x05, 0x80, 0x03, 0x00, 0x25, 0x94, 0x01, 0x27, 0x19, 0x05
	.byte 0x80, 0x0D, 0x80, 0x21, 0x05, 0x80, 0x00, 0x00, 0x07, 0x01, 0x28, 0xCC, 0x26, 0x08, 0x21, 0x05
	.byte 0x80, 0x01, 0x00, 0x07, 0x01, 0x2E, 0xCC, 0x26, 0x08, 0x16, 0x04, 0x80, 0x11, 0x00, 0x25, 0x94
	.byte 0x01, 0x16, 0x04, 0x80, 0x05, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05
	.byte 0x80, 0x00, 0x00, 0x19, 0x06, 0x80, 0x07, 0x80, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x0F, 0x00
	.byte 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x16, 0x06, 0x80
	.byte 0x09, 0x00, 0x25, 0x94, 0x01, 0x27, 0x04, 0x25, 0xCD, 0x26, 0x08, 0x6C, 0x6B, 0x19, 0x00, 0x80
	.byte 0x0C, 0x80, 0x21, 0x00, 0x80, 0x02, 0x00, 0x06, 0x01, 0x2C, 0xCD, 0x26, 0x08, 0x05, 0x4A, 0xCD
	.byte 0x26, 0x08, 0x02, 0x16, 0x07, 0x80, 0x03, 0x00, 0x03, 0x16, 0x07, 0x80, 0x04, 0x00, 0x03, 0x16
	.byte 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16, 0x06, 0x80, 0x04, 0x00, 0x25, 0x94
	.byte 0x01, 0x27, 0x16, 0x04, 0x80, 0x07, 0x00, 0x16, 0x05, 0x80, 0x01, 0x00, 0x25, 0x94, 0x01, 0x27
	.byte 0x19, 0x05, 0x80, 0x0D, 0x80, 0x16, 0x04, 0x80, 0x12, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80
	.byte 0x05, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00, 0x16
	.byte 0x06, 0x80, 0x09, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x01
	.byte 0x00, 0x16, 0x06, 0x80, 0x05, 0x00, 0x25, 0x94, 0x01, 0x27, 0x04, 0x25, 0xCD, 0x26, 0x08, 0x6C
	.byte 0x6B, 0x19, 0x00, 0x80, 0x0C, 0x80, 0x21, 0x00, 0x80, 0x02, 0x00, 0x06, 0x01, 0x2C, 0xCD, 0x26
	.byte 0x08, 0x05, 0x4A, 0xCD, 0x26, 0x08, 0x02, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80, 0x01
	.byte 0x00, 0x16, 0x06, 0x80, 0x0B, 0x00, 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x19, 0x00, 0x25
	.byte 0x94, 0x01, 0x16, 0x04, 0x80, 0x13, 0x00, 0x04, 0x08, 0x2F, 0x24, 0x08, 0x6A, 0x5A, 0x16, 0x04
	.byte 0x80, 0x15, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x10, 0x00, 0x16, 0x05, 0x80, 0x00, 0x00
	.byte 0x16, 0x06, 0x80, 0x07, 0x00, 0x25, 0x94, 0x01, 0x16, 0x04, 0x80, 0x08, 0x00, 0x16, 0x05, 0x80
	.byte 0x01, 0x00, 0x16, 0x06, 0x80, 0x0F, 0x00, 0x25, 0x94, 0x01, 0x27, 0x16, 0x04, 0x80, 0x09, 0x00
	.byte 0x25, 0x94, 0x01, 0x04, 0x25, 0xCD, 0x26, 0x08, 0x6C, 0x6B, 0x19, 0x00, 0x80, 0x0C, 0x80, 0x21
	.byte 0x00, 0x80, 0x02, 0x00, 0x06, 0x01, 0x2C, 0xCD, 0x26, 0x08, 0x05, 0x4A, 0xCD, 0x26, 0x08, 0x02
	.byte 0x29, 0xBD, 0x02, 0x29, 0x34, 0x09, 0x03, 0x16, 0x04, 0x80, 0x18, 0x00, 0x25, 0x94, 0x01, 0x21
	.byte 0x04, 0x80, 0x00, 0x00, 0x06, 0x01, 0x6B, 0xCD, 0x26, 0x08, 0x4F, 0x06, 0x00, 0x6C, 0xCD, 0x26
	.byte 0x08, 0x51, 0x00, 0x00, 0x02, 0x16, 0x04, 0x80, 0x18, 0x00, 0x25, 0x94, 0x01, 0x21, 0x04, 0x80
	.byte 0x00, 0x00, 0x06, 0x01, 0x6B, 0xCD, 0x26, 0x08, 0x4F, 0x06, 0x00, 0x6D, 0xCD, 0x26, 0x08, 0x51
	.byte 0x00, 0x00, 0x02, 0x6C, 0x6B, 0x02, 0x02, 0x18, 0x15, 0x15, 0x18, 0x18, 0x18, 0x18, 0x18, 0x18
	.byte 0x18, 0x18, 0x18, 0x54, 0x31, 0x31, 0x31, 0xFE
