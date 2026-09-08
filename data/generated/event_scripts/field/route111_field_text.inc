	@ field-script:0x1EA5B8 Route111_Text_VickyPostBattle
	.globl Route111_Text_VickyPostBattle
Route111_Text_VickyPostBattle: @ 0x081EAAFC
	.string "あんた……　いそぎのたびで　ないのなら\nうちに　よっていって　おくれ……{EOS}"
	.if (. - Route111_Text_VickyPostBattle) > 0x25
	.error "Route111_Text_VickyPostBattle may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_VickyPostBattle) < 0x25
	.space 0x25 - (. - Route111_Text_VickyPostBattle)
	.endif
	@ field-script:0x1EA631 Route111_Text_ToughToKeepWinningUpTheRanks
	.globl Route111_Text_ToughToKeepWinningUpTheRanks
Route111_Text_ToughToKeepWinningUpTheRanks: @ 0x081EAB21
	.string "もっと　ポケモン　きたえないと\nかちぬくのは　きびしそうだ\pいままでの　ジムリーダーより\nはるかに　つよいと　きくからな\lポケモンリーグにいる　してんのうは！{EOS}"
	.if (. - Route111_Text_ToughToKeepWinningUpTheRanks) > 0x50
	.error "Route111_Text_ToughToKeepWinningUpTheRanks may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_ToughToKeepWinningUpTheRanks) < 0x50
	.space 0x50 - (. - Route111_Text_ToughToKeepWinningUpTheRanks)
	.endif
	@ field-script:0x1EA63A Route111_Text_WinstrateFamilyDestroyedMe
	.globl Route111_Text_WinstrateFamilyDestroyedMe
Route111_Text_WinstrateFamilyDestroyedMe: @ 0x081EAB71
	.string "カチヌキいっかに　いどんだけれど\n4にん　つづけての　ポケモンしょうぶは\lきびしいよな……　ボロまけ　したよ{EOS}"
	.if (. - Route111_Text_WinstrateFamilyDestroyedMe) > 0x37
	.error "Route111_Text_WinstrateFamilyDestroyedMe may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_WinstrateFamilyDestroyedMe) < 0x37
	.space 0x37 - (. - Route111_Text_WinstrateFamilyDestroyedMe)
	.endif
	@ field-script:0x1EA5FB Route111_Text_RouteSignMauville
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route111_Text_RouteSignMauville
Route111_Text_RouteSignMauville: @ 0x081EABA8
	.string "ここは　111ばん　どうろ\n{ESCAPE}{0x01}　キンセツシティ{EOS}"
	.if (. - Route111_Text_RouteSignMauville) != 0x1a
	.error "Route111_Text_RouteSignMauville must retain its original byte length"
	.endif
	@ field-script:0x1EA604 Route111_Text_WinstrateHouseSign
	.globl Route111_Text_WinstrateHouseSign
Route111_Text_WinstrateHouseSign: @ 0x081EABC2
	.string "われら　かぞくの　こころは　ひとつ\n「カチヌキ　ファミリーの　いえ」{EOS}"
	.if (. - Route111_Text_WinstrateHouseSign) > 0x23
	.error "Route111_Text_WinstrateHouseSign may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_WinstrateHouseSign) < 0x23
	.space 0x23 - (. - Route111_Text_WinstrateHouseSign)
	.endif
	@ field-script:0x1EA60D Route111_Text_RouteSign112
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route111_Text_RouteSign112
Route111_Text_RouteSign112: @ 0x081EABE5
	.string "ここは　111ばん　どうろ\n{ESCAPE}{0x02}　112ばん　どうろ{EOS}"
	.if (. - Route111_Text_RouteSign112) != 0x1c
	.error "Route111_Text_RouteSign112 must retain its original byte length"
	.endif
	@ field-script:0x1EA616 Route111_Text_RouteSign113
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route111_Text_RouteSign113
Route111_Text_RouteSign113: @ 0x081EAC01
	.string "ここは　111ばん　どうろ\n{ESCAPE}{0x02}　113ばん　どうろ{EOS}"
	.if (. - Route111_Text_RouteSign113) != 0x1c
	.error "Route111_Text_RouteSign113 must retain its original byte length"
	.endif
	@ field-script:0x1EA61F Route111_Text_OldLadysRestStopSign
	.globl Route111_Text_OldLadysRestStopSign
Route111_Text_OldLadysRestStopSign: @ 0x081EAC1D
	.string "「ケンコーばあさんの　いえ」\nつかれたと　おもうなら　よってらっしゃい！{EOS}"
	.if (. - Route111_Text_OldLadysRestStopSign) > 0x25
	.error "Route111_Text_OldLadysRestStopSign may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_OldLadysRestStopSign) < 0x25
	.space 0x25 - (. - Route111_Text_OldLadysRestStopSign)
	.endif
	@ field-script:0x1EA628 Route111_Text_TrainerTipsSpAtkSpDef
	.globl Route111_Text_TrainerTipsSpAtkSpDef
