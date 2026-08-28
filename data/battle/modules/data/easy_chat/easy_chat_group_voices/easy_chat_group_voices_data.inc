.if .L__inc_fragment_select_dad7bc188d45 == 1
	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	.globl gText_Rom_575C03
gText_Rom_575C03: @ 0x08575C03
	.string "………{EOS}"
	.if (. - gText_Rom_575C03) > 0x4
	.error "gText_Rom_575C03 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C03) < 0x4
	.space 0x4 - (. - gText_Rom_575C03)
	.endif

	@ Priority C: Easy Chat / Voices word 7.
.Lbatch81_text_start_gText_Rom_575C07:
	.globl gEasyChatWord_Voices_Dash
gEasyChatWord_Voices_Dash: @ 0x08575C07
	.string "ー{EOS}"
	.if (. - gEasyChatWord_Voices_Dash) != 0x2
	.error "gEasyChatWord_Voices_Dash must retain its original 2-byte slot"
	.endif
	.globl gText_Rom_575C09
gText_Rom_575C09: @ 0x08575C09
	.string "ーーー{EOS}"
	.if (. - gText_Rom_575C09) > 0x4
	.error "gText_Rom_575C09 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C09) < 0x4
	.space 0x4 - (. - gText_Rom_575C09)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:58 easy_chat_group_voices_line_58
	.globl gText_Rom_575C0D
gText_Rom_575C0D: @ 0x08575C0D
	.string "あーあ{EOS}"
	.if (. - gText_Rom_575C0D) > 0x4
	.error "gText_Rom_575C0D may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C0D) < 0x4
	.space 0x4 - (. - gText_Rom_575C0D)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:64 easy_chat_group_voices_line_64
	.globl gText_Rom_575C11
gText_Rom_575C11: @ 0x08575C11
	.string "あーん{EOS}"
	.if (. - gText_Rom_575C11) > 0x4
	.error "gText_Rom_575C11 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C11) < 0x4
	.space 0x4 - (. - gText_Rom_575C11)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:70 easy_chat_group_voices_line_70
	.globl gText_Rom_575C15
gText_Rom_575C15: @ 0x08575C15
	.string "あはは{EOS}"
	.if (. - gText_Rom_575C15) > 0x4
	.error "gText_Rom_575C15 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C15) < 0x4
	.space 0x4 - (. - gText_Rom_575C15)
	.endif
	@ Decoded text from ROM range: offset=0x575C19, size=0x9
	.string "あら{EOS}"
	.string "いえ{EOS}"
	.string "うう{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:94 easy_chat_group_voices_line_94
	.globl gText_Rom_575C22
gText_Rom_575C22: @ 0x08575C22
	.string "うーん{EOS}"
	.if (. - gText_Rom_575C22) > 0x4
	.error "gText_Rom_575C22 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C22) < 0x4
	.space 0x4 - (. - gText_Rom_575C22)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:100 easy_chat_group_voices_line_100
	.globl gText_Rom_575C26
gText_Rom_575C26: @ 0x08575C26
	.string "うおー!{EOS}"
	.if (. - gText_Rom_575C26) > 0x5
	.error "gText_Rom_575C26 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C26) < 0x5
	.space 0x5 - (. - gText_Rom_575C26)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:106 easy_chat_group_voices_line_106
	.globl gText_Rom_575C2B
gText_Rom_575C2B: @ 0x08575C2B
	.string "うおりゃー{EOS}"
	.if (. - gText_Rom_575C2B) > 0x6
	.error "gText_Rom_575C2B may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C2B) < 0x6
	.space 0x6 - (. - gText_Rom_575C2B)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:112 easy_chat_group_voices_line_112
	.globl gText_Rom_575C31
gText_Rom_575C31: @ 0x08575C31
	.string "うひょー{EOS}"
	.if (. - gText_Rom_575C31) > 0x5
	.error "gText_Rom_575C31 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C31) < 0x5
	.space 0x5 - (. - gText_Rom_575C31)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:118 easy_chat_group_voices_line_118
	.globl gText_Rom_575C36
gText_Rom_575C36: @ 0x08575C36
	.string "うふふ{EOS}"
	.if (. - gText_Rom_575C36) > 0x4
	.error "gText_Rom_575C36 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C36) < 0x4
	.space 0x4 - (. - gText_Rom_575C36)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:124 easy_chat_group_voices_line_124
	.globl gText_Rom_575C3A
