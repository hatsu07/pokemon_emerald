	@ data/text/tv.inc:1123 LilycoveCity_ContestLobby_Text_InterviewRequest
	.globl LilycoveCity_ContestLobby_Text_InterviewRequest
LilycoveCity_ContestLobby_Text_InterviewRequest: @ 0x0824C585
	.string "おや? あなた ポケモンコンテストに\nさんかして いましたね!\lその ポケモンを みれば わかりますよ!\pわたくし ポケモンコンテストに ついて\nきじを かいて いるのですが\pできれば すこし かんそうを\nきかせて くれませんかね?{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_InterviewRequest) > 0x75
	.error "LilycoveCity_ContestLobby_Text_InterviewRequest may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_InterviewRequest) < 0x75
	.space 0x75 - (. - LilycoveCity_ContestLobby_Text_InterviewRequest)
	.endif

	@ data/text/tv.inc:1126 LilycoveCity_ContestLobby_Text_DescribeContest
	.globl LilycoveCity_ContestLobby_Text_DescribeContest
LilycoveCity_ContestLobby_Text_DescribeContest: @ 0x0824C5FA
	.string "ほんとう ですか!\nありがとう ございます\pそれでは いまの コンテストの かんそうを\nひとことで おねがいします!{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_DescribeContest) > 0x3b
	.error "LilycoveCity_ContestLobby_Text_DescribeContest may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_DescribeContest) < 0x3b
	.space 0x3b - (. - LilycoveCity_ContestLobby_Text_DescribeContest)
	.endif

	@ data/text/tv.inc:1129 LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX
	.globl LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX
LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX: @ 0x0824C635
	.string "うーん なるほど!\pどんな コンテストだったか\nよくわかる ひとこと ですね!\p……さいごに\nちょっと おききしたいの ですが\pあなたが イメージする {STR_VAR_2}って\nいったい どんなもの ですかね?{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX) > 0x62
	.error "LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX) < 0x62
	.space 0x62 - (. - LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX)
	.endif

	@ data/text/tv.inc:1132 LilycoveCity_ContestLobby_Text_ThatsAllForInterview
	.globl LilycoveCity_ContestLobby_Text_ThatsAllForInterview
LilycoveCity_ContestLobby_Text_ThatsAllForInterview: @ 0x0824C697
	.string "なるほど!\pそれが あなたの イメージする\n{STR_VAR_2} なんですね!\pいろいろ さんこうに なりました!\pコンテストに ついて\nいい きじが かけそう ですよ\pもしかしたら テレビで このことが\nながれるかも しれないので\lたのしみに してくださいね!{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_ThatsAllForInterview) > 0x7c
	.error "LilycoveCity_ContestLobby_Text_ThatsAllForInterview may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_ThatsAllForInterview) < 0x7c
	.space 0x7c - (. - LilycoveCity_ContestLobby_Text_ThatsAllForInterview)
	.endif

	@ data/text/tv.inc:1135 LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe
	.globl LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe
LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe: @ 0x0824C713
	.string "そうですか……\pこんど おもしろいことが あれば\nきかせて くださいね{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe) > 0x24
	.error "LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe) < 0x24
	.space 0x24 - (. - LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe)
	.endif

	@ data/text/tv.inc:1138 LilycoveCity_ContestLobby_Text_LookingForwardToNextContest
	.globl LilycoveCity_ContestLobby_Text_LookingForwardToNextContest
LilycoveCity_ContestLobby_Text_LookingForwardToNextContest: @ 0x0824C737
	.string "こんどの ポケモンコンテストも\nたのしみに してますよ!{EOS}"
	.if (. - LilycoveCity_ContestLobby_Text_LookingForwardToNextContest) > 0x1d
	.error "LilycoveCity_ContestLobby_Text_LookingForwardToNextContest may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_ContestLobby_Text_LookingForwardToNextContest) < 0x1d
	.space 0x1d - (. - LilycoveCity_ContestLobby_Text_LookingForwardToNextContest)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry045
gTVTextPointerTable_Entry045: @ 0x0824C754
	.string "イヤー！\n『ブラボー　トレーナー』の　じかんだ！\pきょうは　{0xFD}{0x04}クラスの\n{0xFD}{0x03}を　ほこる\l{0xFD}{0x02}さんの　ポケモン！{EOS}"
	.if (. - gTVTextPointerTable_Entry045) > 0x39
	.error "gTVTextPointerTable_Entry045 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry045) < 0x39
	.space 0x39 - (. - gTVTextPointerTable_Entry045)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry046
gTVTextPointerTable_Entry046: @ 0x0824C78D
	.string "{0xFD}{0x02}　の　「{0xFD}{0x03}」の\nしょうかいだー！\p「{0xFD}{0x03}」か……\pもう　ニックネーム　からして\n{0xFD}{0x04}が　にじみ　でているぜ！{EOS}"
	.if (. - gTVTextPointerTable_Entry046) > 0x3a
	.error "gTVTextPointerTable_Entry046 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry046) < 0x3a
	.space 0x3a - (. - gTVTextPointerTable_Entry046)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry047
gTVTextPointerTable_Entry047: @ 0x0824C7C7
	.string "さーて　この　{0xFD}{0x02}さんが\nポケモンコンテストに　さんか　したとき\pじぶんの　ポケモンに　ついて\nあつく　はなして　くれたぞ！{EOS}"
	.if (. - gTVTextPointerTable_Entry047) > 0x3f
	.error "gTVTextPointerTable_Entry047 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry047) < 0x3f
	.space 0x3f - (. - gTVTextPointerTable_Entry047)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry048
gTVTextPointerTable_Entry048: @ 0x0824C806
	.string "コンテストを　したあとの\nかんそうを　きくと\lすごく　うれしそうに\p「{0xFD}{0x03}」って\nこたえて　くれたぞ！\pまあ　コンテストでは\n{0xFD}{0x04}ばん　でした　からねー！\pいまの　{0xFD}{0x02}さんには\nぴったりの　セリフだよ　まったく！{EOS}"
	.if (. - gTVTextPointerTable_Entry048) > 0x6b
	.error "gTVTextPointerTable_Entry048 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry048) < 0x6b
	.space 0x6b - (. - gTVTextPointerTable_Entry048)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry049
gTVTextPointerTable_Entry049: @ 0x0824C871
	.string "コンテストを　したあとの\nかんそうを　きくと\lびみょうに　くやしがり　ながら\p「{0xFD}{0x03}」って\nこたえて　くれたぞ！\pまあ　コンテストでは\n{0xFD}{0x04}ばん　でした　からねー！\pこの　ことばに　{0xFD}{0x02}さんの\nくやしさが　みえかくれ　するねー{EOS}"
	.if (. - gTVTextPointerTable_Entry049) > 0x72
	.error "gTVTextPointerTable_Entry049 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry049) < 0x72
	.space 0x72 - (. - gTVTextPointerTable_Entry049)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry050
gTVTextPointerTable_Entry050: @ 0x0824C8E3
	.string "ところで　{0xFD}{0x02}さんの　めざしてる\n{0xFD}{0x03}って　いったい　なんだろう？\lきいて　みたいねー！\pもちろん　きいて　きました！\pそれは　つぎの　ひとことに\nすべてが　つまって　います！\pそれは　「{0xFD}{0x04}！」\pそれこそ　{0xFD}{0x02}さんの\n{0xFD}{0x03}の　すべて　なんです！{EOS}"
	.if (. - gTVTextPointerTable_Entry050) > 0x7c
	.error "gTVTextPointerTable_Entry050 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry050) < 0x7c
	.space 0x7c - (. - gTVTextPointerTable_Entry050)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry051
gTVTextPointerTable_Entry051: @ 0x0824C95F
	.string "さいごに　{0xFD}{0x02}が\nつかった　{0xFD}{0x03}も\lすべて　「{0xFD}{0x04}」　なんです！{EOS}"
	.if (. - gTVTextPointerTable_Entry051) > 0x21
	.error "gTVTextPointerTable_Entry051 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry051) < 0x21
	.space 0x21 - (. - gTVTextPointerTable_Entry051)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry052
gTVTextPointerTable_Entry052: @ 0x0824C980
	.string "ブラボー！　{0xFD}{0x02}\nブラボー！！　{0xFD}{0x03}\pこんごの　{0xFD}{0x02}さんの　かつやくに\nきたい　したいねー！\pそれじゃあ　また　じかいの\nほうそうで　あいましょー！{EOS}"
	.if (. - gTVTextPointerTable_Entry052) > 0x4b
	.error "gTVTextPointerTable_Entry052 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry052) < 0x4b
	.space 0x4b - (. - gTVTextPointerTable_Entry052)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+7 aliases)
	.globl gTVTextPointerTable_Entry053
gTVTextPointerTable_Entry053: @ 0x0824C9CB
	.string "{0xFD}{0x02}　の　しょうかいだー！{EOS}"
	.if (. - gTVTextPointerTable_Entry053) > 0xe
	.error "gTVTextPointerTable_Entry053 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry053) < 0xe
	.space 0xe - (. - gTVTextPointerTable_Entry053)
	.endif

	@ data/text/tv.inc:28 BattleFrontier_BattleTowerLobby_Text_InterviewRequest
	.globl BattleFrontier_BattleTowerLobby_Text_InterviewRequest
BattleFrontier_BattleTowerLobby_Text_InterviewRequest: @ 0x0824C9D9
	.string "あ! いま たたかっていた\nトレーナーの かたですね!\pわたし いま いろんな トレーナーの\nはなしを きいて まわってるんだけど\pたたかいおわった かんそうを\nすこしだけ きかせて もらえませんか?{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_InterviewRequest) > 0x65
	.error "BattleFrontier_BattleTowerLobby_Text_InterviewRequest may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_InterviewRequest) < 0x65
	.space 0x65 - (. - BattleFrontier_BattleTowerLobby_Text_InterviewRequest)
	.endif

	@ data/text/tv.inc:31 BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut
	.globl BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut
BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut: @ 0x0824CA3E
	.string "ほんと!?\nありがとう!\lえっと それじゃあねぇ……\pこんかいの バトルタワーの\nたいせんは どうでしたか\pまんぞく でしたか!\nそれとも ふまん ですか!?{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut) > 0x50
	.error "BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut) < 0x50
	.space 0x50 - (. - BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut)
	.endif

	@ data/text/tv.inc:34 BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou
	.globl BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou
BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou: @ 0x0824CA8E
	.string "あぁ!\nごめんなさい\pじゃあ またこんど バトルタワーに きたら\nきかせて くださいね{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou) > 0x2c
	.error "BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou) < 0x2c
	.space 0x2c - (. - BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou)
	.endif

	@ data/text/tv.inc:37 BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle
	.globl BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle
BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle: @ 0x0824CABA
	.string "さっすが!\pその まんぞくした かおを みれば\nどんなに いいしあいだったか\lわかりますよ!{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle) > 0x2f
	.error "BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle) < 0x2f
	.space 0x2f - (. - BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle)
	.endif

	@ data/text/tv.inc:40 BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned
	.globl BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned
BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned: @ 0x0824CAE9
	.string "うーん そうですか……\pおもいどおりに しょうぶを するのって\nなかなか むずかしい ですからね……{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned) > 0x33
	.error "BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned) < 0x33
	.space 0x33 - (. - BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned)
	.endif

	@ data/text/tv.inc:43 BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle
	.globl BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle
BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle: @ 0x0824CB1C
	.string "あぁっ あと\nもう ひとつだけ いいですか?\pこの たたかいの かんそうを\nひとことで ビシッと きかせてください!{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle) > 0x3b
	.error "BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle) < 0x3b
	.space 0x3b - (. - BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle)
	.endif

	@ data/text/tv.inc:46 BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine
	.globl BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine
BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine: @ 0x0824CB57
	.string "かっこいー!!\pいい きめゼリフ ですね\nつぎの たたかいも きたい してますよ\pそれでは また!{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine) > 0x32
	.error "BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine) < 0x32
	.space 0x32 - (. - BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine)
	.endif

	@ data/text/tv.inc:49 BattleFrontier_BattleTowerLobby_Text_SilentType
	.globl BattleFrontier_BattleTowerLobby_Text_SilentType
BattleFrontier_BattleTowerLobby_Text_SilentType: @ 0x0824CB89
	.string "そうですか……\pでも なにも いわないのも\nまた かっこいいですね!\pそれじゃあ またの きかいに\nかんそうを きかせて ください!{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_SilentType) > 0x43
	.error "BattleFrontier_BattleTowerLobby_Text_SilentType may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_SilentType) < 0x43
	.space 0x43 - (. - BattleFrontier_BattleTowerLobby_Text_SilentType)
	.endif

	@ data/text/tv.inc:52 BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle
	.globl BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle
BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle: @ 0x0824CBCC
	.string "つぎの たたかいも\nきたい してますよ{EOS}"
	.if (. - BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle) > 0x14
	.error "BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle) < 0x14
	.space 0x14 - (. - BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry060
gTVTextPointerTable_Entry060: @ 0x0824CBE0
	.string "イヤー！\n『ブラボー　トレーナー』の　じかんだ！\pきょうは　バトルタワーに　ちょうせんした\n{0xFD}{0x02}さんの　しょうかいだー！\p{0xFD}{0x02}さんは　{0xFD}{0x03}を\nつかった　たたかいをして{EOS}"
	.if (. - gTVTextPointerTable_Entry060) > 0x54
	.error "gTVTextPointerTable_Entry060 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry060) < 0x54
	.space 0x54 - (. - gTVTextPointerTable_Entry060)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry061
gTVTextPointerTable_Entry061: @ 0x0824CC34
	.string "なんと　{0xFD}{0x02}の　へやで\n{0xFD}{0x03}れんしょう　という\lきろくを　うちたてたぞ！{EOS}"
	.if (. - gTVTextPointerTable_Entry061) > 0x25
	.error "gTVTextPointerTable_Entry061 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry061) < 0x25
	.space 0x25 - (. - gTVTextPointerTable_Entry061)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry062
gTVTextPointerTable_Entry062: @ 0x0824CC59
	.string "おしくも　{0xFD}{0x03}にんめで　たたかった\n{0xFD}{0x02}さんに　まけて　しまいました\lうーん！　ざんねんだねぇ\pでも　こんなはじめに　{0xFD}{0x02}さんに\nあたるとは　うんがないとしか　いえないよ\pさて　その　{0xFD}{0x02}さんとの\nしょうぶの　かんそうを　きいたところ{EOS}"
	.if (. - gTVTextPointerTable_Entry062) > 0x76
	.error "gTVTextPointerTable_Entry062 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry062) < 0x76
	.space 0x76 - (. - gTVTextPointerTable_Entry062)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry063
gTVTextPointerTable_Entry063: @ 0x0824CCCF
	.string "さいごには　{0xFD}{0x02}さんの\n{0xFD}{0x03}を　みごとに　たおして\lしょうり　したんですねぇ\pいや　{0xFD}{0x02}さんに　かつなんて\nすごいとしか　いいようがないよ　まったく\pさて　そのしょうりを　つかんだ\nしゅんかんの　かんそうを　きいたところ{EOS}"
	.if (. - gTVTextPointerTable_Entry063) > 0x6f
	.error "gTVTextPointerTable_Entry063 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry063) < 0x6f
	.space 0x6f - (. - gTVTextPointerTable_Entry063)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry064
gTVTextPointerTable_Entry064: @ 0x0824CD3E
	.string "しかし　さいごに　とうじょうした\n{0xFD}{0x02}さんの　{0xFD}{0x03}に\lついに　まけて　しまったんですねぇ\pまあ　「{0xFD}{0x02}の　{0xFD}{0x03}」\nといえば　ゆうめいな　コンビ　ですからね\p……さて　その　ゆうめいじんとの\nしょうぶの　かんそうを　きいたところ{EOS}"
	.if (. - gTVTextPointerTable_Entry064) > 0x72
	.error "gTVTextPointerTable_Entry064 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry064) < 0x72
	.space 0x72 - (. - gTVTextPointerTable_Entry064)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry065
gTVTextPointerTable_Entry065: @ 0x0824CDB0
	.string "まんぞく　した！！\pと　すがすがしく　こたえてくれたよ\nさすがだぜ！\pまんぞくいく　たたかいが　できるなんて\nほんと　すごいよねぇ　まったく！\pその　まんぞくかんは　つぎの　ひとことを\nきいたとき　すべて　わかったよ{EOS}"
	.if (. - gTVTextPointerTable_Entry065) > 0x6d
	.error "gTVTextPointerTable_Entry065 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry065) < 0x6d
	.space 0x6d - (. - gTVTextPointerTable_Entry065)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry066
gTVTextPointerTable_Entry066: @ 0x0824CE1D
	.string "ふまんだった……\pと　びみょうに　おちこみながら\nこたえて　くれたよ\p……まあ　まんぞくいく　たたかいって\nなかなかできる　もんじゃないからねー\pそのときの　くやしさは\nつぎの　ひとことが　よくあらわしてるよ{EOS}"
	.if (. - gTVTextPointerTable_Entry066) > 0x69
	.error "gTVTextPointerTable_Entry066 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry066) < 0x69
	.space 0x69 - (. - gTVTextPointerTable_Entry066)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry067
gTVTextPointerTable_Entry067: @ 0x0824CE86
	.string "なし{EOS}"
	.if (. - gTVTextPointerTable_Entry067) > 0x3
	.error "gTVTextPointerTable_Entry067 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry067) < 0x3
	.space 0x3 - (. - gTVTextPointerTable_Entry067)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry068
gTVTextPointerTable_Entry068: @ 0x0824CE89
	.string "なし{EOS}"
	.if (. - gTVTextPointerTable_Entry068) > 0x3
	.error "gTVTextPointerTable_Entry068 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry068) < 0x3
	.space 0x3 - (. - gTVTextPointerTable_Entry068)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry069
gTVTextPointerTable_Entry069: @ 0x0824CE8C
	.string "なし{EOS}"
	.if (. - gTVTextPointerTable_Entry069) > 0x3
	.error "gTVTextPointerTable_Entry069 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry069) < 0x3
	.space 0x3 - (. - gTVTextPointerTable_Entry069)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry070
gTVTextPointerTable_Entry070: @ 0x0824CE8F
	.string "なし{EOS}"
	.if (. - gTVTextPointerTable_Entry070) > 0x3
	.error "gTVTextPointerTable_Entry070 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry070) < 0x3
	.space 0x3 - (. - gTVTextPointerTable_Entry070)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry071
gTVTextPointerTable_Entry071: @ 0x0824CE92
	.string "その　ことばは\n「{0xFD}{0x02}！」{EOS}"
	.if (. - gTVTextPointerTable_Entry071) > 0xe
	.error "gTVTextPointerTable_Entry071 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry071) < 0xe
	.space 0xe - (. - gTVTextPointerTable_Entry071)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry072
gTVTextPointerTable_Entry072: @ 0x0824CEA0
	.string "「{0xFD}{0x02}！」\nうーん　　いい　ことばだねぇ！！\p{0xFD}{0x03}さんの　うれしさを\nこのことばが　よく　あらわしているよ！\pたしかに　{0xFD}{0x04}さんとの　たたかいは\nまさに　「{0xFD}{0x02}」　という\lかんじ　だったからねぇ！{EOS}"
	.if (. - gTVTextPointerTable_Entry072) > 0x63
	.error "gTVTextPointerTable_Entry072 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry072) < 0x63
	.space 0x63 - (. - gTVTextPointerTable_Entry072)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry073
gTVTextPointerTable_Entry073: @ 0x0824CF03
	.string "「{0xFD}{0x02}！」\nなるほどねぇ\pたしかに　{0xFD}{0x04}さんとの　たたかいは\n「{0xFD}{0x02}」　としか　いいようがない\lたたかい　でしたからねぇ\p{0xFD}{0x03}さんの　くやしさが\nよく　つたわってくるよ！　くー！{EOS}"
	.if (. - gTVTextPointerTable_Entry073) > 0x5a
	.error "gTVTextPointerTable_Entry073 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry073) < 0x5a
	.space 0x5a - (. - gTVTextPointerTable_Entry073)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+9 aliases)
	.globl gTVTextPointerTable_Entry074
gTVTextPointerTable_Entry074: @ 0x0824CF5D
	.string "ブラボー！　{0xFD}{0x02}\nブラボー！！　{0xFD}{0x03}\pこんごの　{0xFD}{0x02}さんの　かつやくに\nきたい　したいねぇ！\pそれじゃあ　また　じかいの\nほうそうで　あいましょー！{EOS}"
	.if (. - gTVTextPointerTable_Entry074) > 0x4b
	.error "gTVTextPointerTable_Entry074 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry074) < 0x4b
	.space 0x4b - (. - gTVTextPointerTable_Entry074)
	.endif

	@ data/text/tv.inc:1087 SlateportCity_PokemonFanClub_Text_InterviewRequestHasName
	.globl SlateportCity_PokemonFanClub_Text_InterviewRequestHasName
SlateportCity_PokemonFanClub_Text_InterviewRequestHasName: @ 0x0824CFA8
	.string "わあ!\pきみ その {STR_VAR_1}を とても\nだいじに している みたいね!\p{STR_VAR_2} って いうんだ……\pそうだ!\pいま わたし テレビの しゅざいで\nポケモンの アンケートを してるんだけど\pすこしだけ しつもんに\nこたえて くれないかな?{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_InterviewRequestHasName) > 0x74
	.error "SlateportCity_PokemonFanClub_Text_InterviewRequestHasName may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_InterviewRequestHasName) < 0x74
	.space 0x74 - (. - SlateportCity_PokemonFanClub_Text_InterviewRequestHasName)
	.endif

	@ data/text/tv.inc:1090 SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers
	.globl SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers
SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers: @ 0x0824D01C
	.string "ありがとう!\pじゃあ きくね\nずばり ひとことで こたえて!{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers) > 0x1f
	.error "SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers) < 0x1f
	.space 0x1f - (. - SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers)
	.endif

	@ data/text/tv.inc:1093 SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon
	.globl SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon
SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon: @ 0x0824D03B
	.string "きみが {STR_VAR_1}と\nであったときって\pなにか かんじた?\nどう おもったか おしえて!{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon) > 0x2a
	.error "SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon) < 0x2a
	.space 0x2a - (. - SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon)
	.endif

	@ data/text/tv.inc:1096 SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike
	.globl SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike
SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike: @ 0x0824D065
	.string "きみの かわいがってる {STR_VAR_1}!\pもし なにか すきなものに たとえると\nすれば なんだと おもう?{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike) > 0x32
	.error "SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike) < 0x32
	.space 0x32 - (. - SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike)
	.endif

	@ data/text/tv.inc:1099 SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon
	.globl SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon
SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon: @ 0x0824D097
	.string "きみの かわいがってる {STR_VAR_1}!\pきみは {STR_VAR_1}の どこに\nひかれたの?{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon) > 0x23
	.error "SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon) < 0x23
	.space 0x23 - (. - SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon)
	.endif

	@ data/text/tv.inc:1102 SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou
	.globl SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou
SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou: @ 0x0824D0BA
	.string "うーん なるほどね\pじゃあ つぎは ちょっと\nむずかしい しつもんを するね!\pじゃあ……\pきみに とって ポケモンって\nひとことで いうと なんだと おもう?{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou) > 0x51
	.error "SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou) < 0x51
	.space 0x51 - (. - SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou)
	.endif

	@ data/text/tv.inc:1105 SlateportCity_PokemonFanClub_Text_ThatsAllForInterview
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl SlateportCity_PokemonFanClub_Text_ThatsAllForInterview
SlateportCity_PokemonFanClub_Text_ThatsAllForInterview: @ 0x0824D10B
	.string "なるほどー!\pふむふむ……\pあ!\nきょうりょく ありがとうね!\pいろいろ はなしが きけて\nおもしろ かったよ\pこのはなし もしかしたら テレビで\nながすかも しれないから きたい しててね\pじゃあね\nバイバイ!{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_ThatsAllForInterview) != 0x6b
	.error "SlateportCity_PokemonFanClub_Text_ThatsAllForInterview must retain its original byte length"
	.endif

	@ data/text/tv.inc:1114 SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe
	.globl SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe
SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe: @ 0x0824D176
	.string "そっか……\pじゃあ また ポケモンの ことを\nはなしたく なったら いつでも きてね{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe) > 0x2b
	.error "SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe) < 0x2b
	.space 0x2b - (. - SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe)
	.endif

	@ data/text/tv.inc:1120 SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews
	.globl SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews
SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews: @ 0x0824D1A1
	.string "ここに いると いろんな ポケモンの\nはなしが きけるから おもしろいわ{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews) > 0x25
	.error "SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews) < 0x25
	.space 0x25 - (. - SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews)
	.endif


	@ data/text/tv.inc:1108 SlateportCity_PokemonFanClub_Text_InterviewRequest
	.globl SlateportCity_PokemonFanClub_Text_InterviewRequest
SlateportCity_PokemonFanClub_Text_InterviewRequest: @ 0x0824D1C6
	.string "きみの その {STR_VAR_1}と\nとても なかが よさそうね\pそうだ! いま わたし\nテレビの しゅざいで\pいろんな ポケモンの はなしを\nきいて まわってるんだけど\pよかったら きみの {STR_VAR_1}の\nはなしを きかせて くれないかな?{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_InterviewRequest) > 0x6e
	.error "SlateportCity_PokemonFanClub_Text_InterviewRequest may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_InterviewRequest) < 0x6e
	.space 0x6e - (. - SlateportCity_PokemonFanClub_Text_InterviewRequest)
	.endif

	@ data/text/tv.inc:1111 SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon
	.globl SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon
SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon: @ 0x0824D234
	.string "わあ!\nありがとう!\pじゃあ {STR_VAR_1}の はなし\nなんでも いいので きかせてよ!{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon) > 0x28
	.error "SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon) < 0x28
	.space 0x28 - (. - SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon)
	.endif

	@ data/text/tv.inc:1117 SlateportCity_PokemonFanClub_Text_ThatsAllForInterview2
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl SlateportCity_PokemonFanClub_Text_ThatsAllForInterview2
SlateportCity_PokemonFanClub_Text_ThatsAllForInterview2: @ 0x0824D25C
	.string "へー……\nおもしろい はなし だね!\pきみは ほんとうに {STR_VAR_1}と\nなかが いいんだね\pうーん なんか このはなしで\nいい ばんぐみが できそうな よかん!\pきっと おもしろい ばんぐみに\nするから たのしみに まっててね\pじゃあ ありがとうね\nバイバイ!{EOS}"
	.if (. - SlateportCity_PokemonFanClub_Text_ThatsAllForInterview2) != 0x80
	.error "SlateportCity_PokemonFanClub_Text_ThatsAllForInterview2 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+3 aliases)
	.globl gTVTextPointerTable_Entry014
gTVTextPointerTable_Entry014: @ 0x0824D2DC
	.string "『ぼくたち！\nポケモン　だいすきクラブ！』\pはい　はじまりました！\pこのばんぐみは　みなさんの\nいけんを　このわたしが\lかわりに　さけんで　しまおう！\lという　すごい　ばんぐみ！！\pさて　きょうは　ポケモンだいすきクラブ　に\nいって　いろんな　はなしを　きいてきた\lリポーターからの　じょうほうだ！\pさて　きょうの\nポケモンだいすき　にんげんは？\pんー……\p{0xFD}{0x02}さんだー！！\pそれでは　ごじぶんの　ポケモン\p{0xFD}{0x03}の　「{0xFD}{0x04}」に\nついての　あつい　きもちを\pかわりに　この　わたくしが　テレビに\nむかって　さけんで　あげましょう！\pうー！！\pレッツ　シャウト！！！{EOS}"
	.if (. - gTVTextPointerTable_Entry014) > 0x11a
	.error "gTVTextPointerTable_Entry014 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry014) < 0x11a
	.space 0x11a - (. - gTVTextPointerTable_Entry014)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+3 aliases)
	.globl gTVTextPointerTable_Entry015
gTVTextPointerTable_Entry015: @ 0x0824D3F6
	.string "さて　{0xFD}{0x02}さんが　はじめて\n{0xFD}{0x03}と　あったとき　ちょっかんてきに\lおもった　ことは……\l……\p「{0xFD}{0x04}！！」\pんー　いい　さけびだ！\pまるで　そのときの　おもいでが\nよみがえる　ようだー！！{EOS}"
	.if (. - gTVTextPointerTable_Entry015) > 0x5f
	.error "gTVTextPointerTable_Entry015 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry015) < 0x5f
	.space 0x5f - (. - gTVTextPointerTable_Entry015)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+3 aliases)
	.globl gTVTextPointerTable_Entry016
gTVTextPointerTable_Entry016: @ 0x0824D455
	.string "さて　{0xFD}{0x02}さんの　だいすきな\n{0xFD}{0x03}を　なにかに　たとえると　したら\l……\p「{0xFD}{0x04}！！」\pんー　すごい　はっそうだ！！\pはげしい　{0xFD}{0x03}への　おもいこみが\nかんじられるねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry016) > 0x56
	.error "gTVTextPointerTable_Entry016 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry016) < 0x56
	.space 0x56 - (. - gTVTextPointerTable_Entry016)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+3 aliases)
	.globl gTVTextPointerTable_Entry017
gTVTextPointerTable_Entry017: @ 0x0824D4AB
	.string "さて　{0xFD}{0x02}さんが　{0xFD}{0x03}に\nひかれた　りゆうは……\l……\p「{0xFD}{0x04}！！」\pおー！！　すんばらしい　いけんだー！\p{0xFD}{0x03}を　どんなに　すきか\nビンビン　つたわって　くるねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry017) > 0x54
	.error "gTVTextPointerTable_Entry017 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry017) < 0x54
	.space 0x54 - (. - gTVTextPointerTable_Entry017)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+3 aliases)
	.globl gTVTextPointerTable_Entry018
