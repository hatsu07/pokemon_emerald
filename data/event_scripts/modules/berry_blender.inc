	@ field-script:0x258D89 BerryBlender_Text_WantToMakePokeblocks
	.globl BerryBlender_Text_WantToMakePokeblocks
BerryBlender_Text_WantToMakePokeblocks: @ 0x082585D8
	.string "お！　おじさんと　いっしょに\nポロックを　つくりたいのかい？"
	.byte EOS
	.if (. - BerryBlender_Text_WantToMakePokeblocks) > 0x1f
	.error "BerryBlender_Text_WantToMakePokeblocks may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_WantToMakePokeblocks) < 0x1f
	.space 0x1f - (. - BerryBlender_Text_WantToMakePokeblocks)
	.endif
	@ field-script:0x258E50 BerryBlender_Text_Excellent
	.globl BerryBlender_Text_Excellent
BerryBlender_Text_Excellent: @ 0x082585F7
	.string "そうか！"
	.byte EOS
	.if (. - BerryBlender_Text_Excellent) > 0x5
	.error "BerryBlender_Text_Excellent may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_Excellent) < 0x5
	.space 0x5 - (. - BerryBlender_Text_Excellent)
	.endif
	@ field-script:0x258DA2 BerryBlender_Text_MadeOldTimerSad
	.globl BerryBlender_Text_MadeOldTimerSad
BerryBlender_Text_MadeOldTimerSad: @ 0x082585FC
	.string "そうか…\nおじさん　さみしい…"
	.byte EOS
	.if (. - BerryBlender_Text_MadeOldTimerSad) > 0x10
	.error "BerryBlender_Text_MadeOldTimerSad may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_MadeOldTimerSad) < 0x10
	.space 0x10 - (. - BerryBlender_Text_MadeOldTimerSad)
	.endif
	@ field-script:0x258DEB BerryBlender_Text_KnowHowToMakePokeblocks
	.globl BerryBlender_Text_KnowHowToMakePokeblocks
BerryBlender_Text_KnowHowToMakePokeblocks: @ 0x0825860C
	.string "じゃあ　ポロックの　つくりかたは\nもう　しってるかい？"
	.byte EOS
	.if (. - BerryBlender_Text_KnowHowToMakePokeblocks) > 0x1c
	.error "BerryBlender_Text_KnowHowToMakePokeblocks may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_KnowHowToMakePokeblocks) < 0x1c
	.space 0x1c - (. - BerryBlender_Text_KnowHowToMakePokeblocks)
	.endif
	@ field-script:0x258E04 BerryBlender_Text_LetsBerryBlender
	.globl BerryBlender_Text_LetsBerryBlender
BerryBlender_Text_LetsBerryBlender: @ 0x08258628
	.string "じゃあ　はじめるぞ！\pレッツ　きのみブレンダー！！"
	.byte EOS
	.if (. - BerryBlender_Text_LetsBerryBlender) > 0x1a
	.error "BerryBlender_Text_LetsBerryBlender may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_LetsBerryBlender) < 0x1a
	.space 0x1a - (. - BerryBlender_Text_LetsBerryBlender)
	.endif
	@ field-script:0x258E12 BerryBlender_Text_ExplainBerryBlending
	.globl BerryBlender_Text_ExplainBerryBlending
BerryBlender_Text_ExplainBerryBlending: @ 0x08258642
	.string "よし　せつめいするぞ！\pなぁに　かんたんな　ことだ！\pきのみブレンダーの　マークが\nじぶんの　ところに　きたら\lボタンを　おせば　いいだけだ\pまあ　じっさいに　やってみれば\nすぐ　わかるさ！"
	.byte EOS
	.if (. - BerryBlender_Text_ExplainBerryBlending) > 0x60
	.error "BerryBlender_Text_ExplainBerryBlending may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_ExplainBerryBlending) < 0x60
	.space 0x60 - (. - BerryBlender_Text_ExplainBerryBlending)
	.endif
	@ field-script:0x258DAC BerryBlender_Text_DontHaveAnyBerries
	.globl BerryBlender_Text_DontHaveAnyBerries
BerryBlender_Text_DontHaveAnyBerries: @ 0x082586A2
	.string "あれ？\nでも　きのみを　もってない　みたいだね\pきのみが　ないと　ポロックは\nつくれないんだよ"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerries) > 0x30
	.error "BerryBlender_Text_DontHaveAnyBerries may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerries) < 0x30
	.space 0x30 - (. - BerryBlender_Text_DontHaveAnyBerries)
	.endif
	@ field-script:0x258DCE BerryBlender_Text_CanHaveOneOfMyBerries
	.globl BerryBlender_Text_CanHaveOneOfMyBerries
BerryBlender_Text_CanHaveOneOfMyBerries: @ 0x082586D2
	.string "しかたないなぁ　もう\pおじさんの　あまった　きのみで\nよければ　あげるよ！\pこれで　いっしょに　きのみブレンダーで\nポロックを　つくろうや"
	.byte EOS
	.if (. - BerryBlender_Text_CanHaveOneOfMyBerries) > 0x46
	.error "BerryBlender_Text_CanHaveOneOfMyBerries may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_CanHaveOneOfMyBerries) < 0x46
	.space 0x46 - (. - BerryBlender_Text_CanHaveOneOfMyBerries)
	.endif
	@ field-script:0x258DC4 BerryBlender_Text_DontHaveAnyBerriesToSpare
	.globl BerryBlender_Text_DontHaveAnyBerriesToSpare
BerryBlender_Text_DontHaveAnyBerriesToSpare: @ 0x08258718
	.string "おじさんの　あまりの　きのみが　あれば\nあげるん　だけど…\pきょうは　もう　あまって　ないんだ\nまた　こんど　やろうな"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerriesToSpare) > 0x3c
	.error "BerryBlender_Text_DontHaveAnyBerriesToSpare may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerriesToSpare) < 0x3c
	.space 0x3c - (. - BerryBlender_Text_DontHaveAnyBerriesToSpare)
	.endif
	@ field-script:0x258E6B BerryBlender_Text_PokeblockCaseIsFull
	.globl BerryBlender_Text_PokeblockCaseIsFull
