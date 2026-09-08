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
