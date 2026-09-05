	@ field-script:0x23A264 BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay
	.globl BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay
BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay: @ 0x0823A5D2
	.string "はじめての　おきゃくさまですね！\nこちらへ　どうぞ！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay) > 0x1b
	.error "BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay) < 0x1b
	.space 0x1b - (. - BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay)
	.endif
	@ data/maps/BattleFrontier_ReceptionGate/scripts.inc:306 BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier
	.globl BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier
BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier: @ 0x0823A5ED
	.string "ポケモンバトルの さいぜんせん！\nバトルフロンティアへ ようこそ！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier) > 0x22
	.error "BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier) < 0x22
	.space 0x22 - (. - BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier)
	.endif
	@ field-script:0x23A285 BattleFrontier_ReceptionGate_Text_IssueFrontierPass
	.globl BattleFrontier_ReceptionGate_Text_IssueFrontierPass
BattleFrontier_ReceptionGate_Text_IssueFrontierPass: @ 0x0823A60F
	.string "はじめての　おきゃくさまには\nバトルフロンティアの　なかで\lごりよう　いただける　フロンティアパスを\lはっこうして　おります！\pどうぞ　おうけとり　ください！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_IssueFrontierPass) > 0x50
	.error "BattleFrontier_ReceptionGate_Text_IssueFrontierPass may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_IssueFrontierPass) < 0x50
	.space 0x50 - (. - BattleFrontier_ReceptionGate_Text_IssueFrontierPass)
	.endif
	@ field-script:0x23A28F BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	.globl BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass: @ 0x0823A65F
	.string "{0xFD}{0x01}は\nフロンティアパスを　もらった！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass) > 0x14
	.error "BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass) < 0x14
	.space 0x14 - (. - BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass)
	.endif
	@ field-script:0x23A297 BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass
	.globl BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass
BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass: @ 0x0823A673
	.string "{0xFD}{0x01}は　トレーナーカードを\nフロンティアパスに　いれかえた！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass) > 0x1f
	.error "BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass) < 0x1f
	.space 0x1f - (. - BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass)
	.endif
	@ field-script:0x23A2A2 BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier
	.globl BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier
BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier: @ 0x0823A692
	.string "それでは　バトルフロンティアを\nぞんぶんに　おたのしみ　ください！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier) > 0x22
	.error "BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier) < 0x22
	.space 0x22 - (. - BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier)
	.endif
	@ field-script:0x23A2AA BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame
	.globl BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame
BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame: @ 0x0823A6B4
	.string "？？？『やあ　きて　くれたんだね\n{0xFD}{0x01}{0xFD}{0x05}！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame) > 0x17
	.error "BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame) < 0x17
	.space 0x17 - (. - BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame)
	.endif
	@ field-script:0x23A2E6 BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay
	.globl BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay
BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay: @ 0x0823A6CB
	.string "うけつけ『あっ　エニシダさま！\nおつかれさまです！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay) > 0x1a
	.error "BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay) < 0x1a
	.space 0x1a - (. - BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay)
	.endif
	@ field-script:0x23A30E BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere
	.globl BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere
BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere: @ 0x0823A6E5
	.string "エニシダ『きみが　きてくれて\nとっても　うれしいよ！\pぜひ　ゆっくりと　そして　じっくりと\nポケモンしょうぶの　しんずいを\lあじわって　いって　くれ！\pわたしの　へやも　あるから\nひまが　あるときに　たずねて　きてくれよ！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere) > 0x70
	.error "BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere) < 0x70
	.space 0x70 - (. - BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere)
	.endif
	@ field-script:0x23A366 BattleFrontier_ReceptionGate_Text_YourGuideToFacilities
	.globl BattleFrontier_ReceptionGate_Text_YourGuideToFacilities
BattleFrontier_ReceptionGate_Text_YourGuideToFacilities: @ 0x0823A755
	.string "こちらでは　バトルフロンティアに　ある\nさまざまな　しせつの\lごあんないを　いたします！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_YourGuideToFacilities) > 0x2d
	.error "BattleFrontier_ReceptionGate_Text_YourGuideToFacilities may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_YourGuideToFacilities) < 0x2d
	.space 0x2d - (. - BattleFrontier_ReceptionGate_Text_YourGuideToFacilities)
	.endif
	@ field-script:0x23A373 BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
	.globl BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