BerryBlender_Text_PokeblockCaseIsFull: @ 0x08258754
	.string "でも　ポロックケースが\nいっぱいの　ようだね\pポロックを　へらしてから\nまた　おいで"
	.byte EOS
	.if (. - BerryBlender_Text_PokeblockCaseIsFull) > 0x2b
	.error "BerryBlender_Text_PokeblockCaseIsFull may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_PokeblockCaseIsFull) < 0x2b
	.space 0x2b - (. - BerryBlender_Text_PokeblockCaseIsFull)
	.endif
	@ field-script:0x258E75 BerryBlender_Text_DontHavePokeblockCase
	.globl BerryBlender_Text_DontHavePokeblockCase
BerryBlender_Text_DontHavePokeblockCase: @ 0x0825877F
	.string "でも　ポロックケースを\nまだもって　ないようだね\pポロックケースを\nもらってから　またおいで"
	.byte EOS
	.if (. - BerryBlender_Text_DontHavePokeblockCase) > 0x2f
	.error "BerryBlender_Text_DontHavePokeblockCase may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHavePokeblockCase) < 0x2f
	.space 0x2f - (. - BerryBlender_Text_DontHavePokeblockCase)
	.endif
	@ field-script:0x206E2A BerryBlender_Text_LetsGetBlendingAlready
	.globl BerryBlender_Text_LetsGetBlendingAlready
BerryBlender_Text_LetsGetBlendingAlready: @ 0x082587AE
	.string "はやく　まぜようぜ！！"
	.byte EOS
	.if (. - BerryBlender_Text_LetsGetBlendingAlready) > 0xc
	.error "BerryBlender_Text_LetsGetBlendingAlready may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_LetsGetBlendingAlready) < 0xc
	.space 0xc - (. - BerryBlender_Text_LetsGetBlendingAlready)
	.endif
	@ field-script:0x206E33 BerryBlender_Text_WhatKindOfPokeblockWillIGet
	.globl BerryBlender_Text_WhatKindOfPokeblockWillIGet
BerryBlender_Text_WhatKindOfPokeblockWillIGet: @ 0x082587BA
	.string "どんな　ポロックが　できるのかしら？\nドキドキ　しちゃう！"
	.byte EOS
	.if (. - BerryBlender_Text_WhatKindOfPokeblockWillIGet) > 0x1e
	.error "BerryBlender_Text_WhatKindOfPokeblockWillIGet may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_WhatKindOfPokeblockWillIGet) < 0x1e
	.space 0x1e - (. - BerryBlender_Text_WhatKindOfPokeblockWillIGet)
	.endif
	@ field-script:0x258E96 BerryBlender_Text_WantToBlendPokeblocksWithUs
	.globl BerryBlender_Text_WantToBlendPokeblocksWithUs
BerryBlender_Text_WantToBlendPokeblocksWithUs: @ 0x082587D8
	.string "よっしっ！　おにいさん　たちと　いっしょに\nポロックを　つくりたいんだね！"
	.byte EOS
	.if (. - BerryBlender_Text_WantToBlendPokeblocksWithUs) > 0x26
	.error "BerryBlender_Text_WantToBlendPokeblocksWithUs may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_WantToBlendPokeblocksWithUs) < 0x26
	.space 0x26 - (. - BerryBlender_Text_WantToBlendPokeblocksWithUs)
	.endif
	@ field-script:0x258F18 BerryBlender_Text_Okay
	.globl BerryBlender_Text_Okay
BerryBlender_Text_Okay: @ 0x082587FE
	.string "よっしっ！"
	.byte EOS
	.if (. - BerryBlender_Text_Okay) > 0x6
	.error "BerryBlender_Text_Okay may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_Okay) < 0x6
	.space 0x6 - (. - BerryBlender_Text_Okay)
	.endif
	@ field-script:0x258EAF BerryBlender_Text_ThatsTooBad
	.globl BerryBlender_Text_ThatsTooBad
BerryBlender_Text_ThatsTooBad: @ 0x08258804
	.string "ざんねんだよ……\pでも　おにいさん　たちは\nいつでも　きみを　まってる　からね！"
	.byte EOS
	.if (. - BerryBlender_Text_ThatsTooBad) > 0x29
	.error "BerryBlender_Text_ThatsTooBad may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_ThatsTooBad) < 0x29
	.space 0x29 - (. - BerryBlender_Text_ThatsTooBad)
	.endif
	@ field-script:0x258EC3 BerryBlender_Text_KnowHowToMakePokeblocks2
	.globl BerryBlender_Text_KnowHowToMakePokeblocks2
BerryBlender_Text_KnowHowToMakePokeblocks2: @ 0x0825882D
	.string "もちろん　ポロックの　つくりかたは\nしっているよね？"
	.byte EOS
	.if (. - BerryBlender_Text_KnowHowToMakePokeblocks2) > 0x1b
	.error "BerryBlender_Text_KnowHowToMakePokeblocks2 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_KnowHowToMakePokeblocks2) < 0x1b
	.space 0x1b - (. - BerryBlender_Text_KnowHowToMakePokeblocks2)
	.endif
	@ field-script:0x258EDC BerryBlender_Text_LetsBerryBlender2
	.globl BerryBlender_Text_LetsBerryBlender2
BerryBlender_Text_LetsBerryBlender2: @ 0x08258848
	.string "よっしっ！　じゃあ　はじめるよ！\pレッツ　きのみブレンダー！！"
	.byte EOS
	.if (. - BerryBlender_Text_LetsBerryBlender2) > 0x20
	.error "BerryBlender_Text_LetsBerryBlender2 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_LetsBerryBlender2) < 0x20
	.space 0x20 - (. - BerryBlender_Text_LetsBerryBlender2)
	.endif
	@ field-script:0x258EEA BerryBlender_Text_ExplainBerryBlending2
	.globl BerryBlender_Text_ExplainBerryBlending2
BerryBlender_Text_ExplainBerryBlending2: @ 0x08258868
	.string "よっしっ！\nおにいさんが　せつめいして　あげよう！\pきのみブレンダーの　マークが\nじぶんの　ところに　きたら\lボタンを　おすんだよ！\pとっても\nかんたんな　ことだろう？"
	.byte EOS
	.if (. - BerryBlender_Text_ExplainBerryBlending2) > 0x55
	.error "BerryBlender_Text_ExplainBerryBlending2 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_ExplainBerryBlending2) < 0x55
	.space 0x55 - (. - BerryBlender_Text_ExplainBerryBlending2)
	.endif
	@ field-script:0x258EB9 BerryBlender_Text_DontHaveAnyBerries2
	.globl BerryBlender_Text_DontHaveAnyBerries2
