	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:560 LilycoveCity_PokemonTrainerFanClub_Text_OhWowItsPlayer
	.globl LilycoveCity_PokemonTrainerFanClub_Text_OhWowItsPlayer
LilycoveCity_PokemonTrainerFanClub_Text_OhWowItsPlayer: @ 0x08208B17
	.string "いいあ！\n{PLAYER}だ！！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OhWowItsPlayer) > 0xb
	.error "LilycoveCity_PokemonTrainerFanClub_Text_OhWowItsPlayer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OhWowItsPlayer) < 0xb
	.space 0xb - (. - LilycoveCity_PokemonTrainerFanClub_Text_OhWowItsPlayer)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:563 LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan
	.globl LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan
LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan: @ 0x08208B22
	.string "きいたよ！\nきみ つよいんだってな\pここでは みんな\nだれが いちばん つよい トレーナーか\lはなしを してるんだけど\pおれ きみの うわさを きいて\nきみの ファンに なることに したよ！\pこれからも つよい トレーナーと\nバンバン たたかって\pおれたちに あつい\nたたかいを みせてくれよ！\pそうすれば きっと みんなも\nきみの ことを みなおすと おもうんだ\pじゃあ きたい してるよ！\n{PLAYER}！！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan) > 0xca
	.error "LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan) < 0xca
	.space 0xca - (. - LilycoveCity_PokemonTrainerFanClub_Text_HeardAboutYouImYourFan)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:566 LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin
LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin: @ 0x08208BEC
	.string "おう {PLAYER}！！\nおうえん してるぞ！！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin) > 0x14
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin) < 0x14
	.space 0x14 - (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureOneWeWantToWin)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:569 LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest
	.globl LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest
LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest: @ 0x08208C00
	.string "あいつらは しらないんだ\nきみが いちばん すごいって ことをさ！\pそうだろ {PLAYER}！\nこんじょう みせてくれ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest) > 0x38
	.error "LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest) < 0x38
	.space 0x38 - (. - LilycoveCity_PokemonTrainerFanClub_Text_OthersDontKnowYoureTheBest)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:572 LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary
	.globl LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary
LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary: @ 0x08208C38
	.string "きみには わるいけど いま いちばん\nちゅうもくの トレーナーは\lまちがいなく {STR_VAR_1} だね！\pあの つよさは\nだたものじゃ ないよ{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary) > 0x42
	.error "LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary) < 0x42
	.space 0x42 - (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainersPowerIsOutOfTheOrdinary)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:575 LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen
	.globl LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen
LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen: @ 0x08208C7A
	.string "くそー いまは {STR_VAR_1}が\nいちばん つよいって いってるのに\pだれも きいて くれない……{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen) > 0x2d
	.error "LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen) < 0x2d
	.space 0x2d - (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsBestNoOneWantsToListen)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:578 LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer
	.globl LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer
LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer: @ 0x08208CA7
	.string "さいきん つぎつぎと ジムリーダーを\nたおしている っていう\pつよい トレーナーが\nあらわれた らしいんだ\pきみ しらないかい?{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer) > 0x41
	.error "LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer) < 0x41
	.space 0x41 - (. - LilycoveCity_PokemonTrainerFanClub_Text_HearingAboutToughNewTrainer)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:581 LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou
	.globl LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou
LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou: @ 0x08208CE8
	.string "あ！\n{PLAYER}！！\pがんばってね\nおうえん してるから！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou) > 0x1b
	.error "LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou) < 0x1b
	.space 0x1b - (. - LilycoveCity_PokemonTrainerFanClub_Text_ImPullingForYou)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:584 LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan
	.globl LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan
LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan: @ 0x08208D03
	.string "トウキさま……\pあ！\nちがう ちがう！\pわたしは あくまで あなたの\nファン なんだからね！\pだから あたしの ために\nがんばってよ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan) > 0x44
	.error "LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan) < 0x44
	.space 0x44 - (. - LilycoveCity_PokemonTrainerFanClub_Text_BrawlyNoImYourFan)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:587 LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly
	.globl LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly
LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly: @ 0x08208D47
	.string "やっぱり わたしは トウキさま しか\nすきに なれないのよねー{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly) > 0x20
	.error "LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly) < 0x20
	.space 0x20 - (. - LilycoveCity_PokemonTrainerFanClub_Text_ICantHelpLikingBrawly)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:590 LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly
	.globl LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly
LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly: @ 0x08208D67
	.string "だれも トウキさまの\nみりょくを わかって くれないの……\pいいわ！\pわたし ひとりでも トウキさまの ことを\nおうえん しつづけるから！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly) > 0x46
	.error "LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly) < 0x46
	.space 0x46 - (. - LilycoveCity_PokemonTrainerFanClub_Text_NobodyUnderstandsBrawly)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:593 LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly
	.globl LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly
LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly: @ 0x08208DAD
	.string "わたしの いちばん すきな\nトレーナーは なんと いっても\pムロの ジムリーダー\nトウキさまよ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly) > 0x31
	.error "LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly) < 0x31
	.space 0x31 - (. - LilycoveCity_PokemonTrainerFanClub_Text_MyFavoriteTrainerIsBrawly)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:596 LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather
LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather: @ 0x08208DDE
	.string "きみは ついに あらゆる めんで\nきみの おとうさんを こえたな！\pこの わしが いって いるんだから\nまちがいない！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather) > 0x3c
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather) < 0x3c
	.space 0x3c - (. - LilycoveCity_PokemonTrainerFanClub_Text_YouveSurpassedYourFather)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:599 LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling
LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling: @ 0x08208E1A
	.string "きみの おとうさんは ピンチに なっても\nあきらめずに たたかって いたよ……\pわしは しっているよ\pきみは いくら まけても けっして\nあきらめない という ことを！\lだから がんばってくれ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling) > 0x62
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling) < 0x62
	.space 0x62 - (. - LilycoveCity_PokemonTrainerFanClub_Text_YourFatherNeverGaveUpSoKeepOnBattling)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:602 LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman
	.globl LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman
LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman: @ 0x08208E7C
	.string "きみより センリさんの ほうが\nもっと つよくて かっこよく\lみごたえの ある たたかいを していたぞ！\pいくら きみが つよいと\nいわれて いても\pきみの おとうさんに くらべたら\nまだまだ だな{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman) > 0x64
	.error "LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman) < 0x64
	.space 0x64 - (. - LilycoveCity_PokemonTrainerFanClub_Text_LongWayToGoComparedToNorman)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:605 LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent
LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent: @ 0x08208EE0
	.string "きみも センリさんと おなじ ふんいき\nというか はくりょくが でてきたね\pしかし センリさん とは けっていてきに\nちがう ものが ある！\p……それは わたしからは いえない\nじぶんで さがして みるんだな{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent) > 0x69
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent) < 0x69
	.space 0x69 - (. - LilycoveCity_PokemonTrainerFanClub_Text_YouAndNormanAreDifferent)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:608 LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers
	.globl LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers
LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers: @ 0x08208F49
	.string "ここにいる みんなは\nポケモンしょうぶが だいすきでね\pだれが いちばん つよい トレーナーか\nはなしを して いるんだ！\pきみも ゆうめいに なれば\nみんな ファンに なるかもな！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers) > 0x5c
	.error "LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers) < 0x5c
	.space 0x5c - (. - LilycoveCity_PokemonTrainerFanClub_Text_WeDiscussStrongestTrainers)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:611 LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer
	.globl LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer
LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer: @ 0x08208FA5
	.string "うわー！ {PLAYER}だー\nほんもの だー\pあくしゅ してー\nあくしゅ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer) > 0x21
	.error "LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer) < 0x21
	.space 0x21 - (. - LilycoveCity_PokemonTrainerFanClub_Text_OhWoweeItsPlayer)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:614 LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou
	.globl LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou
LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou: @ 0x08208FC6
	.string "……わたし いつまでも {PLAYER}の こと\nおうえん する からね！\pわたし もう {PLAYER}の まける\nとこなんて みたくないよ\p{PLAYER} ほんとは\nつよいんだ もんね！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou) > 0x4f
	.error "LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou) < 0x4f
	.space 0x4f - (. - LilycoveCity_PokemonTrainerFanClub_Text_AlwaysCheerForYou)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:617 LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool
	.globl LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool
LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool: @ 0x08209015
	.string "{STR_VAR_1}さん って かっこいい……\pねえ みんなも\nそう おもうでしょー?{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool) > 0x24
	.error "LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool) < 0x24
	.space 0x24 - (. - LilycoveCity_PokemonTrainerFanClub_Text_EveryoneThinksTrainerIsCool)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:620 LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe
	.globl LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe
LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe: @ 0x08209039
	.string "{STR_VAR_1}さん って ほんとうに\nかっこいい よねぇ……\pわたし ひとりに なっても\nずうっと おうえん するんだー！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe) > 0x39
	.error "LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe) < 0x39
	.space 0x39 - (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsReallyCoolItsJustMe)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:623 LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat
	.globl LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat
LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat: @ 0x08209072
	.string "わたしのね\nすきな トレーナーは\pかっこよくて\pつよくて\pそれでいて やさしい\pそんな トレーナーが いいなぁ……{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat) > 0x3a
	.error "LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat) < 0x3a
	.space 0x3a - (. - LilycoveCity_PokemonTrainerFanClub_Text_WishThereWasTrainerLikeThat)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:626 LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou
	.globl LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou
LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou: @ 0x082090AC
	.string "あ！ {PLAYER}だー！\nすげー！\pぼくも おおきく なったら\n{PLAYER} みたいに つよく なりたいよ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou) > 0x2f
	.error "LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou) < 0x2f
	.space 0x2f - (. - LilycoveCity_PokemonTrainerFanClub_Text_WantToBeStrongLikeYou)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:629 LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou
	.globl LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou
LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou: @ 0x082090DB
	.string "……\nぼく ひとりに なったって\pずっと {PLAYER}の ことを\nおうえん するよ！\pだって {PLAYER}の こと\nしんじてるもん！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou) > 0x3b
	.error "LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou) < 0x3b
	.space 0x3b - (. - LilycoveCity_PokemonTrainerFanClub_Text_OnlyOneWhoCheersForYou)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:632 LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool
	.globl LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool
LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool: @ 0x08209116
	.string "{STR_VAR_1}って かっこいいよねー\nぼく あくしゅ してほしいなー{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool) > 0x1e
	.error "LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool) < 0x1e
	.space 0x1e - (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsWickedlyCool)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:635 LilycoveCity_PokemonTrainerFanClub_Text_NeverGoingToStopBeingTrainersFan
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl LilycoveCity_PokemonTrainerFanClub_Text_NeverGoingToStopBeingTrainersFan
LilycoveCity_PokemonTrainerFanClub_Text_NeverGoingToStopBeingTrainersFan: @ 0x08209134
	.string "……\nぼく ひとりに なったって\pぜったい {STR_VAR_1}の ファンを\nやめない からね！\pだって ぼく きいたんだもん\n{STR_VAR_1}は ぜったいに まけないって{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_NeverGoingToStopBeingTrainersFan) != 0x49
	.error "LilycoveCity_PokemonTrainerFanClub_Text_NeverGoingToStopBeingTrainersFan must retain its original byte length"
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:638 LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll
LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll: @ 0x0820917D
	.string "{PLAYER}！\nやっぱり すごいよ きみは！\pぼくは きみを はじめて みたときから\nすごい やつだって おもってたよ！\lやはり ぼくのめは たしかな ようだね！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll) > 0x4e
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll) < 0x4e
	.space 0x4e - (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureAmazingAfterAll)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:641 LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner
	.globl LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner
LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner: @ 0x082091CB
	.string "まあ ほかの やつの\nことなんて きにするなよ\lぼくが ついて いるんだ！\pきみは しんぱい しないで いつもどおり\nたたかって いれば いいんだよ{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner) > 0x4b
	.error "LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner) < 0x4b
	.space 0x4b - (. - LilycoveCity_PokemonTrainerFanClub_Text_ImInYourCorner)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:644 LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne
	.globl LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne
LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne: @ 0x08209216
	.string "きみも なかなか\nいい トレーナーだと おもうけど\pいまは やっぱり {STR_VAR_1}が\nいちばんだと おもうんだ\pまあ ぼくが おもっている だけだから\nあまり きにしなくて いいよ{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne) > 0x57
	.error "LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne) < 0x57
	.space 0x57 - (. - LilycoveCity_PokemonTrainerFanClub_Text_ThinkTrainerIsNumberOne)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:647 LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer
LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer: @ 0x0820926D
	.string "きみは ほんとうに つよいな……\n{STR_VAR_1} より つよいかも しれない\pでも {STR_VAR_1} には\nぼくが ひつよう なんだ\pだって ぼくが {STR_VAR_1}を\nおうえん しなきゃ\lだれが おうえん するんだ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer) > 0x5d
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer) < 0x5d
	.space 0x5d - (. - LilycoveCity_PokemonTrainerFanClub_Text_YoureMaybeStrongerThanTrainer)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:650 LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind
LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind: @ 0x082092CA
	.string "みなおしたわ！\nあなたって ほんとうに つよいのね！\pどうしたら そんなに つよく なれるのか\nおしえて もらいたいわ{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind) > 0x3c
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind) < 0x3c
	.space 0x3c - (. - LilycoveCity_PokemonTrainerFanClub_Text_YouChangedMyMind)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:653 LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation
LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation: @ 0x08209306
	.string "あなたって ピンチに なれば なるほど\nみりょくてきな たたかいを するのよね\lつぎの たいせんが たのしみだわ！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation) > 0x3a
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation) < 0x3a
	.space 0x3a - (. - LilycoveCity_PokemonTrainerFanClub_Text_YouBattleAttractivelyInToughSituation)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:656 LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout
	.globl LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout
LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout: @ 0x08209340
	.string "さいきんの トレーナーは\nやっぱり {STR_VAR_1}よね！\lあの つよさは ただもの じゃないわ\pあなたも いいせん いってるけど\n{STR_VAR_1}に くらべたら まだまだねー{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout) > 0x4d
	.error "LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout) < 0x4d
	.space 0x4d - (. - LilycoveCity_PokemonTrainerFanClub_Text_TrainerIsStandout)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:659 LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger
	.globl LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger
LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger: @ 0x0820938D
	.string "あなたって ほんとうに\nにんき ものよね……\pつよいし ポケモンにも やさしいし\nいうこと ないわ\pでもね！ わたしは\n{STR_VAR_1}を しんじているの！\p{STR_VAR_1}の ほうが ぜったいに\nつよいに きまってるん だから！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger) > 0x68
	.error "LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger) < 0x68
	.space 0x68 - (. - LilycoveCity_PokemonTrainerFanClub_Text_NoOneCanKnockYouButTrainerStronger)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:662 LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive
LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive: @ 0x082093F5
	.string "おぬし……\pやるな！{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive) > 0xb
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive) < 0xb
	.space 0xb - (. - LilycoveCity_PokemonTrainerFanClub_Text_YouImpressive)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:665 LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth
	.globl LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth
LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth: @ 0x08209400
	.string "おぬしの しんの ちからは\nこの わしだけが しっていれば よいのじゃ\pみなには その ひめられた ちから\nわかるまい……{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth) > 0x3e
	.error "LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth) < 0x3e
	.space 0x3e - (. - LilycoveCity_PokemonTrainerFanClub_Text_OnlyIRecognizeYourTrueWorth)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:668 LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential
	.globl LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential
LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential: @ 0x0820943E
	.string "うむ おぬし なかなかの\nめを しておるな\pじゃが！\p……うーむ\nまだまだの ようじゃな{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential) > 0x2d
	.error "LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential) < 0x2d
	.space 0x2d - (. - LilycoveCity_PokemonTrainerFanClub_Text_HaventRealizedPotential)
	.endif
	@ data/maps/LilycoveCity_PokemonTrainerFanClub/scripts.inc:671 LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength
	.globl LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength
LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength: @ 0x0820946B
	.string "たしかに おぬしは\nとてつもなく つよいかも しれない\pじゃが！\nわしには わかる\pその つよさは まだ\nしんの つよさとは いわないのじゃ！\lしんの つよさとは！\p……\pじつは わしも\nよく わからんのじゃ{EOS}"
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength) > 0x69
	.error "LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength may not grow beyond its original slot"
	.endif
	.if (. - LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength) < 0x69
	.space 0x69 - (. - LilycoveCity_PokemonTrainerFanClub_Text_YourePowerfulButNotTrueStrength)
	.endif
	@ analyzed canonical ROM range 0x082094D4-0x08209BC4
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_LilycoveCity_Harbor_OnTransition: @ 0x082094D4
	@ map script dispatch table
	.byte 0x03
	.4byte LilycoveCity_Harbor_OnTransition
	.byte 0
LilycoveCity_Harbor_OnTransition: @ 0x082094DA
	@ event command: setescapewarp
	setescapewarp MAP_ID_LILYCOVE_CITY, 0xFF, 0x000C, 0x0021
	.byte 0x02
.globl LilycoveCity_Harbor_EventScript_FerryAttendant
LilycoveCity_Harbor_EventScript_FerryAttendant: @ 0x082094E3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lock
	faceplayer
	checkflag 0x0864
	goto_if 0x00, LilycoveCity_Harbor_EventScript_FerryUnavailable
	call LilycoveCity_Harbor_EventScript_GetEonTicketState
	call LilycoveCity_Harbor_EventScript_GetAuroraTicketState
	call LilycoveCity_Harbor_EventScript_GetOldSeaMapState
	call LilycoveCity_Harbor_EventScript_GetMysticTicketState
	call LilycoveCity_Harbor_EventScript_GetFirstTimeShowingTicket
	call LilycoveCity_Harbor_EventScript_GetHasTicketsState
	compare_var_to_value 0x400C, 0x0002
	goto_if 0x01, LilycoveCity_Harbor_EventScript_OldSeaMapFirstTime
	compare_var_to_value 0x400B, 0x0001
	goto_if 0x01, LilycoveCity_Harbor_EventScript_EonTicketFirstTime
	compare_var_to_value 0x400B, 0x0002
	goto_if 0x01, LilycoveCity_Harbor_EventScript_AuroraTicketFirstTime
	compare_var_to_value 0x400B, 0x0004
	goto_if 0x01, LilycoveCity_Harbor_EventScript_OldSeaMapFirstTime
	compare_var_to_value 0x400B, 0x0008
	goto_if 0x01, LilycoveCity_Harbor_EventScript_MysticTicketFirstTime
	compare_var_to_value 0x400B, 0x0000
	goto_if 0x05, LilycoveCity_Harbor_EventScript_MultipleEventTicketsFirstTime
	goto LilycoveCity_Harbor_EventScript_NoFirstTimeEventTickets
	.byte 0x02
LilycoveCity_Harbor_EventScript_NoFirstTimeEventTickets: @ 0x08209554
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	compare_var_to_value 0x400A, 0x0000
	goto_if 0x01, LilycoveCity_Harbor_EventScript_NoEventTickets
	loadword 0x00, BattleFrontier_OutsideWest_Text_MayISeeYourTicket_Copy_SlateportCity_Harbor
	callstd 0x04
	message BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo_Copy_SlateportCity_Harbor
	waitmessage
	goto LilycoveCity_Harbor_EventScript_FerryRegularLocationSelect
	.byte 0x02