Route111_Text_TrainerTipsSpAtkSpDef: @ 0x081EAC42
	.string "おとくな　けいじばん！！\pポケモンの　つよさを　あらわす　ことばで\nとくこう　とは\lとくしゅ　こうげきりょく　のこと！\pとくぼう　とは\nとくしゅ　ぼうぎょりょく　のこと　です！{EOS}"
	.if (. - Route111_Text_TrainerTipsSpAtkSpDef) > 0x59
	.error "Route111_Text_TrainerTipsSpAtkSpDef may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_TrainerTipsSpAtkSpDef) < 0x59
	.space 0x59 - (. - Route111_Text_TrainerTipsSpAtkSpDef)
	.endif
	@ field-script:0x1EA664 Route111_Text_ShouldBeMirageTowerAroundHere
	.globl Route111_Text_ShouldBeMirageTowerAroundHere
Route111_Text_ShouldBeMirageTowerAroundHere: @ 0x081EAC9B
	.string "この　あたりに　すなで　できた\nとうが　たっている　はず　なんだが\pどうしたわけか\nみえるときと　みえないときが　あるのだ\pだから　わたしは　それを\nげんえいのとう　と　よんでいる……{EOS}"
	.if (. - Route111_Text_ShouldBeMirageTowerAroundHere) > 0x5d
	.error "Route111_Text_ShouldBeMirageTowerAroundHere may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_ShouldBeMirageTowerAroundHere) < 0x5d
	.space 0x5d - (. - Route111_Text_ShouldBeMirageTowerAroundHere)
	.endif
	@ field-script:0x1EA682 Route111_Text_MirageTowerClearlyVisible
	.globl Route111_Text_MirageTowerClearlyVisible
Route111_Text_MirageTowerClearlyVisible: @ 0x081EACF8
	.string "みえるぞ！　すなのとう　が！\nげんえい　と　よばれた　すなのとうが\nはっきりと　みえる！\pしかし　そのすがたは　はかなくて\nいまにも　くずれて　しまいそうだ……\pうーん　はいって　みたいが\nこわくて　ゆうきが　でん！{EOS}"
	.if (. - Route111_Text_MirageTowerClearlyVisible) > 0x6d
	.error "Route111_Text_MirageTowerClearlyVisible may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_MirageTowerClearlyVisible) < 0x6d
	.space 0x6d - (. - Route111_Text_MirageTowerClearlyVisible)
	.endif
	@ field-script:0x1EA678 Route111_Text_ThatWasShockingSandRainedDown
	.globl Route111_Text_ThatWasShockingSandRainedDown
Route111_Text_ThatWasShockingSandRainedDown: @ 0x081EAD65
	.string "はー　びっくりした……\pいきなり　すなが　そらから\nバラバラと　ふって　きたんじゃ\pで　なかは　どうじゃった？\nやはり　すなの　オバケ　とか　でたか？{EOS}"
	.if (. - Route111_Text_ThatWasShockingSandRainedDown) > 0x4c
	.error "Route111_Text_ThatWasShockingSandRainedDown may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_ThatWasShockingSandRainedDown) < 0x4c
	.space 0x4c - (. - Route111_Text_ThatWasShockingSandRainedDown)
	.endif
	@ field-script:0x1EA66E Route111_Text_MirageTowerHasntBeenSeenSince
	.globl Route111_Text_MirageTowerHasntBeenSeenSince
Route111_Text_MirageTowerHasntBeenSeenSince: @ 0x081EADB1
	.string "あれから\nすなのとう　は　みえなく　なった\pやはり　げんえいのとう　だったのか……{EOS}"
	.if (. - Route111_Text_MirageTowerHasntBeenSeenSince) > 0x2a
	.error "Route111_Text_MirageTowerHasntBeenSeenSince may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_MirageTowerHasntBeenSeenSince) < 0x2a
	.space 0x2a - (. - Route111_Text_MirageTowerHasntBeenSeenSince)
	.endif
	@ field-script:0x1EA345 Route111_Text_ClawFossilDisappeared
	.globl Route111_Text_ClawFossilDisappeared
Route111_Text_ClawFossilDisappeared: @ 0x081EADDB
	.string "ツメのかせきは\nすなに　もぐって　しまった……{EOS}"
	.if (. - Route111_Text_ClawFossilDisappeared) > 0x18
	.error "Route111_Text_ClawFossilDisappeared may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_ClawFossilDisappeared) < 0x18
	.space 0x18 - (. - Route111_Text_ClawFossilDisappeared)
	.endif
	@ field-script:0x1EA34F Route111_Text_RootFossilDisappeared
	.globl Route111_Text_RootFossilDisappeared