BerryBlender_Text_DontHaveAnyBerries2: @ 0x082588BD
	.string "……と　おもったら\nきみ　きのみを　もっていない　みたいだね\pきのみが　ないと　ポロックは\nつくれないんだよ……\pおにいさん　たちは\nいつも　ここに　いるから\lきのみを　みつけたら　また　やろうね！"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerries2) > 0x64
	.error "BerryBlender_Text_DontHaveAnyBerries2 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerries2) < 0x64
	.space 0x64 - (. - BerryBlender_Text_DontHaveAnyBerries2)
	.endif
	@ field-script:0x258F3C BerryBlender_Text_PokeblockCaseIsFull2
	.globl BerryBlender_Text_PokeblockCaseIsFull2
BerryBlender_Text_PokeblockCaseIsFull2: @ 0x08258921
	.string "……と　おもったら\nポロックケースが　いっぱいの　ようだね\pポロックを　へらしてから\nまた　きてね"
	.byte EOS
	.if (. - BerryBlender_Text_PokeblockCaseIsFull2) > 0x32
	.error "BerryBlender_Text_PokeblockCaseIsFull2 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_PokeblockCaseIsFull2) < 0x32
	.space 0x32 - (. - BerryBlender_Text_PokeblockCaseIsFull2)
	.endif
	@ field-script:0x258F46 BerryBlender_Text_DontHavePokeblockCase2
	.globl BerryBlender_Text_DontHavePokeblockCase2
BerryBlender_Text_DontHavePokeblockCase2: @ 0x08258953
	.string "……と　おもったら\nきみ　ポロックケースを\lまだ　もって　ないようだね\pポロックケースを\nもらってから　また　きてね"
	.byte EOS
	.if (. - BerryBlender_Text_DontHavePokeblockCase2) > 0x3b
	.error "BerryBlender_Text_DontHavePokeblockCase2 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHavePokeblockCase2) < 0x3b
	.space 0x3b - (. - BerryBlender_Text_DontHavePokeblockCase2)
	.endif
	@ analyzed canonical ROM range 0x0825898E-0x082589B3
	@ semantic recovery: script_data; byte-verified against linked ROM
BerryBlender_Text_MakePokeblocksWithOldLadies: @ 0x0825898E
	.string "あらあら!　おばさん　たちと　いっしょに\nポロックを　つくりたいのかしら?{EOS}"
	@ field-script:0x258FF5 BerryBlender_Text_OhDear
	.globl BerryBlender_Text_OhDear
BerryBlender_Text_OhDear: @ 0x082589B4
	.string "あらあら！"
	.byte EOS
	.if (. - BerryBlender_Text_OhDear) > 0x6
	.error "BerryBlender_Text_OhDear may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_OhDear) < 0x6
	.space 0x6 - (. - BerryBlender_Text_OhDear)
	.endif
	@ field-script:0x258F8C BerryBlender_Text_LeftUsInShock
	.globl BerryBlender_Text_LeftUsInShock
BerryBlender_Text_LeftUsInShock: @ 0x082589BA
	.string "あらあら……\pおばさん　たち　とっても　ショック！"
	.byte EOS
	.if (. - BerryBlender_Text_LeftUsInShock) > 0x1a
	.error "BerryBlender_Text_LeftUsInShock may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_LeftUsInShock) < 0x1a
	.space 0x1a - (. - BerryBlender_Text_LeftUsInShock)
	.endif
	@ field-script:0x258FA0 BerryBlender_Text_KnowHowToMakePokeblocks3
	.globl BerryBlender_Text_KnowHowToMakePokeblocks3
BerryBlender_Text_KnowHowToMakePokeblocks3: @ 0x082589D4
	.string "じゃあ　もちろん　ポロックの　つくりかたは\nしっているわね？"
	.byte EOS
	.if (. - BerryBlender_Text_KnowHowToMakePokeblocks3) > 0x1f
	.error "BerryBlender_Text_KnowHowToMakePokeblocks3 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_KnowHowToMakePokeblocks3) < 0x1f
	.space 0x1f - (. - BerryBlender_Text_KnowHowToMakePokeblocks3)
	.endif
	@ field-script:0x258FB9 BerryBlender_Text_LetsBerryBlender3
	.globl BerryBlender_Text_LetsBerryBlender3
BerryBlender_Text_LetsBerryBlender3: @ 0x082589F3
	.string "あらあら！　じゃあ　はじめるよ！\pレッツ　きのみブレンダー！！"
	.byte EOS
	.if (. - BerryBlender_Text_LetsBerryBlender3) > 0x20
	.error "BerryBlender_Text_LetsBerryBlender3 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_LetsBerryBlender3) < 0x20
	.space 0x20 - (. - BerryBlender_Text_LetsBerryBlender3)
	.endif
	@ field-script:0x258FC7 BerryBlender_Text_ExplainBerryBlending3
	.globl BerryBlender_Text_ExplainBerryBlending3
BerryBlender_Text_ExplainBerryBlending3: @ 0x08258A13
	.string "あらあら！\pじゃあ　おばさんが\nやさしく　せつめいして　あげるわね！\pきのみブレンダーの　マークが\nじぶんの　ところに　きたら\lボタンを　バシッと　おすだけで　いいのよ！\lかんたん　ねー！"
	.byte EOS
	.if (. - BerryBlender_Text_ExplainBerryBlending3) > 0x5f
	.error "BerryBlender_Text_ExplainBerryBlending3 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_ExplainBerryBlending3) < 0x5f
	.space 0x5f - (. - BerryBlender_Text_ExplainBerryBlending3)
	.endif
	@ field-script:0x258F96 BerryBlender_Text_DontHaveAnyBerries3
	.globl BerryBlender_Text_DontHaveAnyBerries3
