	@ field-script:0x276D3F FrontierUtil_Text_TestMessageSign
	.globl FrontierUtil_Text_TestMessageSign
FrontierUtil_Text_TestMessageSign: @ 0x08276D26
	.string "テストよう　メッセージです！\nかんばん　です{EOS}"
	.if (. - FrontierUtil_Text_TestMessageSign) > 0x17
	.error "FrontierUtil_Text_TestMessageSign may not grow beyond its original slot"
	.endif
	.if (. - FrontierUtil_Text_TestMessageSign) < 0x17
	.space 0x17 - (. - FrontierUtil_Text_TestMessageSign)
	.endif
	.globl FrontierUtil_Text_UnusedMysteryLines
FrontierUtil_Text_UnusedMysteryLines: @ 0x08276D3D
	@ Raw prefix plus several short Frontier Brain text fragments.
	@ The first bytes are not a valid standalone string.
	.byte 0x0F, 0x00, 0x26, 0x6D, 0x27, 0x08, 0x09, 0x03, 0x02, 0x3C, 0x2E, 0x18, 0x2E, 0x00, 0x41, 0x26
	.byte 0xB0, 0xB0, 0xFF, 0x15, 0x29, 0x1E, 0x45, 0x18, 0xB0, 0xB0, 0xFF, 0x3B, 0x22, 0x2E, 0x18, 0xB0
	.byte 0xB0, 0xFF

	.globl FrontierBrain_Text_Facility0_SilverSymbolPlayerLost
	.set FrontierBrain_Text_Facility0_SilverSymbolPlayerLost, 0x08276D46
	.globl FrontierBrain_Text_Facility0_SilverSymbolPlayerWon
	.set FrontierBrain_Text_Facility0_SilverSymbolPlayerWon, 0x08276D50
	.globl FrontierBrain_Text_Facility0_GoldSymbolPlayerLost
	.set FrontierBrain_Text_Facility0_GoldSymbolPlayerLost, 0x08276D58
	.globl FrontierBrain_Text_Facility0_GoldSymbolPlayerWon
	.set FrontierBrain_Text_Facility0_GoldSymbolPlayerWon, 0x08276D5F
	.globl FrontierBrain_Text_Facility1_SilverSymbolPlayerLost
	.set FrontierBrain_Text_Facility1_SilverSymbolPlayerLost, 0x08276D67
	.globl FrontierBrain_Text_Facility1_SilverSymbolPlayerWon
	.set FrontierBrain_Text_Facility1_SilverSymbolPlayerWon, 0x08276D8A
	.globl FrontierBrain_Text_Facility1_GoldSymbolPlayerLost
	.set FrontierBrain_Text_Facility1_GoldSymbolPlayerLost, 0x08276D98
	.globl FrontierBrain_Text_Facility1_GoldSymbolPlayerWon
	.set FrontierBrain_Text_Facility1_GoldSymbolPlayerWon, 0x08276DB5
	.globl FrontierBrain_Text_Facility2_SilverSymbolPlayerLost
	.set FrontierBrain_Text_Facility2_SilverSymbolPlayerLost, 0x08276E73
	.globl FrontierBrain_Text_Facility2_SilverSymbolPlayerWon
	.set FrontierBrain_Text_Facility2_SilverSymbolPlayerWon, 0x08276E97
	.globl FrontierBrain_Text_Facility2_GoldSymbolPlayerLost
	.set FrontierBrain_Text_Facility2_GoldSymbolPlayerLost, 0x08276EA7
	.globl FrontierBrain_Text_Facility2_GoldSymbolPlayerWon
	.set FrontierBrain_Text_Facility2_GoldSymbolPlayerWon, 0x08276EC7
	.globl FrontierBrain_Text_Facility3_SilverSymbolPlayerLost
	.set FrontierBrain_Text_Facility3_SilverSymbolPlayerLost, 0x08276E2F
	.globl FrontierBrain_Text_Facility3_SilverSymbolPlayerWon
	.set FrontierBrain_Text_Facility3_SilverSymbolPlayerWon, 0x08276E4B
	.globl FrontierBrain_Text_Facility3_GoldSymbolPlayerLost
	.set FrontierBrain_Text_Facility3_GoldSymbolPlayerLost, 0x08276E59
	.globl FrontierBrain_Text_Facility3_GoldSymbolPlayerWon
	.set FrontierBrain_Text_Facility3_GoldSymbolPlayerWon, 0x08276E67
	.globl FrontierBrain_Text_Facility4_SilverSymbolPlayerLost
	.set FrontierBrain_Text_Facility4_SilverSymbolPlayerLost, 0x08276DC5
	.globl FrontierBrain_Text_Facility4_SilverSymbolPlayerWon
	.set FrontierBrain_Text_Facility4_SilverSymbolPlayerWon, 0x08276DDD
	.globl FrontierBrain_Text_Facility4_GoldSymbolPlayerLost
	.set FrontierBrain_Text_Facility4_GoldSymbolPlayerLost, 0x08276DF3
	.globl FrontierBrain_Text_Facility4_GoldSymbolPlayerWon
	.set FrontierBrain_Text_Facility4_GoldSymbolPlayerWon, 0x08276E09
	.globl FrontierBrain_Text_Facility5_SilverSymbolPlayerLost
	.set FrontierBrain_Text_Facility5_SilverSymbolPlayerLost, 0x08276E11
	.globl FrontierBrain_Text_Facility5_SilverSymbolPlayerWon
	.set FrontierBrain_Text_Facility5_SilverSymbolPlayerWon, 0x08276E16
	.globl FrontierBrain_Text_Facility5_GoldSymbolPlayerLost
	.set FrontierBrain_Text_Facility5_GoldSymbolPlayerLost, 0x08276E1B
	.globl FrontierBrain_Text_Facility5_GoldSymbolPlayerWon
	.set FrontierBrain_Text_Facility5_GoldSymbolPlayerWon, 0x08276E20
	.globl FrontierBrain_Text_Facility6_SilverSymbolPlayerLost
	.set FrontierBrain_Text_Facility6_SilverSymbolPlayerLost, 0x08276ED4
	.globl FrontierBrain_Text_Facility6_SilverSymbolPlayerWon
	.set FrontierBrain_Text_Facility6_SilverSymbolPlayerWon, 0x08276EF7
	.globl FrontierBrain_Text_Facility6_GoldSymbolPlayerLost
	.set FrontierBrain_Text_Facility6_GoldSymbolPlayerLost, 0x08276F10
	.globl FrontierBrain_Text_Facility6_GoldSymbolPlayerWon
	.set FrontierBrain_Text_Facility6_GoldSymbolPlayerWon, 0x08276F33

	@ src/frontier_util.c:116 frontier_util_line_116
	.globl gText_FrontierUtil_ThankYou