Route111_Text_RootFossilDisappeared: @ 0x081EADF3
	.string "ねっこのかせきは\nすなに　もぐって　しまった……{EOS}"
	.if (. - Route111_Text_RootFossilDisappeared) > 0x19
	.error "Route111_Text_RootFossilDisappeared may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_RootFossilDisappeared) < 0x19
	.space 0x19 - (. - Route111_Text_RootFossilDisappeared)
	.endif
	@ field-script:0x1EA697 Route111_Text_MauvilleUncleToldMeToTakeRockSmash
	.globl Route111_Text_MauvilleUncleToldMeToTakeRockSmash
Route111_Text_MauvilleUncleToldMeToTakeRockSmash: @ 0x081EAE0C
	.string "しまった！\p111ばんどうろに　いくなら\nいわくだきを　もっていけ　って\lキンセツの　おじさんに　いわれてたんだ！\pおじさん？　サイクルショップの\nむかいがわの　いえに　すんでるよ{EOS}"
	.if (. - Route111_Text_MauvilleUncleToldMeToTakeRockSmash) > 0x5b
	.error "Route111_Text_MauvilleUncleToldMeToTakeRockSmash may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_MauvilleUncleToldMeToTakeRockSmash) < 0x5b
	.space 0x5b - (. - Route111_Text_MauvilleUncleToldMeToTakeRockSmash)
	.endif
	@ field-script:0x1EA914 Route111_Text_TrainerHillSign
	.globl Route111_Text_TrainerHillSign
Route111_Text_TrainerHillSign: @ 0x081EAE67
	.string "{ESCAPE}{0x03}　トレーナーヒル　いりぐち\nかけあがれ！　あつき　トレーナーたち！{EOS}"
	.if (. - Route111_Text_TrainerHillSign) > 0x25
	.error "Route111_Text_TrainerHillSign may not grow beyond its original slot"
	.endif
	.if (. - Route111_Text_TrainerHillSign) < 0x25
	.space 0x25 - (. - Route111_Text_TrainerHillSign)
	.endif
	@ Embedded ROM bytes: file offset 0x1EAE8C, size 0x197
	@ semanticized-mass: resolved embedded ROM pointers
	.byte 0x03, 0x92, 0xAE, 0x1E, 0x08, 0x00, 0x2A, 0x9D, 0x00, 0x16, 0xBD, 0x40, 0x00, 0x00, 0x02
	.globl Route112_EventScript_MagmaGrunts
Route112_EventScript_MagmaGrunts: @ 0x081EAE9B
	.byte 0x69
	.byte 0x28, 0x28, 0x00, 0x4F, 0x01, 0x00, 0x2B, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00, 0x28, 0x14, 0x00
	.byte 0x0F, 0x00
	.4byte Route112_Text_LeaderGoingToAwakenThing
	.byte 0x09, 0x04, 0x68, 0x4F, 0x01, 0x00, 0x25, 0x36, 0x24, 0x08
	.byte 0x51, 0x00, 0x00, 0x28, 0x28, 0x00, 0x4F, 0x06, 0x00, 0x27, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00
	.byte 0x28, 0x14, 0x00, 0x0F, 0x00
	.4byte Route112_Text_YeahWeNeedMeteorite
	.byte 0x09, 0x04, 0x68, 0x4F, 0x06, 0x00, 0x25
	.byte 0x36, 0x24, 0x08, 0x51, 0x00, 0x00, 0x28, 0x28, 0x00, 0x4F, 0x01, 0x00, 0x2B, 0x36, 0x24, 0x08
	.byte 0x51, 0x00, 0x00, 0x28, 0x14, 0x00, 0x0F, 0x00
	.4byte Route112_Text_OhThatsWhyCrewWentToFallarbor @ ROM pointer 0x081EB06C
	.byte 0x09, 0x04, 0x68, 0x4F, 0x01, 0x00, 0x25, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00, 0x28, 0x28, 0x00
	.byte 0x4F, 0x06, 0x00, 0x27, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00, 0x28, 0x14, 0x00, 0x0F, 0x00
	.4byte Route112_Text_CantLetAnyonePassUntilTheyreBack
	.byte 0x09, 0x04, 0x68, 0x4F, 0x06, 0x00, 0x25, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00
	.byte 0x6B, 0x02
	.globl Route112_EventScript_MtChimneyCableCarSign
Route112_EventScript_MtChimneyCableCarSign: @ 0x081EAF2A
	.byte 0x0F, 0x00
	.4byte Route112_Text_MtChimneyCableCarSign @ ROM pointer 0x081EB0EC
	.byte 0x09, 0x03, 0x02
	.globl Route112_EventScript_MtChimneySign
Route112_EventScript_MtChimneySign: @ 0x081EAF33
	.byte 0x0F, 0x00
	.4byte Route112_Text_MtChimneySign
	.byte 0x09, 0x03, 0x02
	.globl Route112_EventScript_RouteSignLavaridge