BerryBlender_Text_DontHaveAnyBerries3: @ 0x08258A72
	.string "あなた　きのみを　もってないわね\pきのみが　ないと　ポロックは\nつくれないのよ……\pおばさん　たち　いつでも　ここで\nポロックを　つくっているから\lきのみを　みつけたら　また　やろうね！"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerries3) > 0x5e
	.error "BerryBlender_Text_DontHaveAnyBerries3 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerries3) < 0x5e
	.space 0x5e - (. - BerryBlender_Text_DontHaveAnyBerries3)
	.endif
	@ field-script:0x259019 BerryBlender_Text_PokeblockCaseIsFull3
	.globl BerryBlender_Text_PokeblockCaseIsFull3
BerryBlender_Text_PokeblockCaseIsFull3: @ 0x08258AD0
	.string "ポロックケースが\nいっぱいの　ようね\pポロックを　へらしてから\nまた　きてね"
	.byte EOS
	.if (. - BerryBlender_Text_PokeblockCaseIsFull3) > 0x27
	.error "BerryBlender_Text_PokeblockCaseIsFull3 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_PokeblockCaseIsFull3) < 0x27
	.space 0x27 - (. - BerryBlender_Text_PokeblockCaseIsFull3)
	.endif
	@ field-script:0x259023 BerryBlender_Text_DontHavePokeblockCase3
	.globl BerryBlender_Text_DontHavePokeblockCase3
BerryBlender_Text_DontHavePokeblockCase3: @ 0x08258AF7
	.string "ポロックケースを\nまだ　もって　ないようね\pポロックケースを\nもらってから　また　きてね"
	.byte EOS
	.if (. - BerryBlender_Text_DontHavePokeblockCase3) > 0x2d
	.error "BerryBlender_Text_DontHavePokeblockCase3 may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHavePokeblockCase3) < 0x2d
	.space 0x2d - (. - BerryBlender_Text_DontHavePokeblockCase3)
	.endif
	@ field-script:0x2590D4 BerryBlender_Text_SetNewBlenderRecord
	.globl BerryBlender_Text_SetNewBlenderRecord
BerryBlender_Text_SetNewBlenderRecord: @ 0x08258B24
	.string "よっしっ！　きょうこそ\nブレンダーの　さいこうそくどを　だすぞ！"
	.byte EOS
	.if (. - BerryBlender_Text_SetNewBlenderRecord) > 0x21
	.error "BerryBlender_Text_SetNewBlenderRecord may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_SetNewBlenderRecord) < 0x21
	.space 0x21 - (. - BerryBlender_Text_SetNewBlenderRecord)
	.endif
	@ field-script:0x258F73 BerryBlender_Text_LookGoodAtBlendingJoinUs
	.globl BerryBlender_Text_LookGoodAtBlendingJoinUs
BerryBlender_Text_LookGoodAtBlendingJoinUs: @ 0x08258B45
	.string "あらあら！\nあなた　まぜるの　うまそうね！\lいっしょに　やらない？"
	.byte EOS
	.if (. - BerryBlender_Text_LookGoodAtBlendingJoinUs) > 0x22
	.error "BerryBlender_Text_LookGoodAtBlendingJoinUs may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_LookGoodAtBlendingJoinUs) < 0x22
	.space 0x22 - (. - BerryBlender_Text_LookGoodAtBlendingJoinUs)
	.endif
	@ field-script:0x2590E6 BerryBlender_Text_MakeDeliciousPokeblocks
	.globl BerryBlender_Text_MakeDeliciousPokeblocks
BerryBlender_Text_MakeDeliciousPokeblocks: @ 0x08258B67
	.string "おいしい　ポロックを　つくって\nわたしの　ポケモンを\lもっと　もっと　かわいく　するのー"
	.byte EOS
	.if (. - BerryBlender_Text_MakeDeliciousPokeblocks) > 0x2d
	.error "BerryBlender_Text_MakeDeliciousPokeblocks may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_MakeDeliciousPokeblocks) < 0x2d
	.space 0x2d - (. - BerryBlender_Text_MakeDeliciousPokeblocks)
	.endif
	@ field-script:0x2591C4 BerryBlender_Text_SaveGameBeforeBerryBlenderLink
	.globl BerryBlender_Text_SaveGameBeforeBerryBlenderLink
BerryBlender_Text_SaveGameBeforeBerryBlenderLink: @ 0x08258B94
	.string "きのみブレンダーで　ともだちと　いっしょに\nきのみから　ポロックを　つくります\pつうしんに　はいる　まえに\nレポートを　かいても　よろしいですか？"
	.byte EOS
	.if (. - BerryBlender_Text_SaveGameBeforeBerryBlenderLink) > 0x4a
	.error "BerryBlender_Text_SaveGameBeforeBerryBlenderLink may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_SaveGameBeforeBerryBlenderLink) < 0x4a
	.space 0x4a - (. - BerryBlender_Text_SaveGameBeforeBerryBlenderLink)
	.endif
	@ field-script:0x25920C BerryBlender_Text_SearchingForFriends
	.globl BerryBlender_Text_SearchingForFriends
BerryBlender_Text_SearchingForFriends: @ 0x08258BDE
	.string "ともだちを　さがしています\n……Bボタンで　キャンセル"
	.byte EOS
	.if (. - BerryBlender_Text_SearchingForFriends) > 0x1c
	.error "BerryBlender_Text_SearchingForFriends may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_SearchingForFriends) < 0x1c
	.space 0x1c - (. - BerryBlender_Text_SearchingForFriends)
	.endif
	@ field-script:0x25924F BerryBlender_Text_Player1Arrived
	.globl BerryBlender_Text_Player1Arrived
BerryBlender_Text_Player1Arrived: @ 0x08258BFA
	.string "{0xFD}{0x02}さんが　きました"
	.byte EOS
	.if (. - BerryBlender_Text_Player1Arrived) > 0xb
	.error "BerryBlender_Text_Player1Arrived may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_Player1Arrived) < 0xb
	.space 0xb - (. - BerryBlender_Text_Player1Arrived)
	.endif
	@ field-script:0x25925D BerryBlender_Text_Player1And2Arrived
	.globl BerryBlender_Text_Player1And2Arrived
BerryBlender_Text_Player1And2Arrived: @ 0x08258C05
	.string "{0xFD}{0x02}さんと　{0xFD}{0x03}さんが\nきました"
	.byte EOS
	.if (. - BerryBlender_Text_Player1And2Arrived) > 0x11
	.error "BerryBlender_Text_Player1And2Arrived may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_Player1And2Arrived) < 0x11
	.space 0x11 - (. - BerryBlender_Text_Player1And2Arrived)
	.endif
	@ field-script:0x25926B BerryBlender_Text_AllPlayersArrived
	.globl BerryBlender_Text_AllPlayersArrived