gText_Rom_575C3A: @ 0x08575C3A
	.string "うふん{EOS}"
	.if (. - gText_Rom_575C3A) > 0x4
	.error "gText_Rom_575C3A may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C3A) < 0x4
	.space 0x4 - (. - gText_Rom_575C3A)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:130 easy_chat_group_voices_line_130
	.globl gText_Rom_575C3E
gText_Rom_575C3E: @ 0x08575C3E
	.string "うわー{EOS}"
	.if (. - gText_Rom_575C3E) > 0x4
	.error "gText_Rom_575C3E may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C3E) < 0x4
	.space 0x4 - (. - gText_Rom_575C3E)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:136 easy_chat_group_voices_line_136
	.globl gText_Rom_575C42
gText_Rom_575C42: @ 0x08575C42
	.string "うわーん{EOS}"
	.if (. - gText_Rom_575C42) > 0x5
	.error "gText_Rom_575C42 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C42) < 0x5
	.space 0x5 - (. - gText_Rom_575C42)
	.endif
	@ Decoded text from ROM range: offset=0x575C47, size=0x6
	.string "ええ{EOS}"
	.string "えー{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:154 easy_chat_group_voices_line_154
	.globl gText_Rom_575C4D
gText_Rom_575C4D: @ 0x08575C4D
	.string "えーん{EOS}"
	.if (. - gText_Rom_575C4D) > 0x4
	.error "gText_Rom_575C4D may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C4D) < 0x4
	.space 0x4 - (. - gText_Rom_575C4D)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:160 easy_chat_group_voices_line_160
	.globl gText_Rom_575C51
gText_Rom_575C51: @ 0x08575C51
	.string "えへへ{EOS}"
	.if (. - gText_Rom_575C51) > 0x4
	.error "gText_Rom_575C51 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C51) < 0x4
	.space 0x4 - (. - gText_Rom_575C51)
	.endif
	@ Decoded text from ROM range: offset=0x575C55, size=0x9
	.string "おい{EOS}"
	.string "おお{EOS}"
	.string "オー{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:184 easy_chat_group_voices_line_184
	.globl gText_Rom_575C5E
gText_Rom_575C5E: @ 0x08575C5E
	.string "おっと{EOS}"
	.if (. - gText_Rom_575C5E) > 0x4
	.error "gText_Rom_575C5E may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C5E) < 0x4
	.space 0x4 - (. - gText_Rom_575C5E)
	.endif

.elseif .L__inc_fragment_select_dad7bc188d45 == 2
	@ src/data/easy_chat/easy_chat_group_voices.h:190 easy_chat_group_voices_line_190
	.globl gText_Rom_575C62
gText_Rom_575C62: @ 0x08575C62
	.string "がーん{EOS}"
	.if (. - gText_Rom_575C62) > 0x4
	.error "gText_Rom_575C62 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C62) < 0x4
	.space 0x4 - (. - gText_Rom_575C62)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:196 easy_chat_group_voices_line_196
	.globl gText_Rom_575C66
gText_Rom_575C66: @ 0x08575C66
	.string "キャー{EOS}"
	.if (. - gText_Rom_575C66) > 0x4
	.error "gText_Rom_575C66 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C66) < 0x4
	.space 0x4 - (. - gText_Rom_575C66)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:202 easy_chat_group_voices_line_202
	.globl gText_Rom_575C6A
gText_Rom_575C6A: @ 0x08575C6A
	.string "ギャー{EOS}"
	.if (. - gText_Rom_575C6A) > 0x4
	.error "gText_Rom_575C6A may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C6A) < 0x4
	.space 0x4 - (. - gText_Rom_575C6A)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:208 easy_chat_group_voices_line_208
	.globl gText_Rom_575C6E
gText_Rom_575C6E: @ 0x08575C6E
	.string "ぐふふ{EOS}"
	.if (. - gText_Rom_575C6E) > 0x4
	.error "gText_Rom_575C6E may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C6E) < 0x4
	.space 0x4 - (. - gText_Rom_575C6E)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:214 easy_chat_group_voices_line_214
	.globl gText_Rom_575C72
gText_Rom_575C72: @ 0x08575C72
	.string "げっ{EOS}"
	.if (. - gText_Rom_575C72) > 0x3
	.error "gText_Rom_575C72 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C72) < 0x3
	.space 0x3 - (. - gText_Rom_575C72)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:220 easy_chat_group_voices_line_220
	.globl gText_Rom_575C75
gText_Rom_575C75: @ 0x08575C75
	.string "ちぇっ{EOS}"
	.if (. - gText_Rom_575C75) > 0x4
	.error "gText_Rom_575C75 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C75) < 0x4
	.space 0x4 - (. - gText_Rom_575C75)
	.endif
	@ Decoded text from ROM range: offset=0x575C79, size=0x3
	.string "てへ{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:232 easy_chat_group_voices_line_232
	.globl gText_Rom_575C7C