LilycoveCity_Harbor_EventScript_FerryRegularLocationSelect: @ 0x08209573
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	@ event command: special
	special display_text_and_get_width_internal
	waitstate
	@ event command: special
	special GetLilycoveSSTidalSelection
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToSlateport
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToBattleFrontier
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToSouthernIsland
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToNavelRock
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToBirthIsland
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToFarawayIsland
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, LilycoveCity_Harbor_EventScript_ExitSailSelect
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_Harbor_EventScript_ExitSailSelect
	end
LilycoveCity_Harbor_EventScript_GoToSouthernIsland: @ 0x082095DD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LilycoveCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_SOUTHERN_ISLAND_EXTERIOR, 0xFF, 0x000D, 0x0016
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_GoToNavelRock: @ 0x082095ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LilycoveCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_NAVEL_ROCK_HARBOR, 0xFF, 0x0008, 0x0004
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_GoToBirthIsland: @ 0x082095FD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LilycoveCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_BIRTH_ISLAND_HARBOR, 0xFF, 0x0008, 0x0004
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_GoToFarawayIsland: @ 0x0820960D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call LilycoveCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_FARAWAY_ISLAND_ENTRANCE, 0xFF, 0x000D, 0x0026
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_GoToSlateport: @ 0x0820961D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_OutsideWest_Text_SlateportItIs_Copy_SlateportCity_Harbor
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_Harbor_EventScript_FerryDestinationChangeMind
	setvar 0x40B4, 0x0005
	call LilycoveCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_SS_TIDAL_CORRIDOR, 0xFF, 0x0001, 0x000A
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_GoToBattleFrontier: @ 0x08209645
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, SlateportCity_Harbor_Text_BattleFrontierItIs
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, LilycoveCity_Harbor_EventScript_FerryDestinationChangeMind
	call LilycoveCity_Harbor_EventScript_BoardFerry
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_OUTSIDE_WEST, 0xFF, 0x0013, 0x0043
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_GetEonTicketState: @ 0x08209668
	setvar 0x400E, 0x0000
	checkflag 0x08B3
	goto_if 0x00, 0x08244178
	checkitem 0x0113, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x08244178
	setvar 0x400E, 0x0001
	checkflag 0x01AE
	goto_if 0x01, 0x08244178
	setvar 0x400E, 0x0002
	return
LilycoveCity_Harbor_EventScript_GetAuroraTicketState: @ 0x0820969A
	setvar 0x400D, 0x0000
	checkflag 0x08D5
	goto_if 0x00, 0x08244178
	checkitem 0x0173, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x08244178
	setvar 0x400D, 0x0001
	checkflag 0x01AF
	goto_if 0x01, 0x08244178
	setvar 0x400D, 0x0002
	return
LilycoveCity_Harbor_EventScript_GetOldSeaMapState: @ 0x082096CC
	setvar 0x400C, 0x0000
	checkflag 0x08D6
	goto_if 0x00, 0x08244178
	checkitem 0x0178, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x08244178
	setvar 0x400C, 0x0001
	checkflag 0x01B0
	goto_if 0x01, 0x08244178
	setvar 0x400C, 0x0002
	return
LilycoveCity_Harbor_EventScript_GetMysticTicketState: @ 0x082096FE
	setvar 0x4009, 0x0000
	checkflag 0x08E0
	goto_if 0x00, 0x08244178
	checkitem 0x0172, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, 0x08244178
	setvar 0x4009, 0x0001
	checkflag 0x01DB
	goto_if 0x01, 0x08244178
	setvar 0x4009, 0x0002
	return
LilycoveCity_Harbor_EventScript_GetFirstTimeShowingTicket: @ 0x08209730
	setvar 0x400B, 0x0000
	compare_var_to_value 0x400E, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetFirstTimeShowingEonTicket
	compare_var_to_value 0x400D, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetFirstTimeShowingAuroraTicket
	compare_var_to_value 0x400C, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetFirstTimeShowingOldSeaMap
	compare_var_to_value 0x4009, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetFirstTimeShowingMysticTicket
	return
LilycoveCity_Harbor_EventScript_SetFirstTimeShowingEonTicket: @ 0x08209762
	addvar 0x400B, 0x0001
	return
LilycoveCity_Harbor_EventScript_SetFirstTimeShowingAuroraTicket: @ 0x08209768
	addvar 0x400B, 0x0002
	return
LilycoveCity_Harbor_EventScript_SetFirstTimeShowingOldSeaMap: @ 0x0820976E
	addvar 0x400B, 0x0004
	return
LilycoveCity_Harbor_EventScript_SetFirstTimeShowingMysticTicket: @ 0x08209774
	addvar 0x400B, 0x0008
	return
LilycoveCity_Harbor_EventScript_GetHasTicketsState: @ 0x0820977A
	setvar 0x400A, 0x0000
	compare_var_to_value 0x400E, 0x0001
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetHasEonTicket
	compare_var_to_value 0x400D, 0x0001
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetHasAuroraTicket
	compare_var_to_value 0x400C, 0x0001
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetHasOldSeaMap
	compare_var_to_value 0x4009, 0x0001
	call_if 0x01, LilycoveCity_Harbor_EventScript_SetHasMysticTicket
	return