BattleFrontier_ReceptionGate_Text_LearnAboutWhich2: @ 0x0823A782
	.string "どの　せつめいが　ききたいですか？"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhich2) > 0x12
	.error "BattleFrontier_ReceptionGate_Text_LearnAboutWhich2 may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhich2) < 0x12
	.space 0x12 - (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhich2)
	.endif
	@ field-script:0x23A402 BattleFrontier_ReceptionGate_Text_BattleTowerInfo
	.globl BattleFrontier_ReceptionGate_Text_BattleTowerInfo
BattleFrontier_ReceptionGate_Text_BattleTowerInfo: @ 0x0823A794
	.string "バトルフロンティアの　シンボル　とも\nいえる　きょだいな　とう　です\pこちらの　たてもの　では　シングル\nダブル　マルチ　つうしんマルチの\l4つの　バトルルームで　たたかいを\lたのしむことが　できます！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattleTowerInfo) > 0x66
	.error "BattleFrontier_ReceptionGate_Text_BattleTowerInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattleTowerInfo) < 0x66
	.space 0x66 - (. - BattleFrontier_ReceptionGate_Text_BattleTowerInfo)
	.endif
	@ field-script:0x23A410 BattleFrontier_ReceptionGate_Text_BattleDomeInfo
	.globl BattleFrontier_ReceptionGate_Text_BattleDomeInfo
BattleFrontier_ReceptionGate_Text_BattleDomeInfo: @ 0x0823A7FA
	.string "バトルドームは　たまごの　ような\nかたちをした　おおきな　たてものです\pこちらでは　バトルトーナメント　という\nイベントが　かいさいされて　います\pなお　バトルトーナメントには\nシングルバトルよう　ダブルバトルようの\l2つの　コースが　あります！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattleDomeInfo) > 0x7c
	.error "BattleFrontier_ReceptionGate_Text_BattleDomeInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattleDomeInfo) < 0x7c
	.space 0x7c - (. - BattleFrontier_ReceptionGate_Text_BattleDomeInfo)
	.endif
	@ field-script:0x23A41E BattleFrontier_ReceptionGate_Text_BattlePalaceInfo
	.globl BattleFrontier_ReceptionGate_Text_BattlePalaceInfo
BattleFrontier_ReceptionGate_Text_BattlePalaceInfo: @ 0x0823A876
	.string "バトルパレスは　バトルフロンティアの\nみぎはじに　ある　あかい　たてものです\pこちらの　たてもの　では\nシングル　ダブルの　2つの\lバトルホールへの　ちょうせんが　できます"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePalaceInfo) > 0x57
	.error "BattleFrontier_ReceptionGate_Text_BattlePalaceInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePalaceInfo) < 0x57
	.space 0x57 - (. - BattleFrontier_ReceptionGate_Text_BattlePalaceInfo)
	.endif
	@ field-script:0x23A42C BattleFrontier_ReceptionGate_Text_BattleArenaInfo
	.globl BattleFrontier_ReceptionGate_Text_BattleArenaInfo
BattleFrontier_ReceptionGate_Text_BattleArenaInfo: @ 0x0823A8CD
	.string "バトルアリーナは　バトルフロンティアの\nちゅうおう　みぎに　いちする\lどうじょうの　ような　たてものです\pこちらでは　かちぬきチームバトル　という\nイベントを　かいさい　しております！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattleArenaInfo) > 0x5d
	.error "BattleFrontier_ReceptionGate_Text_BattleArenaInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattleArenaInfo) < 0x5d
	.space 0x5d - (. - BattleFrontier_ReceptionGate_Text_BattleArenaInfo)
	.endif
	@ field-script:0x23A43A BattleFrontier_ReceptionGate_Text_BattleFactoryInfo
	.globl BattleFrontier_ReceptionGate_Text_BattleFactoryInfo
BattleFrontier_ReceptionGate_Text_BattleFactoryInfo: @ 0x0823A92A
	.string "バトルファクトリーは　ここをでて　いちばん\nちかくにある　おおきな　ビルに　なります\pこちらでは　バトルトレード　という\nイベントを　かいさいして　おります\pなお　バトルトレードには\nシングルバトルよう　ダブルバトルようの\l2つの　コースが　ようい　されています！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattleFactoryInfo) > 0x85
	.error "BattleFrontier_ReceptionGate_Text_BattleFactoryInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattleFactoryInfo) < 0x85
	.space 0x85 - (. - BattleFrontier_ReceptionGate_Text_BattleFactoryInfo)
	.endif
	@ field-script:0x23A448 BattleFrontier_ReceptionGate_Text_BattlePikeInfo
	.globl BattleFrontier_ReceptionGate_Text_BattlePikeInfo