gTVTextPointerTable_Entry018: @ 0x0824D4FF
	.string "んー？　まだ　つづきが　ありますねー\nよんで　みましょう！\pえーと……\p{0xFD}{0x02}さんに　とって　ポケモンを\nひとことで　たとえると　すれば　それは！\l……\p「{0xFD}{0x04}！！」\pブラボー！！\pいままでの　なかで　いちばん\nいい　さけび　だったー！\p「{0xFD}{0x04}！！」\pなんども　さけびたくなる　ことばだねー！\pそれでは　いいさけびと　であった　ところで\nまた　じかい　おあいしましょう！\pさいごに　もういちど\nみんなで　さけびましょう！\p「{0xFD}{0x04}！！」{EOS}"
	.if (. - gTVTextPointerTable_Entry018) > 0xd9
	.error "gTVTextPointerTable_Entry018 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry018) < 0xd9
	.space 0xd9 - (. - gTVTextPointerTable_Entry018)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry000
gTVTextPointerTable_Entry000: @ 0x0824D5D8
	.string "『ぼくたち！\nポケモン　だいすきクラブ！』\pはい　はじまりました！\pじゃあ　きょうは　ポケモンアンケートの\nコーナーから！\pかずある　ポケモンと　トレーナーの\nはなしの　なかから\pきょうは　どんな　はなしが\nとびだして　くるのでしょうか！？\lさて　きょうの　はなしは？\pんー……\pこれだ！\pでは　てがみの　しょうかい　から！！\p{0xFD}{0x03}の　ことに　ついて\n{0xFD}{0x02}さん　からの　おてがみだー\pでは　どれだけ　{0xFD}{0x03}への\nあつい　いけんが　かいてあるか\lよませて　もらいましょう！\lえーと……{EOS}"
	.if (. - gTVTextPointerTable_Entry000) > 0xf1
	.error "gTVTextPointerTable_Entry000 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry000) < 0xf1
	.space 0xf1 - (. - gTVTextPointerTable_Entry000)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry001
gTVTextPointerTable_Entry001: @ 0x0824D6C9
	.string "おー！！\nなんて　すばらしい　てがみなんだ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry001) > 0x18
	.error "gTVTextPointerTable_Entry001 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry001) < 0x18
	.space 0x18 - (. - gTVTextPointerTable_Entry001)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry002
gTVTextPointerTable_Entry002: @ 0x0824D6E1
	.string "きにいったから　もういちど！{EOS}"
	.if (. - gTVTextPointerTable_Entry002) > 0xf
	.error "gTVTextPointerTable_Entry002 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry002) < 0xf
	.space 0xf - (. - gTVTextPointerTable_Entry002)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry003
gTVTextPointerTable_Entry003: @ 0x0824D6F0
	.string "いい　てがみは\nなんど　きいても　いいねー！！{EOS}"
	.if (. - gTVTextPointerTable_Entry003) > 0x18
	.error "gTVTextPointerTable_Entry003 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry003) < 0x18
	.space 0x18 - (. - gTVTextPointerTable_Entry003)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry004
gTVTextPointerTable_Entry004: @ 0x0824D708
	.string "「{0xFD}{0x04}」　っていう　ことばの\nおかげで　グッと　こころに　つたわってくる\lいい　てがみに　なっているねー！！{EOS}"
	.if (. - gTVTextPointerTable_Entry004) > 0x37
	.error "gTVTextPointerTable_Entry004 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry004) < 0x37
	.space 0x37 - (. - gTVTextPointerTable_Entry004)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry005
gTVTextPointerTable_Entry005: @ 0x0824D73F
	.string "とくに「{0xFD}{0x04}」って　ところ！\p「{0xFD}{0x04}」っていう　ところが\nきにいったぞー！{EOS}"
	.if (. - gTVTextPointerTable_Entry005) > 0x26
	.error "gTVTextPointerTable_Entry005 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry005) < 0x26
	.space 0x26 - (. - gTVTextPointerTable_Entry005)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry006
gTVTextPointerTable_Entry006: @ 0x0824D765
	.string "ところで　あんまり　かんけい　ないけど\n「{0xFD}{0x04}」って　いいことば　だよね\pじつは　おれも　「{0xFD}{0x04}」って\nことば　さいきん　よく　つかうんだよね{EOS}"
	.if (. - gTVTextPointerTable_Entry006) > 0x48
	.error "gTVTextPointerTable_Entry006 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry006) < 0x48
	.space 0x48 - (. - gTVTextPointerTable_Entry006)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+1 aliases)
	.globl gTVTextPointerTable_Entry007
gTVTextPointerTable_Entry007: @ 0x0824D7AD
	.string "このてがみ　じぶんてきには\n{0xFD}{0x04}てん　ていう　かんじかなー！\pつぎは　もっと　いい　てがみを\nきたい　してるよ！　{0xFD}{0x02}さん！！\pおっと　もう　こんなじかんだ！\nそれでは　また　じかい\lみなさま　おあい　しましょう！！{EOS}"
	.if (. - gTVTextPointerTable_Entry007) > 0x6d
	.error "gTVTextPointerTable_Entry007 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry007) < 0x6d
	.space 0x6d - (. - gTVTextPointerTable_Entry007)
	.endif

	@ data/text/tv.inc:1069 SlateportCity_OceanicMuseum_1F_Text_InterviewRequest
	.globl SlateportCity_OceanicMuseum_1F_Text_InterviewRequest
SlateportCity_OceanicMuseum_1F_Text_InterviewRequest: @ 0x0824D81A
	.string "おや?\nあなたも ポケモンのことが おすきで?\pわたくし テレビきょくの もので\nさいきん おきた\pトレーナーと ポケモンの できごとを\nきいて まわって いるのです\pもし よければ なにか\nはなしを きかせて くれませんかね?{EOS}"
	.if (. - SlateportCity_OceanicMuseum_1F_Text_InterviewRequest) > 0x73
	.error "SlateportCity_OceanicMuseum_1F_Text_InterviewRequest may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_OceanicMuseum_1F_Text_InterviewRequest) < 0x73
	.space 0x73 - (. - SlateportCity_OceanicMuseum_1F_Text_InterviewRequest)
	.endif

	@ data/text/tv.inc:1072 SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort
	.globl SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort
SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort: @ 0x0824D88D
	.string "いま さいきん おきた\nトレーナーと ポケモンの できごとを\lきいて まわって いるのですが\pもし よければ なにか\nはなしを きかせて くれませんかね?{EOS}"
	.if (. - SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort) > 0x4e
	.error "SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort) < 0x4e
	.space 0x4e - (. - SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort)
	.endif

	@ data/text/tv.inc:1075 SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon
	.globl SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon
SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon: @ 0x0824D8DB
	.string "おお きかせて くれますか!\nありがとう ございます\pでは さいきん おきたこと なら\nなんでも よいので\lはなしを きかせて ください!{EOS}"
	.if (. - SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon) > 0x46
	.error "SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon) < 0x46
	.space 0x46 - (. - SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon)
	.endif

	@ data/text/tv.inc:1078 SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory
	.globl SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory
SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory: @ 0x0824D921
	.string "そうですか……\pでは また なにか おもしろい はなしが\nあったら きかせて くださいね{EOS}"
	.if (. - SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory) > 0x2d
	.error "SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory) < 0x2d
	.space 0x2d - (. - SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory)
	.endif

	@ data/text/tv.inc:1081 SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview
	.globl SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview
SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview: @ 0x0824D94E
	.string "……おお\nなんて いいはなしだ!\pこのはなし テレビで\nつかわせて いただきます!\pいつか ほうそう するかも しれないので\nたのしみに まっていて くださいね{EOS}"
	.if (. - SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview) > 0x51
	.error "SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview) < 0x51
	.space 0x51 - (. - SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview)
	.endif

	@ data/text/tv.inc:1084 SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory
	.globl SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory
SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory: @ 0x0824D99F
	.string "うーん\nいい テレビばんぐみが できそうだ!\pいそいで まとめないと!{EOS}"
	.if (. - SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory) > 0x24
	.error "SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory may not grow beyond its original slot"
	.endif
	.if (. - SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory) < 0x24
	.space 0x24 - (. - SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+2 aliases)
	.globl gTVTextPointerTable_Entry008
gTVTextPointerTable_Entry008: @ 0x0824D9C3
	.string "『さいきんの　できごと』\pポケモントレーナーに　とって\nまいにちが　ものがたりです\lその　ものがたりを　すこしでも\lしょうかい　できたら　うれしいですね\pさて　きょうは　トレーナーの\n{0xFD}{0x02}さんの　おはなしです\p{0xFD}{0x02}さん　さいきん\nどんなことが　あったんで　しょうか？\lさっそく　みてみることに　しましょう\pえーと……{EOS}"
	.if (. - gTVTextPointerTable_Entry008) > 0x9f
	.error "gTVTextPointerTable_Entry008 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry008) < 0x9f
	.space 0x9f - (. - gTVTextPointerTable_Entry008)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+2 aliases)
	.globl gTVTextPointerTable_Entry009
gTVTextPointerTable_Entry009: @ 0x0824DA62
	.string "なるほど　{0xFD}{0x02}さんの\nまわりで　さいきん　おきている　ことが\lてに　とるように　わかりますね{EOS}"
	.if (. - gTVTextPointerTable_Entry009) > 0x2f
	.error "gTVTextPointerTable_Entry009 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry009) < 0x2f
	.space 0x2f - (. - gTVTextPointerTable_Entry009)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+2 aliases)
	.globl gTVTextPointerTable_Entry010
gTVTextPointerTable_Entry010: @ 0x0824DA91
	.string "「{0xFD}{0x04}」という　ことばが\nおはなしに　ストーリーを　かんじさせますね{EOS}"
	.if (. - gTVTextPointerTable_Entry010) > 0x23
	.error "gTVTextPointerTable_Entry010 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry010) < 0x23
	.space 0x23 - (. - gTVTextPointerTable_Entry010)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+2 aliases)
	.globl gTVTextPointerTable_Entry011
gTVTextPointerTable_Entry011: @ 0x0824DAB4
	.string "「{0xFD}{0x04}」という　ことばの\nおかげで　まるで　じょうけいが\lうかんで　くるようですね{EOS}"
	.if (. - gTVTextPointerTable_Entry011) > 0x2a
	.error "gTVTextPointerTable_Entry011 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry011) < 0x2a
	.space 0x2a - (. - gTVTextPointerTable_Entry011)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+2 aliases)
	.globl gTVTextPointerTable_Entry012
gTVTextPointerTable_Entry012: @ 0x0824DADE
	.string "このおはなしは　「{0xFD}{0x04}」という\nぶぶんが　とても　いんしょうてき　ですね{EOS}"
	.if (. - gTVTextPointerTable_Entry012) > 0x25
	.error "gTVTextPointerTable_Entry012 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry012) < 0x25
	.space 0x25 - (. - gTVTextPointerTable_Entry012)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+2 aliases)
	.globl gTVTextPointerTable_Entry013
gTVTextPointerTable_Entry013: @ 0x0824DB03
	.string "{0xFD}{0x02}さんは　とても　いい\nおはなしを　きかせて　くれましたね\pこれで　あなたの　こころにも\n{0xFD}{0x02}さん　という　ストーリーが\lきざみ　こまれましたよ\pそれでは　また　じかいの\nほうそうで　おあいしましょう{EOS}"
	.if (. - gTVTextPointerTable_Entry013) > 0x66
	.error "gTVTextPointerTable_Entry013 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry013) < 0x66
	.space 0x66 - (. - gTVTextPointerTable_Entry013)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+4 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry019
gTVTextPointerTable_Entry019: @ 0x0824DB69
	.string "こんにちは\n『ポケモン　ニュース』の　じかんです\pたいへん　めずらしい　ニュースが\nはいって　きました\p{0xFD}{0x02}で\n{0xFD}{0x03}が　たいりょうはっせい　した\lという　ほうこくが　ありました！\p{0xFD}{0x03}と　いえば\nなかなか　みつけることが　むずかしい\lポケモンとしても　ゆうめい　ですね\pあなたも　このしんぴてきな\n{0xFD}{0x03}の　たいりょうはっせいを\lみにいっては　いかが　でしょうか？\pいじょう\n『ポケモン　ニュース』でした{EOS}"
	.if (. - gTVTextPointerTable_Entry019) != 0xca
	.error "gTVTextPointerTable_Entry019 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry054
gTVTextPointerTable_Entry054: @ 0x0824DC33
	.string "しかい『ごきげん　いかがですか？\n『ポロック　バンザイ！』の　おじかんです\pきょうの　ポロックは\n{0xFD}{0x02}さんと　その　おなかまが\lブレンドした　ポロックです\pさっそく　わたしの　グルメな　ポケモン\nゴクリンちゃんに　たべさせて　みましょう！\p……　……　……　……\n……　……　……　……{EOS}"
	.if (. - gTVTextPointerTable_Entry054) > 0x90
	.error "gTVTextPointerTable_Entry054 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry054) < 0x90
	.space 0x90 - (. - gTVTextPointerTable_Entry054)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry055
gTVTextPointerTable_Entry055: @ 0x0824DCC3
	.string "ゴクリン『グビィ！　グビィ！\pしかい『おお！　とっても　{0xFD}{0x02}くて\n「{0xFD}{0x03}！」と　いってますね\pきっと　これは　{0xFD}{0x04}さんが\nがんばって　まわした　おかげですね！\p{0xFD}{0x04}さん！\nごちそうさま　でした！{EOS}"
	.if (. - gTVTextPointerTable_Entry055) > 0x62
	.error "gTVTextPointerTable_Entry055 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry055) < 0x62
	.space 0x62 - (. - gTVTextPointerTable_Entry055)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry056
gTVTextPointerTable_Entry056: @ 0x0824DD25
	.string "こんかい　いまいち　だった\n{0xFD}{0x02}さんが\lもっと　じょうずに　まわすことが　できれば\lさらに　おいしく　なるかも　しれませんよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry056) > 0x40
	.error "gTVTextPointerTable_Entry056 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry056) < 0x40
	.space 0x40 - (. - gTVTextPointerTable_Entry056)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry057
gTVTextPointerTable_Entry057: @ 0x0824DD65
	.string "ゴクリン『グビィ！　グビィ！\pしかい『うーん……　ちょっと　{0xFD}{0x02}すぎて\n「{0xFD}{0x03}！」と　いってますね……\pやっぱり　{0xFD}{0x04}さんの　しっぱいが\nいたかった　ですね……{EOS}"
	.if (. - gTVTextPointerTable_Entry057) > 0x51
	.error "gTVTextPointerTable_Entry057 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry057) < 0x51
	.space 0x51 - (. - gTVTextPointerTable_Entry057)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry058
gTVTextPointerTable_Entry058: @ 0x0824DDB6
	.string "こんかい　いちばん　がんばっていた\n{0xFD}{0x02}さんが　かわいそうです……\p……{0xFD}{0x03}さん！\nつぎは　がんばって　ください！{EOS}"
	.if (. - gTVTextPointerTable_Entry058) > 0x3a
	.error "gTVTextPointerTable_Entry058 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry058) < 0x3a
	.space 0x3a - (. - gTVTextPointerTable_Entry058)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+8 aliases)
	.globl gTVTextPointerTable_Entry059
gTVTextPointerTable_Entry059: @ 0x0824DDF0
	.string "では　また　おあいしましょう！\nあいことばは　『ポロック　バンザイ！』{EOS}"
	.if (. - gTVTextPointerTable_Entry059) > 0x24
	.error "gTVTextPointerTable_Entry059 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry059) < 0x24
	.space 0x24 - (. - gTVTextPointerTable_Entry059)
	.endif

	@ data/text/tv.inc:178 LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer
	.globl LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer
LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer: @ 0x0824DE14
	.string "やあ!\pボク {STR_VAR_1}の ファン なんだけど\n{STR_VAR_1} って どう おもう?{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer) > 0x23
	.error "LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer) < 0x23
	.space 0x23 - (. - LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer)
	.endif

	@ data/text/tv.inc:181 LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink
	.globl LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink
LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink: @ 0x0824DE37
	.string "なるほどねー\nそんな ふうに おもっているんだね!{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink) > 0x1a
	.error "LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink) < 0x1a
	.space 0x1a - (. - LilycoveCity_PokemonTrainerFanClub_Text_ThatsWhatYouThink)
	.endif

	@ data/text/tv.inc:184 LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer (+1 aliases)
	.globl LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DE51
LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DE51: @ 0x0824DE51
	.string "{STR_VAR_1}の こと\nわすれちゃったの……?{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DE51) > 0x13
	.error "LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DE51 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DE51) < 0x13
	.space 0x13 - (. - LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DE51)
	.endif

	@ data/text/tv.inc:187 LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2
	.globl LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2
LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2: @ 0x0824DE64
	.string "ボク {STR_VAR_1}の ファン なんだけど\n{STR_VAR_1} って どうおもう?{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2) > 0x1e
	.error "LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2) < 0x1e
	.space 0x1e - (. - LilycoveCity_PokemonTrainerFanClub_Text_WhatsYourOpinionOfTrainer2)
	.endif

	@ data/text/tv.inc:190 LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer
	.globl LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer
LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer: @ 0x0824DE82
	.string "じゃあ こんどは\n{STR_VAR_1}の つよさを\lてんすうで おしえてくれる?{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer) > 0x21
	.error "LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer) < 0x21
	.space 0x21 - (. - LilycoveCity_PokemonTrainerFanClub_Text_HowStrongRateTrainer)
	.endif

	@ data/text/tv.inc:184 LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer (+1 aliases)
	.globl LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DEA3
LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DEA3: @ 0x0824DEA3
	.string "{STR_VAR_1}の こと\nわすれちゃったの……?{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DEA3) > 0x13
	.error "LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DEA3 may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DEA3) < 0x13
	.space 0x13 - (. - LilycoveCity_PokemonTrainerFanClub_Text_HaveYouForgottenTrainer_Copy_Rom_24DEA3)
	.endif

	@ data/text/tv.inc:196 LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer
LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer: @ 0x0824DEB6
	.string "そっか!\nこんど {STR_VAR_1}に あってみてよ!\lきみも きっと ファンに なっちゃうよ!{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer) > 0x2a
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer) < 0x2a
	.space 0x2a - (. - LilycoveCity_PokemonTrainerFanClub_Text_YouShouldMeetTrainer)
	.endif

	@ data/text/tv.inc:199 LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo
	.globl LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo
LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo: @ 0x0824DEE0
	.string "そうなんだー!\pありがとう!\nとっても さんこうに なったよ!\pさっそく {STR_VAR_1}の ファン みんなで\nこの ことに ついて はなしあって みるよ!{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo) > 0x49
	.error "LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo) < 0x49
	.space 0x49 - (. - LilycoveCity_PokemonTrainerFanClub_Text_ThankYouIllShareThisInfo)
	.endif

	@ data/text/tv.inc:202 LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial
	.globl LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial
LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial: @ 0x0824DF29
	.string "もうすぐ {STR_VAR_1}に ついての\nテレビ ばんぐみが ほうそう されるんだ!\pきみも ぜひ みてね!{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial) > 0x30
	.error "LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial) < 0x30
	.space 0x30 - (. - LilycoveCity_PokemonTrainerFanClub_HopeYouCatchTVSpecial)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+12 aliases)
	.globl gTVTextPointerTable_Entry116
gTVTextPointerTable_Entry116: @ 0x0824DF59
	.string "『トレーナー　ファンクラブ\n　{0xFD}{0x02}　スペシャル！』\pホウエン　かくちに　いらっしゃる\n{0xFD}{0x02}ファンの　みなさま\lおまたせしました！\pきょうは　{0xFD}{0x02}さんが\n「どのように　おもわれているか？」を\lいっしょに　かんがえて　いきましょう！\pほかの　トレーナーさんを　だいひょうして\n{0xFD}{0x03}さん　から　ごいけんを\lいただきました！\pまず　{0xFD}{0x02}さんを\nひとことで　いい　あらわすと……\p「{0xFD}{0x04}」\pさすが　{0xFD}{0x03}さん！\nよく　みて　いらっしゃいますね！\p「{0xFD}{0x04}　{0xFD}{0x02}！」\nいいですねー\pつづいて　{0xFD}{0x02}さんの　つよさに\nてんすうを　つけると……{EOS}"
	.if (. - gTVTextPointerTable_Entry116) > 0x106
	.error "gTVTextPointerTable_Entry116 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry116) < 0x106
	.space 0x106 - (. - gTVTextPointerTable_Entry116)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+12 aliases)
	.globl gTVTextPointerTable_Entry117
gTVTextPointerTable_Entry117: @ 0x0824E05F
	.string "「{0xFD}{0x04}てん！」\pすごい　こうとくてん　ですね\n{0xFD}{0x03}さんは　{0xFD}{0x02}さんを\lとっても　そんけい　していますね{EOS}"
	.if (. - gTVTextPointerTable_Entry117) > 0x34
	.error "gTVTextPointerTable_Entry117 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry117) < 0x34
	.space 0x34 - (. - gTVTextPointerTable_Entry117)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+12 aliases)
	.globl gTVTextPointerTable_Entry118
gTVTextPointerTable_Entry118: @ 0x0824E093
	.string "「{0xFD}{0x04}てん！」\pいい　てんすう　ですね\n{0xFD}{0x03}さんは　{0xFD}{0x02}さんを\lライバル　として　みていますね{EOS}"
	.if (. - gTVTextPointerTable_Entry118) > 0x30
	.error "gTVTextPointerTable_Entry118 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry118) < 0x30
	.space 0x30 - (. - gTVTextPointerTable_Entry118)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+12 aliases)
	.globl gTVTextPointerTable_Entry119
gTVTextPointerTable_Entry119: @ 0x0824E0C3
	.string "「{0xFD}{0x04}てん！」\pちょっと　いまいち　ですね\n{0xFD}{0x03}さんは　{0xFD}{0x02}さんを\lじぶんの　こぶん　として　みていますね{EOS}"
	.if (. - gTVTextPointerTable_Entry119) > 0x36
	.error "gTVTextPointerTable_Entry119 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry119) < 0x36
	.space 0x36 - (. - gTVTextPointerTable_Entry119)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+12 aliases)
	.globl gTVTextPointerTable_Entry120
gTVTextPointerTable_Entry120: @ 0x0824E0F9
	.string "「{0xFD}{0x04}てん！」\pひどい　てんすう　ですね\n{0xFD}{0x03}さんは　{0xFD}{0x02}さんを\lしたっぱ　として　みていますね{EOS}"
	.if (. - gTVTextPointerTable_Entry120) > 0x31
	.error "gTVTextPointerTable_Entry120 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry120) < 0x31
	.space 0x31 - (. - gTVTextPointerTable_Entry120)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+12 aliases)
	.globl gTVTextPointerTable_Entry121
gTVTextPointerTable_Entry121: @ 0x0824E12A
	.string "いやー　なるほど！\p{0xFD}{0x02}さんに　ついて\nあたらしい　はっけんが　ありましたね！\pでは　さいごに　{0xFD}{0x03}さんの\nことばで　おわかれ　しましょう！\p{0xFD}{0x02}　{0xFD}{0x04}！{EOS}"
	.if (. - gTVTextPointerTable_Entry121) > 0x4e
	.error "gTVTextPointerTable_Entry121 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry121) < 0x4e
	.space 0x4e - (. - gTVTextPointerTable_Entry121)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry122
gTVTextPointerTable_Entry122: @ 0x0824E178
	.string "『せいめい　はんだん』の\nじかんが　やって　まいりました\pあなたの　つけた　ニックネームから\nポケモンの　ことを\lうらなって　さしあげます\pすこしでも　アドバイスに\nなれば　よいと　おもいますな\pきょうは　{0xFD}{0x02}さんの　ポケモン\n{0xFD}{0x03}の　「{0xFD}{0x04}」の\lニックネームを　うらなって　みますかな\pふむふむ……\pうーむ\nこの　ニックネームは……{EOS}"
	.if (. - gTVTextPointerTable_Entry122) > 0xa8
	.error "gTVTextPointerTable_Entry122 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry122) < 0xa8
	.space 0xa8 - (. - gTVTextPointerTable_Entry122)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry123
gTVTextPointerTable_Entry123: @ 0x0824E220
	.string "いろいろな　ところで　さいのうを\nはっき　できる　ニックネーム　ですなぁ！\pこんご　いろいろな　ことに\nチャレンジ　すると　よいと　おもいますよ{EOS}"
	.if (. - gTVTextPointerTable_Entry123) > 0x49
	.error "gTVTextPointerTable_Entry123 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry123) < 0x49
	.space 0x49 - (. - gTVTextPointerTable_Entry123)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry124
gTVTextPointerTable_Entry124: @ 0x0824E269
	.string "{0xFD}{0x02}さん　との　あいしょうが\nとても　よい　ニックネーム　ですなぁ！\pいきの　ぴったり　あった\nよい　コンビに　なると　おもいますよ{EOS}"
	.if (. - gTVTextPointerTable_Entry124) > 0x43
	.error "gTVTextPointerTable_Entry124 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry124) < 0x43
	.space 0x43 - (. - gTVTextPointerTable_Entry124)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry125
gTVTextPointerTable_Entry125: @ 0x0824E2AC
	.string "とても　こせいてきな　ポケモンに\nなる　ニックネーム　ですなぁ！\pきちんと　そだてて　やれば　その　こせいが\nおおきく　はな　ひらくと　おもいますよ{EOS}"
	.if (. - gTVTextPointerTable_Entry125) > 0x4b
	.error "gTVTextPointerTable_Entry125 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry125) < 0x4b
	.space 0x4b - (. - gTVTextPointerTable_Entry125)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry126
gTVTextPointerTable_Entry126: @ 0x0824E2F7
	.string "とても　おもいやりの　ある\nポケモンに　なる　ニックネーム　ですなぁ！\pきちんと　そだてて　やれば\nそれに　こたえて　くれると　おもいますよ{EOS}"
	.if (. - gTVTextPointerTable_Entry126) > 0x47
	.error "gTVTextPointerTable_Entry126 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry126) < 0x47
	.space 0x47 - (. - gTVTextPointerTable_Entry126)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry127
gTVTextPointerTable_Entry127: @ 0x0824E33E
	.string "しょうらい　おおものに　なる\nとても　よい　ニックネーム　ですなぁ！\pしょうらいが　とても\nたのしみな　ポケモン　ですな{EOS}"
	.if (. - gTVTextPointerTable_Entry127) > 0x3d
	.error "gTVTextPointerTable_Entry127 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry127) < 0x3d
	.space 0x3d - (. - gTVTextPointerTable_Entry127)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry128
gTVTextPointerTable_Entry128: @ 0x0824E37B
	.string "とても　けんこうてきな　ポケモンに\nなる　よい　ニックネーム　ですなぁ！\pいつまでも　げんきで\nいて　くれる　でしょう{EOS}"
	.if (. - gTVTextPointerTable_Entry128) > 0x3c
	.error "gTVTextPointerTable_Entry128 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry128) < 0x3c
	.space 0x3c - (. - gTVTextPointerTable_Entry128)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry129
gTVTextPointerTable_Entry129: @ 0x0824E3B7
	.string "とても　かつどうてきな　ポケモンに\nなる　よい　ニックネーム　ですなぁ！\pポケモンしょうぶ　では\nおおいに　かつやく　すると　おもいますよ{EOS}"
	.if (. - gTVTextPointerTable_Entry129) > 0x46
	.error "gTVTextPointerTable_Entry129 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry129) < 0x46
	.space 0x46 - (. - gTVTextPointerTable_Entry129)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry130
gTVTextPointerTable_Entry130: @ 0x0824E3FD
	.string "とても　あいきょうの　ある\nポケモンになる　ニックネーム　ですなぁ！\pポケモンコンテスト　では\nとても　かつやく　できると　おもいますよ{EOS}"
	.if (. - gTVTextPointerTable_Entry130) > 0x45
	.error "gTVTextPointerTable_Entry130 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry130) < 0x45
	.space 0x45 - (. - gTVTextPointerTable_Entry130)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry131
gTVTextPointerTable_Entry131: @ 0x0824E442
	.string "この　「{0xFD}{0x02}」という　ニックネームは\n「{0xFD}{0x04}」の　もじを　ちゅうしん　として\lこれに　「{0xFD}{0x03}」が　つくことで\pどっしり　とした\nよい　ニックネームに　なっていますな{EOS}"
	.if (. - gTVTextPointerTable_Entry131) > 0x53
	.error "gTVTextPointerTable_Entry131 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry131) < 0x53
	.space 0x53 - (. - gTVTextPointerTable_Entry131)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry132
gTVTextPointerTable_Entry132: @ 0x0824E495
	.string "この　「{0xFD}{0x02}」という　ニックネームは\nとても　かたちの　よい\lニックネーム　ですなぁ\pニックネームに　「{0xFD}{0x03}」と　「{0xFD}{0x04}」が\nはいって　いるのが　とても　よい！{EOS}"
	.if (. - gTVTextPointerTable_Entry132) > 0x51
	.error "gTVTextPointerTable_Entry132 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry132) < 0x51
	.space 0x51 - (. - gTVTextPointerTable_Entry132)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry133
gTVTextPointerTable_Entry133: @ 0x0824E4E6
	.string "この　「{0xFD}{0x02}」という　ニックネームは\nとても　ながれの　よい\lニックネーム　ですなぁ\p「{0xFD}{0x03}」の　もじの　あとに\n「{0xFD}{0x04}」がくる　ながれが　とても　よい！{EOS}"
	.if (. - gTVTextPointerTable_Entry133) > 0x4e
	.error "gTVTextPointerTable_Entry133 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry133) < 0x4e
	.space 0x4e - (. - gTVTextPointerTable_Entry133)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry134
gTVTextPointerTable_Entry134: @ 0x0824E534
	.string "……さて　そのほかに\nよい　ニックネームの　れい　として{EOS}"
	.if (. - gTVTextPointerTable_Entry134) > 0x1d
	.error "gTVTextPointerTable_Entry134 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry134) < 0x1d
	.space 0x1d - (. - gTVTextPointerTable_Entry134)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry135