gText_FrontierUtil_ThankYou: @ 0x08276D5F
	.string "ありがとう……{EOS}"
	.if (. - gText_FrontierUtil_ThankYou) > 0x8
	.error "gText_FrontierUtil_ThankYou may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierUtil_ThankYou) < 0x8
	.space 0x8 - (. - gText_FrontierUtil_ThankYou)
	.endif
	@ analyzed canonical ROM range 0x08276D67-0x08276E15
	@ semantic recovery: script_data; byte-verified against linked ROM
BattleDome_Text_TuckerLaughsAtPlayer: @ 0x08276D67
	.string "アッハッハッ!!　はずかしく　ないのっ!?\nみんなが　みてるよっ!!{EOS}"
BattleDome_Text_TuckerCantBelieveIt: @ 0x08276D8A
	.string "クッ……　なんて　こと……{EOS}"
BattleDome_Text_TuckerSuperstarNameIsReal: @ 0x08276D98
	.string "ドームスーパースターの\nなまえは　かざりじゃ　ないっ!!{EOS}"
BattleDome_Text_TuckerPraisesPlayer: @ 0x08276DB5
	.string "アッハッハッ!!　ステキっ!!{EOS}"
BattlePike_Text_LucySaysGoodLesson: @ 0x08276DC5
	.string "おつかれさん!\nイイ　べんきょうに　なったろ?{EOS}"
BattlePike_Text_LucyPraisesPlayer: @ 0x08276DDD
	.string "イイねぇー!\nおめえ　わかってる　ねぇー!{EOS}"
BattlePike_Text_LucyTauntsPlayer: @ 0x08276DF3
	.string "おいおいおいーー!!\nもう　おしまいかー?{EOS}"
BattlePike_Text_LucyWhatDidYouSay: @ 0x08276E09
	.string "なんだとぉ……{EOS}"
BattlePike_Text_LucyHmph: @ 0x08276E11
	.string "フン……{EOS}"
	.globl gText_FrontierUtil_Frustrated