gText_Rom_575C7C: @ 0x08575C7C
	.string "はぁー{EOS}"
	.if (. - gText_Rom_575C7C) > 0x4
	.error "gText_Rom_575C7C may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C7C) < 0x4
	.space 0x4 - (. - gText_Rom_575C7C)
	.endif
	@ Decoded text from ROM range: offset=0x575C80, size=0x3
	.string "はい{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:244 easy_chat_group_voices_line_244
	.globl gText_Rom_575C83
gText_Rom_575C83: @ 0x08575C83
	.string "はっはっは{EOS}"
	.if (. - gText_Rom_575C83) > 0x6
	.error "gText_Rom_575C83 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C83) < 0x6
	.space 0x6 - (. - gText_Rom_575C83)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:250 easy_chat_group_voices_line_250
	.globl gText_Rom_575C89
gText_Rom_575C89: @ 0x08575C89
	.string "ひいー{EOS}"
	.if (. - gText_Rom_575C89) > 0x4
	.error "gText_Rom_575C89 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C89) < 0x4
	.space 0x4 - (. - gText_Rom_575C89)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:256 easy_chat_group_voices_line_256
	.globl gText_Rom_575C8D
gText_Rom_575C8D: @ 0x08575C8D
	.string "ひゃあ{EOS}"
	.if (. - gText_Rom_575C8D) > 0x4
	.error "gText_Rom_575C8D may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C8D) < 0x4
	.space 0x4 - (. - gText_Rom_575C8D)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:262 easy_chat_group_voices_line_262
	.globl gText_Rom_575C91
gText_Rom_575C91: @ 0x08575C91
	.string "ふっふっふ{EOS}"
	.if (. - gText_Rom_575C91) > 0x6
	.error "gText_Rom_575C91 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C91) < 0x6
	.space 0x6 - (. - gText_Rom_575C91)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:268 easy_chat_group_voices_line_268
	.globl gText_Rom_575C97
gText_Rom_575C97: @ 0x08575C97
	.string "ププ{EOS}"
	.if (. - gText_Rom_575C97) > 0x3
	.error "gText_Rom_575C97 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C97) < 0x3
	.space 0x3 - (. - gText_Rom_575C97)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:274 easy_chat_group_voices_line_274
	.globl gText_Rom_575C9A
gText_Rom_575C9A: @ 0x08575C9A
	.string "ふふん{EOS}"
	.if (. - gText_Rom_575C9A) > 0x4
	.error "gText_Rom_575C9A may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575C9A) < 0x4
	.space 0x4 - (. - gText_Rom_575C9A)
	.endif
	@ Decoded text from ROM range: offset=0x575C9E, size=0x3
	.string "ふん{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:286 easy_chat_group_voices_line_286
	.globl gText_Rom_575CA1
gText_Rom_575CA1: @ 0x08575CA1
	.string "へっへっへ{EOS}"
	.if (. - gText_Rom_575CA1) > 0x6
	.error "gText_Rom_575CA1 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CA1) < 0x6
	.space 0x6 - (. - gText_Rom_575CA1)
	.endif
	@ Decoded text from ROM range: offset=0x575CA7, size=0x3
	.string "へへ{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:298 easy_chat_group_voices_line_298
	.globl gText_Rom_575CAA
gText_Rom_575CAA: @ 0x08575CAA
	.string "ほほほ{EOS}"
	.if (. - gText_Rom_575CAA) > 0x4
	.error "gText_Rom_575CAA may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CAA) < 0x4
	.space 0x4 - (. - gText_Rom_575CAA)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:304 easy_chat_group_voices_line_304
	.globl gText_Rom_575CAE
gText_Rom_575CAE: @ 0x08575CAE
	.string "ほら{EOS}"
	.if (. - gText_Rom_575CAE) > 0x3
	.error "gText_Rom_575CAE may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CAE) < 0x3
	.space 0x3 - (. - gText_Rom_575CAE)
	.endif
	@ Decoded text from ROM range: offset=0x575CB1, size=0x3
	.string "まあ{EOS}"

.elseif .L__inc_fragment_select_dad7bc188d45 == 3
	@ src/data/easy_chat/easy_chat_group_voices.h:316 easy_chat_group_voices_line_316
	.globl gText_Rom_575CB4