gTVTextPointerTable_Entry135: @ 0x0824E551
	.string "トレーナーの　{0xFD}{0x02}さんの\nなまえを　もってきて\p「{0xFD}{0x03}{0xFD}{0x04}」と　いうのも\nとても　よい　ニックネーム　ですなぁ{EOS}"
	.if (. - gTVTextPointerTable_Entry135) > 0x38
	.error "gTVTextPointerTable_Entry135 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry135) < 0x38
	.space 0x38 - (. - gTVTextPointerTable_Entry135)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry136
gTVTextPointerTable_Entry136: @ 0x0824E589
	.string "もしくは　「{0xFD}{0x03}{0xFD}{0x04}」と\nいうのも　よい　ニックネーム　ですな{EOS}"
	.if (. - gTVTextPointerTable_Entry136) > 0x20
	.error "gTVTextPointerTable_Entry136 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry136) < 0x20
	.space 0x20 - (. - gTVTextPointerTable_Entry136)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry137
gTVTextPointerTable_Entry137: @ 0x0824E5A9
	.string "もとの　ポケモンの　なまえ\n{0xFD}{0x03}から　すこし　もらって\p「{0xFD}{0x02}{0xFD}{0x04}」や{EOS}"
	.if (. - gTVTextPointerTable_Entry137) > 0x24
	.error "gTVTextPointerTable_Entry137 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry137) < 0x24
	.space 0x24 - (. - gTVTextPointerTable_Entry137)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry138
gTVTextPointerTable_Entry138: @ 0x0824E5CD
	.string "「{0xFD}{0x02}{0xFD}{0x04}」と　いうのも\nよい　ニックネーム　ですなぁ{EOS}"
	.if (. - gTVTextPointerTable_Entry138) > 0x1c
	.error "gTVTextPointerTable_Entry138 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry138) < 0x1c
	.space 0x1c - (. - gTVTextPointerTable_Entry138)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry139
gTVTextPointerTable_Entry139: @ 0x0824E5E9
	.string "まちがっても　ほかの　ポケモンの　なまえ\nたとえば　{0xFD}{0x03}の　なまえを　つけて\p「{0xFD}{0x02}{0xFD}{0x04}」の　ような\nニックネームに　しては　いけませんな{EOS}"
	.if (. - gTVTextPointerTable_Entry139) > 0x46
	.error "gTVTextPointerTable_Entry139 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry139) < 0x46
	.space 0x46 - (. - gTVTextPointerTable_Entry139)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+13 aliases)
	.globl gTVTextPointerTable_Entry140
gTVTextPointerTable_Entry140: @ 0x0824E62F
	.string "うむ　それにしても　「{0xFD}{0x02}」は\nなかなか　よい　ニックネーム　ですな\pこれからも　「{0xFD}{0x02}」の　ことを\nたいせつに　して　ほしい　ものですなぁ\pそれでは　また\nごえんが　あれば{EOS}"
	.if (. - gTVTextPointerTable_Entry140) > 0x58
	.error "gTVTextPointerTable_Entry140 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry140) < 0x58
	.space 0x58 - (. - gTVTextPointerTable_Entry140)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+16 aliases)
	.globl gTVTextPointerTable_Entry152
gTVTextPointerTable_Entry152: @ 0x0824E687
	.string "『{0xFD}{0x03}を　つる』\pアナウンサー「こんにちは！　きょうは\n{0xFD}{0x03}つりを　おそわりに　きました\pさて　せんせい　{0xFD}{0x03}を　つるには\nどんな　コツが　いるのですか？\pせんせい「ん？\n{0xFD}{0x03}を　つる　コツかい\lそれはね　じーっと　まつことだね\pほら　あそこにいる　{0xFD}{0x02}さん\nなんて　いい　みほん　じゃないか？\pもう　かれこれ……\n{0xFD}{0x04}かいは　にげられて　いるけど\pあきらめず　じーっと　まちつづけて　いるよ\nあれが　{0xFD}{0x03}つりの　ごくいだね\pアナウンサー「なるほど……\pあ！　{0xFD}{0x02}さん\nやっと　{0xFD}{0x03}を　つりました！\lなきそうな　かおして　よろこんで　ますよ！\p…わたしも　あんな　うれしそうな\nかおを　みたら　つりをしたく　なりました！\pみなさんも　これを　きに　{0xFD}{0x03}つりを\nしてみては　いかがですか？\pそれでは　また　じかいの\nほうそうで　あいましょう{EOS}"
	.if (. - gTVTextPointerTable_Entry152) > 0x172
	.error "gTVTextPointerTable_Entry152 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry152) < 0x172
	.space 0x172 - (. - gTVTextPointerTable_Entry152)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+16 aliases)
	.globl gTVTextPointerTable_Entry153
gTVTextPointerTable_Entry153: @ 0x0824E7F9
	.string "『{0xFD}{0x03}を　つる』\pインタビュアー『こんにちは！　きょうは\n{0xFD}{0x03}つりを　おそわりに　きました\pさて　せんせい　{0xFD}{0x03}を　つるには\nどんな　コツが　いるのですか？\pせんせい『ん？\n{0xFD}{0x03}を　つる　コツかい\lそれはね　つりざおを　あらしの　ごとく\nあつかう　ことだね！\pほら　あそこにいる　{0xFD}{0x02}さんの\nつりざお　さばきを　みてみなさい！\pもう　{0xFD}{0x04}ひきは　れんぞくで\nつって　いるぞ！\pインタビュアー『すっ　すごい！\nまさに　あらしの　ようね……\p……あんなに　すごい　わざを　みたら\nわたしも　つりを　したくなって　きました！\pみなさんも　これを　きに　{0xFD}{0x03}つりを\nしてみては　いかがですか？\pそれでは　また　じかいの\nほうそうで　あいましょう{EOS}"
	.if (. - gTVTextPointerTable_Entry153) > 0x13f
	.error "gTVTextPointerTable_Entry153 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry153) < 0x13f
	.space 0x13f - (. - gTVTextPointerTable_Entry153)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+16 aliases)
	.globl gTVTextPointerTable_Entry145
gTVTextPointerTable_Entry145: @ 0x0824E938
	.string "こんにちはー！\p『きょうの　ポケモン』の\nじかんだよー！！\pおねえさん『こんにちは　みんな　げんき！\nきょうは　{0xFD}{0x02}さんの　ポケモン\l{0xFD}{0x03}の　しょうかいを　するよ！\pおにいさん『するぞー！{EOS}"
	.if (. - gTVTextPointerTable_Entry145) > 0x5f
	.error "gTVTextPointerTable_Entry145 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry145) < 0x5f
	.space 0x5f - (. - gTVTextPointerTable_Entry145)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+15 aliases)
	.globl gTVTextPointerTable_Entry146
gTVTextPointerTable_Entry146: @ 0x0824E997
	.string "あ！\n{0xFD}{0x02}さん　といえば……\pおねえさん　このまえ\nぼく　みちゃった！！\pおねえさん『みちゃった　って\nなにを　みちゃったの？\pおにいさん『このまえ\n{0xFD}{0x03}に　でかけたとき\l{0xFD}{0x02}さんを　みかけたんだ\pちょうど　{0xFD}{0x04}を　つかまえてる\nところ　だったん　だけど……{EOS}"
	.if (. - gTVTextPointerTable_Entry146) > 0x82
	.error "gTVTextPointerTable_Entry146 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry146) < 0x82
	.space 0x82 - (. - gTVTextPointerTable_Entry146)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+15 aliases)
	.globl gTVTextPointerTable_Entry147
gTVTextPointerTable_Entry147: @ 0x0824EA19
	.string "とちゅうで　ポケモンに\nにげられ　ちゃったんだよ！！\pボールを　{0xFD}{0x03}こも　なげたのに\nぜんぶ　むだ……\pポケモンに　にげられた　ときの\n{0xFD}{0x02}さんの　くやしがった　かお\lすごかったなぁ……{EOS}"
	.if (. - gTVTextPointerTable_Entry147) > 0x5e
	.error "gTVTextPointerTable_Entry147 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry147) < 0x5e
	.space 0x5e - (. - gTVTextPointerTable_Entry147)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+15 aliases)
	.globl gTVTextPointerTable_Entry148
gTVTextPointerTable_Entry148: @ 0x0824EA77
	.string "とちゅうで　まちがって　ポケモンを\nたおし　ちゃったんだよ！！\pボールを　{0xFD}{0x03}こも　なげたのに\nぜんぶ　むだ……\pポケモンを　たおしちゃった　ときの\n{0xFD}{0x02}さんの　あぜんと　した　かお\lなんとも　いえなかったなぁ……{EOS}"
	.if (. - gTVTextPointerTable_Entry148) > 0x6c
	.error "gTVTextPointerTable_Entry148 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry148) < 0x6c
	.space 0x6c - (. - gTVTextPointerTable_Entry148)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+15 aliases)
	.globl gTVTextPointerTable_Entry149
gTVTextPointerTable_Entry149: @ 0x0824EAE3
	.string "おねえさん『こらこらっ！\nたにんの　ふこうを　わらっちゃ　だめだよ\pあぁ　{0xFD}{0x02}さん\nとっても　かわいそう……\pおにいさん『はーい！\nわらって　すいませーん{EOS}"
	.if (. - gTVTextPointerTable_Entry149) > 0x4e
	.error "gTVTextPointerTable_Entry149 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry149) < 0x4e
	.space 0x4e - (. - gTVTextPointerTable_Entry149)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+15 aliases)
	.globl gTVTextPointerTable_Entry150
gTVTextPointerTable_Entry150: @ 0x0824EB31
	.string "おねえさん『プッ！\pおにいさん『あ！　いま\nわらったでしょ！？\pおねえさん『え！？\pわらってない\nわらってないよ！\pあぁ　{0xFD}{0x02}さん\nとっても　かわいそう……\pおにいさん『……{EOS}"
	.if (. - gTVTextPointerTable_Entry150) > 0x58
	.error "gTVTextPointerTable_Entry150 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry150) < 0x58
	.space 0x58 - (. - gTVTextPointerTable_Entry150)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+15 aliases)
	.globl gTVTextPointerTable_Entry151
gTVTextPointerTable_Entry151: @ 0x0824EB89
	.string "おねえさん『じゃあ　きを　とりなおして\nポケモンの　しょうかいを……\pえ？\nもう　じかんが　ない？\pもう！　ポケモンの　しょうかいが\nできなかった　じゃない！\pおにいさん『また　じかい　あおうぜ！\pおねえさん『かってに　しめるなー！！{EOS}"
	.if (. - gTVTextPointerTable_Entry151) > 0x76
	.error "gTVTextPointerTable_Entry151 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry151) < 0x76
	.space 0x76 - (. - gTVTextPointerTable_Entry151)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry020
gTVTextPointerTable_Entry020: @ 0x0824EBFF
	.string "こんにちはー！\p『きょうの　ポケモン』の\nじかんだよー！！\pおねえさん『こんにちは　みんな　げんき！\nきょうは　{0xFD}{0x02}さんの　ポケモン\l{0xFD}{0x03}の　しょうかいを　するよ！\pおにいさん『するぞー！{EOS}"
	.if (. - gTVTextPointerTable_Entry020) > 0x5f
	.error "gTVTextPointerTable_Entry020 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry020) < 0x5f
	.space 0x5f - (. - gTVTextPointerTable_Entry020)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry021
gTVTextPointerTable_Entry021: @ 0x0824EC5E
	.string "おねえさん『{0xFD}{0x02}さんは\n{0xFD}{0x03}に　「{0xFD}{0x04}」って\pニックネームを　つけて　たいせつに\nそだてて　るんだって！{EOS}"
	.if (. - gTVTextPointerTable_Entry021) > 0x35
	.error "gTVTextPointerTable_Entry021 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry021) < 0x35
	.space 0x35 - (. - gTVTextPointerTable_Entry021)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry022
gTVTextPointerTable_Entry022: @ 0x0824EC93
	.string "おにいさん『ちなみに\nボールを　ぜんぶで　{0xFD}{0x04}こ　なげて\pさいごは　{0xFD}{0x03}で\nつかまえたって　うわさだよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry022) > 0x35
	.error "gTVTextPointerTable_Entry022 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry022) < 0x35
	.space 0x35 - (. - gTVTextPointerTable_Entry022)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry023
gTVTextPointerTable_Entry023: @ 0x0824ECC8
	.string "おねえさん『そんなに　かんたんに\nつかまえる　なんて\p{0xFD}{0x02}さんと　{0xFD}{0x03}の\nであいは　きっと　うんめい　だったのよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry023) > 0x3a
	.error "gTVTextPointerTable_Entry023 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry023) < 0x3a
	.space 0x3a - (. - gTVTextPointerTable_Entry023)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry024
gTVTextPointerTable_Entry024: @ 0x0824ED02
	.string "おねえさん『くろうして　やっと\nつかまえた　ポケモンは\lだいじに　されるって　いうしね！{EOS}"
	.if (. - gTVTextPointerTable_Entry024) > 0x2d
	.error "gTVTextPointerTable_Entry024 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry024) < 0x2d
	.space 0x2d - (. - gTVTextPointerTable_Entry024)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry025
gTVTextPointerTable_Entry025: @ 0x0824ED2F
	.string "おねえさん『{0xFD}{0x02}さんの\n{0xFD}{0x03}は　だいじな　マスターボールを\pつかって　やっと　つかまえた\nおもいでの　ポケモン　なんだって！\pおにいさん『えー！　すごいねー！\pおねえさん『{0xFD}{0x02}さん　ほんとうに\n{0xFD}{0x03}を　つかまえ　たかったんだね！{EOS}"
	.if (. - gTVTextPointerTable_Entry025) > 0x73
	.error "gTVTextPointerTable_Entry025 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry025) < 0x73
	.space 0x73 - (. - gTVTextPointerTable_Entry025)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry026
gTVTextPointerTable_Entry026: @ 0x0824EDA2
	.string "おにいさん『でも　その\n{0xFD}{0x03}に　「{0xFD}{0x04}」って\pニックネームを　つけるあたり\n{0xFD}{0x02}さんの　センスが　わかるね！\pおねえさん『そうだねー{EOS}"
	.if (. - gTVTextPointerTable_Entry026) > 0x43
	.error "gTVTextPointerTable_Entry026 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry026) < 0x43
	.space 0x43 - (. - gTVTextPointerTable_Entry026)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry027
gTVTextPointerTable_Entry027: @ 0x0824EDE5
	.string "わたしなら　{0xFD}{0x04}　とかに\nそのニックネームを　つけちゃう　けどね！\pおにいさん『おー！\nそれ　なかなか　あたらしいかも！{EOS}"
	.if (. - gTVTextPointerTable_Entry027) > 0x3d
	.error "gTVTextPointerTable_Entry027 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry027) < 0x3d
	.space 0x3d - (. - gTVTextPointerTable_Entry027)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry028
gTVTextPointerTable_Entry028: @ 0x0824EE22
	.string "「{0xFD}{0x03}」かー\nまさに　{0xFD}{0x02}って　かんじよね！\pほら！　もじの　ふんいきとか　なんとなく\n{0xFD}{0x02}って　かんじが　するもの！\pおにいさん『……そうだね{EOS}"
	.if (. - gTVTextPointerTable_Entry028) > 0x49
	.error "gTVTextPointerTable_Entry028 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry028) < 0x49
	.space 0x49 - (. - gTVTextPointerTable_Entry028)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry029
gTVTextPointerTable_Entry029: @ 0x0824EE6B
	.string "わたしの　しってるかぎり　{0xFD}{0x02}に\n「{0xFD}{0x03}」って　ニックネームを\lつけている　トレーナーなんて　いないよ！\pおにいさん『それだけ　ニックネームをつける\nセンスが　いいって　ことだよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry029) > 0x5b
	.error "gTVTextPointerTable_Entry029 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry029) < 0x5b
	.space 0x5b - (. - gTVTextPointerTable_Entry029)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry030
gTVTextPointerTable_Entry030: @ 0x0824EEC6
	.string "わたしも　こんど　ポケモンを　つかまえたら\n「{0xFD}{0x03}」って　つけて　みようかな？\pおにいさん『え？　じゃあ　ぼくも\n「{0xFD}{0x03}」って　つけよー！{EOS}"
	.if (. - gTVTextPointerTable_Entry030) > 0x46
	.error "gTVTextPointerTable_Entry030 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry030) < 0x46
	.space 0x46 - (. - gTVTextPointerTable_Entry030)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+5 aliases)
	.globl gTVTextPointerTable_Entry031
gTVTextPointerTable_Entry031: @ 0x0824EF0C
	.string "おねえさん『あ！　もう　こんなじかん！\pそれでは　また　じかいの\nほうそうで　おあいしましょう\pおにいさん『つぎは　あなたの　ポケモンを\nしょうかい　するかもよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry031) > 0x52
	.error "gTVTextPointerTable_Entry031 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry031) < 0x52
	.space 0x52 - (. - gTVTextPointerTable_Entry031)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry032
gTVTextPointerTable_Entry032: @ 0x0824EF5E
	.string "こんにちは\p『きょうの　かいもの　じょうず』の\nじかん　です\pインタビュアー『みなさん　おげんきですか？\pきょうは　{0xFD}{0x03}の\nおみせに　きています\pさいきん　なにが　うれているのか\nチェック　してみましょう！{EOS}"
	.if (. - gTVTextPointerTable_Entry032) > 0x68
	.error "gTVTextPointerTable_Entry032 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry032) < 0x68
	.space 0x68 - (. - gTVTextPointerTable_Entry032)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry033
gTVTextPointerTable_Entry033: @ 0x0824EFC6
	.string "それでは　てんいんさんに\nインタビュー　してみましょう\lどうですか　うれて　いますか？\pてんいん『はい　おかげさまで\pとくに　{0xFD}{0x03}が\nいま　うれて　いるんですよ\pこのまえも　{0xFD}{0x02}さん　という\nかたが　{0xFD}{0x04}こも　かって　いかれました{EOS}"
	.if (. - gTVTextPointerTable_Entry033) > 0x74
	.error "gTVTextPointerTable_Entry033 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry033) < 0x74
	.space 0x74 - (. - gTVTextPointerTable_Entry033)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry034
gTVTextPointerTable_Entry034: @ 0x0824F03A
	.string "インタビュアー『{0xFD}{0x03}を\n{0xFD}{0x04}こも　かうなんて　すごいですね！\pもしかしたら　{0xFD}{0x02}さんは\nこれから　とおくまで　いくための\lたびじたくを　していたのかも　しれませんね\pやっぱり　たびには　{0xFD}{0x03}ですね！{EOS}"
	.if (. - gTVTextPointerTable_Entry034) > 0x64
	.error "gTVTextPointerTable_Entry034 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry034) < 0x64
	.space 0x64 - (. - gTVTextPointerTable_Entry034)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry035
gTVTextPointerTable_Entry035: @ 0x0824F09E
	.string "インタビュアー『{0xFD}{0x03}　といえば\nわたし　なんか　このまえ\l{0xFD}{0x04}こも　かいましたよ！\p{0xFD}{0x03}って　いいですからねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry035) > 0x39
	.error "gTVTextPointerTable_Entry035 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry035) < 0x39
	.space 0x39 - (. - gTVTextPointerTable_Entry035)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry036
gTVTextPointerTable_Entry036: @ 0x0824F0D7
	.string "インタビュアー『{0xFD}{0x03}を！！\n{0xFD}{0x04}こも！？\p……そんなに　かうひとが\nいるなんて　しらなかったわ\pわたし　なんか　せいぜい　1こか　2こしか\nかわないから……{EOS}"
	.if (. - gTVTextPointerTable_Entry036) > 0x4f
	.error "gTVTextPointerTable_Entry036 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry036) < 0x4f
	.space 0x4f - (. - gTVTextPointerTable_Entry036)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry037
gTVTextPointerTable_Entry037: @ 0x0824F126
	.string "インタビュアー『わたしも　むかし\n{0xFD}{0x03}を　たくさん　かったことが\lあったん　ですけど\pあまって　しまって\nこうかい　したわ……\pそれからと　いうもの　ひつような\nぶんだけ　かうように　してるの……\pおっと！\pわたしの　ことを　はなしても\nしょうがない　ですね！{EOS}"
	.if (. - gTVTextPointerTable_Entry037) > 0x83
	.error "gTVTextPointerTable_Entry037 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry037) < 0x83
	.space 0x83 - (. - gTVTextPointerTable_Entry037)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry038
gTVTextPointerTable_Entry038: @ 0x0824F1A9
	.string "てんいん『{0xFD}{0x02}さんは　そのほかにも\n{0xFD}{0x03}を　{0xFD}{0x04}こ\lまとめて　かわれましたよ\pインタビュアー『おー　{0xFD}{0x03}も\nなかなか　よい　ですもんね！{EOS}"
	.if (. - gTVTextPointerTable_Entry038) > 0x45
	.error "gTVTextPointerTable_Entry038 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry038) < 0x45
	.space 0x45 - (. - gTVTextPointerTable_Entry038)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry039
gTVTextPointerTable_Entry039: @ 0x0824F1EE
	.string "てんいん『ついでに　{0xFD}{0x03}も\n{0xFD}{0x04}こ　かわれて　いきました{EOS}"
	.if (. - gTVTextPointerTable_Entry039) > 0x1d
	.error "gTVTextPointerTable_Entry039 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry039) < 0x1d
	.space 0x1d - (. - gTVTextPointerTable_Entry039)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry040
gTVTextPointerTable_Entry040: @ 0x0824F20B
	.string "てんいん『しかも　おおやすうりの　とき\nですから　さすが　ですよね！{EOS}"
	.if (. - gTVTextPointerTable_Entry040) > 0x23
	.error "gTVTextPointerTable_Entry040 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry040) < 0x23
	.space 0x23 - (. - gTVTextPointerTable_Entry040)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry041
gTVTextPointerTable_Entry041: @ 0x0824F22E
	.string "インタビュアー『うーん……\n{0xFD}{0x02}さんって　かなりの\lかいものじょうず　なのかも　しれませんね！\pこれで　ごうけいは……\p{0xFD}{0x03}えん！？\nさすが　ですね！\pおっと　それでは　またじかいの\nほうそうで　おあい　しましょう！{EOS}"
	.if (. - gTVTextPointerTable_Entry041) > 0x6d
	.error "gTVTextPointerTable_Entry041 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry041) < 0x6d
	.space 0x6d - (. - gTVTextPointerTable_Entry041)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry042
gTVTextPointerTable_Entry042: @ 0x0824F29B
	.string "てんいん『{0xFD}{0x02}さんは　ほんとうに\nだいじな　おきゃくさま　ですよ{EOS}"
	.if (. - gTVTextPointerTable_Entry042) != 0x21
	.error "gTVTextPointerTable_Entry042 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry043
gTVTextPointerTable_Entry043: @ 0x0824F2BC
	.string "それでは　てんいんさんに\nインタビュー　して　みましょう\lどうですか　うれて　ますか？\pてんいん『はい　おかげさまで\nうれてうれて　こまって　ますよ！\pこのまえ　{0xFD}{0x02}さん　というかたが\n{0xFD}{0x03}を　たくさん　かわれまして\pみせのなかに　{0xFD}{0x03}が\nなくなって　しまいそう　だったんですよ！\pわたくしも　{0xFD}{0x03}を　そんなに\nかう　おきゃくさまが　いるなんて\lゆめにも　おもいません　でした　からね！\pインタビュアー『と　いうことは……\n100こ　とか　200こ　とか　ですか？\pてんいん『いや　もっと　でしたよ！\pインタビュアー『うひゃー！\n{0xFD}{0x02}さんって　すごい　ですね！\pてんいん『{0xFD}{0x02}さんは　ほんとうに\nだいじな　おきゃくさま　ですよ{EOS}"
	.if (. - gTVTextPointerTable_Entry043) != 0x13a
	.error "gTVTextPointerTable_Entry043 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+6 aliases)
	.globl gTVTextPointerTable_Entry044
gTVTextPointerTable_Entry044: @ 0x0824F3F6
	.string "インタビュアー『うーん　すごい　ですね\pでも　なんで　そんなに\nいっぱい　かったので　しょう？\p……\pなぞは　ふかまる　ばかりですが\nじかんの　ようなので\lまたじかい　おあい　しましょう！\pそれに　しても\n{0xFD}{0x02}さんって　なぞだわ……{EOS}"
	.if (. - gTVTextPointerTable_Entry044) > 0x75
	.error "gTVTextPointerTable_Entry044 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry044) < 0x75
	.space 0x75 - (. - gTVTextPointerTable_Entry044)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+17 aliases)
	.globl gTVTextPointerTable_Entry154
gTVTextPointerTable_Entry154: @ 0x0824F46B
	.string "『めいじんの　せかい』\pみなさん　こんにちは\pみなさんは　{0xFD}{0x02}さん　という\nトレーナーを　しってますか？\p{0xFD}{0x02}さんは　ポケモンを　つかまえる\nめいじん　として　ゆうめい　なんです\p{0xFD}{0x02}さんの　ポケモンさがしは\nあるきまわる　ところから　はじまります\pこのまえは　ポケモンを　さがすために\n1にちで　{0xFD}{0x03}ほ　いじょうも　あるき\pつかまえた　ポケモンの　かずは\nなんと　{0xFD}{0x04}　ひきにも　なったとか！{EOS}"
	.if (. - gTVTextPointerTable_Entry154) > 0xc6
	.error "gTVTextPointerTable_Entry154 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry154) < 0xc6
	.space 0xc6 - (. - gTVTextPointerTable_Entry154)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+17 aliases)
	.globl gTVTextPointerTable_Entry155
gTVTextPointerTable_Entry155: @ 0x0824F531
	.string "きっと　あいぼうの　{0xFD}{0x02}と\nしんらい　しあっている　からこそ\lこんな　すごいことが　できるんですね{EOS}"
	.if (. - gTVTextPointerTable_Entry155) > 0x32
	.error "gTVTextPointerTable_Entry155 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry155) < 0x32
	.space 0x32 - (. - gTVTextPointerTable_Entry155)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+17 aliases)
	.globl gTVTextPointerTable_Entry156
gTVTextPointerTable_Entry156: @ 0x0824F563
	.string "めいじんは　さいごに\n{0xFD}{0x03}で\l{0xFD}{0x04}を　つかまえ\pきねんの　ポケモンとして　だいじに\nしている　らしいですよ\pじしんのある　トレーナーは　このきろくに\nちょうせんして　みては　いかがですか？\pそれでは　また\nじかい　おあいしましょう{EOS}"
	.if (. - gTVTextPointerTable_Entry156) > 0x74
	.error "gTVTextPointerTable_Entry156 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry156) < 0x74
	.space 0x74 - (. - gTVTextPointerTable_Entry156)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry157
gTVTextPointerTable_Entry157: @ 0x0824F5D7
	.string "『きょうの　ライバル　トレーナー』\pポケモン　トレーナーの　みなさん！\nごきげん　いかがですか？\pきょうも　みなさんの　ライバルたちの\nようすに　ついて　おつたえします！{EOS}"
	.if (. - gTVTextPointerTable_Entry157) > 0x56
	.error "gTVTextPointerTable_Entry157 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry157) < 0x56
	.space 0x56 - (. - gTVTextPointerTable_Entry157)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry164
gTVTextPointerTable_Entry164: @ 0x0824F62D
	.string "こんかいの　トレーナーは\nげんざい　{0xFD}{0x04}に\lいらっしゃる　{0xFD}{0x02}さん　です！\p{0xFD}{0x02}さんは\nポケモン　ずかんを　{0xFD}{0x03}ひき\lとうろく　されていますねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry164) > 0x4a
	.error "gTVTextPointerTable_Entry164 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry164) < 0x4a
	.space 0x4a - (. - gTVTextPointerTable_Entry164)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry165
gTVTextPointerTable_Entry165: @ 0x0824F677
	.string "こんかいの　トレーナーは\nげんざい　ひみつきちに\lいらっしゃる　{0xFD}{0x02}さん　です！\p{0xFD}{0x02}さんは\nポケモン　ずかんを　{0xFD}{0x03}ひき\lとうろく　されていますねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry165) > 0x4d
	.error "gTVTextPointerTable_Entry165 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry165) < 0x4d
	.space 0x4d - (. - gTVTextPointerTable_Entry165)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry166
gTVTextPointerTable_Entry166: @ 0x0824F6C4
	.string "こんかいの　トレーナーは\n{0xFD}{0x02}さん　です！\pげんざい　{0xFD}{0x02}さんは\nポケモン　ずかんを　{0xFD}{0x03}ひき\lとうろく　されていますねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry166) > 0x3f
	.error "gTVTextPointerTable_Entry166 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry166) < 0x3f
	.space 0x3f - (. - gTVTextPointerTable_Entry166)
	.endif


	@ data/text/tv.inc:403 gTVTodaysRivalTrainerText10
	@ Preserve exact byte length: internal terminator.
	.globl gTVTodaysRivalTrainerText10
gTVTodaysRivalTrainerText10: @ 0x0824F703
	.string "こんかいの トレーナーは\nげんざい れんらくせんに のっている\l{STR_VAR_1}さん です!\p{STR_VAR_1}さんは\nポケモン ずかんを {STR_VAR_2}ひき\lとうろく されていますねー!{EOS}{0xFF}"
	.if (. - gTVTodaysRivalTrainerText10) != 0x4e
	.error "gTVTodaysRivalTrainerText10 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry158
gTVTextPointerTable_Entry158: @ 0x0824F751
	.string "バッジは　{0xFD}{0x02}こ\nかくとく　されていますよー！{EOS}"
	.if (. - gTVTextPointerTable_Entry158) > 0x18
	.error "gTVTextPointerTable_Entry158 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry158) < 0x18
	.space 0x18 - (. - gTVTextPointerTable_Entry158)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry159
gTVTextPointerTable_Entry159: @ 0x0824F769
	.string "バッジは　まだ　1こも\nかくとく　されていませんねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry159) > 0x1c
	.error "gTVTextPointerTable_Entry159 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry159) < 0x1c
	.space 0x1c - (. - gTVTextPointerTable_Entry159)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry160
gTVTextPointerTable_Entry160: @ 0x0824F785
	.string "バトルフロンティアの　シンボルは\n1こも　かくとく　されていませんねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry160) > 0x25
	.error "gTVTextPointerTable_Entry160 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry160) < 0x25
	.space 0x25 - (. - gTVTextPointerTable_Entry160)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry161