LilycoveCity_Harbor_EventScript_SetHasEonTicket: @ 0x082097AC
	addvar 0x400A, 0x0001
	return
LilycoveCity_Harbor_EventScript_SetHasAuroraTicket: @ 0x082097B2
	addvar 0x400A, 0x0002
	return
LilycoveCity_Harbor_EventScript_SetHasOldSeaMap: @ 0x082097B8
	addvar 0x400A, 0x0004
	return
LilycoveCity_Harbor_EventScript_SetHasMysticTicket: @ 0x082097BE
	addvar 0x400A, 0x0008
	return
LilycoveCity_Harbor_EventScript_EonTicketFirstTime: @ 0x082097C4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x01AE
	loadword 0x00, EventTicket_Text_ThatPass
	callstd 0x04
	closemessage
	call LilycoveCity_Harbor_EventScript_GetEventTicketSailor
	loadword 0x00, EventTicket_Text_ShowEonTicket
	callstd 0x04
	goto LilycoveCity_Harbor_EventScript_GoToSouthernIslandFirstTime
	.byte 0x02
LilycoveCity_Harbor_EventScript_GoToSouthernIslandFirstTime: @ 0x082097E3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	call LilycoveCity_Harbor_EventScript_BoardFerryWithSailor
	@ event command: warp
	warp MAP_ID_SOUTHERN_ISLAND_EXTERIOR, 0xFF, 0x000D, 0x0016
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_AuroraTicketFirstTime: @ 0x082097F4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x01AF
	loadword 0x00, EventTicket_Text_ThatPass
	callstd 0x04
	closemessage
	call LilycoveCity_Harbor_EventScript_GetEventTicketSailor
	loadword 0x00, EventTicket_Text_OddTicketGetOnBoard
	callstd 0x04
	goto LilycoveCity_Harbor_EventScript_GoToBirthIslandFirstTime
	.byte 0x02
LilycoveCity_Harbor_EventScript_GoToBirthIslandFirstTime: @ 0x08209813
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	call LilycoveCity_Harbor_EventScript_BoardFerryWithSailor
	@ event command: warp
	warp MAP_ID_BIRTH_ISLAND_HARBOR, 0xFF, 0x0008, 0x0004
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_OldSeaMapFirstTime: @ 0x08209824
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x01B0
	loadword 0x00, EventTicket_Text_ShowOldSeaMap
	callstd 0x04
	closemessage
	call LilycoveCity_Harbor_EventScript_GetEventTicketSailor
	loadword 0x00, EventTicket_Text_OldSeaMapTooFar
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	playse 0x0015
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_ExclamationMark
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_Delay48
	@ event command: waitmovement
	waitmovement 0x0000
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_MoveSailorOutOfWayNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LilycoveCity_Harbor_EventScript_MoveSailorOutOfWayEast
	@ event command: addobject
	addobject 0x0005
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_BrineyFaceSailorNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LilycoveCity_Harbor_EventScript_BrineyFaceSailorEast
	loadword 0x00, EventTicket_Text_BrineyHoldOnASecond
	callstd 0x04
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_BrineyFacePlayerNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LilycoveCity_Harbor_EventScript_BrineyFacePlayerEast
	loadword 0x00, EventTicket_Text_BrineyLetsSail
	callstd 0x04
	closemessage
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_BoardFerryWithBrineyAndSailorNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LilycoveCity_Harbor_EventScript_BoardFerryWithBrineyAndSailorEast
	setvar 0x8004, 0x0002
	call 0x08243265
	@ event command: warp
	warp MAP_ID_FARAWAY_ISLAND_ENTRANCE, 0xFF, 0x000D, 0x0026
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_GoToFarawayIslandFirstTime: @ 0x082098E0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	call LilycoveCity_Harbor_EventScript_BoardFerryWithSailor
	@ event command: warp
	warp MAP_ID_FARAWAY_ISLAND_ENTRANCE, 0xFF, 0x000D, 0x0026
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_MysticTicketFirstTime: @ 0x082098F1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setflag 0x01DB
	loadword 0x00, EventTicket_Text_ThatPass
	callstd 0x04
	closemessage
	call LilycoveCity_Harbor_EventScript_GetEventTicketSailor
	loadword 0x00, EventTicket_Text_OddTicketGetOnBoard
	callstd 0x04
	goto LilycoveCity_Harbor_EventScript_GoToNavelRockFirstTime
	.byte 0x02