BattleFrontier_ReceptionGate_Text_BattlePikeInfo: @ 0x0823A9AF
	.string "バトルチューブは　バトルフロンティアの\nちゅうおう　ひだりに　いちする\lポケモンの　かたちを　した　たてものです\pこちらでは　バトルゲーム　という\nイベントを　かいさい　しております！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePikeInfo) > 0x5d
	.error "BattleFrontier_ReceptionGate_Text_BattlePikeInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePikeInfo) < 0x5d
	.space 0x5d - (. - BattleFrontier_ReceptionGate_Text_BattlePikeInfo)
	.endif
	@ field-script:0x23A456 BattleFrontier_ReceptionGate_Text_BattlePyramidInfo
	.globl BattleFrontier_ReceptionGate_Text_BattlePyramidInfo
BattleFrontier_ReceptionGate_Text_BattlePyramidInfo: @ 0x0823AA0C
	.string "バトルピラミッドは　きょだいな\nピラミッドの　かたちをした　たてものです\pこちらでは　バトルアドベンチャー　という\nイベントを　かいさい　しております！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePyramidInfo) > 0x4d
	.error "BattleFrontier_ReceptionGate_Text_BattlePyramidInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePyramidInfo) < 0x4d
	.space 0x4d - (. - BattleFrontier_ReceptionGate_Text_BattlePyramidInfo)
	.endif
	@ field-script:0x23A464 BattleFrontier_ReceptionGate_Text_RankingHallInfo
	.globl BattleFrontier_ReceptionGate_Text_RankingHallInfo
BattleFrontier_ReceptionGate_Text_RankingHallInfo: @ 0x0823AA59
	.string "ランキングホールは\nバトルタワーの　ちかくに　あります\pこちらは　バトルフロンティアで\nたたかった　トレーナーたちの\lもっとも　すばらしい　きろくを\lみることが　できます"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_RankingHallInfo) > 0x56
	.error "BattleFrontier_ReceptionGate_Text_RankingHallInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_RankingHallInfo) < 0x56
	.space 0x56 - (. - BattleFrontier_ReceptionGate_Text_RankingHallInfo)
	.endif
	@ field-script:0x23A472 BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo
	.globl BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo
BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo: @ 0x0823AAAF
	.string "ひきかえサービス　コーナーは\nバトルタワーの　ちかくに　あります\pこちらでは　バトルフロンティアの\nなかで　ためた　バトルポイントを\lすてきな　けいひんと\lこうかんする　ことが　できます！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo) > 0x5f
	.error "BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo) < 0x5f
	.space 0x5f - (. - BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo)
	.endif
	@ field-script:0x23A48C BattleFrontier_ReceptionGate_Text_YourGuideToRules
	.globl BattleFrontier_ReceptionGate_Text_YourGuideToRules
BattleFrontier_ReceptionGate_Text_YourGuideToRules: @ 0x0823AB0E
	.string "こちらでは　バトルフロンティアに　ある\nすべての　しせつに　きょうつう　した\lちょうせんの　ための　きほんてきな\lルールを　せつめい　いたします！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_YourGuideToRules) > 0x4a
	.error "BattleFrontier_ReceptionGate_Text_YourGuideToRules may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_YourGuideToRules) < 0x4a
	.space 0x4a - (. - BattleFrontier_ReceptionGate_Text_YourGuideToRules)
	.endif
	@ field-script:0x23A499 BattleFrontier_ReceptionGate_Text_LearnAboutWhat
	.globl BattleFrontier_ReceptionGate_Text_LearnAboutWhat
BattleFrontier_ReceptionGate_Text_LearnAboutWhat: @ 0x0823AB58
	.string "どの　せつめいが　ききたいですか？"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhat) > 0x12
	.error "BattleFrontier_ReceptionGate_Text_LearnAboutWhat may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhat) < 0x12
	.space 0x12 - (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhat)
	.endif
	@ field-script:0x23A4F8 BattleFrontier_ReceptionGate_Text_LevelModeInfo
	.globl BattleFrontier_ReceptionGate_Text_LevelModeInfo