BerryBlender_Text_AllPlayersArrived: @ 0x08258C16
	.string "{0xFD}{0x02}さん　{0xFD}{0x03}さん\n{0xFD}{0x04}さんが　きました"
	.byte EOS
	.if (. - BerryBlender_Text_AllPlayersArrived) > 0x15
	.error "BerryBlender_Text_AllPlayersArrived may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_AllPlayersArrived) < 0x15
	.space 0x15 - (. - BerryBlender_Text_AllPlayersArrived)
	.endif
	@ field-script:0x2591E3 BerryBlender_Text_NoBerriesLink
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BerryBlender_Text_NoBerriesLink
BerryBlender_Text_NoBerriesLink: @ 0x08258C2B
	.string "きのみが　ないので\nきのみブレンダーは　つかえません"
	.byte EOS
	.if (. - BerryBlender_Text_NoBerriesLink) != 0x1b
	.error "BerryBlender_Text_NoBerriesLink must retain its original byte length"
	.endif
	@ field-script:0x259294 BerryBlender_Text_PokeblockCaseIsFullLink
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BerryBlender_Text_PokeblockCaseIsFullLink
BerryBlender_Text_PokeblockCaseIsFullLink: @ 0x08258C46
	.string "ポロックケースが　いっぱい　なので\nきのみブレンダーは　つかえません"
	.byte EOS
	.if (. - BerryBlender_Text_PokeblockCaseIsFullLink) != 0x23
	.error "BerryBlender_Text_PokeblockCaseIsFullLink must retain its original byte length"
	.endif
	@ field-script:0x25929E BerryBlender_Text_DontHavePokeblockCaseLink
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl BerryBlender_Text_DontHavePokeblockCaseLink
BerryBlender_Text_DontHavePokeblockCaseLink: @ 0x08258C69
	.string "ポロックケースが　ないので\nきのみブレンダーは　つかえません"
	.byte EOS
	.if (. - BerryBlender_Text_DontHavePokeblockCaseLink) != 0x1f
	.error "BerryBlender_Text_DontHavePokeblockCaseLink must retain its original byte length"
	.endif
	@ field-script:0x2590FC BerryBlender_Text_LoveMakingPokeblocks
	.globl BerryBlender_Text_LoveMakingPokeblocks
BerryBlender_Text_LoveMakingPokeblocks: @ 0x08258C88
	.string "わしは　ポロックを\nつくるのが　だいすきで\pいつも　きのみを\nもって　きてるんだ"
	.byte EOS
	.if (. - BerryBlender_Text_LoveMakingPokeblocks) > 0x29
	.error "BerryBlender_Text_LoveMakingPokeblocks may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_LoveMakingPokeblocks) < 0x29
	.space 0x29 - (. - BerryBlender_Text_LoveMakingPokeblocks)
	.endif

	@ field-script:0x259120 BerryBlender_Text_MakePokeblocksUsingBerryBlender
	.globl BerryBlender_Text_MakePokeblocksUsingBerryBlender
BerryBlender_Text_MakePokeblocksUsingBerryBlender: @ 0x08258CB1
	.string "もし　よかったら\nいっしょに　きのみブレンダーで\lポロックを　つくろうや"
	.byte EOS
	.if (. - BerryBlender_Text_MakePokeblocksUsingBerryBlender) > 0x25
	.error "BerryBlender_Text_MakePokeblocksUsingBerryBlender may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_MakePokeblocksUsingBerryBlender) < 0x25
	.space 0x25 - (. - BerryBlender_Text_MakePokeblocksUsingBerryBlender)
	.endif
	@ field-script:0x259164 BerryBlender_Text_DontHaveAnyBerriesHaveOne
	.globl BerryBlender_Text_DontHaveAnyBerriesHaveOne
BerryBlender_Text_DontHaveAnyBerriesHaveOne: @ 0x08258CD6
	.string "あれ？\nきのみを　もってないの？\pしかたないなぁ　もう\pおじさんの　あまった　きのみで\nよければ　あげるよ！"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerriesHaveOne) > 0x37
	.error "BerryBlender_Text_DontHaveAnyBerriesHaveOne may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerriesHaveOne) < 0x37
	.space 0x37 - (. - BerryBlender_Text_DontHaveAnyBerriesHaveOne)
	.endif
	@ field-script:0x25917B BerryBlender_Text_UseItToMakePokeblocksTogether
	.globl BerryBlender_Text_UseItToMakePokeblocksTogether
BerryBlender_Text_UseItToMakePokeblocksTogether: @ 0x08258D0D
	.string "これで　いっしょに　きのみブレンダーで\nポロックを　つくろうや"
	.byte EOS
	.if (. - BerryBlender_Text_UseItToMakePokeblocksTogether) > 0x20
	.error "BerryBlender_Text_UseItToMakePokeblocksTogether may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_UseItToMakePokeblocksTogether) < 0x20
	.space 0x20 - (. - BerryBlender_Text_UseItToMakePokeblocksTogether)
	.endif
	@ field-script:0x25915A BerryBlender_Text_DontHaveAnyBerriesNoneToSpare
	.globl BerryBlender_Text_DontHaveAnyBerriesNoneToSpare
BerryBlender_Text_DontHaveAnyBerriesNoneToSpare: @ 0x08258D2D
	.string "あれ？\nきのみを　もってないの？\pおじさんの　あまりが　あれば\nあげるん　だけど…\pきょうは　もう　あまって\nないんだ　すまんな"
	.byte EOS
	.if (. - BerryBlender_Text_DontHaveAnyBerriesNoneToSpare) > 0x41
	.error "BerryBlender_Text_DontHaveAnyBerriesNoneToSpare may not grow beyond its original slot"
	.endif
	.if (. - BerryBlender_Text_DontHaveAnyBerriesNoneToSpare) < 0x41
	.space 0x41 - (. - BerryBlender_Text_DontHaveAnyBerriesNoneToSpare)
	.endif
	@ analyzed canonical ROM range 0x08258D6E-0x082593C4
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl BerryBlender_EventScript_BerryBlender1
BerryBlender_EventScript_BerryBlender1: @ 0x08258D6E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	checkflag 0x0340
	goto_if 0x00, BerryBlender_EventScript_BlendMasterPresent
	setvar 0x8009, 0x0001
	@ event command: applymovement
	applymovement 0x0010, BerryBlender_Movement_BlendLeaderWalkInPlace
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BerryBlender_Text_WantToMakePokeblocks
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryUseBerryBlender1
	goto BerryBlender_EventScript_DeclineBlender1
	.byte 0x02