LilycoveCity_Harbor_EventScript_GoToNavelRockFirstTime: @ 0x08209910
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	closemessage
	call LilycoveCity_Harbor_EventScript_BoardFerryWithSailor
	@ event command: warp
	warp MAP_ID_NAVEL_ROCK_HARBOR, 0xFF, 0x0008, 0x0004
	.byte 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_MultipleEventTicketsFirstTime: @ 0x08209921
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, EventTicket_Text_ThatPass
	callstd 0x04
	closemessage
	call LilycoveCity_Harbor_EventScript_GetEventTicketSailor
	message EventTicket_Text_OddTicketsWhereTo
	waitmessage
	setvar 0x8004, 0x0001
	@ event command: special
	special display_text_and_get_width_internal
	waitstate
	@ event command: special
	special GetLilycoveSSTidalSelection
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToSouthernIslandFirstTime
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToNavelRockFirstTime
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToBirthIslandFirstTime
	compare_var_to_value 0x8000, 0x0005
	goto_if 0x01, LilycoveCity_Harbor_EventScript_GoToFarawayIslandFirstTime
	compare_var_to_value 0x8000, 0x0006
	goto_if 0x01, LilycoveCity_Harbor_EventScript_ExitFirstTimeTicketSailSelect
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, LilycoveCity_Harbor_EventScript_ExitFirstTimeTicketSailSelect
	release
	end
LilycoveCity_Harbor_EventScript_ExitFirstTimeTicketSailSelect: @ 0x0820998A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, EventTicket_Text_AsYouLike
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x001E
	@ event command: removeobject
	removeobject 0x0004
	delay 0x001E
	@ event command: applymovement
	applymovement 0x0001, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	@ event command: showobjectat
	showobjectat 0x0001, MAP_ID_LILYCOVE_CITY_HARBOR
	delay 0x001E
	loadword 0x00, BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime_Copy_SlateportCity_Harbor
	callstd 0x04
	release
	end
LilycoveCity_Harbor_EventScript_GetEventTicketSailor: @ 0x082099C2
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x001E
	@ event command: hideobjectat
	hideobjectat 0x800F, MAP_ID_LILYCOVE_CITY_HARBOR
	delay 0x003C
	@ event command: addobject
	addobject 0x0004
	delay 0x001E
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_FacePlayer
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_BoardFerryWithSailor: @ 0x082099E8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x001E
	@ event command: removeobject
	removeobject 0x0004
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_PlayerBoardFerryNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LilycoveCity_Harbor_EventScript_PlayerBoardFerryEast
	delay 0x001E
	@ event command: hideobjectat
	hideobjectat 0x00FF, MAP_ID_PETALBURG_CITY
	setvar 0x8004, 0x0002
	call 0x08243265
	return
LilycoveCity_Harbor_EventScript_FerryUnavailable: @ 0x08209A21
	loadword 0x00, SlateportCity_Harbor_Text_FerryServiceUnavailable
	callstd 0x04
	release
	end
LilycoveCity_Harbor_EventScript_NoEventTickets: @ 0x08209A2B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_OutsideWest_Text_MayISeeYourTicket_Copy_SlateportCity_Harbor
	callstd 0x04
	message BattleFrontier_OutsideWest_Text_WhereWouldYouLikeToGo_Copy_SlateportCity_Harbor
	waitmessage
	goto LilycoveCity_Harbor_EventScript_FerryRegularLocationSelect
	.byte 0x02, 0x0F, 0x00, 0x16, 0x9C, 0x20, 0x08, 0x09, 0x04, 0x6C, 0x02, 0x0F, 0x00, 0x8F, 0x9C, 0x20
	.byte 0x08, 0x09, 0x05, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01, 0x94, 0x9A, 0x20, 0x08, 0x16, 0xB4
	.byte 0x40, 0x05, 0x00, 0x04, 0xA0, 0x9A, 0x20, 0x08, 0x39, 0x19, 0x29, 0xFF, 0x01, 0x00, 0x0A, 0x00
	.byte 0x27, 0x6C, 0x02, 0x0F, 0x00, 0x9B, 0x9C, 0x20, 0x08, 0x09, 0x05, 0x21, 0x0D, 0x80, 0x00, 0x00
	.byte 0x06, 0x01, 0x94, 0x9A, 0x20, 0x08, 0x04, 0xA0, 0x9A, 0x20, 0x08, 0x39, 0x1A, 0x04, 0xFF, 0x13
	.byte 0x00, 0x43, 0x00, 0x27, 0x6C, 0x02
LilycoveCity_Harbor_EventScript_FerryDestinationChangeMind: @ 0x08209A94
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	message BattleFrontier_OutsideWest_Text_ThenWhereWouldYouLikeToGo_Copy_Data
	waitmessage
	goto LilycoveCity_Harbor_EventScript_FerryRegularLocationSelect
	.byte 0x02
LilycoveCity_Harbor_EventScript_BoardFerry: @ 0x08209AA0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BattleFrontier_OutsideWest_Text_PleaseBoardFerry_Copy_Data
	callstd 0x04
	closemessage
	@ event command: applymovement
	applymovement 0x800F, PetalburgCity_Ext_WalkInPlaceFasterUp
	@ event command: waitmovement
	waitmovement 0x0000
	delay 0x001E
	@ event command: hideobjectat
	hideobjectat 0x800F, MAP_ID_LILYCOVE_CITY_HARBOR
	compare_var_to_value 0x800C, 0x0002
	call_if 0x01, LilycoveCity_Harbor_EventScript_PlayerBoardFerryNorth
	compare_var_to_value 0x800C, 0x0004
	call_if 0x01, LilycoveCity_Harbor_EventScript_PlayerBoardFerryEast
	delay 0x001E
	@ event command: hideobjectat
	hideobjectat 0x00FF, MAP_ID_PETALBURG_CITY
	setvar 0x8004, 0x0002
	call 0x08243265
	return