BattleFrontier_ReceptionGate_Text_LevelModeInfo: @ 0x0823AB6A
	.string "バトルフロンティアに　ある\nすべての　しせつの　ちょうせんは\lおおきく　レベル50の　コースと\lオープンレベルの　コースに　わかれています"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_LevelModeInfo) > 0x46
	.error "BattleFrontier_ReceptionGate_Text_LevelModeInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_LevelModeInfo) < 0x46
	.space 0x46 - (. - BattleFrontier_ReceptionGate_Text_LevelModeInfo)
	.endif
	@ field-script:0x23A506 BattleFrontier_ReceptionGate_Text_Level50Info
	.globl BattleFrontier_ReceptionGate_Text_Level50Info
BattleFrontier_ReceptionGate_Text_Level50Info: @ 0x0823ABB0
	.string "レベル50の　コースでは　なまえの　とおり\nレベル50までの　ポケモンを\lちょうせん　させることが　できます\pただし　レベル50より　ひくい　レベルの\nポケモンを　つれた　トレーナーが\lとうじょう　することは　ありません\lくれぐれも　ごちゅうい　ください\pなお　このコースが　バトルフロンティアの\nたたかいの　きほんと　なって　いますので\lぜひ　チャレンジして　みてください"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_Level50Info) > 0xbc
	.error "BattleFrontier_ReceptionGate_Text_Level50Info may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_Level50Info) < 0xbc
	.space 0xbc - (. - BattleFrontier_ReceptionGate_Text_Level50Info)
	.endif
	@ field-script:0x23A514 BattleFrontier_ReceptionGate_Text_OpenLevelInfo
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_ReceptionGate_Text_OpenLevelInfo
BattleFrontier_ReceptionGate_Text_OpenLevelInfo: @ 0x0823AC6C
	.string "オープンレベルの　コースでは\nちょうせんに　さんかする　ポケモンの\lレベルに　せいげんが　ありません\pあなたの　ポケモンの　レベルに　あわせて\nたいせんする　トレーナーの　ポケモンの\lレベルが　かわります\pただし　レベル60より　ひくい　レベルの\nポケモンを　つれた　トレーナーが\lとうじょう　することは　ありません"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_OpenLevelInfo) != 0x9f
	.error "BattleFrontier_ReceptionGate_Text_OpenLevelInfo must retain its original byte length"
	.endif
	@ field-script:0x23A522 BattleFrontier_ReceptionGate_Text_MonEntryInfo
	.globl BattleFrontier_ReceptionGate_Text_MonEntryInfo
BattleFrontier_ReceptionGate_Text_MonEntryInfo: @ 0x0823AD0B
	.string "タマゴや　いちぶの　れいがいを\nのぞいて　ほとんどの　ポケモンが\lすべての　しせつに　ちょうせん　できます\pちょうせんの　ために\nひつような　ポケモンの　かずは\lしせつに　よって　ちがいます\pただし　どの　しせつでも\nおなじ　しゅるいの　ポケモンを\l2ひき　いじょう　さんか　させることは\lできませんので　ごちゅうい　ください"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_MonEntryInfo) > 0xa4
	.error "BattleFrontier_ReceptionGate_Text_MonEntryInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_MonEntryInfo) < 0xa4
	.space 0xa4 - (. - BattleFrontier_ReceptionGate_Text_MonEntryInfo)
	.endif
	@ field-script:0x23A530 BattleFrontier_ReceptionGate_Text_HoldItemsInfo
	.globl BattleFrontier_ReceptionGate_Text_HoldItemsInfo
BattleFrontier_ReceptionGate_Text_HoldItemsInfo: @ 0x0823ADAF
	.string "バトルフロンティアの　しせつに\nポケモンを　ちょうせん　させるとき\pそれぞれの　ポケモンが\nおなじ　どうぐを　もつことは　できません\pちょうせん　させる　ポケモンには\nすべて　ちがう　どうぐを\lもたせて　おくように　してください"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_HoldItemsInfo) > 0x73
	.error "BattleFrontier_ReceptionGate_Text_HoldItemsInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_HoldItemsInfo) < 0x73
	.space 0x73 - (. - BattleFrontier_ReceptionGate_Text_HoldItemsInfo)
	.endif
	@ field-script:0x23A54A BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass
	.globl BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass
BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass: @ 0x0823AE22
	.string "こちらでは　フロンティアパスの\nせつめいを　いたします！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass) > 0x1d
	.error "BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass) < 0x1d
	.space 0x1d - (. - BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass)
	.endif
	@ field-script:0x23A557 BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
	.globl BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
BattleFrontier_ReceptionGate_Text_LearnAboutWhich1: @ 0x0823AE3F
	.string "どの　せつめいが　ききたいですか？"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhich1) > 0x12
	.error "BattleFrontier_ReceptionGate_Text_LearnAboutWhich1 may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhich1) < 0x12
	.space 0x12 - (. - BattleFrontier_ReceptionGate_Text_LearnAboutWhich1)
	.endif
	@ field-script:0x23A5A0 BattleFrontier_ReceptionGate_Text_SymbolsInfo
	.globl BattleFrontier_ReceptionGate_Text_SymbolsInfo
BattleFrontier_ReceptionGate_Text_SymbolsInfo: @ 0x0823AE51
	.string "バトルフロンティアの　7つの　しせつで\nつよさを　みとめられた　トレーナーが\lそれぞれの　しせつの　シンボルを\lもらえることが　あります\pシンボルを　もらう　ためには\nなんにんも　トレーナーを　かちぬいたり\lなんども　せいは　したり……\pなかなか　たいへんな　みちのりですが\nぜひ　がんばって　くださいね！"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_SymbolsInfo) > 0x9a
	.error "BattleFrontier_ReceptionGate_Text_SymbolsInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_SymbolsInfo) < 0x9a
	.space 0x9a - (. - BattleFrontier_ReceptionGate_Text_SymbolsInfo)
	.endif
	@ field-script:0x23A5AE BattleFrontier_ReceptionGate_Text_RecordedBattleInfo
	.globl BattleFrontier_ReceptionGate_Text_RecordedBattleInfo
BattleFrontier_ReceptionGate_Text_RecordedBattleInfo: @ 0x0823AEEB
	.string "あなたの　たいせんを　ひとつだけ\nパスに　きろくする　ことが　できます\pおともだち　との　たいせんか\nバトルチューブ　バトルピラミッド　いがいの\lバトルフロンティアでの\lたいせんが　きろくできます\pたいせんが　おわった　ときに\nきろく　するか　どうかを　きめられます"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_RecordedBattleInfo) > 0x86
	.error "BattleFrontier_ReceptionGate_Text_RecordedBattleInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_RecordedBattleInfo) < 0x86
	.space 0x86 - (. - BattleFrontier_ReceptionGate_Text_RecordedBattleInfo)
	.endif
	@ field-script:0x23A5BC BattleFrontier_ReceptionGate_Text_BattlePointsInfo
	.globl BattleFrontier_ReceptionGate_Text_BattlePointsInfo
BattleFrontier_ReceptionGate_Text_BattlePointsInfo: @ 0x0823AF71
	.string "バトルポイントは\nバトルフロンティアで　すばらしい\lたたかいを　した　トレーナーに\lあたえられる　ごほうびです\pためた　ポイントは　ひきかえサービスで\nしょうひんと　ひきかえることが　できます"
	.byte EOS
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePointsInfo) > 0x61
	.error "BattleFrontier_ReceptionGate_Text_BattlePointsInfo may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_ReceptionGate_Text_BattlePointsInfo) < 0x61
	.space 0x61 - (. - BattleFrontier_ReceptionGate_Text_BattlePointsInfo)
	.endif
	@ Embedded ROM bytes: file offset 0x23AFD2, size 0x1C
	.byte 0x00
	.globl BattleFrontier_Lounge8_EventScript_Man
BattleFrontier_Lounge8_EventScript_Man: @ 0x0823AFD3
	.byte 0x0F, 0x00
	.4byte BattleFrontier_Lounge8_Text_WhatATrainerNeeds
	.byte 0x09, 0x02, 0x02
	.globl BattleFrontier_Lounge8_EventScript_Woman
BattleFrontier_Lounge8_EventScript_Woman: @ 0x0823AFDC
	.byte 0x0F, 0x00
	.4byte BattleFrontier_Lounge8_Text_KnowAboutFrontierBrains
	.byte 0x09, 0x02, 0x02
	.globl BattleFrontier_Lounge8_EventScript_NinjaBoy
BattleFrontier_Lounge8_EventScript_NinjaBoy: @ 0x0823AFE5
	.byte 0x0F, 0x00, 0xB8, 0xB0, 0x23, 0x08, 0x09, 0x02, 0x02