BerryBlender_EventScript_DeclineBlender1: @ 0x08258DA0
	loadword 0x00, BerryBlender_Text_MadeOldTimerSad
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender1NoBerries: @ 0x08258DAA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerries
	callstd 0x04
	dotimebasedevents
	checkflag 0x0921
	goto_if 0x01, BerryBlender_EventScript_Blender1NoSpareBerries
	goto BerryBlender_EventScript_Blender1GiveSpareBerry
	.byte 0x02
BerryBlender_EventScript_Blender1NoSpareBerries: @ 0x08258DC2
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerriesToSpare
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender1GiveSpareBerry: @ 0x08258DCC
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_CanHaveOneOfMyBerries
	callstd 0x04
	setorcopyvar 0x8000, 0x0087
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x0921
	goto BerryBlender_EventScript_UseBerryBlender1
	.byte 0x02
BerryBlender_EventScript_UseBerryBlender1: @ 0x08258DE9
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_KnowHowToMakePokeblocks
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartBlender1
	goto BerryBlender_EventScript_ExplainBlending1
	.byte 0x02
BerryBlender_EventScript_StartBlender1: @ 0x08258E02
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_LetsBerryBlender
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_ExplainBlending1: @ 0x08258E10
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_ExplainBerryBlending
	callstd 0x04
	goto BerryBlender_EventScript_StartBlender1
	.byte 0x02
BerryBlender_EventScript_TryUseBerryBlender1: @ 0x08258E1E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender1NoCase
	specialvar 0x800D, GetFirstFreePokeblockSlot
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_Blender1CaseFull
	specialvar 0x800D, PlayerHasBerries
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender1NoBerries
	loadword 0x00, BerryBlender_Text_Excellent
	callstd 0x04
	goto BerryBlender_EventScript_UseBerryBlender1
	.byte 0x02
BerryBlender_EventScript_DoBerryBlending: @ 0x08258E5C
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	copyvar 0x8004, 0x8009
	fadescreen 0x01
	@ event command: special
	special DoBerryBlending
	waitstate
	releaseall
	end
BerryBlender_EventScript_Blender1CaseFull: @ 0x08258E69
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFull
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender1NoCase: @ 0x08258E73
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCase
	callstd 0x04
	releaseall
	end
.globl BerryBlender_EventScript_BerryBlender2
BerryBlender_EventScript_BerryBlender2: @ 0x08258E7D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8009, 0x0002
	@ event command: applymovement
	applymovement 0x000A, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: applymovement
	applymovement 0x0003, BerryBlender_Movement_BlendLeaderWalkInPlace
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BerryBlender_Text_WantToBlendPokeblocksWithUs
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryUseBerryBlender2
	goto BerryBlender_EventScript_DeclineBlender2
	.byte 0x02
BerryBlender_EventScript_DeclineBlender2: @ 0x08258EAD
	loadword 0x00, BerryBlender_Text_ThatsTooBad
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender2NoBerries: @ 0x08258EB7
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerries2
	callstd 0x04
	release
	end
BerryBlender_EventScript_UseBerryBlender2: @ 0x08258EC1
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_KnowHowToMakePokeblocks2
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartBlender2
	goto BerryBlender_EventScript_ExplainBlending2
	.byte 0x02
BerryBlender_EventScript_StartBlender2: @ 0x08258EDA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_LetsBerryBlender2
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_ExplainBlending2: @ 0x08258EE8
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_ExplainBerryBlending2
	callstd 0x04
	goto BerryBlender_EventScript_StartBlender2
	.byte 0x02
BerryBlender_EventScript_TryUseBerryBlender2: @ 0x08258EF6
	specialvar 0x800D, PlayerHasBerries
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender2NoBerries
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender2NoCase
	loadword 0x00, BerryBlender_Text_Okay
	callstd 0x04
	specialvar 0x800D, GetFirstFreePokeblockSlot
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_UseBerryBlender2
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_Blender2CaseFull
	end
BerryBlender_EventScript_Blender2CaseFull: @ 0x08258F3A
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFull2
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender2NoCase: @ 0x08258F44
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCase2
	callstd 0x04
	releaseall
	end
.globl BerryBlender_EventScript_BerryBlender3
BerryBlender_EventScript_BerryBlender3: @ 0x08258F4E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	lockall
	setvar 0x8008, 0x000F
	setvar 0x8009, 0x0003
	@ event command: applymovement
	applymovement 0x0009, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: applymovement
	applymovement 0x0011, PetalburgCity_Ext_FaceOriginalDirection
	@ event command: applymovement
	applymovement 0x8008, BerryBlender_Movement_BlendLeaderWalkInPlace
	@ event command: waitmovement
	waitmovement 0x0000
	loadword 0x00, BerryBlender_Text_LookGoodAtBlendingJoinUs
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryUseBlender3
	goto BerryBlender_EventScript_DeclineBlender3
	.byte 0x02
BerryBlender_EventScript_DeclineBlender3: @ 0x08258F8A
	loadword 0x00, BerryBlender_Text_LeftUsInShock
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender3NoBerries: @ 0x08258F94
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerries3
	callstd 0x04
	release
	end
BerryBlender_EventScript_UseBerryBlender3: @ 0x08258F9E
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_KnowHowToMakePokeblocks3
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartBlender3
	goto BerryBlender_EventScript_ExplainBlending3
	.byte 0x02
BerryBlender_EventScript_StartBlender3: @ 0x08258FB7
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_LetsBerryBlender3
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_ExplainBlending3: @ 0x08258FC5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_ExplainBerryBlending3
	callstd 0x04
	goto BerryBlender_EventScript_StartBlender3
	.byte 0x02