gText_FrontierUtil_Frustrated: @ 0x08276E16
	.string "くっ……{EOS}"
	.if (. - gText_FrontierUtil_Frustrated) > 0x5
	.error "gText_FrontierUtil_Frustrated may not grow beyond its original slot"
	.endif
	.if (. - gText_FrontierUtil_Frustrated) < 0x5
	.space 0x5 - (. - gText_FrontierUtil_Frustrated)
	.endif
	@ analyzed canonical ROM range 0x08276E1B-0x08276F57
	lock
	checkplayergender
	turnvobject 0xAB, 0xFF
	writebytetoaddr 0x08, 0x3305360C
	playbgm 0x5033, 0xAE
	waitdooranim
	waitdooranim
	turnvobject 0xAB, 0xFF
	writebytetoaddr 0x36, 0x11001450
	fadenewbgm 0x1450
	playbgm 0xABAE, 0xFE
	callnative 0x37001450
	gettime
	checkitemspace 0x1350, 0x1826
	waitdooranim
	turnvobject 0xAB, 0xFF
	return
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x50, 0x0F, 0xAB, 0x00, 0x24, 0x29, 0x3D, 0x34, 0x2E, 0xAE, 0xAB, 0xAB, 0xFF, 0x53, 0x80, 0xAE
	.byte 0xA0, 0x5D, 0xAB, 0x00, 0x14, 0x03, 0x3F, 0x2E, 0xAB, 0xAB, 0xFF, 0x02, 0xAE, 0x50, 0xAB, 0xAC
	.byte 0x00, 0x6F, 0x8D, 0x50, 0xAB, 0xAC, 0xFF, 0x9F, 0x59, 0x73, 0x7E, 0x37, 0x00, 0x15, 0x2E, 0x3D
	.byte 0x34, 0x08, 0x00, 0x15, 0x19, 0x1A, 0xFE, 0x64, 0x7A, 0xAE, 0x65, 0xAE, 0x37, 0x00, 0x15, 0x2E
	.byte 0x3D, 0x34, 0x08, 0x00, 0x41, 0x06, 0x27, 0x41, 0xAB, 0xAB, 0xFF, 0x1E, 0x1E, 0x31, 0xB0, 0xB0
	.byte 0xFE, 0x0A, 0x2A, 0x1A, 0x00, 0x0A, 0x2A, 0x1A, 0xB0, 0xB0, 0xFF, 0x39, 0x2C, 0x1A, 0x50, 0x1A
	.byte 0x50, 0x1A, 0xAB, 0xAB, 0xFE, 0x2C, 0x37, 0x00, 0x07, 0x36, 0x03, 0x41, 0x02, 0x19, 0x00, 0x1F
	.byte 0x04, 0x16, 0x00, 0x13, 0x07, 0x00, 0x15, 0x0C, 0xAB, 0xAB, 0xFF, 0x39, 0x2C, 0xAE, 0xAE, 0xAE
	.byte 0x1A, 0x50, 0x1A, 0x50, 0x1A, 0xAB, 0xAB, 0xFF, 0x05, 0x02, 0xAB, 0x00, 0x15, 0x16, 0x2D, 0x00
	.byte 0x24, 0x50, 0x13, 0x29, 0x2E, 0x41, 0xAB, 0xFE, 0x1E, 0x27, 0x00, 0x37, 0x2E, 0x46, 0x2A, 0xAB
	.byte 0x00, 0x10, 0x11, 0x01, 0x37, 0x29, 0x2E, 0x41, 0xAB, 0xAB, 0xFF, 0x26, 0x05, 0x0C, 0x50, 0xAB
	.byte 0x00, 0x37, 0x2E, 0x46, 0x50, 0x10, 0xAB, 0xFE, 0x26, 0x08, 0x00, 0x37, 0x2E, 0x46, 0x50, 0x10
	.byte 0x40, 0xAB, 0xAB, 0xFF, 0x05, 0x02, 0xAB, 0x00, 0x01, 0x07, 0x27, 0x22, 0x29, 0x2E, 0x3D, 0x34
	.byte 0x00, 0x15, 0x02, 0xAB, 0xFE, 0x0B, 0x01, 0x00, 0x10, 0x12, 0x2E, 0x41, 0xAB, 0x00, 0x37, 0x2E
	.byte 0x46, 0x29, 0x2E, 0x41, 0xAB, 0xAB, 0xFF, 0x26, 0x05, 0x0C, 0x50, 0xAB, 0x00, 0x26, 0x08, 0x00
	.byte 0x24, 0x50, 0x10, 0x40, 0xAB, 0xFE, 0x37, 0x2E, 0x46, 0x50, 0x10, 0xAB, 0x00, 0x37, 0x2E, 0x46
	.byte 0x50, 0x10, 0x00, 0x3D, 0x34, 0x15, 0x02, 0x06, 0xAB, 0xAB, 0xFF, 0x00