gTVTextPointerTable_Entry161: @ 0x0824F7AA
	.string "バトルフロンティアの　シンボルは\nゴールドシンボルを　{0xFD}{0x02}こ\lシルバーシンボルを　{0xFD}{0x03}こ\lかくとく　されていますねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry161) > 0x3c
	.error "gTVTextPointerTable_Entry161 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry161) < 0x3c
	.space 0x3c - (. - gTVTextPointerTable_Entry161)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry162
gTVTextPointerTable_Entry162: @ 0x0824F7E6
	.string "バトルフロンティアでの\nバトルポイントは　げんざい\l{0xFD}{0x02}　BP　あつめていますねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry162) > 0x2b
	.error "gTVTextPointerTable_Entry162 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry162) < 0x2b
	.space 0x2b - (. - gTVTextPointerTable_Entry162)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+18 aliases)
	.globl gTVTextPointerTable_Entry163
gTVTextPointerTable_Entry163: @ 0x0824F811
	.string "{0xFD}{0x02}さんの　ようすは\nみなさんと　くらべて　いかが　でしたか？\pまだまだ　ぼうけんは　つづきます\pトレーナーの　みなさん！\pライバルたちに　まけずに\nがんばって　くださいねー！{EOS}"
	.if (. - gTVTextPointerTable_Entry163) > 0x59
	.error "gTVTextPointerTable_Entry163 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry163) < 0x59
	.space 0x59 - (. - gTVTextPointerTable_Entry163)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+19 aliases)
	.globl gTVTextPointerTable_Entry168
gTVTextPointerTable_Entry168: @ 0x0824F86A
	.string "『ムロタウン\n　りゅうこう　じょうほうきょく』\pしかい『さあ　きょうも　ムロタウンの\nりゅうこうを　いちはやく　おとどけします\pゲストは　ムロタウン　いち\nものしり　という　この　おじいさんです！\pろうじん『……ふむ　よろしくじゃ\pしかい『さっそく　ですが　ムロタウンで\nいま　はやっている　ことと　いえば……\pろうじん『{0xFD}{0x02}　{0xFD}{0x03}\pしかい『{0xFD}{0x02}　{0xFD}{0x03}\n……ですか？\pろうじん『……いいや！\n{0xFD}{0x02}　{0xFD}{0x03}　は\lまったく　はやらんかった　のじゃ……\lこの　はなし　ききたいか　のう……？\pしかい『いや　いまの　りゅうこうを……{EOS}"
	.if (. - gTVTextPointerTable_Entry168) > 0x106
	.error "gTVTextPointerTable_Entry168 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry168) < 0x106
	.space 0x106 - (. - gTVTextPointerTable_Entry168)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+19 aliases)
	.globl gTVTextPointerTable_Entry169
gTVTextPointerTable_Entry169: @ 0x0824F970
	.string "ろうじん『{0xFD}{0x02}　{0xFD}{0x03}　は\nミシロから　きた　{0xFD}{0x04}くんが\lおしえて　くれたの　じゃがのう……{EOS}"
	.if (. - gTVTextPointerTable_Entry169) > 0x2e
	.error "gTVTextPointerTable_Entry169 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry169) < 0x2e
	.space 0x2e - (. - gTVTextPointerTable_Entry169)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+19 aliases)
	.globl gTVTextPointerTable_Entry170
gTVTextPointerTable_Entry170: @ 0x0824F99E
	.string "ろうじん『{0xFD}{0x02}　{0xFD}{0x03}　は\nミシロから　きた　{0xFD}{0x04}ちゃんが\lおしえて　くれたの　じゃがのう……{EOS}"
	.if (. - gTVTextPointerTable_Entry170) > 0x2f
	.error "gTVTextPointerTable_Entry170 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry170) < 0x2f
	.space 0x2f - (. - gTVTextPointerTable_Entry170)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+19 aliases)
	.globl gTVTextPointerTable_Entry171
gTVTextPointerTable_Entry171: @ 0x0824F9CD
	.string "まったく　ダメ　じゃった……\p{0xFD}{0x02}　{0xFD}{0x03}　まつり！\p{0xFD}{0x02}　{0xFD}{0x03}　たいかい！\pわしも　みんなに　いっしょうけんめい\nおしえたの　じゃがのう……\p「{0xFD}{0x02}」が　わるかったのか　のう……\pしかい『……すいませんが\nいまの　りゅうこうを……{EOS}"
	.if (. - gTVTextPointerTable_Entry171) > 0x74
	.error "gTVTextPointerTable_Entry171 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry171) < 0x74
	.space 0x74 - (. - gTVTextPointerTable_Entry171)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+19 aliases)
	.globl gTVTextPointerTable_Entry172
gTVTextPointerTable_Entry172: @ 0x0824FA41
	.string "ろうじん『{0xFD}{0x04}くん！\n{0xFD}{0x02}　{0xFD}{0x03}　より\lすごい　こと　また　おしえて　おくれー{EOS}"
	.if (. - gTVTextPointerTable_Entry172) > 0x28
	.error "gTVTextPointerTable_Entry172 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry172) < 0x28
	.space 0x28 - (. - gTVTextPointerTable_Entry172)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+19 aliases)
	.globl gTVTextPointerTable_Entry173
gTVTextPointerTable_Entry173: @ 0x0824FA69
	.string "ろうじん『{0xFD}{0x04}ちゃん！\n{0xFD}{0x02}　{0xFD}{0x03}　より\lすごい　こと　また　おしえて　おくれー{EOS}"
	.if (. - gTVTextPointerTable_Entry173) > 0x29
	.error "gTVTextPointerTable_Entry173 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry173) < 0x29
	.space 0x29 - (. - gTVTextPointerTable_Entry173)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+19 aliases)
	.globl gTVTextPointerTable_Entry174
gTVTextPointerTable_Entry174: @ 0x0824FA92
	.string "しかい『……えーと　……はい！　ということで\n{0xFD}{0x02}　{0xFD}{0x03}　は……\lムロタウンで　はやらなかった！\p……いじょうを　おつたえしました\pろうじん『{0xFD}{0x02}　{0xFD}{0x03}{EOS}"
	.if (. - gTVTextPointerTable_Entry174) > 0x4d
	.error "gTVTextPointerTable_Entry174 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry174) < 0x4d
	.space 0x4d - (. - gTVTextPointerTable_Entry174)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+20 aliases)
	.globl gTVTextPointerTable_Entry175
gTVTextPointerTable_Entry175: @ 0x0824FADF
	.string "『ホウエン　おたから　たんていだん！』\pみんなー！\nかくしアイテム　みつけてるー！？\pきょうも　かくちで　もくげき　された\nひみつの　じょうほうを　しょうかい　するよ！\pきょうの　おてがみは\n「{0xFD}{0x02}　はっけん！」に\lついてだよー！！{EOS}"
	.if (. - gTVTextPointerTable_Entry175) > 0x75
	.error "gTVTextPointerTable_Entry175 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry175) < 0x75
	.space 0x75 - (. - gTVTextPointerTable_Entry175)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+20 aliases)
	.globl gTVTextPointerTable_Entry176
gTVTextPointerTable_Entry176: @ 0x0824FB54
	.string "さっそく　よんでみるねー！\p……たんていだんの　みなさん　こんにちは\pこの　あいだ　{0xFD}{0x03}さんが\n「{0xFD}{0x04}」で　なんと！\l「{0xFD}{0x02}」を　みつけて　いました\lもう　とっても　うらやましかったです\p……やったね！　{0xFD}{0x03}さん！\pテレビの　まえの　みんなも　まけずに\nダウジングマシンを　つかって　さがしてね！\pきみの　とっておきの　じょうほう\nまってるよー！{EOS}"
	.if (. - gTVTextPointerTable_Entry176) > 0xae
	.error "gTVTextPointerTable_Entry176 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry176) < 0xae
	.space 0xae - (. - gTVTextPointerTable_Entry176)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+20 aliases)
	.globl gTVTextPointerTable_Entry177
gTVTextPointerTable_Entry177: @ 0x0824FC02
	.string "さっそく　よんでみるねー！\p……たんていだんの　みなさん　こんにちは\pこの　あいだ　{0xFD}{0x03}さんが\n「れんらくせん」で　なんと！\l「{0xFD}{0x02}」を　みつけて　いました\lもう　とっても　うらやましかったです\p……やったね！　{0xFD}{0x03}さん！\pテレビの　まえの　みんなも　まけずに\nダウジングマシンを　つかって　さがしてね！\pきみの　とっておきの　じょうほう\nまってるよー！{EOS}"
	.if (. - gTVTextPointerTable_Entry177) > 0xb2
	.error "gTVTextPointerTable_Entry177 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry177) < 0xb2
	.space 0xb2 - (. - gTVTextPointerTable_Entry177)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+21 aliases)
	.globl gTVTextPointerTable_Entry178
gTVTextPointerTable_Entry178: @ 0x0824FCB4
	.string "『ギャンブラーを　さがせー！』\pみなさーん！\n{0xFD}{0x03}　ガンガン　まわしてますかー？\pさあ　きょうも　ゲームコーナーで\nすごかった　トレーナーさんを\lはっぴょう　させて　いただきますよ！\pきょうの　ナンバー1　ギャンブラーは……\l{0xFD}{0x02}さん　です！{EOS}"
	.if (. - gTVTextPointerTable_Entry178) > 0x7a
	.error "gTVTextPointerTable_Entry178 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry178) < 0x7a
	.space 0x7a - (. - gTVTextPointerTable_Entry178)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+21 aliases)
	.globl gTVTextPointerTable_Entry179
gTVTextPointerTable_Entry179: @ 0x0824FD2E
	.string "{0xFD}{0x02}さんは　{0xFD}{0x03}で\nなんと　{0xFD}{0x04}まいも\lコインを　だした　そうです！\p「{0xFD}{0x02}さんが　きたら\n　あかじ　かくご！」\p……という　ことばが　てんいんたちの\nあいだで　ささやかれた　そうです！\pテレビの　まえの　みなさんも\n{0xFD}{0x02}さんの　ように　{0xFD}{0x03}で\lあそんで　みては　いかがでしょうか？\pいじょう\nホウエン　いち　ドキドキの　スポット！\lゲームコーナー　より　おおくりしました{EOS}"
	.if (. - gTVTextPointerTable_Entry179) > 0xbb
	.error "gTVTextPointerTable_Entry179 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry179) < 0xbb
	.space 0xbb - (. - gTVTextPointerTable_Entry179)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+21 aliases)
	.globl gTVTextPointerTable_Entry180
gTVTextPointerTable_Entry180: @ 0x0824FDE9
	.string "{0xFD}{0x02}さんは　{0xFD}{0x03}で\nなんと　{0xFD}{0x04}まいも\lまけてしまった　そうです！\p「{0xFD}{0x02}さんが　きたら\n　うりあげ　2ばい！」\p……という　ことばが　てんいんたちの\nあいだで　ささやかれた　そうです{EOS}"
	.if (. - gTVTextPointerTable_Entry180) > 0x5d
	.error "gTVTextPointerTable_Entry180 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry180) < 0x5d
	.space 0x5d - (. - gTVTextPointerTable_Entry180)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+21 aliases)
	.globl gTVTextPointerTable_Entry181
gTVTextPointerTable_Entry181: @ 0x0824FE46
	.string "テレビの　まえの　みなさんは\n{0xFD}{0x02}さん　みたいに　ならないように\l{0xFD}{0x03}で　あそんでみては\lいかがで　しょうか？\pいじょう\nホウエン　いち　ドキドキの　スポット！\lゲームコーナー　より　おおくりしました{EOS}"
	.if (. - gTVTextPointerTable_Entry181) > 0x65
	.error "gTVTextPointerTable_Entry181 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry181) < 0x65
	.space 0x65 - (. - gTVTextPointerTable_Entry181)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry182
gTVTextPointerTable_Entry182: @ 0x0824FEAB
	.string "……きんきゅう　スペシャル　テレビ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry182) > 0x14
	.error "gTVTextPointerTable_Entry182 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry182) < 0x14
	.space 0x14 - (. - gTVTextPointerTable_Entry182)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry183
gTVTextPointerTable_Entry183: @ 0x0824FEBF
	.string "『{0xFD}{0x02}さん　レア　{0xFD}{0x03}を\n　つかまえるーーー！！』\p……はい！\nこちら　{0xFD}{0x04}　です！\pさきほど　{0xFD}{0x02}さんが\nレア　{0xFD}{0x03}を　つかまえる　ことに\lせいこう　しました！{EOS}"
	.if (. - gTVTextPointerTable_Entry183) > 0x52
	.error "gTVTextPointerTable_Entry183 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry183) < 0x52
	.space 0x52 - (. - gTVTextPointerTable_Entry183)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry184
gTVTextPointerTable_Entry184: @ 0x0824FF11
	.string "レア　{0xFD}{0x03}に　であった\n{0xFD}{0x02}さんは\l{0xFD}{0x04}で　たたかいを　いどみました！\pそして……{EOS}"
	.if (. - gTVTextPointerTable_Entry184) > 0x2a
	.error "gTVTextPointerTable_Entry184 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry184) < 0x2a
	.space 0x2a - (. - gTVTextPointerTable_Entry184)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry185
gTVTextPointerTable_Entry185: @ 0x0824FF3B
	.string "ボールを　{0xFD}{0x02}かい　なげて\nみごと　{0xFD}{0x03}の　なかに\lつかまえた　のです！{EOS}"
	.if (. - gTVTextPointerTable_Entry185) > 0x25
	.error "gTVTextPointerTable_Entry185 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry185) < 0x25
	.space 0x25 - (. - gTVTextPointerTable_Entry185)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry186
gTVTextPointerTable_Entry186: @ 0x0824FF60
	.string "その　しゅんかん　{0xFD}{0x03}には\n{0xFD}{0x02}さんの　よろこびの　おたけびが\lひびき　わたった　そうです！\pいやー　{0xFD}{0x02}さん！\nうらやましいです！\lわたしも　いっしょに　さけびたいです！\p……いじょう\nよろこび　いっぱいの　げんばより\lおつたえ　しました！{EOS}"
	.if (. - gTVTextPointerTable_Entry186) > 0x7a
	.error "gTVTextPointerTable_Entry186 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry186) < 0x7a
	.space 0x7a - (. - gTVTextPointerTable_Entry186)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry187
gTVTextPointerTable_Entry187: @ 0x0824FFDA
	.string "『{0xFD}{0x02}さん　レア　{0xFD}{0x03}を\n　とりにがすーーー！！』\p……はい！\nこちら　{0xFD}{0x04}です！\pさきほど　{0xFD}{0x02}さんが\nレア　{0xFD}{0x03}を　つかまえることに\lしっぱい　しました！{EOS}"
	.if (. - gTVTextPointerTable_Entry187) > 0x50
	.error "gTVTextPointerTable_Entry187 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry187) < 0x50
	.space 0x50 - (. - gTVTextPointerTable_Entry187)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry188
gTVTextPointerTable_Entry188: @ 0x0825002A
	.string "レア　{0xFD}{0x03}に　であった\n{0xFD}{0x02}さんは\l{0xFD}{0x04}で　たたかいを　いどみました{EOS}"
	.if (. - gTVTextPointerTable_Entry188) > 0x23
	.error "gTVTextPointerTable_Entry188 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry188) < 0x23
	.space 0x23 - (. - gTVTextPointerTable_Entry188)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry189
gTVTextPointerTable_Entry189: @ 0x0825004D
	.string "そして……\p{0xFD}{0x03}に　{0xFD}{0x02}　などを\nめいれい　している　うちに\lきが　つくと　たおしていた　のです……{EOS}"
	.if (. - gTVTextPointerTable_Entry189) > 0x33
	.error "gTVTextPointerTable_Entry189 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry189) < 0x33
	.space 0x33 - (. - gTVTextPointerTable_Entry189)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry194
gTVTextPointerTable_Entry194: @ 0x08250080
	.string "しかし……\pレア　{0xFD}{0x03}に　おどろいて\nこんらんした　{0xFD}{0x02}さんは\lわけも　わからないまま\l{0xFD}{0x04}に　めいれいを　してしまい\lきが　つくと　たおしていた　のです……{EOS}"
	.if (. - gTVTextPointerTable_Entry194) > 0x50
	.error "gTVTextPointerTable_Entry194 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry194) < 0x50
	.space 0x50 - (. - gTVTextPointerTable_Entry194)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry190
gTVTextPointerTable_Entry190: @ 0x082500D0
	.string "その　しゅんかん　{0xFD}{0x03}には\n{0xFD}{0x02}さんの　かなしみの　さけびが\lひびき　わたった　そうです……{EOS}"
	.if (. - gTVTextPointerTable_Entry190) > 0x2f
	.error "gTVTextPointerTable_Entry190 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry190) < 0x2f
	.space 0x2f - (. - gTVTextPointerTable_Entry190)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry191
gTVTextPointerTable_Entry191: @ 0x082500FF
	.string "しかし……\pボールが　なかったのか　このあと\n{0xFD}{0x03}から　にげてしまった　のです\pその　しゅんかん　{0xFD}{0x04}には\n{0xFD}{0x02}さんの　かなしみの　さけびが\lひびき　わたった　そうです……{EOS}"
	.if (. - gTVTextPointerTable_Entry191) > 0x57
	.error "gTVTextPointerTable_Entry191 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry191) < 0x57
	.space 0x57 - (. - gTVTextPointerTable_Entry191)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry192
gTVTextPointerTable_Entry192: @ 0x08250156
	.string "しかし……\p{0xFD}{0x03}は　あっというまに\nにげてしまった　のです\pその　しゅんかん　{0xFD}{0x04}には\n{0xFD}{0x02}さんの　かなしみの　さけびが\lひびき　わたった　そうです……{EOS}"
	.if (. - gTVTextPointerTable_Entry192) > 0x4d
	.error "gTVTextPointerTable_Entry192 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry192) < 0x4d
	.space 0x4d - (. - gTVTextPointerTable_Entry192)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+22 aliases)
	.globl gTVTextPointerTable_Entry193
gTVTextPointerTable_Entry193: @ 0x082501A3
	.string "いやー　{0xFD}{0x02}さん！\nざんねん　でした……\lわたしも　いっしょに　さけびたいです\p……いじょう\nかなしみ　いっぱいの　げんばより\lおつたえ　しました……！{EOS}"
	.if (. - gTVTextPointerTable_Entry193) > 0x4d
	.error "gTVTextPointerTable_Entry193 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry193) < 0x4d
	.space 0x4d - (. - gTVTextPointerTable_Entry193)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry195
gTVTextPointerTable_Entry195: @ 0x082501F0
	.string "みなさん　こんにちは！\n『ひみつきち　ほうもん！』の　じかんです\pきょうは　{0xFD}{0x02}さんの　ひみつきちに\nおじゃま　させて　いただきます\p{0xFD}{0x02}さんの　きちは　どんな\nおへやに　なっている　のでしょうか？\pさっそく　はいって　みましょう！\n………　………　………　………{EOS}"
	.if (. - gTVTextPointerTable_Entry195) != 0x85
	.error "gTVTextPointerTable_Entry195 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry196
gTVTextPointerTable_Entry196: @ 0x08250275
	.string "おおー！\pこんな　ところに　「{0xFD}{0x03}」が！\nすばらしい　ですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry196) > 0x20
	.error "gTVTextPointerTable_Entry196 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry196) < 0x20
	.space 0x20 - (. - gTVTextPointerTable_Entry196)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry197
gTVTextPointerTable_Entry197: @ 0x08250295
	.string "おおー！\pなんと！\nグッズが　なにも　ありません！\pふつうの　ひとには　まね　できない\nこの　だいたんさ！\pシンプルで　ありながら\nあふれでる　この　ワイルドさ！\pいやー\nさすが　{0xFD}{0x02}さん　ですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry197) > 0x64
	.error "gTVTextPointerTable_Entry197 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry197) < 0x64
	.space 0x64 - (. - gTVTextPointerTable_Entry197)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry198
gTVTextPointerTable_Entry198: @ 0x082502F9
	.string "ああー！　なるほど！\pここに　「{0xFD}{0x03}」　ですか！\nこれは　こうかてき　ですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry198) > 0x28
	.error "gTVTextPointerTable_Entry198 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry198) < 0x28
	.space 0x28 - (. - gTVTextPointerTable_Entry198)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry199
gTVTextPointerTable_Entry199: @ 0x08250321
	.string "ああー！　なるほど！\pここには　わざと　グッズを　おかずに\nあけて　いるのですねー\pこれは　こうかてき　ですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry199) > 0x39
	.error "gTVTextPointerTable_Entry199 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry199) < 0x39
	.space 0x39 - (. - gTVTextPointerTable_Entry199)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry200
gTVTextPointerTable_Entry200: @ 0x0825035A
	.string "ふぇー！\p「{0xFD}{0x03}」と\n「{0xFD}{0x04}」の　くみあわせ！\pゆめの　がったいに　なっていますねー{EOS}"
	.if (. - gTVTextPointerTable_Entry200) > 0x2b
	.error "gTVTextPointerTable_Entry200 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry200) < 0x2b
	.space 0x2b - (. - gTVTextPointerTable_Entry200)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry201
gTVTextPointerTable_Entry201: @ 0x08250385
	.string "ふぇー！\pここに　「{0xFD}{0x03}」ですか！\nひみつきち　ぜんたいに　きいていますねー{EOS}"
	.if (. - gTVTextPointerTable_Entry201) > 0x27
	.error "gTVTextPointerTable_Entry201 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry201) < 0x27
	.space 0x27 - (. - gTVTextPointerTable_Entry201)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry202
gTVTextPointerTable_Entry202: @ 0x082503AC
	.string "ふぇー！\pここには　なにも　おいていません\pいやー　この　なにもない　スペースが\nひみつきち　ぜんたいに　きいてますねー{EOS}"
	.if (. - gTVTextPointerTable_Entry202) > 0x3d
	.error "gTVTextPointerTable_Entry202 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry202) < 0x3d
	.space 0x3d - (. - gTVTextPointerTable_Entry202)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry203
gTVTextPointerTable_Entry203: @ 0x082503E9
	.string "あっ！\n{0xFD}{0x02}さんが　いらっしゃいます！\lさっそく　たいせん　してみましょう！\p……　……　……　……\n……　……　……　……{EOS}"
	.if (. - gTVTextPointerTable_Entry203) > 0x3f
	.error "gTVTextPointerTable_Entry203 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry203) < 0x3f
	.space 0x3f - (. - gTVTextPointerTable_Entry203)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry204
gTVTextPointerTable_Entry204: @ 0x08250428
	.string "はぁー！\nさすが　{0xFD}{0x02}さん　です\pチャンピオンと　よぶに　ふさわしい\nつよさの　ポケモン　でした\p{0xFD}{0x02}さんの　ちからづよさが\nとっても　でていましたよ\pとくに　{0xFD}{0x03}に\n「{0xFD}{0x04}」　なんて\l{0xFD}{0x02}さん　らしいですねー\pいやー　べんきょう　させて　いただきました{EOS}"
	.if (. - gTVTextPointerTable_Entry204) > 0x80
	.error "gTVTextPointerTable_Entry204 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry204) < 0x80
	.space 0x80 - (. - gTVTextPointerTable_Entry204)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry205
gTVTextPointerTable_Entry205: @ 0x082504A8
	.string "ひぃー！\nさすが　{0xFD}{0x02}さん　です\pものすごく　つよい　ポケモン　でしたよ\p{0xFD}{0x02}さんの　がんばりやさんな\nところが　でていましたよ\pとくに　{0xFD}{0x03}に\n「{0xFD}{0x04}」　なんて\l{0xFD}{0x02}さん　らしいですねー\pいやー　べんきょう　させて　いただきました{EOS}"
	.if (. - gTVTextPointerTable_Entry205) > 0x75
	.error "gTVTextPointerTable_Entry205 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry205) < 0x75
	.space 0x75 - (. - gTVTextPointerTable_Entry205)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry206
gTVTextPointerTable_Entry206: @ 0x0825051D
	.string "ふぇー！\nさすが　{0xFD}{0x02}さん　です\pバランスよく\nそだてられた　ポケモン　でしたよ\p{0xFD}{0x02}さんの　きくばり　じょうずな\nところが　でていましたよ\pとくに　{0xFD}{0x03}に\n「{0xFD}{0x04}」　なんて\l{0xFD}{0x02}さん　らしいですねー\pいやー　べんきょう　させて　いただきました{EOS}"
	.if (. - gTVTextPointerTable_Entry206) > 0x7b
	.error "gTVTextPointerTable_Entry206 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry206) < 0x7b
	.space 0x7b - (. - gTVTextPointerTable_Entry206)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry207
gTVTextPointerTable_Entry207: @ 0x08250598
	.string "ほぉー！\nさすが　{0xFD}{0x02}さん　です\pしょうらいの　せいちょうが\nたのしみな　ポケモン　でしたよ\p{0xFD}{0x02}さんの　ゆめと　きぼうが\nでていましたよ\pとくに　{0xFD}{0x03}に\n「{0xFD}{0x04}」　なんて\l{0xFD}{0x02}さん　らしいですねー\pいやー\nべんきょう　させて　いただきました{EOS}"
	.if (. - gTVTextPointerTable_Entry207) > 0x7a
	.error "gTVTextPointerTable_Entry207 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry207) < 0x7a
	.space 0x7a - (. - gTVTextPointerTable_Entry207)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+23 aliases)
	.globl gTVTextPointerTable_Entry208
gTVTextPointerTable_Entry208: @ 0x08250612
	.string "いやー\nすばらしい　おへや　でしたねー\pみなさんも　いちど　{0xFD}{0x02}さんの\nひみつきちを　ごほうもん　されてみては\lいかが　でしょうか？\pでは　また　じかい　おあいしましょう！\nさようなら！{EOS}"
	.if (. - gTVTextPointerTable_Entry208) > 0x5e
	.error "gTVTextPointerTable_Entry208 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry208) < 0x5e
	.space 0x5e - (. - gTVTextPointerTable_Entry208)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+24 aliases)
	.globl gTVTextPointerTable_Entry209
gTVTextPointerTable_Entry209: @ 0x08250670
	.string "『ドキドキ！　ワクワク！\n　ポケモンくじ　とうせんしゃ　そくほう！』\pこんにちは！\nこちらは　ミナモデパート　1かい\lポケモンくじ　うりば　です！\pきょうも　ひとりの　ラッキートレーナーが\nあらわれました！\pその　かたの　おなまえは……\l{0xFD}{0x02}さん　です！\p{0xFD}{0x02}さんは\nみごと　{0xFD}{0x03}とうを　あてて\l{0xFD}{0x04}を　かくとく　しました！\p{0xFD}{0x02}さん！\nおめでとう　ございました！\pテレビの　まえの　みなさんも　ぜひ\nミナモデパートへ　ごらいてん　ください！\lてんいん　いちどう　おまち　しております！\pいじょう\nホウエン　いちの　しなぞろえ\lミナモデパート　より　おおくり　しました！{EOS}"
	.if (. - gTVTextPointerTable_Entry209) > 0x11e
	.error "gTVTextPointerTable_Entry209 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry209) < 0x11e
	.space 0x11e - (. - gTVTextPointerTable_Entry209)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+25 aliases)
	.globl gTVTextPointerTable_Entry210
gTVTextPointerTable_Entry210: @ 0x0825078E
	.string "『ポケモン　バトル　こうざ！』\pきょうも　みなさんと　ごいっしょに\nバトルに　ついて　べんきょう　しましょう\pきょうの　もんだいは\n{0xFD}{0x02}さんの　バトルに　ついてです\p{0xFD}{0x02}さんは　{0xFD}{0x03}で\n{0xFD}{0x04}と　たたかったの　ですが……{EOS}"
	.if (. - gTVTextPointerTable_Entry210) > 0x6e
	.error "gTVTextPointerTable_Entry210 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry210) < 0x6e
	.space 0x6e - (. - gTVTextPointerTable_Entry210)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+25 aliases)
	.globl gTVTextPointerTable_Entry211
gTVTextPointerTable_Entry211: @ 0x082507FC
	.string "{0xFD}{0x03}に　たいして\n「{0xFD}{0x04}」を　やってしまいました……\pうーん……　{0xFD}{0x02}さん！\nこれは　いけませんね……{EOS}"
	.if (. - gTVTextPointerTable_Entry211) > 0x34
	.error "gTVTextPointerTable_Entry211 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry211) < 0x34
	.space 0x34 - (. - gTVTextPointerTable_Entry211)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+25 aliases)
	.globl gTVTextPointerTable_Entry212
gTVTextPointerTable_Entry212: @ 0x08250830
	.string "{0xFD}{0x02}は　そのほかに……{EOS}"
	.if (. - gTVTextPointerTable_Entry212) > 0xc
	.error "gTVTextPointerTable_Entry212 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry212) < 0xc
	.space 0xc - (. - gTVTextPointerTable_Entry212)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+25 aliases)
	.globl gTVTextPointerTable_Entry213
gTVTextPointerTable_Entry213: @ 0x0825083C
	.string "「{0xFD}{0x02}」　「{0xFD}{0x03}」\n「{0xFD}{0x04}」　……を　おぼえていました{EOS}"
	.if (. - gTVTextPointerTable_Entry213) > 0x1c
	.error "gTVTextPointerTable_Entry213 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry213) < 0x1c
	.space 0x1c - (. - gTVTextPointerTable_Entry213)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+25 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry214
gTVTextPointerTable_Entry214: @ 0x08250858
	.string "「{0xFD}{0x02}」　「{0xFD}{0x03}」\n……を　おぼえていました{EOS}"
	.if (. - gTVTextPointerTable_Entry214) != 0x17
	.error "gTVTextPointerTable_Entry214 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+25 aliases)
	.globl gTVTextPointerTable_Entry215
gTVTextPointerTable_Entry215: @ 0x0825086F
	.string "「{0xFD}{0x03}」\n……を　おぼえていました{EOS}"
	.if (. - gTVTextPointerTable_Entry215) > 0x12
	.error "gTVTextPointerTable_Entry215 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry215) < 0x12
	.space 0x12 - (. - gTVTextPointerTable_Entry215)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+25 aliases)
	.globl gTVTextPointerTable_Entry216