LilycoveCity_Harbor_EventScript_PlayerBoardFerryEast: @ 0x08209AE4
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_Harbor_Movement_PlayerBoardFerryEast
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_PlayerBoardFerryNorth: @ 0x08209AEF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_Harbor_Movement_PlayerBoardFerryNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_ExitSailSelect: @ 0x08209AFA
	loadword 0x00, BattleFrontier_OutsideWest_Text_SailWithUsAnotherTime_Copy_SlateportCity_Harbor
	callstd 0x04
	release
	end
LilycoveCity_Harbor_Movement_PlayerBoardFerryEast: @ 0x08209B04
	@ object movement sequence
	walk_right
	walk_in_place_fastest_up
	step_end
LilycoveCity_Harbor_Movement_PlayerBoardFerryNorth: @ 0x08209B07
	@ object movement sequence
	walk_up
	step_end
	.globl LilycoveCity_Harbor_Movement_UnusedBoardFerry
LilycoveCity_Harbor_Movement_UnusedBoardFerry: @ 0x08209B09
	.byte 0x09, 0xFE
.globl LilycoveCity_Harbor_EventScript_Sailor
LilycoveCity_Harbor_EventScript_Sailor: @ 0x08209B0B
	lock
	faceplayer
	checkflag 0x0864
	goto_if 0x01, LilycoveCity_Harbor_EventScript_SailorFerryAvailable
	loadword 0x00, LilycoveCity_Harbor_Text_FerryConstructionIncomplete
	callstd 0x04
	release
	end
LilycoveCity_Harbor_EventScript_SailorFerryAvailable: @ 0x08209B20
	loadword 0x00, LilycoveCity_Harbor_Text_FerryNowRunning
	callstd 0x04
	release
	end
LilycoveCity_Harbor_EventScript_MoveSailorOutOfWayNorth: @ 0x08209B2A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_Harbor_Movement_SailorOutOfWayNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_MoveSailorOutOfWayEast: @ 0x08209B35
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_Harbor_Movement_SailorOutOfWayEast
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_Movement_SailorOutOfWayNorth: @ 0x08209B40
	@ object movement sequence
	walk_in_place_fastest_right
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end
LilycoveCity_Harbor_Movement_SailorOutOfWayEast: @ 0x08209B45
	@ object movement sequence
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end
LilycoveCity_Harbor_EventScript_BrineyFaceSailorNorth: @ 0x08209B49
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_BrineyFaceSailorEast: @ 0x08209B54
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_BrineyFacePlayerNorth: @ 0x08209B5F
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_WalkInPlaceFasterDown
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_BrineyFacePlayerEast: @ 0x08209B6A
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0005, PetalburgCity_Ext_WallyFaceLeft
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_BoardFerryWithBrineyAndSailorNorth: @ 0x08209B75
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0005, LilycoveCity_Harbor_Movement_BrineyBoardFerry
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_Harbor_Movement_PlayerBoardWithBrineyNorth
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_Harbor_Movement_SailorBoardWithBrineyNorth
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_EventScript_BoardFerryWithBrineyAndSailorEast: @ 0x08209B8E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0005, LilycoveCity_Harbor_Movement_BrineyBoardFerry
	@ event command: applymovement
	applymovement 0x00FF, LilycoveCity_Harbor_Movement_PlayerBoardWithBrineyEast
	@ event command: applymovement
	applymovement 0x0004, LilycoveCity_Harbor_Movement_SailorBoardWithBrineyEast
	@ event command: waitmovement
	waitmovement 0x0000
	return
LilycoveCity_Harbor_Movement_BrineyBoardFerry: @ 0x08209BA7
	@ object movement sequence
	walk_in_place_fastest_up
	delay_8
	set_invisible
	step_end
LilycoveCity_Harbor_Movement_PlayerBoardWithBrineyNorth: @ 0x08209BAB
	@ object movement sequence
	delay_16
	walk_up
	delay_16
	set_invisible
	step_end
LilycoveCity_Harbor_Movement_SailorBoardWithBrineyNorth: @ 0x08209BB0
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	walk_right
	walk_in_place_fastest_up
	delay_16
	set_invisible
	step_end
LilycoveCity_Harbor_Movement_PlayerBoardWithBrineyEast: @ 0x08209BB8
	@ object movement sequence
	delay_16
	walk_right
	walk_in_place_fastest_up
	delay_16
	set_invisible
	step_end
LilycoveCity_Harbor_Movement_SailorBoardWithBrineyEast: @ 0x08209BBE
	@ object movement sequence
	delay_16
	delay_16
	delay_16
	walk_up
	delay_16
	set_invisible
	step_end