gText_Rom_575CB4: @ 0x08575CB4
	.string "むきー!!{EOS}"
	.if (. - gText_Rom_575CB4) > 0x6
	.error "gText_Rom_575CB4 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CB4) < 0x6
	.space 0x6 - (. - gText_Rom_575CB4)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:322 easy_chat_group_voices_line_322
	.globl gText_Rom_575CBA
gText_Rom_575CBA: @ 0x08575CBA
	.string "むふふ{EOS}"
	.if (. - gText_Rom_575CBA) > 0x4
	.error "gText_Rom_575CBA may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CBA) < 0x4
	.space 0x4 - (. - gText_Rom_575CBA)
	.endif
	@ Decoded text from ROM range: offset=0x575CBE, size=0x3
	.string "むむ{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:334 easy_chat_group_voices_line_334
	.globl gText_Rom_575CC1
gText_Rom_575CC1: @ 0x08575CC1
	.string "よーし{EOS}"
	.if (. - gText_Rom_575CC1) > 0x4
	.error "gText_Rom_575CC1 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CC1) < 0x4
	.space 0x4 - (. - gText_Rom_575CC1)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:340 easy_chat_group_voices_line_340
	.globl gText_Rom_575CC5
gText_Rom_575CC5: @ 0x08575CC5
	.string "よし!{EOS}"
	.if (. - gText_Rom_575CC5) > 0x4
	.error "gText_Rom_575CC5 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CC5) < 0x4
	.space 0x4 - (. - gText_Rom_575CC5)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:346 easy_chat_group_voices_line_346
	.globl gText_Rom_575CC9
gText_Rom_575CC9: @ 0x08575CC9
	.string "ラララ{EOS}"
	.if (. - gText_Rom_575CC9) > 0x4
	.error "gText_Rom_575CC9 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CC9) < 0x4
	.space 0x4 - (. - gText_Rom_575CC9)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:352 easy_chat_group_voices_line_352
	.globl gText_Rom_575CCD
gText_Rom_575CCD: @ 0x08575CCD
	.string "わーい{EOS}"
	.if (. - gText_Rom_575CCD) > 0x4
	.error "gText_Rom_575CCD may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CCD) < 0x4
	.space 0x4 - (. - gText_Rom_575CCD)
	.endif

	@ src/data/easy_chat/easy_chat_group_voices.h:358 easy_chat_group_voices_line_358
	.globl gText_Rom_575CD1
gText_Rom_575CD1: @ 0x08575CD1
	.string "わーん!!{EOS}"
	.if (. - gText_Rom_575CD1) > 0x6
	.error "gText_Rom_575CD1 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CD1) < 0x6
	.space 0x6 - (. - gText_Rom_575CD1)
	.endif
	@ Decoded text from ROM range: offset=0x575CD7, size=0x3
	.string "ワオ{EOS}"

	@ src/data/easy_chat/easy_chat_group_voices.h:370 easy_chat_group_voices_line_370
	.globl gText_Rom_575CDA
gText_Rom_575CDA: @ 0x08575CDA
	.string "わっ!!{EOS}"
	.if (. - gText_Rom_575CDA) > 0x5
	.error "gText_Rom_575CDA may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_575CDA) < 0x5
	.space 0x5 - (. - gText_Rom_575CDA)
	.endif
	@ analyzed canonical ROM range 0x08575CDF-0x08575FDB
	.globl gText_Rom_575CDF
gText_Rom_575CDF: @ 0x08575CDF
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	@ prefix before aligned word-info array: 0x9 bytes
	.byte 0x2C, 0x1A, 0x1A, 0x1A, 0xAB, 0xFF, 0x00, 0x00, 0x00
	.globl gEasyChatGroup_Voices