gTVTextPointerTable_Entry216: @ 0x08250881
	.string "この　なかで　いちばん　よいのは\n…………………………………………\p「{0xFD}{0x02}」　ですね！\p「{0xFD}{0x03}」より\nぜったい　「{0xFD}{0x02}」です\pテレビの　まえの　みなさんも\nよーく　かんがえて　バトルを　しましょう！\pそれでは　さようなら！{EOS}"
	.if (. - gTVTextPointerTable_Entry216) > 0x70
	.error "gTVTextPointerTable_Entry216 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry216) < 0x70
	.space 0x70 - (. - gTVTextPointerTable_Entry216)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry217
gTVTextPointerTable_Entry217: @ 0x082508F1
	.string "せーの！\n『トレーナー　だいすき　クラブ！！』\pしかい『みんなー　げんきかーい！？\nきょうは　いま　だいにんきの　トレーナー\l{0xFD}{0x02}さんの　ファンに\lあつまって　もらったよ！\pファン『ワアアアアアアアアアーーー！\pファン『{0xFD}{0x02}さまーーーー！\pしかい『みんなー！\n{0xFD}{0x02}さんの　ことは　すきかいー？\pファン『だいすきー！！\pしかい『どんな　ところがー？{EOS}"
	.if (. - gTVTextPointerTable_Entry217) > 0xae
	.error "gTVTextPointerTable_Entry217 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry217) < 0xae
	.space 0xae - (. - gTVTextPointerTable_Entry217)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry218
gTVTextPointerTable_Entry218: @ 0x0825099F
	.string "ファン『モンスターボールを　なげる　しぐさが\nかっこいい　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry218) > 0x23
	.error "gTVTextPointerTable_Entry218 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry218) < 0x23
	.space 0x23 - (. - gTVTextPointerTable_Entry218)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry219
gTVTextPointerTable_Entry219: @ 0x082509C2
	.string "ファン『はしる　すがたが\nかわいい　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry219) > 0x18
	.error "gTVTextPointerTable_Entry219 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry219) < 0x18
	.space 0x18 - (. - gTVTextPointerTable_Entry219)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry220
gTVTextPointerTable_Entry220: @ 0x082509DA
	.string "ファン『ポケモンバトルで\nここ　いちばんに　つよい　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry220) > 0x20
	.error "gTVTextPointerTable_Entry220 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry220) < 0x20
	.space 0x20 - (. - gTVTextPointerTable_Entry220)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry221
gTVTextPointerTable_Entry221: @ 0x082509FA
	.string "ファン『ポケモンの　ことに　ついて\nくわしい　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry221) > 0x1d
	.error "gTVTextPointerTable_Entry221 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry221) < 0x1d
	.space 0x1d - (. - gTVTextPointerTable_Entry221)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry222
gTVTextPointerTable_Entry222: @ 0x08250A17
	.string "ファン『ポケモンに　たいして\nいつも　やさしい　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry222) > 0x1e
	.error "gTVTextPointerTable_Entry222 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry222) < 0x1e
	.space 0x1e - (. - gTVTextPointerTable_Entry222)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry223
gTVTextPointerTable_Entry223: @ 0x08250A35
	.string "ファン『じてんしゃを　あやつる\nテクニックが　すごい　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry223) > 0x21
	.error "gTVTextPointerTable_Entry223 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry223) < 0x21
	.space 0x21 - (. - gTVTextPointerTable_Entry223)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry224
gTVTextPointerTable_Entry224: @ 0x08250A56
	.string "ファン『アイテムの　かいかたが\nごうかいな　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry224) > 0x1c
	.error "gTVTextPointerTable_Entry224 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry224) < 0x1c
	.space 0x1c - (. - gTVTextPointerTable_Entry224)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry225
gTVTextPointerTable_Entry225: @ 0x08250A72
	.string "ファン『ポケモンに　つける　ニックネームが\nおちゃめな　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry225) > 0x22
	.error "gTVTextPointerTable_Entry225 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry225) < 0x22
	.space 0x22 - (. - gTVTextPointerTable_Entry225)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry226
gTVTextPointerTable_Entry226: @ 0x08250A94
	.string "ファン『ひみつきちの　センスが\nいい　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry226) > 0x19
	.error "gTVTextPointerTable_Entry226 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry226) < 0x19
	.space 0x19 - (. - gTVTextPointerTable_Entry226)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry227
gTVTextPointerTable_Entry227: @ 0x08250AAD
	.string "ファン『わざマシンの　つかい　かたが\nだいたんな　ところ！！{EOS}"
	.if (. - gTVTextPointerTable_Entry227) > 0x1f
	.error "gTVTextPointerTable_Entry227 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry227) < 0x1f
	.space 0x1f - (. - gTVTextPointerTable_Entry227)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+26 aliases)
	.globl gTVTextPointerTable_Entry228
gTVTextPointerTable_Entry228: @ 0x08250ACC
	.string "しかい『そんな　ホットな\n{0xFD}{0x02}さん　ファンの　あいだには\lとくべつな　あいことばが　あるんだよー！\pしかい『{0xFD}{0x02}　といえば……\pしかい『{0xFD}{0x03}！\pファン『{0xFD}{0x04}！\pしかい『{0xFD}{0x03}！\pファン『{0xFD}{0x04}！\pしかい『{0xFD}{0x02}　といえば……\n{0xFD}{0x03}　{0xFD}{0x04}\lうーん！　いい　ひびきだねー！\p{0xFD}{0x02}さんの　ファンに\nなっちゃうのも　わかる　きが　するよー！\pよーし！　テレビの　まえの　みんなも\nいっしょに　いってみよー！！\pしかい『{0xFD}{0x02}　といえば……\pしかい『{0xFD}{0x03}！\pファン『{0xFD}{0x04}！\pしかい『{0xFD}{0x03}！\pファン『{0xFD}{0x04}！\pしかい『{0xFD}{0x02}さん　ファンの\nみんなー　ありがとーーー！！\lそれじゃー　またねー！！\pしかい『{0xFD}{0x02}　といえば……\pしかい『{0xFD}{0x03}！\pファン『{0xFD}{0x04}！{EOS}"
	.if (. - gTVTextPointerTable_Entry228) > 0x13c
	.error "gTVTextPointerTable_Entry228 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry228) < 0x13c
	.space 0x13c - (. - gTVTextPointerTable_Entry228)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry229
gTVTextPointerTable_Entry229: @ 0x08250C08
	.string "『ステキに　はっけん！\n　リボンを　つけた　ポケモンちゃん！！』\p……はぁー\pポケモンちゃんに　リボンって\nほんと　ステキ　ざますねー\pきょうも　まちで　みかけた\nステキな　ポケモンちゃんを\lみなさまに　ごしょうかい　するざます\pきょうの　ポケモンちゃんは\n{0xFD}{0x02}さんの　{0xFD}{0x03}　ざます{EOS}"
	.if (. - gTVTextPointerTable_Entry229) > 0x8e
	.error "gTVTextPointerTable_Entry229 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry229) < 0x8e
	.space 0x8e - (. - gTVTextPointerTable_Entry229)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry230
gTVTextPointerTable_Entry230: @ 0x08250C96
	.string "{0xFD}{0x03}は　なんと！\nリボンを　{0xFD}{0x04}こ　つけている　ざますよ\p{0xFD}{0x02}さんの　あいを\nかんじる　ざますねー{EOS}"
	.if (. - gTVTextPointerTable_Entry230) > 0x32
	.error "gTVTextPointerTable_Entry230 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry230) < 0x32
	.space 0x32 - (. - gTVTextPointerTable_Entry230)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry231
gTVTextPointerTable_Entry231: @ 0x08250CC8
	.string "{0xFD}{0x03}は　ビックリ　ざます！\nリボンを　{0xFD}{0x04}こも　つけている　ざますよ\p{0xFD}{0x02}さんの　しゅうねんを\nかんじる　ざますねー{EOS}"
	.if (. - gTVTextPointerTable_Entry231) > 0x3b
	.error "gTVTextPointerTable_Entry231 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry231) < 0x3b
	.space 0x3b - (. - gTVTextPointerTable_Entry231)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry232
gTVTextPointerTable_Entry232: @ 0x08250D03
	.string "{0xFD}{0x03}は　すごい　ざます！\nリボンを　{0xFD}{0x04}こも　つけている　ざますよ\p{0xFD}{0x02}さんの　コレクターだましいを\nかんじる　ざますねー{EOS}"
	.if (. - gTVTextPointerTable_Entry232) > 0x3e
	.error "gTVTextPointerTable_Entry232 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry232) < 0x3e
	.space 0x3e - (. - gTVTextPointerTable_Entry232)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry233
gTVTextPointerTable_Entry233: @ 0x08250D41
	.string "さて　{0xFD}{0x03}に　ついている\nたくさんの　リボン　ざますが……{EOS}"
	.if (. - gTVTextPointerTable_Entry233) > 0x1e
	.error "gTVTextPointerTable_Entry233 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry233) < 0x1e
	.space 0x1e - (. - gTVTextPointerTable_Entry233)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry234
gTVTextPointerTable_Entry234: @ 0x08250D5F
	.string "とくに　でんどういりの　きねんで　もらった\nチャンプリボンが　おにあい　ざますね\p{0xFD}{0x03}の　ゆうかんさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　チャンプリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry234) > 0x64
	.error "gTVTextPointerTable_Entry234 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry234) < 0x64
	.space 0x64 - (. - gTVTextPointerTable_Entry234)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry235
gTVTextPointerTable_Entry235: @ 0x08250DC3
	.string "とくに　かっこよさ　コンテストで　もらった\nクールリボンが　おにあい　ざますね\p{0xFD}{0x03}の　かっこよさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　クールリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry235) > 0x62
	.error "gTVTextPointerTable_Entry235 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry235) < 0x62
	.space 0x62 - (. - gTVTextPointerTable_Entry235)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry236
gTVTextPointerTable_Entry236: @ 0x08250E25
	.string "とくに　うつくしさ　コンテストで　もらった\nビューティリボンが　おにあい　ざますね\p{0xFD}{0x03}の　うつくしさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　ビューティリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry236) > 0x66
	.error "gTVTextPointerTable_Entry236 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry236) < 0x66
	.space 0x66 - (. - gTVTextPointerTable_Entry236)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry237
gTVTextPointerTable_Entry237: @ 0x08250E8B
	.string "とくに　かわいさ　コンテストで　もらった\nキュートリボンが　おにあい　ざますね\p{0xFD}{0x03}の　かわいさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　キュートリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry237) > 0x62
	.error "gTVTextPointerTable_Entry237 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry237) < 0x62
	.space 0x62 - (. - gTVTextPointerTable_Entry237)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry238
gTVTextPointerTable_Entry238: @ 0x08250EED
	.string "とくに　かしこさ　コンテストで　もらった\nジーニアスリボンが　おにあい　ざますね\p{0xFD}{0x03}の　かしこさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　ジーニアスリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry238) > 0x64
	.error "gTVTextPointerTable_Entry238 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry238) < 0x64
	.space 0x64 - (. - gTVTextPointerTable_Entry238)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry239
gTVTextPointerTable_Entry239: @ 0x08250F51
	.string "とくに　たくましさ　コンテストで　もらった\nパワフルリボンが　おにあい　ざますね\p{0xFD}{0x03}の　たくましさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　パワフルリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry239) > 0x64
	.error "gTVTextPointerTable_Entry239 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry239) < 0x64
	.space 0x64 - (. - gTVTextPointerTable_Entry239)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry240
gTVTextPointerTable_Entry240: @ 0x08250FB5
	.string "とくに　バトルタワーで　もらった\nウイニングリボンが　おにあい　ざますね\p{0xFD}{0x03}の　つよさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　ウイニングリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry240) > 0x5f
	.error "gTVTextPointerTable_Entry240 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry240) < 0x5f
	.space 0x5f - (. - gTVTextPointerTable_Entry240)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry241
gTVTextPointerTable_Entry241: @ 0x08251014
	.string "とくに　バトルタワーで　もらった\nビクトリーリボンが　おにあい　ざますね\p{0xFD}{0x03}の　ものすごい　つよさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　ビクトリーリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry241) > 0x65
	.error "gTVTextPointerTable_Entry241 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry241) < 0x65
	.space 0x65 - (. - gTVTextPointerTable_Entry241)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry242
gTVTextPointerTable_Entry242: @ 0x08251079
	.string "とくに　えかきさん　から　もらった\nプロマイドリボンが　おにあい　ざますね\p{0xFD}{0x03}の　アイドルらしさを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　プロマイドリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry242) > 0x64
	.error "gTVTextPointerTable_Entry242 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry242) < 0x64
	.space 0x64 - (. - gTVTextPointerTable_Entry242)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry243
gTVTextPointerTable_Entry243: @ 0x082510DD
	.string "とくに　がんばりやで　もらった\nがんばリボンが　おにあい　ざますね\p{0xFD}{0x03}の　がんばりぶりを\nとっても　ひきたたせている　ざますよー\p{0xFD}{0x03}に　がんばリボン！\nこうかは　ばつぐん　ざます！{EOS}"
	.if (. - gTVTextPointerTable_Entry243) > 0x5d
	.error "gTVTextPointerTable_Entry243 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry243) < 0x5d
	.space 0x5d - (. - gTVTextPointerTable_Entry243)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+27 aliases)
	.globl gTVTextPointerTable_Entry244
gTVTextPointerTable_Entry244: @ 0x0825113A
	.string "……はぁー\pポケモンに　リボンって……\nホントに　いい　ざますね！\pウットリ　したところで\nさよなら　ざますー！{EOS}"
	.if (. - gTVTextPointerTable_Entry244) > 0x39
	.error "gTVTextPointerTable_Entry244 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry244) < 0x39
	.space 0x39 - (. - gTVTextPointerTable_Entry244)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry245
gTVTextPointerTable_Entry245: @ 0x08251173
	.string "こんにちは！\n『ポケモン　ニュース』の　じかんです\pバトルフロンティアから\nうれしい　ニュースが　はいって　きました！{EOS}"
	.if (. - gTVTextPointerTable_Entry245) > 0x3c
	.error "gTVTextPointerTable_Entry245 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry245) < 0x3c
	.space 0x3c - (. - gTVTextPointerTable_Entry245)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry246
gTVTextPointerTable_Entry246: @ 0x082511AF
	.string "バトルタワー　シングル　バトルルームに\nちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry246) > 0x44
	.error "gTVTextPointerTable_Entry246 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry246) < 0x44
	.space 0x44 - (. - gTVTextPointerTable_Entry246)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry247
gTVTextPointerTable_Entry247: @ 0x082511F3
	.string "バトルタワー　ダブル　バトルルームに\nちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry247) > 0x43
	.error "gTVTextPointerTable_Entry247 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry247) < 0x43
	.space 0x43 - (. - gTVTextPointerTable_Entry247)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry248
gTVTextPointerTable_Entry248: @ 0x08251236
	.string "バトルタワー　マルチ　バトルルームに\nちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry248) > 0x43
	.error "gTVTextPointerTable_Entry248 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry248) < 0x43
	.space 0x43 - (. - gTVTextPointerTable_Entry248)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry249
gTVTextPointerTable_Entry249: @ 0x08251279
	.string "バトルタワー\nつうしん　マルチ　バトルルームに\lちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry249) > 0x48
	.error "gTVTextPointerTable_Entry249 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry249) < 0x48
	.space 0x48 - (. - gTVTextPointerTable_Entry249)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry250
gTVTextPointerTable_Entry250: @ 0x082512C1
	.string "バトルドーム\nシングル　バトルトーナメントに\lちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんぱで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry250) > 0x45
	.error "gTVTextPointerTable_Entry250 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry250) < 0x45
	.space 0x45 - (. - gTVTextPointerTable_Entry250)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry251
gTVTextPointerTable_Entry251: @ 0x08251306
	.string "バトルドーム\nダブル　バトルトーナメントに\lちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんぱで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry251) > 0x44
	.error "gTVTextPointerTable_Entry251 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry251) < 0x44
	.space 0x44 - (. - gTVTextPointerTable_Entry251)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry252
gTVTextPointerTable_Entry252: @ 0x0825134A
	.string "バトルファクトリー\nバトルトレード　シングルに\lちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry252) > 0x48
	.error "gTVTextPointerTable_Entry252 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry252) < 0x48
	.space 0x48 - (. - gTVTextPointerTable_Entry252)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry253
gTVTextPointerTable_Entry253: @ 0x08251392
	.string "バトルファクトリー\nバトルトレード　ダブルに\lちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry253) > 0x47
	.error "gTVTextPointerTable_Entry253 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry253) < 0x47
	.space 0x47 - (. - gTVTextPointerTable_Entry253)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry254
gTVTextPointerTable_Entry254: @ 0x082513D9
	.string "バトルチューブで\nバトルゲームに　ちょうせんした\l{0xFD}{0x02}さんが\l{0xFD}{0x03}　へや　とっぱで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry254) > 0x42
	.error "gTVTextPointerTable_Entry254 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry254) < 0x42
	.space 0x42 - (. - gTVTextPointerTable_Entry254)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry255
gTVTextPointerTable_Entry255: @ 0x0825141B
	.string "バトルアリーナで\nかちぬきチームバトルに　ちょうせんした\l{0xFD}{0x02}さんが\l{0xFD}{0x03}　にんぬきで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry255) > 0x44
	.error "gTVTextPointerTable_Entry255 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry255) < 0x44
	.space 0x44 - (. - gTVTextPointerTable_Entry255)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry256
gTVTextPointerTable_Entry256: @ 0x0825145F
	.string "バトルパレス\nシングル　バトルホールに\lちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry256) > 0x44
	.error "gTVTextPointerTable_Entry256 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry256) < 0x44
	.space 0x44 - (. - gTVTextPointerTable_Entry256)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry257
gTVTextPointerTable_Entry257: @ 0x082514A3
	.string "バトルパレス\nダブル　バトルホールに\lちょうせんした　{0xFD}{0x02}さんが\l{0xFD}{0x03}　れんしょうで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry257) > 0x43
	.error "gTVTextPointerTable_Entry257 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry257) < 0x43
	.space 0x43 - (. - gTVTextPointerTable_Entry257)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry258
gTVTextPointerTable_Entry258: @ 0x082514E6
	.string "バトルピラミッドで\nバトルアドベンチャーに　ちょうせんした\l{0xFD}{0x02}さんが\l{0xFD}{0x03}　だん　せいはで\lきろくを　こうしん　しました！\p……{0xFD}{0x02}さん！{EOS}"
	.if (. - gTVTextPointerTable_Entry258) > 0x47
	.error "gTVTextPointerTable_Entry258 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry258) < 0x47
	.space 0x47 - (. - gTVTextPointerTable_Entry258)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry259
gTVTextPointerTable_Entry259: @ 0x0825152D
	.string "{0xFD}{0x02}と　{0xFD}{0x03}と\n{0xFD}{0x04}の　3ひきの　ポケモンたち！\pきろく　こうしん\nおめでとう　ございました！！{EOS}"
	.if (. - gTVTextPointerTable_Entry259) > 0x31
	.error "gTVTextPointerTable_Entry259 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry259) < 0x31
	.space 0x31 - (. - gTVTextPointerTable_Entry259)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry260
gTVTextPointerTable_Entry260: @ 0x0825155E
	.string "{0xFD}{0x02}と　{0xFD}{0x03}の\n2ひきの　ポケモンたち！\pきろく　こうしん\nおめでとう　ございました！！{EOS}"
	.if (. - gTVTextPointerTable_Entry260) > 0x2d
	.error "gTVTextPointerTable_Entry260 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry260) < 0x2d
	.space 0x2d - (. - gTVTextPointerTable_Entry260)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry261
gTVTextPointerTable_Entry261: @ 0x0825158B
	.string "{0xFD}{0x02}！\p{0xFD}{0x03}！\p{0xFD}{0x04}！{EOS}"
	.if (. - gTVTextPointerTable_Entry261) > 0xc
	.error "gTVTextPointerTable_Entry261 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry261) < 0xc
	.space 0xc - (. - gTVTextPointerTable_Entry261)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry262
gTVTextPointerTable_Entry262: @ 0x08251597
	.string "そして　{0xFD}{0x02}の\n4ひきの　ポケモンたち！\pきろく　こうしん\nおめでとう　ございました！！{EOS}"
	.if (. - gTVTextPointerTable_Entry262) > 0x2d
	.error "gTVTextPointerTable_Entry262 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry262) < 0x2d
	.space 0x2d - (. - gTVTextPointerTable_Entry262)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+28 aliases)
	.globl gTVTextPointerTable_Entry263
gTVTextPointerTable_Entry263: @ 0x082515C4
	.string "{0xFD}{0x02}さんと　ポケモンたちの\nつぎの　チャレンジに　きたい　しましょう！\pいじょう\n『ポケモン　ニュース』　でした！{EOS}"
	.if (. - gTVTextPointerTable_Entry263) > 0x3a
	.error "gTVTextPointerTable_Entry263 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry263) < 0x3a
	.space 0x3a - (. - gTVTextPointerTable_Entry263)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry264
gTVTextPointerTable_Entry264: @ 0x082515FE
	.string "『ホウエン　きょうの\n　なんでも　ナンバー1！！』\pテレビの　まえの　みなさん\nがんばってますかー？\pきょうも　いちにちで　いちばん　がんばった\nトレーナーを　しょうかい　しますよ！\p……さあ\nきょうの　ナンバー1　トレーナーは……\l{0xFD}{0x02}さんです！！{EOS}"
	.if (. - gTVTextPointerTable_Entry264) > 0x7e
	.error "gTVTextPointerTable_Entry264 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry264) < 0x7e
	.space 0x7e - (. - gTVTextPointerTable_Entry264)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry265
gTVTextPointerTable_Entry265: @ 0x0825167C
	.string "{0xFD}{0x02}さんは　ゲームコーナーの\nスロットを　いちにちで\l{0xFD}{0x03}　かい　まわしました！\p{0xFD}{0x02}さんは　あそんで　いるときに\n「スロットが　とまって　みえる……！」と\lブツブツ　ぶきみに\lつぶやいていた　そうですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry265) > 0x68
	.error "gTVTextPointerTable_Entry265 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry265) < 0x68
	.space 0x68 - (. - gTVTextPointerTable_Entry265)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry266
gTVTextPointerTable_Entry266: @ 0x082516E4
	.string "{0xFD}{0x02}さんは　ゲームコーナーの\nルーレットを　いちにちで\l{0xFD}{0x03}　かい　まわしました！\p{0xFD}{0x02}さんは　あそんで　いるとき\n「ボールの　うごきが　よめた……！」と\lめを　まっかにして\lそれは　すごい　かおで\lさけんでいた　そうですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry266) > 0x72
	.error "gTVTextPointerTable_Entry266 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry266) < 0x72
	.space 0x72 - (. - gTVTextPointerTable_Entry266)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry267
gTVTextPointerTable_Entry267: @ 0x08251756
	.string "{0xFD}{0x02}さんは　やせい　ポケモンと\nいちにちで　{0xFD}{0x03}　かい　たたかいました！\p{0xFD}{0x02}さんの　ポケモンたちは\nいぜんと　くらべものに　ならないほど\lつよくなった　らしく……\pだれかと　ポケモンしょうぶが　したくて\nたまらない　そうですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry267) > 0x74
	.error "gTVTextPointerTable_Entry267 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry267) < 0x74
	.space 0x74 - (. - gTVTextPointerTable_Entry267)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry268
gTVTextPointerTable_Entry268: @ 0x082517CA
	.string "{0xFD}{0x02}さんは　きのみブレンダーを\nいちにちで　{0xFD}{0x03}　かい　まわしました！\pさすがに　さいごの　ほうでは\n{0xFD}{0x02}さんの　めも\lくるくる　まわってしまい\lまるで　パッチールの　ように\lなってしまった　そうですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry268) > 0x67
	.error "gTVTextPointerTable_Entry268 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry268) < 0x67
	.space 0x67 - (. - gTVTextPointerTable_Entry268)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry269
gTVTextPointerTable_Entry269: @ 0x08251831
	.string "{0xFD}{0x02}さんは　きのみを\nいちにちで　{0xFD}{0x03}　こ　うえました！\p{0xFD}{0x02}さんの\nふくは　まっくろに　なりましたが……\pきのみを　うえた　ところには\nきれいな　はなが　たくさん　さきほこり\lみる　ひとの　こころを\lなごませている　そうですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry269) > 0x74
	.error "gTVTextPointerTable_Entry269 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry269) < 0x74
	.space 0x74 - (. - gTVTextPointerTable_Entry269)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry270
gTVTextPointerTable_Entry270: @ 0x082518A5
	.string "{0xFD}{0x02}さんは　きのみを　いちにちで\n{0xFD}{0x03}　こ　とりました\p{0xFD}{0x02}さんの　バックは\nきのみで　いっぱいに　なり\lあるくのも　たいへんだった　そうですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry270) > 0x4a
	.error "gTVTextPointerTable_Entry270 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry270) < 0x4a
	.space 0x4a - (. - gTVTextPointerTable_Entry270)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry271
gTVTextPointerTable_Entry271: @ 0x082518EF
	.string "{0xFD}{0x02}さんは　いちにちで\nバトルポイントを\l{0xFD}{0x03}　BP　ためました！\p{0xFD}{0x02}さんは　\nたまった　バトルポイントで\lすごい　グッズを　もらうべきか……\lすごい　アイテムを　もらうべきか……と\lニタニタ　しながら\lずっと　なやんでいた　そうですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry271) > 0x79
	.error "gTVTextPointerTable_Entry271 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry271) < 0x79
	.space 0x79 - (. - gTVTextPointerTable_Entry271)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+29 aliases)
	.globl gTVTextPointerTable_Entry272
gTVTextPointerTable_Entry272: @ 0x08251968
	.string "いやー　すごい　ですね！\p{0xFD}{0x02}さん！\nあなたが　きょうの　ナンバー1です！！\pテレビの　まえの　みなさんも\n{0xFD}{0x02}さんに　まけずに\lいちにち　がんばりましょうね！{EOS}"
	.if (. - gTVTextPointerTable_Entry272) > 0x51
	.error "gTVTextPointerTable_Entry272 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry272) < 0x51
	.space 0x51 - (. - gTVTextPointerTable_Entry272)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry273
gTVTextPointerTable_Entry273: @ 0x082519B9
	.string "『ひみつきちの　ヒミツー！』\pひみつきちで　トレーナーは　いったい\nどんな　こうどうを　とる　のでしょうか？\pきょうは\n{0xFD}{0x02}さんの　ひみつきちです\p……さあ　{0xFD}{0x03}さんが\nあそびに　いらした　ようですね！\pさっそく　のぞいてみましょう！\pまず　{0xFD}{0x03}さんは……{EOS}"
	.if (. - gTVTextPointerTable_Entry273) > 0x81
	.error "gTVTextPointerTable_Entry273 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry273) < 0x81
	.space 0x81 - (. - gTVTextPointerTable_Entry273)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry274
gTVTextPointerTable_Entry274: @ 0x08251A3A
	.string "{0xFD}{0x03}さんは　つぎに……{EOS}"
	.if (. - gTVTextPointerTable_Entry274) > 0xc
	.error "gTVTextPointerTable_Entry274 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry274) < 0xc
	.space 0xc - (. - gTVTextPointerTable_Entry274)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry275
gTVTextPointerTable_Entry275: @ 0x08251A46
	.string "この　あと\n{0xFD}{0x03}さんは……{EOS}"
	.if (. - gTVTextPointerTable_Entry275) > 0xe
	.error "gTVTextPointerTable_Entry275 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry275) < 0xe
	.space 0xe - (. - gTVTextPointerTable_Entry275)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry276
gTVTextPointerTable_Entry276: @ 0x08251A54
	.string "……と　いうような　かんじで\n{0xFD}{0x03}さんは\l{0xFD}{0x02}さんの　きちを\l{0xFD}{0x04}ほ　あるいて　かえりました{EOS}"
	.if (. - gTVTextPointerTable_Entry276) > 0x2f
	.error "gTVTextPointerTable_Entry276 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry276) < 0x2f
	.space 0x2f - (. - gTVTextPointerTable_Entry276)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry277
gTVTextPointerTable_Entry277: @ 0x08251A83
	.string "……うーん\pどうやら　{0xFD}{0x03}さんは\n{0xFD}{0x02}さんの　ひみつきちに\lきょうみが　わかなかった　ようですね……{EOS}"
	.if (. - gTVTextPointerTable_Entry277) > 0x33
	.error "gTVTextPointerTable_Entry277 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry277) < 0x33
	.space 0x33 - (. - gTVTextPointerTable_Entry277)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry278
gTVTextPointerTable_Entry278: @ 0x08251AB6
	.string "{0xFD}{0x03}さんは\n{0xFD}{0x02}さんの　ひみつきちを\lとっても　たのしんだ　ようですね{EOS}"
	.if (. - gTVTextPointerTable_Entry278) > 0x24
	.error "gTVTextPointerTable_Entry278 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry278) < 0x24
	.space 0x24 - (. - gTVTextPointerTable_Entry278)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry279
gTVTextPointerTable_Entry279: @ 0x08251ADA
	.string "{0xFD}{0x03}さんは\n{0xFD}{0x02}さんの　ひみつきちマニアに\lなった　ようですね{EOS}"
	.if (. - gTVTextPointerTable_Entry279) > 0x20
	.error "gTVTextPointerTable_Entry279 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry279) < 0x20
	.space 0x20 - (. - gTVTextPointerTable_Entry279)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry280
