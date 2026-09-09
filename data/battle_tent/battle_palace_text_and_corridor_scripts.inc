	@ field-script:0x22A178 BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle
	.globl BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle
BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle: @ 0x0822A333
	.string "トレーナーの　こころを　ためす　ばしょ\nバトルパレスへ　ようこそ\pここでは　シングル　バトルホールへの\nちょうせんを　うけつけて　おる……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle) > 0x46
	.error "BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle) < 0x46
	.space 0x46 - (. - BattleFrontier_BattlePalaceLobby_Text_WelcomeForSingleBattle)
	.endif
	@ field-script:0x22A189 BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge
	.globl BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge
BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge: @ 0x0822A379
	.string "シングル　バトルホールに\nちょうせん　するか？{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge) > 0x18
	.error "BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge) < 0x18
	.space 0x18 - (. - BattleFrontier_BattlePalaceLobby_Text_TakeSingleBattleChallenge)
	.endif
	@ field-script:0x22A105 BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge
	.globl BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge
BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge: @ 0x0822A391
	.string "ここには　シングル　バトルホールと\nよばれる　シングルバトルの　ための\lひろまを　いくつか　ようい　しておる\pここでの　たたかいには\nまもらなければ　ならない\lひとつの　おきてが　ある\pここでは　ポケモンは\nいれかえ　しか　できない！\pそれいがいの　めいれいは\nいっさい　きんし　して　おるのだ！\pポケモンには　せいかくの　ままに\nかんがえ　こうどう　して　もらう！\pおぬしは　じぶんの\nポケモンたちを　しんじて\lたたかいを　みまもって　やれ\pみごと　7にんの　トレーナーを\nうちやぶることが　できれば\lバトルポイントを　さしあげよう\pまた　とちゅうで　ちょうせんを\nちゅうだん　したい　ときは\lきちんと　レポートを　かかないと\lつづけて　ちょうせん　できんからな\lきを　つけてくれ……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge) > 0x158
	.error "BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge) < 0x158
	.space 0x158 - (. - BattleFrontier_BattlePalaceLobby_Text_ExplainSingleBattleChallenge)
	.endif
	@ data/text/battle_tent.inc:156 VerdanturfTown_BattleTentLobby_Text_ReturnFortified
	.globl VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9
VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9: @ 0x0822A4E9
	.string "おのれの こころと ポケモンを きたえたら\nまた くるがよい……{EOS}"
	.if (. - VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9) > 0x21
	.error "VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9 may not grow beyond its original slot"
	.endif
	.if (. - VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9) < 0x21
	.space 0x21 - (. - VerdanturfTown_BattleTentLobby_Text_ReturnFortified_Copy_Rom_22A4E9)
	.endif
	@ field-script:0x229FBF BattleFrontier_BattlePalaceLobby_Text_WhichChallenge
	.globl BattleFrontier_BattlePalaceLobby_Text_WhichChallenge
BattleFrontier_BattlePalaceLobby_Text_WhichChallenge: @ 0x0822A50A
	.string "レベル50のへや　オープンレベルのへやが\nあるが　どちらに　ちょうせん　するのだ？{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WhichChallenge) > 0x2a
	.error "BattleFrontier_BattlePalaceLobby_Text_WhichChallenge may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WhichChallenge) < 0x2a
	.space 0x2a - (. - BattleFrontier_BattlePalaceLobby_Text_WhichChallenge)
	.endif
	@ field-script:0x22A13A BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50
BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50: @ 0x0822A534
	.string "おぬし……\pちょうせん　できる　ポケモンが\n3ひき　おらんぞ！\pちょうせん　するには　レベルが　50いかで\nすべて　ちがう　しゅるいの　ポケモンを\p3ひき　ようい　してくれ\pまた　もたせる　どうぐも\nすべて　ちがう　もので　なければ　いかん\pそして　タマゴ{0xFD}{0x02}ちょうせん　させる　ことは　できん！\pじゅんびを　ととのえてから　また　きなさい{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50) != 0xab
	.error "BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLv50 must retain its original byte length"
	.endif
	@ field-script:0x22A147 BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLvOpen
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLvOpen
BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLvOpen: @ 0x0822A5DF
	.string "おぬし……\pちょうせん　できる　ポケモンが\n3ひき　おらんぞ！\pちょうせん　するには\nすべて　ちがう　しゅるいの　ポケモンを\p3ひき　ようい　してくれ\pまた　もたせる　どうぐも\nすべて　ちがう　もので　なければ　いかん\pそして　タマゴ{0xFD}{0x02}ちょうせん　させる　ことは　できん！\pじゅんびを　ととのえてから　また　きなさい{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLvOpen) != 0xa0
	.error "BattleFrontier_BattlePalaceLobby_Text_NotEnoughValidMonsLvOpen must retain its original byte length"
	.endif
	@ data/text/battle_tent.inc:190 VerdanturfTown_BattleTentLobby_Text_SelectThreeMons
	.globl VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_22A67F
VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_22A67F: @ 0x0822A67F
	.string "では ちょうせんする ポケモンを\n3ひき えらんでくれ{EOS}"
	.if (. - VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_22A67F) > 0x1c
	.error "VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_22A67F may not grow beyond its original slot"
	.endif
	.if (. - VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_22A67F) < 0x1c
	.space 0x1c - (. - VerdanturfTown_BattleTentLobby_Text_SelectThreeMons_Copy_Rom_22A67F)
	.endif
	@ field-script:0x22A033 BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2
	.globl BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2
BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2: @ 0x0822A69B
	.string "バトルホールへ　むかうまえに\nレポートを　かくが　よろしいか？{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2) > 0x20
	.error "BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2 may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2) < 0x20
	.space 0x20 - (. - BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge2)
	.endif
	@ data/text/battle_tent.inc:198 VerdanturfTown_BattleTentLobby_Text_NowFollowMe
	.globl VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_22A6BB
VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_22A6BB: @ 0x0822A6BB
	.string "それでは\nわしに ついてこい……{EOS}"
	.if (. - VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_22A6BB) > 0x11
	.error "VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_22A6BB may not grow beyond its original slot"
	.endif
	.if (. - VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_22A6BB) < 0x11
	.space 0x11 - (. - VerdanturfTown_BattleTentLobby_Text_NowFollowMe_Copy_Rom_22A6BB)
	.endif
	@ field-script:0x229E4D BattleFrontier_BattlePalaceLobby_Text_ResultsWillBeRecorded
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattlePalaceLobby_Text_ResultsWillBeRecorded
BattleFrontier_BattlePalaceLobby_Text_ResultsWillBeRecorded: @ 0x0822A6CC
	.string "よいものを　みせて　もらった\pそれでは　せいせきを　レポートに　かくぞ\nしばし　またれよ……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ResultsWillBeRecorded) != 0x2f
	.error "BattleFrontier_BattlePalaceLobby_Text_ResultsWillBeRecorded must retain its original byte length"
	.endif
	@ field-script:0x229E05 BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak
	.globl BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak
BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak: @ 0x0822A6FB
	.string "7にんぬき　たっせい　とは……\pおぬしと　ポケモンの　こころの　きずなは\nまことの　ようじゃな……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak) > 0x32
	.error "BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak) < 0x32
	.space 0x32 - (. - BattleFrontier_BattlePalaceLobby_Text_FirmTrueBondsFor7WinStreak)
	.endif
	@ field-script:0x229E31 BattleFrontier_BattlePalaceLobby_Text_FeatWillBeRecorded
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BattleFrontier_BattlePalaceLobby_Text_FeatWillBeRecorded
BattleFrontier_BattlePalaceLobby_Text_FeatWillBeRecorded: @ 0x0822A72D
	.string "せいせきを　レポートに　かくぞ\nしばし　またれよ……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_FeatWillBeRecorded) != 0x1b
	.error "BattleFrontier_BattlePalaceLobby_Text_FeatWillBeRecorded must retain its original byte length"
	.endif
	@ ANALYSIS: SOURCE_RANGE offset=0x22A748, size=0x1E
	@ semantic recovery: script_data; byte-verified against linked ROM
BattleFrontier_BattlePalaceLobby_Text_AwardBattlePointsFor7WinStreak: @ 0x0822A748
	.string "7にんぬきの　あかしに\nバトルポイントを　さしあげよう……{EOS}"
	@ field-script:0x1F6474 BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize
	.globl BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize
BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize: @ 0x0822A766
	.string "どうぐが　いっぱいの　ようだな……\pどうぐを　せいりしてから\nまた　くるがよい……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize) > 0x2a
	.error "BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize) < 0x2a
	.space 0x2a - (. - BattleFrontier_BattlePalaceLobby_Text_NoSpaceForPrize)
	.endif
	@ field-script:0x1F64CF BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting
	.globl BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting
BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting: @ 0x0822A790
	.string "まっておったぞ……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting) > 0xa
	.error "BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting) < 0xa
	.space 0xa - (. - BattleFrontier_BattlePalaceLobby_Text_WeHaveBeenWaiting)
	.endif
	@ field-script:0x1F64D6 BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge
	.globl BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge
BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge: @ 0x0822A79A
	.string "バトルホールへ　むかうまえに\nレポートを　かくぞ……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge) > 0x1b
	.error "BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge) < 0x1b
	.space 0x1b - (. - BattleFrontier_BattlePalaceLobby_Text_MustSaveBeforeChallenge)
	.endif
	@ field-script:0x1F63BA BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge
	.globl BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge
BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge: @ 0x0822A7B5
	.string "おぬし……\pぜんかい　ちゃんと　レポートを　かいて\nしゅうりょう　しなかったな？\pざんねんだが　そのばあい\nちょうせんは　むこうと　なる……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge) > 0x47
	.error "BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge) < 0x47
	.space 0x47 - (. - BattleFrontier_BattlePalaceLobby_Text_FailedToSaveBeforeEndingChallenge)
	.endif
	@ data/maps/BattleFrontier_BattleArenaLobby/scripts.inc:461 BattleFrontier_BattleArenaLobby_Text_ReceivedPrize (+6 aliases)
	.globl BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Battle_22A7FC
BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Battle_22A7FC: @ 0x0822A7FC
	.string "{PLAYER}は\n{STR_VAR_1}を もらった!{EOS}"
	.if (. - BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Battle_22A7FC) > 0xe
	.error "BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Battle_22A7FC may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Battle_22A7FC) < 0xe
	.space 0xe - (. - BattleFrontier_BattleArenaLobby_Text_ReceivedPrize_Copy_Battle_22A7FC)
	.endif
	@ field-script:0x22A25C BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink
	.globl BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink
BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink: @ 0x0822A80A
	.string "ウス！　ウス！　がんばりやの　わしには\nがんばりやの　ポケモンが　ぴったりっス！\pこうげき　こそ　さいだいの　ぼうぎょ！\nガンガン　せめまくって　さいこうっス！\pところで　きいて　くださいッスよー\pときどき　ここに　とっても\nかわいい　おじょうちゃんが\lあそびに　くるッスけど\lそのこったら　ポケモンの　きもちが\lわかるとか　いうんスよー\pいやー　ほんと　かわいいッスよねー……\p……　ん　なんスか？　そのめは？{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink) > 0xcf
	.error "BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink) < 0xcf
	.space 0xcf - (. - BattleFrontier_BattlePalaceLobby_Text_LadyCanTellWhatMonsThink)
	.endif
	@ field-script:0x22A265 BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere
	.globl BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere
BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere: @ 0x0822A8D9
	.string "うーん……\pどうやら　ここでは　ポケモンの　せいかくと\nおぼえさせている　わざとの　あいしょうが\lたたかいの　カギを　にぎってる　ようだ\pそう……　もし　きみの　ポケモンが\nじぶんの　ちからが　はっき　できなくて\lこまっている　ようす　だったら\lおぼえさせている　わざから\lかんがえ　なおす　ひつようが　あるかもな{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere) > 0x9e
	.error "BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere) < 0x9e
	.space 0x9e - (. - BattleFrontier_BattlePalaceLobby_Text_NatureAndMovesKeyHere)
	.endif
	@ field-script:0x22A26E BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms
	.globl BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms
BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms: @ 0x0822A977
	.string "あたしの　ポケモン\nふだんは　とーっても　おとなしいのよ\pだけど　バトルホールで　たたかってると\nときどき　めつきが\lガラッと　かわっちゃうの！\pすっごい　はくりょくで　びっくりしちゃう！{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms) > 0x5f
	.error "BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms) < 0x5f
	.space 0x5f - (. - BattleFrontier_BattlePalaceLobby_Text_MonDocileButTransforms)
	.endif
	@ field-script:0x22A277 BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway
	.globl BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway
BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway: @ 0x0822A9D6
	.string "あいてを　よわらせたり……\nじわじわ　せめて　くれるのは\lどんな　せいかくかな……\p……　いがいに　のうてんき　とか？\p……　まさかねぇ……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway) > 0x47
	.error "BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway) < 0x47
	.space 0x47 - (. - BattleFrontier_BattlePalaceLobby_Text_WhatNatureFavorsChippingAway)
	.endif
	@ field-script:0x22A181 BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle
	.globl BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle
BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle: @ 0x0822AA1D
	.string "トレーナーの　こころを　ためす　ばしょ\nバトルパレスへ　ようこそ\pここでは　ダブル　バトルホールへの\nちょうせんを　うけつけておる……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle) > 0x44
	.error "BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle) < 0x44
	.space 0x44 - (. - BattleFrontier_BattlePalaceLobby_Text_WelcomeForDoubleBattle)
	.endif
	@ field-script:0x22A18F BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge
	.globl BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge
BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge: @ 0x0822AA61
	.string "ダブル　バトルホールに\nちょうせん　するか？{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge) > 0x17
	.error "BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge) < 0x17
	.space 0x17 - (. - BattleFrontier_BattlePalaceLobby_Text_TakeDoubleBattleChallenge)
	.endif
	@ field-script:0x22A112 BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge
	.globl BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge
BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge: @ 0x0822AA78
	.string "ここには　ダブル　バトルホールと\nよばれる　ダブルバトルの　ための\lひろまを　いくつか　ようい　しておる\pここでの　たたかいには\nまもらなければ　ならない\lひとつの　おきてが　ある\pここでは　ポケモンは\nいれかえ　しか　できない！\pそれいがいの　めいれいは\nいっさい　きんし　して　おるのだ！\pポケモンには　せいかくの　ままに\nかんがえ　こうどう　して　もらう！\pおぬしは　じぶんの\nポケモンたちを　しんじて\lたたかいを　みまもって　やれ\pみごと　7にんの　トレーナーを\nうちやぶることが　できれば\lバトルポイントを　さしあげよう\pまた　とちゅうで　ちょうせんを\nちゅうだん　したい　ときは\lきちんと　レポートを　かかないと\lつづけて　ちょうせん　できんからな\lきを　つけてくれ……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge) > 0x156
	.error "BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge) < 0x156
	.space 0x156 - (. - BattleFrontier_BattlePalaceLobby_Text_ExplainDoubleBattleChallenge)
	.endif
	@ field-script:0x229E12 BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers
	.globl BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers
BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers: @ 0x0822ABCE
	.string "パレスガーディアンを　たおし\n7にんぬきを　たっせいするとは……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers) > 0x21
	.error "BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers) < 0x21
	.space 0x21 - (. - BattleFrontier_BattlePalaceLobby_Text_ToDefeatMavenAnd7Trainers)
	.endif
	@ field-script:0x229E1A BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints
	.globl BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints
BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints: @ 0x0822ABEF
	.string "おぬしと　ポケモンの　きずなを　たたえ\nバトルポイントを　おくろう……{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints) > 0x24
	.error "BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints) < 0x24
	.space 0x24 - (. - BattleFrontier_BattlePalaceLobby_Text_PresentYouWithBattlePoints)
	.endif
	@ field-script:0x229EA9 BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch
	.globl BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch
BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch: @ 0x0822AC13
	.string "バトルパレスで\nさいごに　おこなった　たたかいを\lフロンティアパスに　きろく　するか？{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch) > 0x2c
	.error "BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch) < 0x2c
	.space 0x2c - (. - BattleFrontier_BattlePalaceLobby_Text_LikeToRecordMatch)
	.endif
	@ field-script:0x22A281 BattleFrontier_BattlePalaceLobby_Text_RulesAreListed
	.globl BattleFrontier_BattlePalaceLobby_Text_RulesAreListed
BattleFrontier_BattlePalaceLobby_Text_RulesAreListed: @ 0x0822AC3F
	.string "バトルホールの　ルールが　かかれている！{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_RulesAreListed) > 0x15
	.error "BattleFrontier_BattlePalaceLobby_Text_RulesAreListed may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_RulesAreListed) < 0x15
	.space 0x15 - (. - BattleFrontier_BattlePalaceLobby_Text_RulesAreListed)
	.endif
	@ data/maps/BattleFrontier_BattleArenaLobby/scripts.inc:521 BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading (+7 aliases)
	.globl BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54
BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54: @ 0x0822AC54
	.string "どの せつめいを よみますか?{EOS}"
	.if (. - BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54) > 0x10
	.error "BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54 may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54) < 0x10
	.space 0x10 - (. - BattleFrontier_BattleArenaLobby_Text_ReadWhichHeading_Copy_Battle_22AC54)
	.endif
	@ field-script:0x1F6823 BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics
	.globl BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics
BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics: @ 0x0822AC64
	.string "ここでは　ポケモンたちが\nじぶんで　かんがえ　たたかいます\pじゅんすいな　やせいの　ときとは　ちがって\nひとと　くらしている　ポケモンは\lせいかくに　よって　どんな　こうどうを\lするかが　かわるのです{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics) > 0x65
	.error "BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics) < 0x65
	.space 0x65 - (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesBasics)
	.endif
	@ field-script:0x1F6831 BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature
	.globl BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature
BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature: @ 0x0822ACC9
	.string "とにかく　こうげきが\nすきな　せいかく\pじぶんの　からだを　まもる　ことが\nすきな　せいかく\pあいてを　こまらせたり　かわった　ことを\nするのが　すきな　せいかく\pポケモンは　せいかくに　よって\nすきで　とくいな　わざと\lきらいで　にがてな　わざが　ちがいます{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature) > 0x83
	.error "BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature) < 0x83
	.space 0x83 - (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesNature)
	.endif
	@ field-script:0x1F683F BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves
	.globl BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves
BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves: @ 0x0822AD4C
	.string "あいてに　むかって　じぶんから\nちょくせつ　ダメージを　あたえる\lこうげきの　わざ\pたたかいの　じゅんびや　キズついた　からだの\nかいふくを　する　ぼうぎょの　わざ\pあいての　のうりょくを　さげたり\nどくや　まひに　したり　などの\lすこし　かわった　ことを　する　わざ\pポケモンは　すべての　わざを\nおおきく　3つの　しゅるいに　わけて\lどんな　わざを　だすか　かんがえて　います{EOS}"
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves) > 0xbf
	.error "BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves may not grow beyond its original slot"
	.endif
	.if (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves) < 0xbf
	.space 0xbf - (. - BattleFrontier_BattlePalaceLobby_Text_ExplainRulesMoves)
	.endif
	@ data/text/battle_tent.inc:419 VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules
	.globl VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B
VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B: @ 0x0822AE0B
	.string "トレーナーの めいれいを うけて いない\nポケモンは うまく わざを\lだせない ことが あります\pポケモンは きらいな わざを\nつかうのは とくいでは ありません\pせいかくに あわない わざ ばかりを\nおぼえさせて いると たたかいで\lポケモンが じぶんの ちからを はっき\lできない ことが おおく なります{EOS}"
	.if (. - VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B) > 0x9c
	.error "VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B may not grow beyond its original slot"
	.endif
	.if (. - VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B) < 0x9c
	.space 0x9c - (. - VerdanturfTown_BattleTentLobby_Text_ExplainUnderpoweredRules_Copy_Rom_22AE0B)
	.endif
	@ data/text/battle_tent.inc:431 VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules
	.globl VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7
VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7: @ 0x0822AEA7
	.string "ポケモンの せいかくの なかには\nピンチに なることで もともとの\lせいかくとは ちがう タイプの\lわざを つかう ように\lなるものが あります\pピンチに なって すこし かわった\nこうどうを はじめた ポケモンには\lじゅうぶん ちゅうい しましょう{EOS}"
	.if (. - VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7) > 0x7e
	.error "VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7 may not grow beyond its original slot"
	.endif
	.if (. - VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7) < 0x7e
	.space 0x7e - (. - VerdanturfTown_BattleTentLobby_Text_ExplainWhenInDangerRules_Copy_Rom_22AEA7)
	.endif
	@ analyzed canonical ROM range 0x0822AF25-0x0822B05E
	@ semantic recovery: script_data; byte-verified against linked ROM
gMapScriptDispatch_BattleFrontier_BattlePalaceCorridor_OnFrame: @ 0x0822AF25
	@ map script dispatch table
	.byte 0x02
	.4byte gMapScriptConditionTable_BattleFrontier_BattlePalaceCorridor_OnFrame
	.byte 0
gMapScriptConditionTable_BattleFrontier_BattlePalaceCorridor_OnFrame: @ 0x0822AF2B
	@ conditional map script table
	.2byte 0x4000, 0x0000
	.4byte BattleFrontier_BattlePalaceCorridor_EventScript_WalkThroughCorridor
	.2byte 0