BerryBlender_EventScript_TryUseBlender3: @ 0x08258FD3
	specialvar 0x800D, PlayerHasBerries
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender3NoBerries
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_Blender3NoCase
	loadword 0x00, BerryBlender_Text_OhDear
	callstd 0x04
	specialvar 0x800D, GetFirstFreePokeblockSlot
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_UseBerryBlender3
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_Blender3CaseFull
	end
BerryBlender_EventScript_Blender3CaseFull: @ 0x08259017
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFull3
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_Blender3NoCase: @ 0x08259021
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCase3
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_BlendMasterPresent: @ 0x0825902B
	lockall
	setvar 0x8009, 0x0001
	loadword 0x00, BerryBlender_Text_SeeMyMasteryInAction
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryBlendWithBlendMaster
	loadword 0x00, BerryBlender_Text_TooBusyNowIsee
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_BlendMasterNoBerries: @ 0x0825904E
	loadword 0x00, BerryBlender_Text_BlendMasterNoBerries
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_TryBlendWithBlendMaster: @ 0x08259058
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_BlendMasterNoCase
	specialvar 0x800D, PlayerHasBerries
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_BlendMasterNoBerries
	specialvar 0x800D, GetFirstFreePokeblockSlot
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_BlendWithBlendMaster
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_BlendMasterCaseFull
	end
BerryBlender_EventScript_BlendWithBlendMaster: @ 0x08259094
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_BlendMasterKnowHowToMakePokeblocks
	callstd 0x05
	compare_var_to_value 0x800D, 0x0000
	call_if 0x01, BerryBlender_EventScript_BlendMasterExplainBlending
	loadword 0x00, BerryBlender_Text_BlendMasterLetsBerryBlender
	callstd 0x04
	goto BerryBlender_EventScript_DoBerryBlending
	.byte 0x02
BerryBlender_EventScript_BlendMasterExplainBlending: @ 0x082590B5
	loadword 0x00, BerryBlender_Text_BlendMasterExplainBerryBlending
	callstd 0x04
	return
BerryBlender_EventScript_BlendMasterNoCase: @ 0x082590BE
	loadword 0x00, BerryBlender_Text_BlendMasterNoPokeblockCase
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_BlendMasterCaseFull: @ 0x082590C8
	loadword 0x00, BerryBlender_Text_BlendMasterPokeblockCaseFull
	callstd 0x04
	releaseall
	end
.globl BerryBlender_EventScript_Blender2Man
BerryBlender_EventScript_Blender2Man: @ 0x082590D2
	loadword 0x00, BerryBlender_Text_SetNewBlenderRecord
	callstd 0x02
	end
.globl BerryBlender_EventScript_Blender3PokefanF
BerryBlender_EventScript_Blender3PokefanF: @ 0x082590DB
	loadword 0x00, BerryBlender_Text_LookGoodAtBlendingJoinUs
	callstd 0x02
	end
.globl BerryBlender_EventScript_Blender2Twin
BerryBlender_EventScript_Blender2Twin: @ 0x082590E4
	loadword 0x00, BerryBlender_Text_MakeDeliciousPokeblocks
	callstd 0x02
	end
.globl BerryBlender_EventScript_Blender1ExpertM
BerryBlender_EventScript_Blender1ExpertM: @ 0x082590ED
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8008, 0x000F
	goto BerryBlender_EventScript_ExpertMCheckGiveBerry
	.byte 0x02
BerryBlender_EventScript_ExpertMCheckGiveBerry: @ 0x082590F8
	lock
	faceplayer
	loadword 0x00, BerryBlender_Text_LoveMakingPokeblocks
	callstd 0x04
	specialvar 0x800D, PlayerHasBerries
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_ExpertMPlayerHasBerries
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoBerries
	end
BerryBlender_EventScript_ExpertMPlayerHasBerries: @ 0x0825911E
	loadword 0x00, BerryBlender_Text_MakePokeblocksUsingBerryBlender
	callstd 0x04
	release
	end
BerryBlender_EventScript_ExpertMNoBerries: @ 0x08259128
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoSpareBerries
	specialvar 0x800D, GetFirstFreePokeblockSlot
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoSpareBerries
	dotimebasedevents
	checkflag 0x0921
	goto_if 0x01, BerryBlender_EventScript_ExpertMNoSpareBerries
	goto BerryBlender_EventScript_ExpertMGiveBerry
	.byte 0x02
BerryBlender_EventScript_ExpertMNoSpareBerries: @ 0x08259158
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerriesNoneToSpare
	callstd 0x04
	release
	end
BerryBlender_EventScript_ExpertMGiveBerry: @ 0x08259162
	loadword 0x00, BerryBlender_Text_DontHaveAnyBerriesHaveOne
	callstd 0x04
	setorcopyvar 0x8000, 0x0087
	setorcopyvar 0x8001, 0x0001
	callstd 0x00
	setflag 0x0921
	loadword 0x00, BerryBlender_Text_UseItToMakePokeblocksTogether
	callstd 0x04
	release
	end
BerryBlender_Movement_BlendLeaderWalkInPlace: @ 0x08259183
	@ object movement sequence
	walk_in_place_fastest_right
	step_end
.globl BerryBlender_EventScript_BerryBlenderLink
BerryBlender_EventScript_BerryBlenderLink: @ 0x08259185
	lockall
	specialvar 0x800D, PlayerHasBerries
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_LinkBlenderNoBerries
	checkitem 0x0111, 0x0001
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_LinkBlenderNoCase
	specialvar 0x800D, GetFirstFreePokeblockSlot
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x05, BerryBlender_EventScript_LinkBlenderSaveGame
	compare_var_to_value 0x800D, 0xFFFF
	goto_if 0x01, BerryBlender_EventScript_LinkBlenderCaseFull
	end
BerryBlender_EventScript_LinkBlenderSaveGame: @ 0x082591C2
	loadword 0x00, BerryBlender_Text_SaveGameBeforeBerryBlenderLink
	callstd 0x05
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryDoLinkBlender
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_CancelLinkBlender
	end