gEasyChatGroup_Voices: @ 0x08575CE8
	easy_chat_word_info 0x08575BF4, 0, 1 @ word 0
	easy_chat_word_info 0x08575BF6, 1, 1 @ word 1
	easy_chat_word_info 0x08575BF9, 2, 1 @ word 2
	easy_chat_word_info 0x08575BFC, 3, 1 @ word 3
	easy_chat_word_info 0x08575BFE, 4, 1 @ word 4
	easy_chat_word_info 0x08575C00, 5, 1 @ word 5
	easy_chat_word_info gText_Rom_575C03, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWord_Voices_Dash, 7, 1 @ word 7
	easy_chat_word_info gText_Rom_575C09, 8, 1 @ word 8
	easy_chat_word_info gText_Rom_575C0D, 9, 1 @ word 9
	easy_chat_word_info gText_Rom_575C11, 10, 1 @ word 10
	easy_chat_word_info gText_Rom_575C15, 11, 1 @ word 11
	easy_chat_word_info 0x08575C19, 12, 1 @ word 12
	easy_chat_word_info 0x08575C1C, 13, 1 @ word 13
	easy_chat_word_info 0x08575C1F, 14, 1 @ word 14
	easy_chat_word_info gText_Rom_575C22, 15, 1 @ word 15
	easy_chat_word_info gText_Rom_575C26, 16, 1 @ word 16
	easy_chat_word_info gText_Rom_575C2B, 17, 1 @ word 17
	easy_chat_word_info gText_Rom_575C31, 18, 1 @ word 18
	easy_chat_word_info gText_Rom_575C36, 19, 1 @ word 19
	easy_chat_word_info gText_Rom_575C3A, 20, 1 @ word 20
	easy_chat_word_info gText_Rom_575C3E, 21, 1 @ word 21
	easy_chat_word_info gText_Rom_575C42, 22, 1 @ word 22
	easy_chat_word_info 0x08575C47, 23, 1 @ word 23
	easy_chat_word_info 0x08575C4A, 24, 1 @ word 24
	easy_chat_word_info gText_Rom_575C4D, 25, 1 @ word 25
	easy_chat_word_info gText_Rom_575C51, 26, 1 @ word 26
	easy_chat_word_info 0x08575C55, 27, 1 @ word 27
	easy_chat_word_info 0x08575C58, 28, 1 @ word 28
	easy_chat_word_info 0x08575C5B, 29, 1 @ word 29
	easy_chat_word_info gText_Rom_575C5E, 30, 1 @ word 30
	easy_chat_word_info gText_Rom_575C62, 31, 1 @ word 31
	easy_chat_word_info gText_Rom_575C66, 32, 1 @ word 32
	easy_chat_word_info gText_Rom_575C6A, 33, 1 @ word 33
	easy_chat_word_info gText_Rom_575C6E, 34, 1 @ word 34
	easy_chat_word_info gText_Rom_575C72, 35, 1 @ word 35
	easy_chat_word_info gText_Rom_575C75, 36, 1 @ word 36
	easy_chat_word_info 0x08575C79, 37, 1 @ word 37
	easy_chat_word_info gText_Rom_575C7C, 38, 1 @ word 38
	easy_chat_word_info 0x08575C80, 39, 1 @ word 39
	easy_chat_word_info gText_Rom_575C83, 40, 1 @ word 40
	easy_chat_word_info gText_Rom_575C89, 41, 1 @ word 41
	easy_chat_word_info gText_Rom_575C8D, 42, 1 @ word 42
	easy_chat_word_info gText_Rom_575C91, 43, 1 @ word 43
	easy_chat_word_info gText_Rom_575C97, 44, 1 @ word 44
	easy_chat_word_info gText_Rom_575C9A, 45, 1 @ word 45
	easy_chat_word_info 0x08575C9E, 46, 1 @ word 46
	easy_chat_word_info gText_Rom_575CA1, 47, 1 @ word 47
	easy_chat_word_info 0x08575CA7, 48, 1 @ word 48
	easy_chat_word_info gText_Rom_575CAA, 49, 1 @ word 49
	easy_chat_word_info gText_Rom_575CAE, 50, 1 @ word 50
	easy_chat_word_info 0x08575CB1, 51, 1 @ word 51
	easy_chat_word_info gText_Rom_575CB4, 52, 1 @ word 52
	easy_chat_word_info gText_Rom_575CBA, 53, 1 @ word 53
	easy_chat_word_info 0x08575CBE, 54, 1 @ word 54
	easy_chat_word_info gText_Rom_575CC1, 55, 1 @ word 55
	easy_chat_word_info gText_Rom_575CC5, 56, 1 @ word 56
	easy_chat_word_info gText_Rom_575CC9, 57, 1 @ word 57
	easy_chat_word_info gText_Rom_575CCD, 58, 1 @ word 58
	easy_chat_word_info gText_Rom_575CD1, 59, 1 @ word 59
	easy_chat_word_info 0x08575CD7, 60, 1 @ word 60
	easy_chat_word_info gText_Rom_575CDA, 61, 1 @ word 61
	easy_chat_word_info gText_Rom_575CDF, 62, 1 @ word 62
.elseif .L__inc_fragment_select_dad7bc188d45 == 4
	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	@ Generated from audio/songs/MUS_ROUTE120/song.json by tools/export_m4a_songs.sh.
	.include "build/audio/songs/MUS_ROUTE120.inc"

.endif