gTVTextPointerTable_Entry280: @ 0x08251AFA
	.string "テレビの　まえの　みなさんも\n{0xFD}{0x02}さんの　ひみつきちを\lたずねて　みては　いかがでしょうか？\pそれでは　また　だれかの　ひみつきちで\nおあいしましょう！　さようなら！{EOS}"
	.if (. - gTVTextPointerTable_Entry280) > 0x54
	.error "gTVTextPointerTable_Entry280 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry280) < 0x54
	.space 0x54 - (. - gTVTextPointerTable_Entry280)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry281
gTVTextPointerTable_Entry281: @ 0x08251B4E
	.string "……たちどまって　しまいました！\pぜんぜん　うごきません！\p{0xFD}{0x02}さんの　ひみつきちが\nきに　いらなかった　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry281) > 0x3d
	.error "gTVTextPointerTable_Entry281 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry281) < 0x3d
	.space 0x3d - (. - gTVTextPointerTable_Entry281)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry282
gTVTextPointerTable_Entry282: @ 0x08251B8B
	.string "……たちどまって　しまいました！\pぜんぜん　うごきません！\p……つかれちゃった　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry282) > 0x30
	.error "gTVTextPointerTable_Entry282 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry282) < 0x30
	.space 0x30 - (. - gTVTextPointerTable_Entry282)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry283
gTVTextPointerTable_Entry283: @ 0x08251BBB
	.string "いすに　すわりましたー！\pとっても　うれしそうです\pすわりごこちが\nよかった　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry283) > 0x2f
	.error "gTVTextPointerTable_Entry283 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry283) < 0x2f
	.space 0x2f - (. - gTVTextPointerTable_Entry283)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry284
gTVTextPointerTable_Entry284: @ 0x08251BEA
	.string "ふうせんに　とつげきだー！\pわっちゃいました！\pちょっと　おとに\nビックリ　しています{EOS}"
	.if (. - gTVTextPointerTable_Entry284) > 0x2c
	.error "gTVTextPointerTable_Entry284 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry284) < 0x2c
	.space 0x2c - (. - gTVTextPointerTable_Entry284)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry285
gTVTextPointerTable_Entry285: @ 0x08251C16
	.string "テントに　はいったー！\pはしりまわって　います！\pあばれまわって　います！\pテントの　おおきさに\nびっくり　しています！！{EOS}"
	.if (. - gTVTextPointerTable_Entry285) > 0x3e
	.error "gTVTextPointerTable_Entry285 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry285) < 0x3e
	.space 0x3e - (. - gTVTextPointerTable_Entry285)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry286
gTVTextPointerTable_Entry286: @ 0x08251C54
	.string "はちうえを　かんさつ　しています！\pいがいに　アダルトな　しゅみを\nもっていますね……{EOS}"
	.if (. - gTVTextPointerTable_Entry286) > 0x2c
	.error "gTVTextPointerTable_Entry286 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry286) < 0x2c
	.space 0x2c - (. - gTVTextPointerTable_Entry286)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry287
gTVTextPointerTable_Entry287: @ 0x08251C80
	.string "きんのたてを　みています！\pキラキラと　めを\nかがやかせて　いますね{EOS}"
	.if (. - gTVTextPointerTable_Entry287) > 0x23
	.error "gTVTextPointerTable_Entry287 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry287) < 0x23
	.space 0x23 - (. - gTVTextPointerTable_Entry287)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry288
gTVTextPointerTable_Entry288: @ 0x08251CA3
	.string "ぎんのたてを　みています！\pめを　まるーく　していますね{EOS}"
	.if (. - gTVTextPointerTable_Entry288) > 0x1d
	.error "gTVTextPointerTable_Entry288 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry288) < 0x1d
	.space 0x1d - (. - gTVTextPointerTable_Entry288)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry289
gTVTextPointerTable_Entry289: @ 0x08251CC0
	.string "ガラスのオブジェを　みています……\pあっ！\pさわっちゃいました……\pしもんを　ペタペタ　つけています{EOS}"
	.if (. - gTVTextPointerTable_Entry289) > 0x33
	.error "gTVTextPointerTable_Entry289 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry289) < 0x33
	.space 0x33 - (. - gTVTextPointerTable_Entry289)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry290
gTVTextPointerTable_Entry290: @ 0x08251CF3
	.string "テレビを　みています！\pかなりの　テレビっこ　みたいですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry290) > 0x1f
	.error "gTVTextPointerTable_Entry290 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry290) < 0x1f
	.space 0x1f - (. - gTVTextPointerTable_Entry290)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry291
gTVTextPointerTable_Entry291: @ 0x08251D12
	.string "どろだんごを　ふみつけましたー！\pとっても　うれしそうです{EOS}"
	.if (. - gTVTextPointerTable_Entry291) > 0x1e
	.error "gTVTextPointerTable_Entry291 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry291) < 0x1e
	.space 0x1e - (. - gTVTextPointerTable_Entry291)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry292
gTVTextPointerTable_Entry292: @ 0x08251D30
	.string "……おや？\pとつぜん　バッグの　なかみを\nガサガサと　いじりだしましたよ！\pそして　{0xFD}{0x03}を\nとりだしたー！\p{0xFD}{0x03}を　もって\nスマイル！　スマイル！！\pテレビの　コマーシャル　みたいだー！{EOS}"
	.if (. - gTVTextPointerTable_Entry292) > 0x5e
	.error "gTVTextPointerTable_Entry292 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry292) < 0x5e
	.space 0x5e - (. - gTVTextPointerTable_Entry292)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry293
gTVTextPointerTable_Entry293: @ 0x08251D8E
	.string "クッションを　つかんで……{EOS}"
	.if (. - gTVTextPointerTable_Entry293) > 0xe
	.error "gTVTextPointerTable_Entry293 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry293) < 0xe
	.space 0xe - (. - gTVTextPointerTable_Entry293)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry294
gTVTextPointerTable_Entry294: @ 0x08251D9C
	.string "たたいてます！\pだいぶ　ストレスが\nたまっている　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry294) > 0x21
	.error "gTVTextPointerTable_Entry294 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry294) < 0x21
	.space 0x21 - (. - gTVTextPointerTable_Entry294)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry295
gTVTextPointerTable_Entry295: @ 0x08251DBD
	.string "だきついたー！\pなにか　いいことでも　あった　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry295) > 0x1f
	.error "gTVTextPointerTable_Entry295 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry295) < 0x1f
	.space 0x1f - (. - gTVTextPointerTable_Entry295)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry296
gTVTextPointerTable_Entry296: @ 0x08251DDC
	.string "{0xFD}{0x02}さんと　はなしています！\pどうやら　ポケモンバトルを　やるようです\pそして……\pかったー！！\pうれしがっています{EOS}"
	.if (. - gTVTextPointerTable_Entry296) > 0x3b
	.error "gTVTextPointerTable_Entry296 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry296) < 0x3b
	.space 0x3b - (. - gTVTextPointerTable_Entry296)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry297
gTVTextPointerTable_Entry297: @ 0x08251E17
	.string "{0xFD}{0x02}さんと　はなしています！\pどうやら　ポケモンバトルを　やるようです\pそして……\pまけたー！！\pがっかり　しています{EOS}"
	.if (. - gTVTextPointerTable_Entry297) > 0x3c
	.error "gTVTextPointerTable_Entry297 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry297) < 0x3c
	.space 0x3c - (. - gTVTextPointerTable_Entry297)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry298
gTVTextPointerTable_Entry298: @ 0x08251E53
	.string "{0xFD}{0x02}さんと　はなしています！\pどうやら　ポケモンバトルを　やるようです\pそして……\pいや　ことわった！\pたいせんを　ことわりました！\p{0xFD}{0x02}さんの　ことが\nきに　いらなかった　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry298) > 0x5f
	.error "gTVTextPointerTable_Entry298 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry298) < 0x5f
	.space 0x5f - (. - gTVTextPointerTable_Entry298)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry299
gTVTextPointerTable_Entry299: @ 0x08251EB2
	.string "ポスターを　じーっと　みつめています！\pきに　いった　のでしょうか？\p……でも\nちょっと　めつきが　やばいですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry299) > 0x3a
	.error "gTVTextPointerTable_Entry299 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry299) < 0x3a
	.space 0x3a - (. - gTVTextPointerTable_Entry299)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry300
gTVTextPointerTable_Entry300: @ 0x08251EEC
	.string "おんぷマットに　のったー！\p……うーん\nふしぎな　きょくを　つくっちゃいました……{EOS}"
	.if (. - gTVTextPointerTable_Entry300) > 0x2a
	.error "gTVTextPointerTable_Entry300 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry300) < 0x2a
	.space 0x2a - (. - gTVTextPointerTable_Entry300)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry301
gTVTextPointerTable_Entry301: @ 0x08251F16
	.string "{0xFD}{0x02}さんと　はなしています！\pどうやら　ポケモンバトルを　やるようです\pそして……\pひきわけたー！\pふたりとも　とっても　くやしそうです{EOS}"
	.if (. - gTVTextPointerTable_Entry301) > 0x45
	.error "gTVTextPointerTable_Entry301 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry301) < 0x45
	.space 0x45 - (. - gTVTextPointerTable_Entry301)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry302
gTVTextPointerTable_Entry302: @ 0x08251F5B
	.string "くるっとマットに　のったー！\pめが　まわった　ようです！\pクラクラ　しています{EOS}"
	.if (. - gTVTextPointerTable_Entry302) > 0x28
	.error "gTVTextPointerTable_Entry302 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry302) < 0x28
	.space 0x28 - (. - gTVTextPointerTable_Entry302)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry303
gTVTextPointerTable_Entry303: @ 0x08251F83
	.string "すなのおきものに　てを　ふれて……\pあっ！\pこわしちゃいましたー！\pかおが　すこし　ひきつっています{EOS}"
	.if (. - gTVTextPointerTable_Entry303) > 0x33
	.error "gTVTextPointerTable_Entry303 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry303) < 0x33
	.space 0x33 - (. - gTVTextPointerTable_Entry303)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry304
gTVTextPointerTable_Entry304: @ 0x08251FB6
	.string "つくえの　うえを\nゆびで　さわっています！\pどうやら　ほこりが\nきに　なっている　みたいです！\pいやー\nいがいに　こまかい　ですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry304) > 0x43
	.error "gTVTextPointerTable_Entry304 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry304) < 0x43
	.space 0x43 - (. - gTVTextPointerTable_Entry304)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry305
gTVTextPointerTable_Entry305: @ 0x08251FF9
	.string "レンガを　じーっと　みつめています！\pこの　レンガにあう　グッズの　ことでも\nかんがえている　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry305) > 0x37
	.error "gTVTextPointerTable_Entry305 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry305) < 0x37
	.space 0x37 - (. - gTVTextPointerTable_Entry305)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry306
gTVTextPointerTable_Entry306: @ 0x08252030
	.string "じょうぶないたの　うえを　あるいています！\pちょっと　したを　きにしています\pいがいに　きが　ちっちゃいですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry306) > 0x39
	.error "gTVTextPointerTable_Entry306 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry306) < 0x39
	.space 0x39 - (. - gTVTextPointerTable_Entry306)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry307
gTVTextPointerTable_Entry307: @ 0x08252069
	.string "さくを　じーっと　ながめています！\pあたらしい　トラップでも\nひらめいた　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry307) > 0x2d
	.error "gTVTextPointerTable_Entry307 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry307) < 0x2d
	.space 0x2d - (. - gTVTextPointerTable_Entry307)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry308
gTVTextPointerTable_Entry308: @ 0x08252096
	.string "きらきらマットに　のったー！\pいろんな　ポーズを　きめています！\pきぶんは　アイドル　でしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry308) > 0x32
	.error "gTVTextPointerTable_Entry308 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry308) < 0x32
	.space 0x32 - (. - gTVTextPointerTable_Entry308)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry309
gTVTextPointerTable_Entry309: @ 0x082520C8
	.string "タイヤを　じーっと　みつめています！\pこの　タイヤで　はしる　くるまの　ことでも\nかんがえている　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry309) > 0x39
	.error "gTVTextPointerTable_Entry309 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry309) < 0x39
	.space 0x39 - (. - gTVTextPointerTable_Entry309)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry310
gTVTextPointerTable_Entry310: @ 0x08252101
	.string "おおきなだいに　のぼりました！\p{0xFD}{0x02}さんの　きちを\nうえから　みわたしています！\p……そして\pさけんだー！{EOS}"
	.if (. - gTVTextPointerTable_Entry310) > 0x36
	.error "gTVTextPointerTable_Entry310 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry310) < 0x36
	.space 0x36 - (. - gTVTextPointerTable_Entry310)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry311
gTVTextPointerTable_Entry311: @ 0x08252137
	.string "やぶれるドアに　むかって　とつげきー！\pわらっています……{EOS}"
	.if (. - gTVTextPointerTable_Entry311) > 0x1e
	.error "gTVTextPointerTable_Entry311 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry311) < 0x1e
	.space 0x1e - (. - gTVTextPointerTable_Entry311)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry312
gTVTextPointerTable_Entry312: @ 0x08252155
	.string "ぬいぐるみに　はなし　かけています！\pちょっと　こわい　ですね……{EOS}"
	.if (. - gTVTextPointerTable_Entry312) > 0x22
	.error "gTVTextPointerTable_Entry312 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry312) < 0x22
	.space 0x22 - (. - gTVTextPointerTable_Entry312)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry313
gTVTextPointerTable_Entry313: @ 0x08252177
	.string "すべりだいの　はしごを　のぼりました！\p……そして\pすべったー！\pとっても　たのしそうだ！{EOS}"
	.if (. - gTVTextPointerTable_Entry313) > 0x2e
	.error "gTVTextPointerTable_Entry313 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry313) < 0x2e
	.space 0x2e - (. - gTVTextPointerTable_Entry313)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry314
gTVTextPointerTable_Entry314: @ 0x082521A5
	.string "すべりだいの　はしごを　のぼりました！\p……そして\pもどったー！\pハシゴを　おりて　ひきかえしました！\pこわくなった　のでしょうか？{EOS}"
	.if (. - gTVTextPointerTable_Entry314) > 0x43
	.error "gTVTextPointerTable_Entry314 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry314) < 0x43
	.space 0x43 - (. - gTVTextPointerTable_Entry314)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+30 aliases)
	.globl gTVTextPointerTable_Entry315
gTVTextPointerTable_Entry315: @ 0x082521E8
	.string "ジャンプマットに　のったー！\pジャンプを　1かい！\pジャンプを　2かい！\pちゃくち　せいこう！\p……ひとりで　じぶんに\nはくしゅを　おくっています{EOS}"
	.if (. - gTVTextPointerTable_Entry315) > 0x4a
	.error "gTVTextPointerTable_Entry315 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry315) < 0x4a
	.space 0x4a - (. - gTVTextPointerTable_Entry315)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry316
gTVTextPointerTable_Entry316: @ 0x08252232
	.string "『サファリ　だいすき　クラブ！』\pレポーター『サファリボール　なげてますか？\nわたしは　いま　めずらしい　ポケモンが\lいっぱいの　サファリゾーンに　きています\pさっそく　かかりいんさんに\nおはなしを　うかがって　みましょう！\p……サファリに　きている　トレーナーたちの\nようすは　いかがですか？{EOS}"
	.if (. - gTVTextPointerTable_Entry316) > 0x94
	.error "gTVTextPointerTable_Entry316 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry316) < 0x94
	.space 0x94 - (. - gTVTextPointerTable_Entry316)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry317
gTVTextPointerTable_Entry317: @ 0x082522C6
	.string "かかりいん『みんな　がんばってますよ\pとくに　{0xFD}{0x02}さん　なんて\nすごいです\pこの　あいだ　なんて　{0xFD}{0x03}ひきも\nつかまえたんですよ！{EOS}"
	.if (. - gTVTextPointerTable_Entry317) > 0x42
	.error "gTVTextPointerTable_Entry317 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry317) < 0x42
	.space 0x42 - (. - gTVTextPointerTable_Entry317)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry318
gTVTextPointerTable_Entry318: @ 0x08252308
	.string "{0xFD}{0x03}この　ポロックを\nじょうずに　つかっていました！{EOS}"
	.if (. - gTVTextPointerTable_Entry318) > 0x1b
	.error "gTVTextPointerTable_Entry318 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry318) < 0x1b
	.space 0x1b - (. - gTVTextPointerTable_Entry318)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry319
gTVTextPointerTable_Entry319: @ 0x08252323
	.string "しかも　ポロックを　1こも\nつかって　いないんです！\pいやー　すごい　うで　でしたよ{EOS}"
	.if (. - gTVTextPointerTable_Entry319) > 0x2b
	.error "gTVTextPointerTable_Entry319 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry319) < 0x2b
	.space 0x2b - (. - gTVTextPointerTable_Entry319)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry320
gTVTextPointerTable_Entry320: @ 0x0825234E
	.string "レポーター『そうですかー\p{0xFD}{0x02}さんは\nサファリの　めいじん　ですね\pかかりいん『また　おとずれて\nあの　すごい　わざを　みせて　ほしいです{EOS}"
	.if (. - gTVTextPointerTable_Entry320) > 0x46
	.error "gTVTextPointerTable_Entry320 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry320) < 0x46
	.space 0x46 - (. - gTVTextPointerTable_Entry320)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry321
gTVTextPointerTable_Entry321: @ 0x08252394
	.string "かかりいん『みんな　いまいち　ですね……\pとくに　{0xFD}{0x02}さんは\nひどかった　ですね\pこの　あいだ　なんて　{0xFD}{0x03}ひき　しか\nつかまえられません　でしたから{EOS}"
	.if (. - gTVTextPointerTable_Entry321) > 0x4c
	.error "gTVTextPointerTable_Entry321 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry321) < 0x4c
	.space 0x4c - (. - gTVTextPointerTable_Entry321)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry322
gTVTextPointerTable_Entry322: @ 0x082523E0
	.string "かかりいん『みんな　いまいち　ですね……\pとくに　{0xFD}{0x02}さんは\nひどかった　ですね\pこの　あいだ　なんて　1ひきも\nつかまえられません　でしたから……{EOS}"
	.if (. - gTVTextPointerTable_Entry322) > 0x4b
	.error "gTVTextPointerTable_Entry322 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry322) < 0x4b
	.space 0x4b - (. - gTVTextPointerTable_Entry322)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry323
gTVTextPointerTable_Entry323: @ 0x0825242B
	.string "いちおう　ポロックは　{0xFD}{0x03}こ\nつかって　いましたけどね\pもう　ちょっと\nうでを　あげて　ほしいですねー{EOS}"
	.if (. - gTVTextPointerTable_Entry323) > 0x34
	.error "gTVTextPointerTable_Entry323 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry323) < 0x34
	.space 0x34 - (. - gTVTextPointerTable_Entry323)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry324
gTVTextPointerTable_Entry324: @ 0x0825245F
	.string "1こも　つかってなかった\nポロックを　つかうように　なれば\lよくなると　おもうんですがね……{EOS}"
	.if (. - gTVTextPointerTable_Entry324) > 0x2f
	.error "gTVTextPointerTable_Entry324 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry324) < 0x2f
	.space 0x2f - (. - gTVTextPointerTable_Entry324)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry325
gTVTextPointerTable_Entry325: @ 0x0825248E
	.string "レポーター『そうですかー\p{0xFD}{0x02}さん　には\nサファリを　とっくんして　ほしいですね\pかかりいん『なんども　おとずれて\nコツを　つかんで　ほしいです{EOS}"
	.if (. - gTVTextPointerTable_Entry325) > 0x49
	.error "gTVTextPointerTable_Entry325 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry325) < 0x49
	.space 0x49 - (. - gTVTextPointerTable_Entry325)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+31 aliases)
	.globl gTVTextPointerTable_Entry326
gTVTextPointerTable_Entry326: @ 0x082524D7
	.string "レポーター『そうです！\nチャレンジは　たいせつです\pテレビの　まえの　みなさんも　なんどでも\nサファリに　チャレンジ　しましょう！\pでは　また！{EOS}"
	.if (. - gTVTextPointerTable_Entry326) > 0x49
	.error "gTVTextPointerTable_Entry326 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry326) < 0x49
	.space 0x49 - (. - gTVTextPointerTable_Entry326)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry075
gTVTextPointerTable_Entry075: @ 0x08252520
	.string "『ポケモン　コンテスト\n　けっか　そくほう！』\pしかい『……はい！\nこちら　さきほど　おわりました\l{0xFD}{0x02}　コンテストの　かいじょうです\pかいじょうには　まだ　たくさんの\nおきゃくさんが　のこっています\pかんきゃく『{0xFD}{0x03}ーーー！\pかんきゃく『{0xFD}{0x04}ーーー！\pしかい『……と　みなさんが　おっしゃる\nとおりに　ゆうしょう　ポケモンは\l{0xFD}{0x04}さんの　{0xFD}{0x03}　でした！\pかんきゃく『{0xFD}{0x03}！　さいこー！\pかんきゃく『{0xFD}{0x04}！　えらいー！\pしかい『それでは……　おきゃくさんに\nちょっと　かんそうを　きいて　みましょう！{EOS}"
	.if (. - gTVTextPointerTable_Entry075) > 0xfb
	.error "gTVTextPointerTable_Entry075 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry075) < 0xfb
	.space 0xfb - (. - gTVTextPointerTable_Entry075)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry076
gTVTextPointerTable_Entry076: @ 0x0825261B
	.string "かんきゃく『1じ　しんさも　2じ　しんさも\nだんとつで　1ばん　でしたー！\l{0xFD}{0x03}　つぎも　ゆうしょうだー！{EOS}"
	.if (. - gTVTextPointerTable_Entry076) > 0x36
	.error "gTVTextPointerTable_Entry076 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry076) < 0x36
	.space 0x36 - (. - gTVTextPointerTable_Entry076)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry077
gTVTextPointerTable_Entry077: @ 0x08252651
	.string "かんきゃく『1じ　しんさが　だめ　だったのに\n2じ　しんさで　だいぎゃくてん！\lミラクル　{0xFD}{0x03}　ばんざいーー！{EOS}"
	.if (. - gTVTextPointerTable_Entry077) > 0x38
	.error "gTVTextPointerTable_Entry077 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry077) < 0x38
	.space 0x38 - (. - gTVTextPointerTable_Entry077)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry078
gTVTextPointerTable_Entry078: @ 0x08252689
	.string "かんきゃく『1じ　しんさも　2じ　しんさも\nあんてい　しておったのう……\p{0xFD}{0x03}に　{0xFD}{0x04}さん！\nあんたら　ただものでは　ないのう……{EOS}"
	.if (. - gTVTextPointerTable_Entry078) > 0x42
	.error "gTVTextPointerTable_Entry078 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry078) < 0x42
	.space 0x42 - (. - gTVTextPointerTable_Entry078)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry079
gTVTextPointerTable_Entry079: @ 0x082526CB
	.string "かんきゃく『{0xFD}{0x03}の\nあの　{0xFD}{0x02}は　ケタちがい　でしたね！\lつぎは　もっと　アピールを　がんばってー！{EOS}"
	.if (. - gTVTextPointerTable_Entry079) > 0x33
	.error "gTVTextPointerTable_Entry079 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry079) < 0x33
	.space 0x33 - (. - gTVTextPointerTable_Entry079)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry080
gTVTextPointerTable_Entry080: @ 0x082526FE
	.string "かんきゃく『{0xFD}{0x03}が\nきんちょう　したとき　おもわず\lがんばれー　って　さけんじゃいました\p{0xFD}{0x03}　よかったね　おめでとう！{EOS}"
	.if (. - gTVTextPointerTable_Entry080) > 0x3d
	.error "gTVTextPointerTable_Entry080 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry080) < 0x3d
	.space 0x3d - (. - gTVTextPointerTable_Entry080)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry081
gTVTextPointerTable_Entry081: @ 0x0825273B
	.string "かんきゃく『{0xFD}{0x03}の　アピールで\nおもわず　ボクも　おどろいちゃった！\p{0xFD}{0x03}！　きみは　スゴイ！{EOS}"
	.if (. - gTVTextPointerTable_Entry081) > 0x30
	.error "gTVTextPointerTable_Entry081 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry081) < 0x30
	.space 0x30 - (. - gTVTextPointerTable_Entry081)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry082
gTVTextPointerTable_Entry082: @ 0x0825276B
	.string "かんきゃく『{0xFD}{0x03}の\nあの　コンボでの　アピール！\lああ　もう　ウットリ……{EOS}"
	.if (. - gTVTextPointerTable_Entry082) > 0x26
	.error "gTVTextPointerTable_Entry082 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry082) < 0x26
	.space 0x26 - (. - gTVTextPointerTable_Entry082)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry083
gTVTextPointerTable_Entry083: @ 0x08252791
	.string "かんきゃく『{0xFD}{0x03}の　アピールに\nもう　もえあがっちゃいました！{EOS}"
	.if (. - gTVTextPointerTable_Entry083) > 0x20
	.error "gTVTextPointerTable_Entry083 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry083) < 0x20
	.space 0x20 - (. - gTVTextPointerTable_Entry083)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry084
gTVTextPointerTable_Entry084: @ 0x082527B1
	.string "{0xFD}{0x03}！\nかっこよかった　よー！{EOS}"
	.if (. - gTVTextPointerTable_Entry084) > 0x10
	.error "gTVTextPointerTable_Entry084 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry084) < 0x10
	.space 0x10 - (. - gTVTextPointerTable_Entry084)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry085
gTVTextPointerTable_Entry085: @ 0x082527C1
	.string "{0xFD}{0x03}\nうつくしかった　よー！{EOS}"
	.if (. - gTVTextPointerTable_Entry085) > 0xf
	.error "gTVTextPointerTable_Entry085 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry085) < 0xf
	.space 0xf - (. - gTVTextPointerTable_Entry085)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry086
gTVTextPointerTable_Entry086: @ 0x082527D0
	.string "{0xFD}{0x03}\nかわいかった　よー！{EOS}"
	.if (. - gTVTextPointerTable_Entry086) > 0xe
	.error "gTVTextPointerTable_Entry086 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry086) < 0xe
	.space 0xe - (. - gTVTextPointerTable_Entry086)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry087
gTVTextPointerTable_Entry087: @ 0x082527DE
	.string "{0xFD}{0x03}！\nかしこかった　よー！{EOS}"
	.if (. - gTVTextPointerTable_Entry087) > 0xf
	.error "gTVTextPointerTable_Entry087 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry087) < 0xf
	.space 0xf - (. - gTVTextPointerTable_Entry087)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry088
gTVTextPointerTable_Entry088: @ 0x082527ED
	.string "{0xFD}{0x03}！\nたくましかった　よー！{EOS}"
	.if (. - gTVTextPointerTable_Entry088) > 0x10
	.error "gTVTextPointerTable_Entry088 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry088) < 0x10
	.space 0x10 - (. - gTVTextPointerTable_Entry088)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry089
gTVTextPointerTable_Entry089: @ 0x082527FD
	.string "かんきゃく『{0xFD}{0x03}の　アピールに\nもう　もえつきちゃい　ました！{EOS}"
	.if (. - gTVTextPointerTable_Entry089) > 0x20
	.error "gTVTextPointerTable_Entry089 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry089) < 0x20
	.space 0x20 - (. - gTVTextPointerTable_Entry089)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry090
gTVTextPointerTable_Entry090: @ 0x0825281D
	.string "{0xFD}{0x03}！\nさいこうに　かっこいいー！{EOS}"
	.if (. - gTVTextPointerTable_Entry090) > 0x12
	.error "gTVTextPointerTable_Entry090 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry090) < 0x12
	.space 0x12 - (. - gTVTextPointerTable_Entry090)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry091
gTVTextPointerTable_Entry091: @ 0x0825282F
	.string "{0xFD}{0x03}！\nさいこうに　うつくしいー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry091) > 0x12
	.error "gTVTextPointerTable_Entry091 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry091) < 0x12
	.space 0x12 - (. - gTVTextPointerTable_Entry091)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry092
gTVTextPointerTable_Entry092: @ 0x08252841
	.string "{0xFD}{0x03}！\nさいこうに　かわいいー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry092) > 0x11
	.error "gTVTextPointerTable_Entry092 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry092) < 0x11
	.space 0x11 - (. - gTVTextPointerTable_Entry092)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry093
gTVTextPointerTable_Entry093: @ 0x08252852
	.string "{0xFD}{0x03}！\nさいこうに　かしこいー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry093) > 0x11
	.error "gTVTextPointerTable_Entry093 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry093) < 0x11
	.space 0x11 - (. - gTVTextPointerTable_Entry093)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry094
gTVTextPointerTable_Entry094: @ 0x08252863
	.string "{0xFD}{0x03}！\nさいこうに　たくましいー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry094) > 0x12
	.error "gTVTextPointerTable_Entry094 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry094) < 0x12
	.space 0x12 - (. - gTVTextPointerTable_Entry094)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry095
gTVTextPointerTable_Entry095: @ 0x08252875
	.string "かんきゃく『{0xFD}{0x03}が　とちゅうで\nアピールを　やすんだ　ときも……\lずーっと　{0xFD}{0x03}だけ　みてました！\pもう　{0xFD}{0x03}の　とりこ　です……"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry095) > 0x42
	.error "gTVTextPointerTable_Entry095 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry095) < 0x42
	.space 0x42 - (. - gTVTextPointerTable_Entry095)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry096
gTVTextPointerTable_Entry096: @ 0x082528B7
	.string "かんきゃく『{0xFD}{0x03}が　ほかの\nポケモンの　アピールに　おどろいた　ときは\lもう　なきそうに　なっちゃいました！\p{0xFD}{0x03}\nがんばったねー！　えらい！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry096) > 0x48
	.error "gTVTextPointerTable_Entry096 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry096) < 0x48
	.space 0x48 - (. - gTVTextPointerTable_Entry096)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry097