BattleFrontier_BattlePalaceCorridor_EventScript_WalkThroughCorridor: @ 0x0822AF35
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	delay 0x0010
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX4_1
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX4_1
	@ event command: waitmovement
	waitmovement 0x0000
	lockall
	setvar 0x8004, 0x0003
	@ event command: special
	special CallBattlePalaceFunction
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, BattleFrontier_BattlePalaceCorridor_EventScript_RandomComment1
	compare_var_to_value 0x800D, 0x0001
	call_if 0x01, BattleFrontier_BattlePalaceCorridor_EventScript_RandomComment2
	compare_var_to_value 0x800D, 0x0002
	call_if 0x01, BattleFrontier_BattlePalaceCorridor_EventScript_RandomComment3
	compare_var_to_value 0x800D, 0x0003
	call_if 0x01, BattleFrontier_BattlePalaceCorridor_EventScript_StreakComment
	compare_var_to_value 0x800D, 0x0004
	call_if 0x01, BattleFrontier_BattlePalaceCorridor_EventScript_LongStreakComment
	closemessage
	setvar 0x8004, 0x0001
	setvar 0x8005, 0x0001
	@ event command: special
	special CallFrontierUtilFunc
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BattleFrontier_BattlePalaceCorridor_EventScript_WalkToOpenBattleRoom
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_WalkLeftX2_WalkUpX2
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX3_WalkLeftX2_WalkUp
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x0006, 0x0003
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_SetInvisible + 0x1
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_SetInvisible
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x0006, 0x0003
	waitdooranim
	goto BattleFrontier_BattlePalaceCorridor_EventScript_WarpToBattleRoom
BattleFrontier_BattlePalaceCorridor_EventScript_WalkToOpenBattleRoom: @ 0x0822AFD5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_WalkUp_WalkRightX2_WalkUpX3
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_WalkRightX2_WalkUpX2
	@ event command: waitmovement
	waitmovement 0x0000
	opendoor 0x000A, 0x0003
	waitdooranim
	@ event command: applymovement
	applymovement 0x0001, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_SetInvisible + 0x1
	@ event command: applymovement
	applymovement 0x00FF, BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_SetInvisible
	@ event command: waitmovement
	waitmovement 0x0000
	closedoor 0x000A, 0x0003
	waitdooranim
BattleFrontier_BattlePalaceCorridor_EventScript_WarpToBattleRoom: @ 0x0822B003
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: warp
	warp MAP_ID_BATTLE_FRONTIER_BATTLE_PALACE_BATTLE_ROOM, 0xFF, 0x0007, 0x0004
	.byte 0x27, 0x02
BattleFrontier_BattlePalaceCorridor_EventScript_RandomComment1: @ 0x0822B00D
	loadword 0x00, BattleFrontier_BattlePalaceCorridor_Text_PeopleAndMonAreSame
	callstd 0x04
	return
BattleFrontier_BattlePalaceCorridor_EventScript_RandomComment2: @ 0x0822B016
	loadword 0x00, BattleFrontier_BattlePalaceCorridor_Text_LetMonDoWhatItLikes
	callstd 0x04
	return
BattleFrontier_BattlePalaceCorridor_EventScript_RandomComment3: @ 0x0822B01F
	loadword 0x00, BattleFrontier_BattlePalaceCorridor_Text_MonDifferentWhenCornered
	callstd 0x04
	return
BattleFrontier_BattlePalaceCorridor_EventScript_StreakComment: @ 0x0822B028
	loadword 0x00, BattleFrontier_BattlePalaceCorridor_Text_BeginningToUnderstandNature
	callstd 0x04
	return
BattleFrontier_BattlePalaceCorridor_EventScript_LongStreakComment: @ 0x0822B031
	loadword 0x00, BattleFrontier_BattlePalaceCorridor_Text_HeartfeltBondBetweenYouAndMons
	callstd 0x04
	return
BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX4_1: @ 0x0822B03A
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_WalkLeftX2_WalkUpX2: @ 0x0822B03F
	@ object movement sequence
	walk_up
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX3_WalkLeftX2_WalkUp: @ 0x0822B046
	@ object movement sequence
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_WalkUp_WalkRightX2_WalkUpX3: @ 0x0822B04D
	@ object movement sequence
	walk_up
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_WalkRightX2_WalkUpX2: @ 0x0822B054
	@ object movement sequence
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	walk_up
	step_end
BattleFrontier_BattlePalaceCorridor_Movement_WalkUpX2_SetInvisible: @ 0x0822B05B
	@ object movement sequence
	walk_up
	walk_up
	set_invisible
	step_end