Route112_EventScript_RouteSignLavaridge: @ 0x081EAF3C
	.byte 0x0F, 0x00, 0x3A, 0xB1
	.byte 0x1E, 0x08, 0x09, 0x03, 0x02
	.globl Route112_EventScript_Hiker
Route112_EventScript_Hiker: @ 0x081EAF45
	.byte 0x0F, 0x00
	.4byte Route112_Text_NotEasyToGetBackToLavaridge
	.byte 0x09, 0x02, 0x02
	.globl Route112_EventScript_Brice
Route112_EventScript_Brice: @ 0x081EAF4E
	.byte 0x5C, 0x00
	.byte 0x72, 0x02, 0x00, 0x00
	.4byte Route112_Text_BriceIntro @ ROM pointer 0x0825C2CD
	.4byte Route112_Text_BriceDefeat @ ROM pointer 0x0825C2F1
	.byte 0x0F, 0x00, 0xFF, 0xC2, 0x25, 0x08, 0x09, 0x06, 0x02
	.globl Route112_EventScript_Trent
Route112_EventScript_Trent: @ 0x081EAF65
	.byte 0x5C, 0x02, 0x73, 0x02, 0x00, 0x00
	.4byte Route112_Text_TrentIntro
	.4byte Route112_Text_TrentDefeat
	.byte 0x91, 0xAF, 0x1E, 0x08, 0x26, 0x0D, 0x80, 0x39, 0x00
	.byte 0x21, 0x0D, 0x80, 0x01, 0x00, 0x06, 0x01, 0xB0, 0xAF, 0x1E, 0x08, 0x0F, 0x00
	.4byte Route112_Text_TrentPostBattle
	.byte 0x09, 0x04, 0x6C, 0x02, 0x25, 0x04, 0x02, 0x51, 0x00, 0x00, 0x0F, 0x00
	.4byte Route112_Text_TrentRegister
	.byte 0x09, 0x04, 0x16, 0x04, 0x80, 0x73, 0x02, 0x25, 0xE6, 0x01, 0x1A, 0x00, 0x80, 0x73, 0x02
	.byte 0x09, 0x08, 0x6C, 0x02, 0x5C, 0x05, 0x73, 0x02, 0x00, 0x00
	.4byte Route112_Text_TrentRematchIntro
	.4byte Route112_Text_TrentRematchDefeat
	.byte 0x0F, 0x00
	.4byte Route112_Text_TrentRematchPostBattle @ ROM pointer 0x0825C40C
	@ semanticized-mass: resolved embedded ROM pointers
	.byte 0x09, 0x06, 0x02
	.globl Route112_EventScript_Larry
Route112_EventScript_Larry: @ 0x081EAFC7
	.byte 0x5C, 0x00, 0xD5, 0x00, 0x00, 0x00
	.4byte Route112_Text_LarryIntro @ ROM pointer 0x0825C43E
	.4byte Route112_Text_LarryDefeat @ ROM pointer 0x0825C45C
	.byte 0x0F, 0x00
	.4byte Route112_Text_LarryPostBattle
	.byte 0x09, 0x06, 0x02
	.globl Route112_EventScript_Carol
Route112_EventScript_Carol: @ 0x081EAFDE
	.byte 0x5C, 0x00, 0xD7, 0x01, 0x00, 0x00
	.4byte Route112_Text_CarolIntro @ ROM pointer 0x0825C48B
	.4byte Route112_Text_CarolDefeat @ ROM pointer 0x0825C4AB
	@ semanticized-mass: resolved embedded ROM pointers
	.byte 0x0F, 0x00
	.4byte Route112_Text_CarolPostBattle @ ROM pointer 0x0825C4BA
	.byte 0x09, 0x06, 0x02
	.globl Route112_EventScript_Bryant
Route112_EventScript_Bryant: @ 0x081EAFF5
	.byte 0x5C, 0x00, 0xEA, 0x02, 0x00, 0x00
	.4byte Route112_Text_BryantIntro
	.4byte Route112_Text_BryantDefeat
	.byte 0x0F, 0x00
	.4byte Route112_Text_BryantPostBattle
	.byte 0x09, 0x06, 0x02
	.globl Route112_EventScript_Shayla
Route112_EventScript_Shayla: @ 0x081EB00C
	.byte 0x5C, 0x00, 0xEB, 0x02, 0x00, 0x00
	.4byte Route112_Text_ShaylaIntro @ ROM pointer 0x0825C538
	.4byte Route112_Text_ShaylaDefeat @ ROM pointer 0x0825C56E
	.byte 0x0F, 0x00
	.4byte Route112_Text_ShaylaPostBattle @ ROM pointer 0x0825C58A
	.byte 0x09, 0x06, 0x02