gTVTextPointerTable_Entry097: @ 0x082528FF
	.string "かんきゃく『ああ……\n{0xFD}{0x03}の　{0xFD}{0x04}！\l{0xFD}{0x03}の　{0xFD}{0x04}！\l{0xFD}{0x03}の　{0xFD}{0x04}！\lなんで　あんなに　ステキなんだー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry097) > 0x35
	.error "gTVTextPointerTable_Entry097 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry097) < 0x35
	.space 0x35 - (. - gTVTextPointerTable_Entry097)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry098
gTVTextPointerTable_Entry098: @ 0x08252934
	.string "しかい『……いやー　すごいですね\n{0xFD}{0x02}ファン　いっしょくです\pその　ほかの　トレーナーさんと　ポケモンで\nわたしの　いんしょうに　のこったのは……\l{0xFD}{0x03}さんと　{0xFD}{0x04}ですね\p{0xFD}{0x03}さんの　{0xFD}{0x04}は……"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry098) > 0x62
	.error "gTVTextPointerTable_Entry098 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry098) < 0x62
	.space 0x62 - (. - gTVTextPointerTable_Entry098)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry099
gTVTextPointerTable_Entry099: @ 0x08252996
	.string "きんちょうして　2じしんさで　1かいも\nアピールが　できませんでした\pつぎは　1かい　だけでも　{0xFD}{0x02}の\nアピールを　みたいものです"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry099) > 0x42
	.error "gTVTextPointerTable_Entry099 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry099) < 0x42
	.space 0x42 - (. - gTVTextPointerTable_Entry099)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry100
gTVTextPointerTable_Entry100: @ 0x082529D8
	.string "1じしんさも　2じしんさも\nダントツで　ビリでした\p{0xFD}{0x02}さんには　{0xFD}{0x03}を\nきたえ　なおして\lビリから　ぬけだして　ほしいです"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry100) > 0x3f
	.error "gTVTextPointerTable_Entry100 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry100) < 0x3f
	.space 0x3f - (. - gTVTextPointerTable_Entry100)
	.endif


	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry101
gTVTextPointerTable_Entry101: @ 0x08252A17
	.string "かいじょうが　もりあがっている　ときに\nふさわしい　アピールが　できません　でした\p{0xFD}{0x02}さんには　ながれを　よんで\nつぎこそ　かいじょうを　エキサイト　させて\lさいこうに　もりあげて　ほしいです"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry101) > 0x62
	.error "gTVTextPointerTable_Entry101 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry101) < 0x62
	.space 0x62 - (. - gTVTextPointerTable_Entry101)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry102
gTVTextPointerTable_Entry102: @ 0x08252A79
	.string "1じしんさで　いちばん　だったのに\n2じしんさの　アピールが　うまくいかず\lぎゃくてん　まけを　してしまいました\pきっと　いまごろ　{0xFD}{0x02}さんは\nアピールに　ついて\lべんきょう　していると　おもいます"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry102) > 0x64
	.error "gTVTextPointerTable_Entry102 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry102) < 0x64
	.space 0x64 - (. - gTVTextPointerTable_Entry102)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry103
gTVTextPointerTable_Entry103: @ 0x08252ADD
	.string "2じ　しんさの　アピールで　1ども\nかんきゃくが　もりあがり　ませんでした\pほかの　ポケモンの　ことは　きにせず\nもっと　かんきゃくに　むかって\lアピールをして　ほしいです"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry103) > 0x57
	.error "gTVTextPointerTable_Entry103 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry103) < 0x57
	.space 0x57 - (. - gTVTextPointerTable_Entry103)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry104
gTVTextPointerTable_Entry104: @ 0x08252B34
	.string "{0xFD}{0x02}さんの　{0xFD}{0x03}と\nちょっとの　さで　まけて　しまいました\pあと　すこしで　ゆうしょう　だったのに\nとっても　ざんねんです\pいまごろ　{0xFD}{0x04}さんは\nないていると　おもいます"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry104) > 0x56
	.error "gTVTextPointerTable_Entry104 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry104) < 0x56
	.space 0x56 - (. - gTVTextPointerTable_Entry104)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry105
gTVTextPointerTable_Entry105: @ 0x08252B8A
	.string "おなじ　アピールを　つづけて　しんさいんに\nがっかりされて　しまいました\pコンテストで　やっては　いけない\nミスを　したのが　いたかったですね\pいまごろ　{0xFD}{0x02}さんは\nじぶんを　せめていると　おもいます"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry105) > 0x65
	.error "gTVTextPointerTable_Entry105 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry105) < 0x65
	.space 0x65 - (. - gTVTextPointerTable_Entry105)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry106
gTVTextPointerTable_Entry106: @ 0x08252BEF
	.string "{0xFD}{0x02}さん　なりに　がんばって\nいたのですが……\pけっかてきに　ビリに　なってしまいました\p{0xFD}{0x02}さんには　まけた　りゆうを\nかんがえて　つぎに　つなげて　ほしいです"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry106) > 0x52
	.error "gTVTextPointerTable_Entry106 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry106) < 0x52
	.space 0x52 - (. - gTVTextPointerTable_Entry106)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+10 aliases)
	.globl gTVTextPointerTable_Entry107
gTVTextPointerTable_Entry107: @ 0x08252C41
	.string "それでは　さいごに　みなさんと　ごいっしょに\n{0xFD}{0x02}さんと　{0xFD}{0x03}に\lひとこと　おくりたいと　おもいます\pしかい『みなさん　いいですかー？　せーの\pみんな『{0xFD}{0x02}さん！　{0xFD}{0x03}！\nコンテスト　ゆうしょう　おめでとうー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry107) > 0x6a
	.error "gTVTextPointerTable_Entry107 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry107) < 0x6a
	.space 0x6a - (. - gTVTextPointerTable_Entry107)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry108
gTVTextPointerTable_Entry108: @ 0x08252CAB
	.string "『ポケモン　たいせん　そくほう！』\pさきほど　おこなわれた　ポケモンバトルの\nけっかを　おつたえします"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry108) != 0x34
	.error "gTVTextPointerTable_Entry108 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	.globl gTVTextPointerTable_Entry109
gTVTextPointerTable_Entry109: @ 0x08252CDF
	.string "{0xFD}{0x02}さん　たい\n{0xFD}{0x03}さんの　{0xFD}{0x04}バトルは……\p{0xFD}{0x02}さんが\nしょうり　しました！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry109) > 0x28
	.error "gTVTextPointerTable_Entry109 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry109) < 0x28
	.space 0x28 - (. - gTVTextPointerTable_Entry109)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	.globl gTVTextPointerTable_Entry110
gTVTextPointerTable_Entry110: @ 0x08252D07
	.string "バトルは　{0xFD}{0x02}さんの\n{0xFD}{0x03}が　{0xFD}{0x04}を　つかって\lだいかつやく　しました！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry110) > 0x25
	.error "gTVTextPointerTable_Entry110 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry110) < 0x25
	.space 0x25 - (. - gTVTextPointerTable_Entry110)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	.globl gTVTextPointerTable_Entry111
gTVTextPointerTable_Entry111: @ 0x08252D2C
	.string "{0xFD}{0x02}さんに　とっては\n{0xFD}{0x03}が　ブレーキ　だったのが\lいたかった　ようです"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry111) > 0x25
	.error "gTVTextPointerTable_Entry111 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry111) < 0x25
	.space 0x25 - (. - gTVTextPointerTable_Entry111)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry112
gTVTextPointerTable_Entry112: @ 0x08252D51
	.string "しょうりを　おさめた\n{0xFD}{0x02}さん！\lおめでとう　ございました！\pやぶれて　しまった\n{0xFD}{0x03}さん！\lつぎは　がんばって　ください！\pいじょう\n『ポケモン　たいせん　そくほう！』　でした"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry112) != 0x5a
	.error "gTVTextPointerTable_Entry112 must retain its original byte length"
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	.globl gTVTextPointerTable_Entry113
gTVTextPointerTable_Entry113: @ 0x08252DAB
	.string "{0xFD}{0x02}さん　チーム　たい\n{0xFD}{0x03}さん　チームの\lマルチバトルの　けっかは……\p{0xFD}{0x02}さん　チームが\nしょうり　しました"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry113) > 0x39
	.error "gTVTextPointerTable_Entry113 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry113) < 0x39
	.space 0x39 - (. - gTVTextPointerTable_Entry113)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	.globl gTVTextPointerTable_Entry114
gTVTextPointerTable_Entry114: @ 0x08252DE4
	.string "バトルは　{0xFD}{0x02}さん　チームの\n{0xFD}{0x03}が　{0xFD}{0x04}を　つかって\lだいかつやく　しました！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry114) > 0x29
	.error "gTVTextPointerTable_Entry114 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry114) < 0x29
	.space 0x29 - (. - gTVTextPointerTable_Entry114)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+11 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gTVTextPointerTable_Entry115
gTVTextPointerTable_Entry115: @ 0x08252E0D
	.string "{0xFD}{0x03}さん　チームに　とっては\n{0xFD}{0x04}が　ブレーキ　だったのが\lいたかった　ようです\pしょうりを　おさめた\n{0xFD}{0x02}さん　チーム！\lおめでとう　ございました！\pやぶれて　しまった\n{0xFD}{0x03}さん　チーム！\lつぎこそ　がんばって　ください！\pいじょう\n『ポケモン　たいせん　そくほう！』　でした"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry115) != 0x8c
	.error "gTVTextPointerTable_Entry115 must retain its original byte length"
	.endif


	@ data/text/tv.inc:1141 GabbyAndTy_Text_GabbyPreFirstBattle (+1 aliases)
	.globl GabbyAndTy_Text_GabbyPreFirstBattle
GabbyAndTy_Text_GabbyPreFirstBattle: @ 0x08252E99
	.string "マリ『おっ こんなところに\nつよそうな トレーナー はっけん!\pよーし カメラを まわして\nインタビュー かいしよ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_GabbyPreFirstBattle) > 0x3b
	.error "GabbyAndTy_Text_GabbyPreFirstBattle may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_GabbyPreFirstBattle) < 0x3b
	.space 0x3b - (. - GabbyAndTy_Text_GabbyPreFirstBattle)
	.endif

	@ data/text/tv.inc:1162 GabbyAndTy_Text_GabbyIntro (+1 aliases)
	.globl GabbyAndTy_Text_GabbyIntro
GabbyAndTy_Text_GabbyIntro: @ 0x08252ED4
	.string "マリ『あ! あなたは\nこのあいだの {PLAYER}さん!\pよーし どのくらい つよく なったか\nさっそく インタビュー かいしよ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_GabbyIntro) > 0x3d
	.error "GabbyAndTy_Text_GabbyIntro may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_GabbyIntro) < 0x3d
	.space 0x3d - (. - GabbyAndTy_Text_GabbyIntro)
	.endif

	@ data/text/tv.inc:1144 GabbyAndTy_Text_GabbyDefeatFirstTime (+1 aliases)
	.globl GabbyAndTy_Text_GabbyDefeatFirstTime
GabbyAndTy_Text_GabbyDefeatFirstTime: @ 0x08252F11
	.string "マリ『わたしの めに くるいはないわ\nすごい トレーナーの はっけんよ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_GabbyDefeatFirstTime) > 0x25
	.error "GabbyAndTy_Text_GabbyDefeatFirstTime may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_GabbyDefeatFirstTime) < 0x25
	.space 0x25 - (. - GabbyAndTy_Text_GabbyDefeatFirstTime)
	.endif

	@ data/text/tv.inc:1177 GabbyAndTy_Text_WhoAreYouInterview
	.globl GabbyAndTy_Text_WhoAreYouInterview
GabbyAndTy_Text_WhoAreYouInterview: @ 0x08252F36
	.string "マリ『すごい! すごい!\nあなた いったい なにもの!?\pさすが わたしたちが\nめを つけただけ あるわ!\p……あっ じつは わたしたち\nいろんな ばしょの いろんな トレーナーを\lインタビューして まわっているのよ\pだから すこしだけ\nインタビュー させて もらえないかな?"
	.byte EOS
	.if (. - GabbyAndTy_Text_WhoAreYouInterview) > 0x8b
	.error "GabbyAndTy_Text_WhoAreYouInterview may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_WhoAreYouInterview) < 0x8b
	.space 0x8b - (. - GabbyAndTy_Text_WhoAreYouInterview)
	.endif

	@ data/text/tv.inc:1180 GabbyAndTy_Text_QuoteFromLastInterview
	.globl GabbyAndTy_Text_QuoteFromLastInterview
GabbyAndTy_Text_QuoteFromLastInterview: @ 0x08252FC1
	.string "マリ『「{STR_VAR_1}!」\pおぼえてる? まえに たたかった とき\nあなたが いった きめゼリフよ\pわたしたち ちゃーんと\nおぼえてるん だからね!"
	.byte EOS
	.if (. - GabbyAndTy_Text_QuoteFromLastInterview) > 0x46
	.error "GabbyAndTy_Text_QuoteFromLastInterview may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_QuoteFromLastInterview) < 0x46
	.space 0x46 - (. - GabbyAndTy_Text_QuoteFromLastInterview)
	.endif

	@ data/text/tv.inc:1189 GabbyAndTy_Text_YouStompedUsInterviewAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl GabbyAndTy_Text_YouStompedUsInterviewAgain
GabbyAndTy_Text_YouStompedUsInterviewAgain: @ 0x08253007
	.string "そうそう まえに たたかった ときは\nても あしも でなかった のよねぇ……\pところで どう?\nまた インタビュー うけてみる?"
	.byte EOS
	.if (. - GabbyAndTy_Text_YouStompedUsInterviewAgain) != 0x41
	.error "GabbyAndTy_Text_YouStompedUsInterviewAgain must retain its original byte length"
	.endif

	@ data/text/tv.inc:1192 GabbyAndTy_Text_YouThrewABallAtUsInterviewAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl GabbyAndTy_Text_YouThrewABallAtUsInterviewAgain
GabbyAndTy_Text_YouThrewABallAtUsInterviewAgain: @ 0x08253048
	.string "そうそう まえに たたかった ときは\nボールを なげられ たんだっけ……\pもう びっくりして みんなに\nいいふらし ちゃったわよ!\pところで どう?\nまた インタビュー うけてみる?"
	.byte EOS
	.if (. - GabbyAndTy_Text_YouThrewABallAtUsInterviewAgain) != 0x5c
	.error "GabbyAndTy_Text_YouThrewABallAtUsInterviewAgain must retain its original byte length"
	.endif

	@ data/text/tv.inc:1195 GabbyAndTy_Text_CleverItemSkillsInterviewAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl GabbyAndTy_Text_CleverItemSkillsInterviewAgain
GabbyAndTy_Text_CleverItemSkillsInterviewAgain: @ 0x082530A4
	.string "そうそう まえに たたかった ときは\nどうぐを うまく つかわれて\lまけちゃった のよね\pところで どう?\nまた インタビュー うけてみる?"
	.byte EOS
	.if (. - GabbyAndTy_Text_CleverItemSkillsInterviewAgain) != 0x47
	.error "GabbyAndTy_Text_CleverItemSkillsInterviewAgain must retain its original byte length"
	.endif

	@ data/text/tv.inc:1198 GabbyAndTy_Text_WeLookedRespectableInterviewAgain
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl GabbyAndTy_Text_WeLookedRespectableInterviewAgain
GabbyAndTy_Text_WeLookedRespectableInterviewAgain: @ 0x082530EB
	.string "そうそう まえに たたかった ときは\nけっこう いいしょうぶ だったんだよね……\pところで どう?\nまた インタビュー うけてみる?"
	.byte EOS
	.if (. - GabbyAndTy_Text_WeLookedRespectableInterviewAgain) != 0x43
	.error "GabbyAndTy_Text_WeLookedRespectableInterviewAgain must retain its original byte length"
	.endif

	@ data/text/tv.inc:1186 GabbyAndTy_Text_InterviewAgain
	.globl GabbyAndTy_Text_InterviewAgain
GabbyAndTy_Text_InterviewAgain: @ 0x0825312E
	.string "ところで どう?\nまた インタビュー うけてみる?"
	.byte EOS
	.if (. - GabbyAndTy_Text_InterviewAgain) > 0x1a
	.error "GabbyAndTy_Text_InterviewAgain may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_InterviewAgain) < 0x1a
	.space 0x1a - (. - GabbyAndTy_Text_InterviewAgain)
	.endif

	@ data/text/tv.inc:1201 GabbyAndTy_Text_DescribeYourFeelings
	.globl GabbyAndTy_Text_DescribeYourFeelings
GabbyAndTy_Text_DescribeYourFeelings: @ 0x08253148
	.string "ほんと!?\nありがとう!\pじゃあ たたかいの あとの\nかんそうを ビシッと ひとことで\lどうぞ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_DescribeYourFeelings) > 0x31
	.error "GabbyAndTy_Text_DescribeYourFeelings may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_DescribeYourFeelings) < 0x31
	.space 0x31 - (. - GabbyAndTy_Text_DescribeYourFeelings)
	.endif

	@ data/text/tv.inc:1204 GabbyAndTy_Text_PerfectWellBeSeeingYou
	.globl GabbyAndTy_Text_PerfectWellBeSeeingYou
GabbyAndTy_Text_PerfectWellBeSeeingYou: @ 0x08253179
	.string "マリ『んー!\nさいこうの きめゼリフね\pなんか いいテレビばんぐみが\nできそうな よかん!\pもしかしたら このことを\nテレビで ほうそうするかも しれないから\lテレビの チェックを わすれないでね!\pそれじゃあ\nまた どこかで!"
	.byte EOS
	.if (. - GabbyAndTy_Text_PerfectWellBeSeeingYou) > 0x73
	.error "GabbyAndTy_Text_PerfectWellBeSeeingYou may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_PerfectWellBeSeeingYou) < 0x73
	.space 0x73 - (. - GabbyAndTy_Text_PerfectWellBeSeeingYou)
	.endif

	@ data/text/tv.inc:1207 GabbyAndTy_Text_DontGiveUpKeepingEyeOut
	.globl GabbyAndTy_Text_DontGiveUpKeepingEyeOut
GabbyAndTy_Text_DontGiveUpKeepingEyeOut: @ 0x082531EC
	.string "マリ『そう……\pでも これからも がんばってね!\nあなたのこと ちゅうもく してるわ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_DontGiveUpKeepingEyeOut) > 0x2c
	.error "GabbyAndTy_Text_DontGiveUpKeepingEyeOut may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_DontGiveUpKeepingEyeOut) < 0x2c
	.space 0x2c - (. - GabbyAndTy_Text_DontGiveUpKeepingEyeOut)
	.endif

	@ data/text/tv.inc:1168 GabbyAndTy_Text_KeepingAnEyeOutForYou
	.globl GabbyAndTy_Text_KeepingAnEyeOutForYou
GabbyAndTy_Text_KeepingAnEyeOutForYou: @ 0x08253218
	.string "マリ『あなたの こと\nちゅうもく してるわ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_KeepingAnEyeOutForYou) > 0x17
	.error "GabbyAndTy_Text_KeepingAnEyeOutForYou may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_KeepingAnEyeOutForYou) < 0x17
	.space 0x17 - (. - GabbyAndTy_Text_KeepingAnEyeOutForYou)
	.endif

	@ data/text/tv.inc:1147 GabbyAndTy_Text_GabbyNotEnoughMons (+1 aliases)
	.globl GabbyAndTy_Text_GabbyNotEnoughMons
GabbyAndTy_Text_GabbyNotEnoughMons: @ 0x0825322F
	.string "マリ『ポケモンを いっぱい つれてる\nつよい トレーナーって いない かしら?"
	.byte EOS
	.if (. - GabbyAndTy_Text_GabbyNotEnoughMons) > 0x28
	.error "GabbyAndTy_Text_GabbyNotEnoughMons may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_GabbyNotEnoughMons) < 0x28
	.space 0x28 - (. - GabbyAndTy_Text_GabbyNotEnoughMons)
	.endif

	@ data/text/tv.inc:1183 GabbyAndTy_Text_GiveUsAnInterviewThisTime
	.globl GabbyAndTy_Text_GiveUsAnInterviewThisTime
GabbyAndTy_Text_GiveUsAnInterviewThisTime: @ 0x08253257
	.string "マリ『うーん さすがね!\pまえに たたかった ときより\nずっと つよく なってる!\pやっぱり わたしたちが みつけた\nトレーナー よね!\pところで どう?\nこんどこそ インタビューを\lうけて もらえないかな?"
	.byte EOS
	.if (. - GabbyAndTy_Text_GiveUsAnInterviewThisTime) > 0x69
	.error "GabbyAndTy_Text_GiveUsAnInterviewThisTime may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_GiveUsAnInterviewThisTime) < 0x69
	.space 0x69 - (. - GabbyAndTy_Text_GiveUsAnInterviewThisTime)
	.endif

	@ data/text/tv.inc:1165 GabbyAndTy_Text_GabbyDefeat (+1 aliases)
	.globl GabbyAndTy_Text_GabbyDefeat
GabbyAndTy_Text_GabbyDefeat: @ 0x082532C0
	.string "マリ『すごい たたかいだったわ!\nほら ちゃんと カメラにとった!?"
	.byte EOS
	.if (. - GabbyAndTy_Text_GabbyDefeat) > 0x23
	.error "GabbyAndTy_Text_GabbyDefeat may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_GabbyDefeat) < 0x23
	.space 0x23 - (. - GabbyAndTy_Text_GabbyDefeat)
	.endif

	@ data/text/tv.inc:1150 GabbyAndTy_Text_TyPreFirstBattle (+1 aliases)
	.globl GabbyAndTy_Text_TyPreFirstBattle
GabbyAndTy_Text_TyPreFirstBattle: @ 0x082532E3
	.string "ダイ『おっ こんなところに\nつよそうな トレーナー はっけん!\lさっそく ろくが かいしだ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_TyPreFirstBattle) > 0x2f
	.error "GabbyAndTy_Text_TyPreFirstBattle may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_TyPreFirstBattle) < 0x2f
	.space 0x2f - (. - GabbyAndTy_Text_TyPreFirstBattle)
	.endif

	@ data/text/tv.inc:1171 GabbyAndTy_Text_TyIntro (+1 aliases)
	.globl GabbyAndTy_Text_TyIntro
GabbyAndTy_Text_TyIntro: @ 0x08253312
	.string "ダイ『きみは このあいだの!\pよーし この たたかいを\nすべて カメラに おさめてやる"
	.byte EOS
	.if (. - GabbyAndTy_Text_TyIntro) > 0x2c
	.error "GabbyAndTy_Text_TyIntro may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_TyIntro) < 0x2c
	.space 0x2c - (. - GabbyAndTy_Text_TyIntro)
	.endif

	@ data/text/tv.inc:1159 GabbyAndTy_Text_TyPostBattle
	.globl GabbyAndTy_Text_TyPostBattle
GabbyAndTy_Text_TyPostBattle: @ 0x0825333E
	.string "ダイ『さすがだな!\nいい えいぞうを とることが できたよ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_TyPostBattle) > 0x1f
	.error "GabbyAndTy_Text_TyPostBattle may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_TyPostBattle) < 0x1f
	.space 0x1f - (. - GabbyAndTy_Text_TyPostBattle)
	.endif

	@ data/text/tv.inc:1156 GabbyAndTy_Text_TyNotEnoughMons (+1 aliases)
	.globl GabbyAndTy_Text_TyNotEnoughMons
GabbyAndTy_Text_TyNotEnoughMons: @ 0x0825335D
	.string "ダイ『きみは 1ぴきしか ポケモンを\nもって ないのかい?\pポケモンが いっぱい いたほうが\nいい えいぞうに なるんだが……"
	.byte EOS
	.if (. - GabbyAndTy_Text_TyNotEnoughMons) > 0x40
	.error "GabbyAndTy_Text_TyNotEnoughMons may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_TyNotEnoughMons) < 0x40
	.space 0x40 - (. - GabbyAndTy_Text_TyNotEnoughMons)
	.endif

	@ data/text/tv.inc:1153 GabbyAndTy_Text_TyDefeatFirstTime (+1 aliases)
	.globl GabbyAndTy_Text_TyDefeatFirstTime
GabbyAndTy_Text_TyDefeatFirstTime: @ 0x0825339D
	.string "ダイ『すごい トレーナーの はっけんだ\nこれは だいスクープだぞ!"
	.byte EOS
	.if (. - GabbyAndTy_Text_TyDefeatFirstTime) > 0x22
	.error "GabbyAndTy_Text_TyDefeatFirstTime may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_TyDefeatFirstTime) < 0x22
	.space 0x22 - (. - GabbyAndTy_Text_TyDefeatFirstTime)
	.endif

	@ data/text/tv.inc:1174 GabbyAndTy_Text_TyDefeat (+1 aliases)
	.globl GabbyAndTy_Text_TyDefeat
GabbyAndTy_Text_TyDefeat: @ 0x082533BF
	.string "ダイ『いまの たたかいの すべてが\nこの カメラのなかに!"
	.byte EOS
	.if (. - GabbyAndTy_Text_TyDefeat) > 0x1e
	.error "GabbyAndTy_Text_TyDefeat may not grow beyond its original slot"
	.endif
	.if (. - GabbyAndTy_Text_TyDefeat) < 0x1e
	.space 0x1e - (. - GabbyAndTy_Text_TyDefeat)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry327
gTVTextPointerTable_Entry327: @ 0x082533DD
	.string "『トレーナーを　もとめて』\pマリ『はーい　わたしは　いま\n{0xFD}{0x02}に　きています！\pきょうは　ここで　あたらしい　さいのうを\nはっくつ　しようと　おもいます！\pきょう　わたしが　ちゅうもく　した\nトレーナーは　{0xFD}{0x01}さん！\pわたしは　この　トレーナーに\nなにかを　かんじます！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry327) > 0x88
	.error "gTVTextPointerTable_Entry327 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry327) < 0x88
	.space 0x88 - (. - gTVTextPointerTable_Entry327)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry328
gTVTextPointerTable_Entry328: @ 0x08253465
	.string "{0xFD}{0x01}さんとは　まえに\nたたかった　ことが　あるのですが\pかくじつに　まえより\nつよく　なっている　かんじが　します！\pさっすが　わたしの\nちゅうもく　した　トレーナー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry328) > 0x55
	.error "gTVTextPointerTable_Entry328 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry328) < 0x55
	.space 0x55 - (. - gTVTextPointerTable_Entry328)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry329
gTVTextPointerTable_Entry329: @ 0x082534BA
	.string "さて　トレーナーの　じつりょくを\nみるには…\pたたかって　みるのが　いちばん　はやい！\nさっそく　ちょうさを　かいし　します！\p……\pと　いうわけで\nたたかって　みたの　ですが\pみごとに　ボコボコに　されました！\n{0xFD}{0x01}さん　やたら　つよいですね……\pで　たたかった　かんそうを\nいわせて　もらいますと"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry329) > 0x97
	.error "gTVTextPointerTable_Entry329 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry329) < 0x97
	.space 0x97 - (. - gTVTextPointerTable_Entry329)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry330
gTVTextPointerTable_Entry330: @ 0x08253551
	.string "{0xFD}{0x02}と　{0xFD}{0x04}の\nコンビが　さいこう　でしたね！\p{0xFD}{0x02}と　{0xFD}{0x04}が　おたがい\nたすけあって　たたかう　すがた……\pあぁ　なんて\nすばらしいんでしょう！\pわたしたちとの　しょうぶで\nさいごに　つかった　「{0xFD}{0x03}」も\p{0xFD}{0x02}と　{0xFD}{0x04}の　ゆうじょうの\n「{0xFD}{0x03}」なんですね！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry330) > 0x82
	.error "gTVTextPointerTable_Entry330 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry330) < 0x82
	.space 0x82 - (. - gTVTextPointerTable_Entry330)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry331
gTVTextPointerTable_Entry331: @ 0x082535D3
	.string "……わたくし　じしんを\nなくして　しまいました\pいっかいも　こうげきする　ひまもなく\nすぐに　まけて　しまいました\lああ　グスン……\pでも　{0xFD}{0x01}さんの　たたかいは\nいっけんのかち　あり　です！\pじしんの　ある　トレーナーは　いちど\nたたかって　みることを　おすすめ　しますよ！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry331) > 0x8b
	.error "gTVTextPointerTable_Entry331 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry331) < 0x8b
	.space 0x8b - (. - gTVTextPointerTable_Entry331)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry332
gTVTextPointerTable_Entry332: @ 0x0825365E
	.string "トレーナーと　たたかって　いるときは\nモンスターボールを　なげるな！\lという　ことです\p{0xFD}{0x01}さん　しょうぶは　つよいのに\nきほんが　なって　ませんよ！\pもう　テレビを　みてる　みんな！\p{0xFD}{0x01}さんに　あったら\nちゅういして　やってね！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry332) > 0x75
	.error "gTVTextPointerTable_Entry332 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry332) < 0x75
	.space 0x75 - (. - gTVTextPointerTable_Entry332)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry333
gTVTextPointerTable_Entry333: @ 0x082536D3
	.string "{0xFD}{0x01}さん　あいての　こうどうを\nよむのが　とても　うまいです！\pどうぐを　つかう　タイミング　なんか\nなかなかの　ものでしたよ！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry333) > 0x41
	.error "gTVTextPointerTable_Entry333 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry333) < 0x41
	.space 0x41 - (. - gTVTextPointerTable_Entry333)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry334
gTVTextPointerTable_Entry334: @ 0x08253714
	.string "しょうじき　わたしも　なかなか\nつよいかも　と　おもっちゃい　ましたー！\pさいごは　けっきょく　まけちゃった　けど\nいい　しあい　だったなー\pでも　わたしに　くせん　してるようじゃ\nまだまだ　ですよ　{0xFD}{0x01}さん！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry334) > 0x6a
	.error "gTVTextPointerTable_Entry334 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry334) < 0x6a
	.space 0x6a - (. - gTVTextPointerTable_Entry334)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+32 aliases)
	.globl gTVTextPointerTable_Entry335