BerryBlender_EventScript_LinkBlenderNoBerries: @ 0x082591E1
	loadword 0x00, BerryBlender_Text_NoBerriesLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_TryDoLinkBlender: @ 0x082591EB
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	call 0x082423E9
	compare_var_to_value 0x800D, 0x0000
	goto_if 0x01, BerryBlender_EventScript_CancelLinkBlender
	specialvar 0x800D, IsWirelessAdapterConnected
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_StartDecideLinkLeader
	message BerryBlender_Text_SearchingForFriends
	waitmessage
	@ event command: special
	special TryBerryBlenderLinkup
	waitstate
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_SpawnLinkPartners
	compare_var_to_value 0x800D, 0x0002
	goto_if 0x01, BerryBlender_EventScript_CloseLinkNotReady
	compare_var_to_value 0x800D, 0x0003
	goto_if 0x01, BerryBlender_EventScript_CloseLinkDifferentSelections
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, BerryBlender_EventScript_CloseLink
	compare_var_to_value 0x800D, 0x0006
	goto_if 0x01, BerryBlender_EventScript_LinkError
	end
BerryBlender_EventScript_TwoPlayerLink: @ 0x0825924D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_Player1Arrived
	callstd 0x04
	goto BerryBlender_EventScript_DoLinkBerryBlending
	.byte 0x02
BerryBlender_EventScript_ThreePlayerLink: @ 0x0825925B
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_Player1And2Arrived
	callstd 0x04
	goto BerryBlender_EventScript_DoLinkBerryBlending
	.byte 0x02
BerryBlender_EventScript_FourPlayerLink: @ 0x08259269
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	loadword 0x00, BerryBlender_Text_AllPlayersArrived
	callstd 0x04
	goto BerryBlender_EventScript_DoLinkBerryBlending
	.byte 0x02
BerryBlender_EventScript_DoLinkBerryBlending: @ 0x08259277
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x0000
	fadescreen 0x01
	@ event command: removeobject
	removeobject 0x00F0
	@ event command: removeobject
	removeobject 0x00EF
	@ event command: removeobject
	removeobject 0x00EE
	@ event command: removeobject
	removeobject 0x00ED
	@ event command: special
	special DoBerryBlending
	waitstate
	releaseall
	end
BerryBlender_EventScript_CancelLinkBlender: @ 0x08259290
	releaseall
	end
BerryBlender_EventScript_LinkBlenderCaseFull: @ 0x08259292
	loadword 0x00, BerryBlender_Text_PokeblockCaseIsFullLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_LinkBlenderNoCase: @ 0x0825929C
	loadword 0x00, BerryBlender_Text_DontHavePokeblockCaseLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_CloseLinkNotReady: @ 0x082592A6
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, Text_SomeoneIsNotReadyToLink
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_CloseLinkDifferentSelections: @ 0x082592B3
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, Text_PlayersMadeDifferentSelections
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_CloseLink: @ 0x082592C0
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, CommonField_Text_CommunicationCanceled
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_LinkError: @ 0x082592CD
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special CloseLink
	loadword 0x00, Text_LinkErrorPleaseReset
	callstd 0x04
	releaseall
	end
BerryBlender_EventScript_SpawnLinkPartners: @ 0x082592DA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	fadescreen 0x01
	specialvar 0x800D, GetLinkPartnerNames
	copyvar 0x8008, 0x800D
	copyvar 0x8004, 0x8008
	@ event command: special
	special SpawnLinkPartnerEventObject
	goto BerryBlender_EventScript_LinkPlayersArrived
	.byte 0x02
BerryBlender_EventScript_LinkPlayersArrived: @ 0x082592F4
	fadescreen 0x00
	copyvar 0x8000, 0x8008
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BerryBlender_EventScript_TwoPlayerLink
	compare_var_to_value 0x8000, 0x0003
	goto_if 0x01, BerryBlender_EventScript_ThreePlayerLink
	compare_var_to_value 0x8000, 0x0004
	goto_if 0x01, BerryBlender_EventScript_FourPlayerLink
	end
BerryBlender_EventScript_StartDecideLinkLeader: @ 0x0825931D
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	setvar 0x8004, 0x000D
	goto BerryBlender_EventScript_DecideLinkLeader
	.byte 0x02
BerryBlender_EventScript_DecideLinkLeader: @ 0x08259328
	message CableClub_Text_ChooseGroupLeader_Copy_Rom_24A7C2
	waitmessage
	multichoice 0x10, 0x06, 0x51, 0x00
	copyvar 0x8000, 0x800D
	compare_var_to_value 0x8000, 0x0000
	goto_if 0x01, BerryBlender_EventScript_TryJoinGroup
	compare_var_to_value 0x8000, 0x0001
	goto_if 0x01, BerryBlender_EventScript_TryLeadGroup
	compare_var_to_value 0x8000, 0x0002
	goto_if 0x01, BerryBlender_EventScript_CloseLink
	compare_var_to_value 0x8000, 0x007F
	goto_if 0x01, BerryBlender_EventScript_CloseLink
	end
BerryBlender_EventScript_TryLeadGroup: @ 0x08259365
	call BerryBlender_EventScript_TryBecomeLinkLeader
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_LinkLeaderDecided
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, BerryBlender_EventScript_DecideLinkLeader
	compare_var_to_value 0x800D, 0x0008
	goto_if 0x01, BerryBlender_EventScript_TryLeadGroup
	release
	end
BerryBlender_EventScript_TryJoinGroup: @ 0x0825938D
	call BerryBlender_EventScript_TryJoinLinkGroup
	compare_var_to_value 0x800D, 0x0001
	goto_if 0x01, BerryBlender_EventScript_LinkLeaderDecided
	compare_var_to_value 0x800D, 0x0005
	goto_if 0x01, BerryBlender_EventScript_DecideLinkLeader
	compare_var_to_value 0x800D, 0x0008
	goto_if 0x01, BerryBlender_EventScript_TryJoinGroup
	release
	end
BerryBlender_EventScript_TryBecomeLinkLeader: @ 0x082593B5
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BerryBlenderLinkBecomeLeader
	waitstate
	return
BerryBlender_EventScript_TryJoinLinkGroup: @ 0x082593BA
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	@ event command: special
	special BerryBlenderLinkJoinGroup
	waitstate
	return
BerryBlender_EventScript_LinkLeaderDecided: @ 0x082593BF
	@ ANALYSIS: SEMANTIC_NUMERIC_EVENT_SCRIPT
	@ Event-script bytecode; numeric values are script commands and operands, not unidentified raw bytes.
	goto BerryBlender_EventScript_SpawnLinkPartners
	.byte 0x02