gTVTextPointerTable_Entry335: @ 0x0825377E
	.string "たいせんの　あと　{0xFD}{0x01}さんに\nいまの　たいせんの　かんそうを　きくと\p「{0xFD}{0x02}」って\nこたえて　くれました\p{0xFD}{0x01}さんの　ポケモンの\n{0xFD}{0x03}と　{0xFD}{0x04}\lそして　「{0xFD}{0x02}」……\pんー！！\nなんか　いみのふかい　ことば　よね！\pやはり　いい　トレーナーは\nいいことを　いって　くれますね\pさて　それじゃあ　また\nじかいの　ほうそうで　おあい　しましょう！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry335) > 0xab
	.error "gTVTextPointerTable_Entry335 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry335) < 0xab
	.space 0xab - (. - gTVTextPointerTable_Entry335)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+14 aliases)
	.globl gTVTextPointerTable_Entry141
gTVTextPointerTable_Entry141: @ 0x08253829
	.string "『ポケモン　コンテスト　けっか　そくほう』\pしかい『みなさん　きょうしゅく　です！\pほんじつは　{0xFD}{0x02}さ　コンテストが\nしゅうりょうした　ばかりの　こちらの\lかいじょう　から　おおくり　します！\pかんきゃく『？ーーー！！\pしかい『おおっと　どうやら\nコンテスト　さんかしゃ　たちが\lこちらに　むかって　くるようですっ！\pわたくし　さっそく　とつげき　しゅざいを\nおこないたいと　おもいます！\pかんきゃく『？ーーー！！　？ーーー！！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry141) > 0xd7
	.error "gTVTextPointerTable_Entry141 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry141) < 0xd7
	.space 0xd7 - (. - gTVTextPointerTable_Entry141)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+14 aliases)
	.globl gTVTextPointerTable_Entry142
gTVTextPointerTable_Entry142: @ 0x08253900
	.string "しかい『きょうしゅく　です！\pゆうしょう　おめでとう　ございます！\nこんかいの　きめてに　なったのは\lどんな　ところ　なので　しょうか？\pおねえさん『あたしも　{0xFD}{0x03}も\nとっても　がんばりました！\pだけど　きっと　コンテストに　でるまでに\nきょうりょくして　くれた　ひとたちの\lおかげだと　おもいますっ！\pしかい『では　この　よろこびを\nいちばん　つたえたい　かたに　むけて\lひとこと　メッセージを　おねがい　します！\pおねえさん『おーいっ！\p{0xFD}{0x04}さーん！　みてるーっ！？\nあたしたち　やったよーっ！\lどうも　ありがとーっ！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry142) > 0x106
	.error "gTVTextPointerTable_Entry142 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry142) < 0x106
	.space 0x106 - (. - gTVTextPointerTable_Entry142)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+14 aliases)
	.globl gTVTextPointerTable_Entry143
gTVTextPointerTable_Entry143: @ 0x08253A06
	.string "しかい『きょうしゅく　です！\pしかし　こんかいは　ざんねん　でしたね！\nなにか　コメントを　おねがい　します！\pおねえさん『ざんねんでした……\nあたしも　{0xFD}{0x03}も　がんばったけど\lおうえん　してくれた　ひとたちに\lもうしわけ　ないです……\pしかい『うーん　たしかに　けづやが\nちょっと　いまいちな　かんじ　ですねー\pおねえさん『……{0xFD}{0x04}さん　ごめんね\nこんどは　がんばるから……\l……　……　うっ　……　うわーん！\pかんきゃく『ガヤガヤ　ガヤガヤ\pしかい『あわぁぁ……　しまった……\pそっ　それでは　このあたりで\nおわかれです！　みなさん　さようならー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry143) > 0x115
	.error "gTVTextPointerTable_Entry143 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry143) < 0x115
	.space 0x115 - (. - gTVTextPointerTable_Entry143)
	.endif

	@ asm/tv.s:12494 DoTVShowPokemonFanClubLetter (+14 aliases)
	.globl gTVTextPointerTable_Entry144
gTVTextPointerTable_Entry144: @ 0x08253B1B
	.string "しかい『きょうしゅく　です！\pこんかいの　コンテスト　いかが　でした？\pおねえさん『ぜんぜん　だめでした……\nあたしの　{0xFD}{0x03}は　なんだか\lにんきが　なかった　みたいで……\pしかい『うーん　たしかに　けづやが\nちょっと　いまいちな　かんじ　ですねー\pおねえさん『……　……　……　……\n……　うっ　……　うっ　うわーん！\pかんきゃく『ガヤガヤ　ガヤガヤ\pしかい『あわぁぁ……　しまった……\pそっ　それでは　このあたりで\nおわかれです！　みなさん　さようならー！"
	.byte EOS
	.if (. - gTVTextPointerTable_Entry144) > 0xe6
	.error "gTVTextPointerTable_Entry144 may not grow beyond its original slot"
	.endif
	.if (. - gTVTextPointerTable_Entry144) < 0xe6
	.space 0xe6 - (. - gTVTextPointerTable_Entry144)
	.endif
	@ analyzed canonical ROM range 0x08253C01-0x0825450F
	@ semantic recovery: script_data; byte-verified against linked ROM
Interview_EventScript_EndInterview: @ 0x08253C01
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special InterviewAfter
	incrementgamestat 0x06
	release
	end
SlateportCity_PokemonFanClub_EventScript_ReporterNoNickname: @ 0x08253C08
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8005, 0x0001
	@ event command: special
	special InterviewBefore
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_AlreadyInterviewed2
	copyvar 0x8009, 0x8006
	loadword 0x00, SlateportCity_PokemonFanClub_Text_InterviewRequest
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_AcceptInterview2
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_DeclineInterview2
	end
SlateportCity_PokemonFanClub_EventScript_AcceptInterview2: @ 0x08253C3F
	loadword 0x00, SlateportCity_PokemonFanClub_Text_TellMeAnythingAboutYourMon
	callstd 0x04
	setvar 0x8004, 0x0005
	copyvar 0x8005, 0x8009
	setvar 0x8006, 0x0001
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_SubmitResponse2
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_DeclineInterview2
	end
SlateportCity_PokemonFanClub_EventScript_DeclineInterview2: @ 0x08253C74
	loadword 0x00, SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_SubmitResponse2: @ 0x08253C7E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ThatsAllForInterview2
	callstd 0x04
	setvar 0x8005, 0x0001
	goto Interview_EventScript_EndInterview
	.byte 0x02
SlateportCity_PokemonFanClub_EventScript_AlreadyInterviewed2: @ 0x08253C91
	loadword 0x00, SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews
	callstd 0x04
	release
	end
.globl SlateportCity_OceanicMuseum_1F_EventScript_Reporter
SlateportCity_OceanicMuseum_1F_EventScript_Reporter: @ 0x08253C9B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	setvar 0x8005, 0x0002
	@ event command: special
	special InterviewBefore
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_AlreadyInterviewed
	copyvar 0x8009, 0x8006
	checkflag 0x0069
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_RequestInterviewShort
	setflag 0x0069
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_InterviewRequest
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_AcceptInterview
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_DeclineInterview
	end
SlateportCity_OceanicMuseum_1F_EventScript_RequestInterviewShort: @ 0x08253CE0
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_InterviewRequestShort
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_AcceptInterview
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_DeclineInterview
	end
SlateportCity_OceanicMuseum_1F_EventScript_AcceptInterview: @ 0x08253CFF
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_TellMeExperienceInvolvingPokemon
	callstd 0x04
	setvar 0x8004, 0x0005
	copyvar 0x8005, 0x8009
	setvar 0x8006, 0x0000
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_SubmitResponse
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_OceanicMuseum_1F_EventScript_DeclineInterview
	end
SlateportCity_OceanicMuseum_1F_EventScript_DeclineInterview: @ 0x08253D34
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_LetMeKnowIfYouHaveStory
	callstd 0x04
	release
	end
SlateportCity_OceanicMuseum_1F_EventScript_SubmitResponse: @ 0x08253D3E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_ThatsAllForInterview
	callstd 0x04
	setvar 0x8005, 0x0002
	goto Interview_EventScript_EndInterview
	.byte 0x02
SlateportCity_OceanicMuseum_1F_EventScript_AlreadyInterviewed: @ 0x08253D51
	loadword 0x00, SlateportCity_OceanicMuseum_1F_Text_BetterWriteUpStory
	callstd 0x04
	release
	end
.globl SlateportCity_PokemonFanClub_EventScript_Reporter
SlateportCity_PokemonFanClub_EventScript_Reporter: @ 0x08253D5B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	specialvar 0x800D, IsLeadMonNicknamedOrNotEnglish
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_ReporterNoNickname
	setvar 0x8005, 0x0003
	@ event command: special
	special InterviewBefore
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_AlreadyInterviewed
	copyvar 0x8009, 0x8006
	loadword 0x00, SlateportCity_PokemonFanClub_Text_InterviewRequestHasName
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_AcceptInterview
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_DeclineInterview
	end
SlateportCity_PokemonFanClub_EventScript_AcceptInterview: @ 0x08253DA4
	loadword 0x00, SlateportCity_PokemonFanClub_Text_HereGoesQuickAnswers
	callstd 0x04
	random 0x0003
	copyvar 0x800A, 0x800D
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_RandomQuestion1
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_RandomQuestion2
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_RandomQuestion3
	end
SlateportCity_PokemonFanClub_EventScript_RandomQuestion1: @ 0x08253DDB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_PokemonFanClub_Text_DescribeFeelingsFirstMetMon
	callstd 0x04
	goto SlateportCity_PokemonFanClub_EventScript_ContinueInterview
	.byte 0x02
SlateportCity_PokemonFanClub_EventScript_RandomQuestion2: @ 0x08253DE9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_PokemonFanClub_Text_LikenMonToSomethingYouLike
	callstd 0x04
	goto SlateportCity_PokemonFanClub_EventScript_ContinueInterview
	.byte 0x02
SlateportCity_PokemonFanClub_EventScript_RandomQuestion3: @ 0x08253DF7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_PokemonFanClub_Text_WhatAttractedYouAboutMon
	callstd 0x04
	goto SlateportCity_PokemonFanClub_EventScript_ContinueInterview
	.byte 0x02
SlateportCity_PokemonFanClub_EventScript_ContinueInterview: @ 0x08253E05
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0007
	copyvar 0x8005, 0x8009
	setvar 0x8006, 0x0000
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_DeclineInterview
	loadword 0x00, SlateportCity_PokemonFanClub_Text_WhatDoPokemonMeanToYou
	callstd 0x04
	setvar 0x8006, 0x0001
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, SlateportCity_PokemonFanClub_EventScript_DeclineInterview
	loadword 0x00, SlateportCity_PokemonFanClub_Text_ThatsAllForInterview
	callstd 0x04
	copyvar 0x8007, 0x800A
	setvar 0x8005, 0x0003
	goto Interview_EventScript_EndInterview
	.byte 0x02
SlateportCity_PokemonFanClub_EventScript_DeclineInterview: @ 0x08253E5D
	loadword 0x00, SlateportCity_PokemonFanClub_Text_HereIfYouGetUrgeToTellMe
	callstd 0x04
	release
	end
SlateportCity_PokemonFanClub_EventScript_AlreadyInterviewed: @ 0x08253E67
	loadword 0x00, SlateportCity_PokemonFanClub_Text_EnjoyDoingInterviews
	callstd 0x04
	release
	end
.globl LilycoveCity_ContestLobby_EventScript_Reporter
LilycoveCity_ContestLobby_EventScript_Reporter: @ 0x08253E71
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkflag 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_AlreadyInterviewed
	setvar 0x8005, 0x0006
	@ event command: special
	special InterviewBefore
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_AlreadyInterviewed
	copyvar 0x8009, 0x8006
	loadword 0x00, LilycoveCity_ContestLobby_Text_InterviewRequest
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_AcceptInterview
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DeclineInterview
	end
LilycoveCity_ContestLobby_EventScript_AcceptInterview: @ 0x08253EB3
	loadword 0x00, LilycoveCity_ContestLobby_Text_DescribeContest
	callstd 0x04
	setvar 0x8004, 0x000B
	copyvar 0x8005, 0x8009
	setvar 0x8006, 0x0000
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_SubmitResponse
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DeclineInterview
	end
LilycoveCity_ContestLobby_EventScript_DeclineInterview: @ 0x08253EE8
	loadword 0x00, LilycoveCity_ContestLobby_Text_PleaseDoShareStoryWithMe
	callstd 0x04
	release
	end
LilycoveCity_ContestLobby_EventScript_SubmitResponse: @ 0x08253EF2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0018
	@ event command: special
	special SetContestCategoryStringVarForInterview
	loadword 0x00, LilycoveCity_ContestLobby_Text_WhatImageWhenYouHearX
	callstd 0x04
	setvar 0x8004, 0x000B
	copyvar 0x8005, 0x8009
	setvar 0x8006, 0x0001
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DeclineInterview
	loadword 0x00, LilycoveCity_ContestLobby_Text_ThatsAllForInterview
	callstd 0x04
	setflag 0x0002
	setvar 0x8005, 0x0006
	goto Interview_EventScript_EndInterview
	.byte 0x02
LilycoveCity_ContestLobby_EventScript_AlreadyInterviewed: @ 0x08253F39
	loadword 0x00, LilycoveCity_ContestLobby_Text_LookingForwardToNextContest
	callstd 0x04
	release
	end
LilycoveCity_ContestLobby_EventScript_TryShowContestReporter: @ 0x08253F43
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x4086, 0x0002
	goto_if 0x05, LilycoveCity_ContestLobby_EventScript_DontShowContestReporter
	setvar 0x8005, 0x0006
	@ event command: special
	special InterviewBefore
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DontShowContestReporter
	copyvar 0x8000, 0x4088
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DontShowContestReporter
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowContestReporter
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowContestReporter
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowContestReporter
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_ShowContestReporter
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, LilycoveCity_ContestLobby_EventScript_DontShowContestReporter
	end
LilycoveCity_ContestLobby_EventScript_ShowContestReporter: @ 0x08253FA9
	clearflag 0x0322
	return
LilycoveCity_ContestLobby_EventScript_DontShowContestReporter: @ 0x08253FAD
	return
.globl BattleFrontier_BattleTowerLobby_EventScript_Reporter
BattleFrontier_BattleTowerLobby_EventScript_Reporter: @ 0x08253FAE
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkflag 0x0002
	goto_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_AlreadyInterviewed
	setvar 0x8005, 0x0007
	@ event command: special
	special InterviewBefore
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_AlreadyInterviewed
	copyvar 0x8009, 0x8006
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_InterviewRequest
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_AcceptInterview
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_DeclineInterview
	end
BattleFrontier_BattleTowerLobby_EventScript_AcceptInterview: @ 0x08253FF0
	message BattleFrontier_BattleTowerLobby_Text_HowDidBattleTowerTurnOut
	waitmessage
	multichoice 0x14, 0x08, 0x2D, 0x01
	copyvar 0x8008, 0x800D
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_Satisfied
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_Dissatisfied
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_DescribeYourBattle
	callstd 0x04
	setvar 0x8004, 0x000C
	copyvar 0x8005, 0x8009
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_SubmitResponse
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_CancelInterview
	end
BattleFrontier_BattleTowerLobby_EventScript_DeclineInterview: @ 0x08254046
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_SorryWeDisturbedYou
	callstd 0x04
	release
	end
BattleFrontier_BattleTowerLobby_EventScript_Satisfied: @ 0x08254050
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_ObviousYouHadGreatBattle
	callstd 0x04
	return
BattleFrontier_BattleTowerLobby_EventScript_Dissatisfied: @ 0x08254059
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_DifficultToMakeBattleTurnOutAsPlanned
	callstd 0x04
	return
BattleFrontier_BattleTowerLobby_EventScript_SubmitResponse: @ 0x08254062
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BattleFrontier_BattleTowerLobby_EventScript_CancelInterview
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_ThatsGreatLine
	callstd 0x04
	setflag 0x0002
	copyvar 0x8004, 0x8008
	setvar 0x8005, 0x0007
	goto Interview_EventScript_EndInterview
	.byte 0x02
BattleFrontier_BattleTowerLobby_EventScript_CancelInterview: @ 0x08254088
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_SilentType
	callstd 0x04
	release
	end
BattleFrontier_BattleTowerLobby_EventScript_AlreadyInterviewed: @ 0x08254092
	loadword 0x00, BattleFrontier_BattleTowerLobby_Text_LookingForwardToNextBattle
	callstd 0x04
	release
	end
	.byte 0x21, 0xBC, 0x40, 0x00, 0x00, 0x06, 0x01, 0xBE, 0x40, 0x25, 0x08, 0x16, 0x05, 0x80, 0x07, 0x00
	.byte 0x25, 0x43, 0x00, 0x21, 0x0D, 0x80, 0x01, 0x00, 0x06, 0x01, 0xBE, 0x40, 0x25, 0x08, 0x2A, 0x96
	.byte 0x03, 0x03, 0x29, 0x96, 0x03, 0x03, 0x16, 0x05, 0x80, 0x08, 0x00, 0x25, 0x43, 0x00, 0x21, 0x0D
	.byte 0x80, 0x01, 0x00, 0x06, 0x01, 0xDE, 0x40, 0x25, 0x08, 0x16, 0x05, 0x80, 0x08, 0x00, 0x25, 0x44
	.byte 0x00, 0x03, 0x03, 0x62, 0x38, 0x00, 0x26, 0x0D, 0x80, 0xAC, 0x00, 0x19, 0x00, 0x80, 0x0D, 0x80
	.byte 0x21, 0x00, 0x80, 0x00, 0x00, 0x06, 0x01, 0x50, 0x41, 0x25, 0x08, 0x21, 0x00, 0x80, 0x01, 0x00
	.byte 0x06, 0x01, 0x56, 0x41, 0x25, 0x08, 0x21, 0x00, 0x80, 0x02, 0x00, 0x06, 0x01, 0x61, 0x41, 0x25
	.byte 0x08, 0x21, 0x00, 0x80, 0x03, 0x00, 0x06, 0x01, 0x6C, 0x41, 0x25, 0x08, 0x21, 0x00, 0x80, 0x04
	.byte 0x00, 0x06, 0x01, 0x77, 0x41, 0x25, 0x08, 0x21, 0x00, 0x80, 0x05, 0x00, 0x06, 0x01, 0x82, 0x41
	.byte 0x25, 0x08, 0x21, 0x00, 0x80, 0x06, 0x00, 0x06, 0x01, 0x8D, 0x41, 0x25, 0x08, 0x21, 0x00, 0x80
	.byte 0x07, 0x00, 0x06, 0x01, 0x98, 0x41, 0x25, 0x08, 0x21, 0x00, 0x80, 0x08, 0x00, 0x06, 0x01, 0xA3
	.byte 0x41, 0x25, 0x08, 0x02, 0x04, 0xB2, 0x41, 0x25, 0x08, 0x03, 0x04, 0xBA, 0x41, 0x25, 0x08, 0x04
	.byte 0xAE, 0x41, 0x25, 0x08, 0x03, 0x04, 0xC2, 0x41, 0x25, 0x08, 0x04, 0xB6, 0x41, 0x25, 0x08, 0x03
	.byte 0x04, 0xCA, 0x41, 0x25, 0x08, 0x04, 0xBE, 0x41, 0x25, 0x08, 0x03, 0x04, 0xD2, 0x41, 0x25, 0x08
	.byte 0x04, 0xC6, 0x41, 0x25, 0x08, 0x03, 0x04, 0xDA, 0x41, 0x25, 0x08, 0x04, 0xCE, 0x41, 0x25, 0x08
	.byte 0x03, 0x04, 0xE2, 0x41, 0x25, 0x08, 0x04, 0xD6, 0x41, 0x25, 0x08, 0x03, 0x04, 0xEA, 0x41, 0x25
	.byte 0x08, 0x04, 0xDE, 0x41, 0x25, 0x08, 0x03, 0x04, 0xDA, 0x41, 0x25, 0x08, 0x04, 0xE6, 0x41, 0x25
	.byte 0x08, 0x03, 0x29, 0x1C, 0x03, 0x03, 0x2A, 0x1C, 0x03, 0x03, 0x29, 0x1D, 0x03, 0x03, 0x2A, 0x1D
	.byte 0x03, 0x03, 0x29, 0x1E, 0x03, 0x03, 0x2A, 0x1E, 0x03, 0x03, 0x29, 0x1F, 0x03, 0x03, 0x2A, 0x1F
	.byte 0x03, 0x03, 0x29, 0x85, 0x03, 0x03, 0x2A, 0x85, 0x03, 0x03, 0x29, 0x86, 0x03, 0x03, 0x2A, 0x86
	.byte 0x03, 0x03, 0x29, 0x87, 0x03, 0x03, 0x2A, 0x87, 0x03, 0x03, 0x29, 0x88, 0x03, 0x03, 0x2A, 0x88
	.byte 0x03, 0x03
.globl GabbyAndTy_EventScript_GabbyBattle1
GabbyAndTy_EventScript_GabbyBattle1: @ 0x082541EE
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0033, 0x0000, GabbyAndTy_Text_GabbyPreFirstBattle, GabbyAndTy_Text_GabbyDefeatFirstTime, GabbyAndTy_Text_GabbyNotEnoughMons, GabbyAndTy_EventScript_FirstInterview
	loadword 0x00, GabbyAndTy_Text_KeepingAnEyeOutForYou
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_TyBattle1
GabbyAndTy_EventScript_TyBattle1: @ 0x0825420E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0033, 0x0000, GabbyAndTy_Text_TyPreFirstBattle, GabbyAndTy_Text_TyDefeatFirstTime, GabbyAndTy_Text_TyNotEnoughMons, GabbyAndTy_EventScript_FirstInterview
	loadword 0x00, GabbyAndTy_Text_TyPostBattle
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_GabbyBattle2
GabbyAndTy_EventScript_GabbyBattle2: @ 0x0825422E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0034, 0x0000, GabbyAndTy_Text_GabbyIntro, GabbyAndTy_Text_GabbyDefeat, GabbyAndTy_Text_GabbyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_KeepingAnEyeOutForYou
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_TyBattle2
GabbyAndTy_EventScript_TyBattle2: @ 0x0825424E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0034, 0x0000, GabbyAndTy_Text_TyIntro, GabbyAndTy_Text_TyDefeat, GabbyAndTy_Text_TyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_TyPostBattle
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_GabbyBattle3
GabbyAndTy_EventScript_GabbyBattle3: @ 0x0825426E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0035, 0x0000, GabbyAndTy_Text_GabbyIntro, GabbyAndTy_Text_GabbyDefeat, GabbyAndTy_Text_GabbyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_KeepingAnEyeOutForYou
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_TyBattle3
GabbyAndTy_EventScript_TyBattle3: @ 0x0825428E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0035, 0x0000, GabbyAndTy_Text_TyIntro, GabbyAndTy_Text_TyDefeat, GabbyAndTy_Text_TyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_TyPostBattle
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_GabbyBattle4
GabbyAndTy_EventScript_GabbyBattle4: @ 0x082542AE
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0036, 0x0000, GabbyAndTy_Text_GabbyIntro, GabbyAndTy_Text_GabbyDefeat, GabbyAndTy_Text_GabbyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_KeepingAnEyeOutForYou
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_TyBattle4
GabbyAndTy_EventScript_TyBattle4: @ 0x082542CE
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0036, 0x0000, GabbyAndTy_Text_TyIntro, GabbyAndTy_Text_TyDefeat, GabbyAndTy_Text_TyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_TyPostBattle
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_GabbyBattle5
GabbyAndTy_EventScript_GabbyBattle5: @ 0x082542EE
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0037, 0x0000, GabbyAndTy_Text_GabbyIntro, GabbyAndTy_Text_GabbyDefeat, GabbyAndTy_Text_GabbyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_KeepingAnEyeOutForYou
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_TyBattle5
GabbyAndTy_EventScript_TyBattle5: @ 0x0825430E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0037, 0x0000, GabbyAndTy_Text_TyIntro, GabbyAndTy_Text_TyDefeat, GabbyAndTy_Text_TyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_TyPostBattle
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_GabbyBattle6
GabbyAndTy_EventScript_GabbyBattle6: @ 0x0825432E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0038, 0x0000, GabbyAndTy_Text_GabbyIntro, GabbyAndTy_Text_GabbyDefeat, GabbyAndTy_Text_GabbyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_KeepingAnEyeOutForYou
	callstd 0x04
	release
	end
.globl GabbyAndTy_EventScript_TyBattle6
GabbyAndTy_EventScript_TyBattle6: @ 0x0825434E
	@ event command: trainerbattle
	trainerbattle TRAINER_BATTLE_CONTINUE_SCRIPT_DOUBLE, 0x0038, 0x0000, GabbyAndTy_Text_TyIntro, GabbyAndTy_Text_TyDefeat, GabbyAndTy_Text_TyNotEnoughMons, GabbyAndTy_EventScript_RequestInterview
	loadword 0x00, GabbyAndTy_Text_TyPostBattle
	callstd 0x04
	release
	end
GabbyAndTy_EventScript_FirstInterview: @ 0x0825436E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special GabbyAndTyBeforeInterview
	@ event command: special
	special GabbyAndTySetScriptVarsToEventObjectLocalIds
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, GabbyAndTy_EventScript_FacePlayerNorth
	compare_var_to_value 0x800C, 0x0001
	call_if 0x01, GabbyAndTy_EventScript_FacePlayerSouth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, GabbyAndTy_EventScript_FacePlayerEast
	checkflag 0x0001
	goto_if 0x01, GabbyAndTy_EventScript_KeepingAnEyeOutForYou
	loadword 0x00, GabbyAndTy_Text_WhoAreYouInterview
	callstd 0x05
	goto GabbyAndTy_EventScript_Interview
	.byte 0x02
GabbyAndTy_EventScript_FacePlayerNorth: @ 0x082543AC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x8004, GabbyAndTy_Movement_WalkInPlaceDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
GabbyAndTy_EventScript_FacePlayerSouth: @ 0x082543B7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x8004, GabbyAndTy_Movement_WalkInPlaceUp
	@ event command: applymovement
	applymovement 0x8005, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	return
GabbyAndTy_EventScript_FacePlayerEast: @ 0x082543C9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x8004, GabbyAndTy_Movement_WalkInPlaceLeft
	@ event command: applymovement
	applymovement 0x8005, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
GabbyAndTy_EventScript_RequestInterview: @ 0x082543DB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special GabbyAndTyBeforeInterview
	@ event command: special
	special GabbyAndTySetScriptVarsToEventObjectLocalIds
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, GabbyAndTy_EventScript_FacePlayerNorth
	compare_var_to_value 0x800C, 0x0001
	call_if 0x01, GabbyAndTy_EventScript_FacePlayerSouth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, GabbyAndTy_EventScript_FacePlayerEast
	checkflag 0x0001
	goto_if 0x01, GabbyAndTy_EventScript_KeepingAnEyeOutForYou
	specialvar 0x800D, GabbyAndTyGetLastQuote
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, GabbyAndTy_EventScript_DidntInterviewLastTime
	loadword 0x00, GabbyAndTy_Text_QuoteFromLastInterview
	callstd 0x04
	specialvar 0x800D, GabbyAndTyGetLastBattleTrivia
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, GabbyAndTy_EventScript_RequestInterviewNoTrivia
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, GabbyAndTy_EventScript_RequestInterviewShortBattle
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, GabbyAndTy_EventScript_RequestInterviewThrewBall
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, GabbyAndTy_EventScript_RequestInterviewUsedItems
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, GabbyAndTy_EventScript_RequestInterviewLostAMon
	end
GabbyAndTy_Movement_WalkInPlaceDown: @ 0x08254465
	@ object movement sequence
	walk_in_place_down
	step_end
GabbyAndTy_Movement_WalkInPlaceUp: @ 0x08254467
	@ object movement sequence
	walk_in_place_up
	step_end
GabbyAndTy_Movement_WalkInPlaceLeft: @ 0x08254469
	@ object movement sequence
	walk_in_place_left
	step_end
GabbyAndTy_EventScript_DidntInterviewLastTime: @ 0x0825446B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, GabbyAndTy_Text_GiveUsAnInterviewThisTime
	callstd 0x05
	goto GabbyAndTy_EventScript_Interview
	.byte 0x02
GabbyAndTy_EventScript_RequestInterviewNoTrivia: @ 0x08254479
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, GabbyAndTy_Text_InterviewAgain
	callstd 0x05
	goto GabbyAndTy_EventScript_Interview
	.byte 0x02
GabbyAndTy_EventScript_RequestInterviewShortBattle: @ 0x08254487
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, GabbyAndTy_Text_YouStompedUsInterviewAgain
	callstd 0x05
	goto GabbyAndTy_EventScript_Interview
	.byte 0x02
GabbyAndTy_EventScript_RequestInterviewThrewBall: @ 0x08254495
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, GabbyAndTy_Text_YouThrewABallAtUsInterviewAgain
	callstd 0x05
	goto GabbyAndTy_EventScript_Interview
	.byte 0x02
GabbyAndTy_EventScript_RequestInterviewUsedItems: @ 0x082544A3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, GabbyAndTy_Text_CleverItemSkillsInterviewAgain
	callstd 0x05
	goto GabbyAndTy_EventScript_Interview
	.byte 0x02
GabbyAndTy_EventScript_RequestInterviewLostAMon: @ 0x082544B1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, GabbyAndTy_Text_WeLookedRespectableInterviewAgain
	callstd 0x05
	goto GabbyAndTy_EventScript_Interview
	.byte 0x02
GabbyAndTy_EventScript_Interview: @ 0x082544BF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, GabbyAndTy_EventScript_DontGiveUpKeepingEyeOut
	loadword 0x00, GabbyAndTy_Text_DescribeYourFeelings
	callstd 0x04
	setvar 0x8004, 0x000A
	call 0x08242F08
	lock
	faceplayer
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, GabbyAndTy_EventScript_DontGiveUpKeepingEyeOut
	loadword 0x00, GabbyAndTy_Text_PerfectWellBeSeeingYou
	callstd 0x04
	@ event command: special
	special GabbyAndTyAfterInterview
	setflag 0x0001
	release
	end
GabbyAndTy_EventScript_DontGiveUpKeepingEyeOut: @ 0x082544F9
	loadword 0x00, GabbyAndTy_Text_DontGiveUpKeepingEyeOut
	callstd 0x04
	setflag 0x0001
	release
	end
GabbyAndTy_EventScript_KeepingAnEyeOutForYou: @ 0x08254506
	loadword 0x00, GabbyAndTy_Text_KeepingAnEyeOutForYou
	callstd 0x04
	release
	end
