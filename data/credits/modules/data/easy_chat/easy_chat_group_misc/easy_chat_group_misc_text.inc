	@ src/data/easy_chat/easy_chat_group_misc.h:10 easy_chat_group_misc_line_10
	.globl gEasyChatWordJP_Misc_Acchi
gEasyChatWordJP_Misc_Acchi: @ 0x08577F23
	.string "あっち{EOS}"
	.if (. - gEasyChatWordJP_Misc_Acchi) > 0x4
	.error "gEasyChatWordJP_Misc_Acchi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Acchi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Acchi)
	.endif
	@ Decoded text from ROM range: offset=0x577F27, size=0x3
	.globl gEasyChatWordJP_Misc_Ano
gEasyChatWordJP_Misc_Ano:
	.string "あの{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:22 easy_chat_group_misc_line_22
	.globl gEasyChatWordJP_Misc_Arya
gEasyChatWordJP_Misc_Arya: @ 0x08577F2A
	.string "ありゃ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Arya) > 0x4
	.error "gEasyChatWordJP_Misc_Arya may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Arya) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Arya)
	.endif
	@ Decoded text from ROM range: offset=0x577F2E, size=0x3
	.globl gEasyChatWordJP_Misc_Are
gEasyChatWordJP_Misc_Are:
	.string "あれ{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:34 easy_chat_group_misc_line_34
	.globl gEasyChatWordJP_Misc_Areha
gEasyChatWordJP_Misc_Areha: @ 0x08577F31
	.string "あれは{EOS}"
	.if (. - gEasyChatWordJP_Misc_Areha) > 0x4
	.error "gEasyChatWordJP_Misc_Areha may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Areha) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Areha)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:40 easy_chat_group_misc_line_40
	.globl gEasyChatWordJP_Misc_Anna
gEasyChatWordJP_Misc_Anna: @ 0x08577F35
	.string "あんな{EOS}"
	.if (. - gEasyChatWordJP_Misc_Anna) > 0x4
	.error "gEasyChatWordJP_Misc_Anna may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Anna) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Anna)
	.endif
	@ Decoded text from ROM range: offset=0x577F39, size=0x9
	.globl gEasyChatWordJP_Misc_Ue
gEasyChatWordJP_Misc_Ue:
	.string "うえ{EOS}"
	.globl gEasyChatWordJP_Misc_Oku
gEasyChatWordJP_Misc_Oku:
	.string "おく{EOS}"
	.globl gEasyChatWordJP_Misc_Kou
gEasyChatWordJP_Misc_Kou:
	.string "こう{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:64 easy_chat_group_misc_line_64
	.globl gEasyChatWordJP_Misc_Kocchi
gEasyChatWordJP_Misc_Kocchi: @ 0x08577F42
	.string "こっち{EOS}"
	.if (. - gEasyChatWordJP_Misc_Kocchi) > 0x4
	.error "gEasyChatWordJP_Misc_Kocchi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Kocchi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Kocchi)
	.endif
	@ Decoded text from ROM range: offset=0x577F46, size=0x3
	.globl gEasyChatWordJP_Misc_Kono
gEasyChatWordJP_Misc_Kono:
	.string "この{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:76 easy_chat_group_misc_line_76
	.globl gEasyChatWordJP_Misc_Korya
gEasyChatWordJP_Misc_Korya: @ 0x08577F49
	.string "こりゃ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Korya) > 0x4
	.error "gEasyChatWordJP_Misc_Korya may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Korya) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Korya)
	.endif
	@ Decoded text from ROM range: offset=0x577F4D, size=0x3
	.globl gEasyChatWordJP_Misc_Kore
gEasyChatWordJP_Misc_Kore:
	.string "これ{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:88 easy_chat_group_misc_line_88
	.globl gEasyChatWordJP_Misc_Koreda
gEasyChatWordJP_Misc_Koreda: @ 0x08577F50
	.string "これだ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Koreda) > 0x4
	.error "gEasyChatWordJP_Misc_Koreda may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Koreda) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Koreda)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:94 easy_chat_group_misc_line_94
	.globl gEasyChatWordJP_Misc_Koreha
gEasyChatWordJP_Misc_Koreha: @ 0x08577F54
	.string "これは{EOS}"
	.if (. - gEasyChatWordJP_Misc_Koreha) > 0x4
	.error "gEasyChatWordJP_Misc_Koreha may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Koreha) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Koreha)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:100 easy_chat_group_misc_line_100
	.globl gEasyChatWordJP_Misc_Konna
gEasyChatWordJP_Misc_Konna: @ 0x08577F58
	.string "こんな{EOS}"
	.if (. - gEasyChatWordJP_Misc_Konna) > 0x4
	.error "gEasyChatWordJP_Misc_Konna may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Konna) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Konna)
	.endif
	@ Decoded text from ROM range: offset=0x577F5C, size=0x6
	.globl gEasyChatWordJP_Misc_Shita
gEasyChatWordJP_Misc_Shita:
	.string "した{EOS}"
	.globl gEasyChatWordJP_Misc_Sou
gEasyChatWordJP_Misc_Sou:
	.string "そう{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:118 easy_chat_group_misc_line_118
	.globl gEasyChatWordJP_Misc_Socchi
gEasyChatWordJP_Misc_Socchi: @ 0x08577F62
	.string "そっち{EOS}"
	.if (. - gEasyChatWordJP_Misc_Socchi) > 0x4
	.error "gEasyChatWordJP_Misc_Socchi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Socchi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Socchi)
	.endif
	@ Decoded text from ROM range: offset=0x577F66, size=0x3
	.globl gEasyChatWordJP_Misc_Sono
gEasyChatWordJP_Misc_Sono:
	.string "その{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:130 easy_chat_group_misc_line_130
	.globl gEasyChatWordJP_Misc_Sorya
gEasyChatWordJP_Misc_Sorya: @ 0x08577F69
	.string "そりゃ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Sorya) > 0x4
	.error "gEasyChatWordJP_Misc_Sorya may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Sorya) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Sorya)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:136 easy_chat_group_misc_line_136
	.globl gEasyChatWordJP_Misc_Sore
gEasyChatWordJP_Misc_Sore: @ 0x08577F6D
	.string "それ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Sore) > 0x3
	.error "gEasyChatWordJP_Misc_Sore may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Sore) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Misc_Sore)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:142 easy_chat_group_misc_line_142
	.globl gEasyChatWordJP_Misc_Soreda
gEasyChatWordJP_Misc_Soreda: @ 0x08577F70
	.string "それだ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Soreda) > 0x4
	.error "gEasyChatWordJP_Misc_Soreda may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Soreda) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Soreda)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:148 easy_chat_group_misc_line_148
	.globl gEasyChatWordJP_Misc_Soreha
gEasyChatWordJP_Misc_Soreha: @ 0x08577F74
	.string "それは{EOS}"
	.if (. - gEasyChatWordJP_Misc_Soreha) > 0x4
	.error "gEasyChatWordJP_Misc_Soreha may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Soreha) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Soreha)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:154 easy_chat_group_misc_line_154
	.globl gEasyChatWordJP_Misc_Sonna
gEasyChatWordJP_Misc_Sonna: @ 0x08577F78
	.string "そんな{EOS}"
	.if (. - gEasyChatWordJP_Misc_Sonna) > 0x4
	.error "gEasyChatWordJP_Misc_Sonna may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Sonna) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Sonna)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:160 easy_chat_group_misc_line_160
	.globl gEasyChatWordJP_Misc_Temae
gEasyChatWordJP_Misc_Temae: @ 0x08577F7C
	.string "てまえ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Temae) > 0x4
	.error "gEasyChatWordJP_Misc_Temae may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Temae) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Temae)
	.endif
	@ Decoded text from ROM range: offset=0x577F80, size=0x3
	.globl gEasyChatWordJP_Misc_Dou
gEasyChatWordJP_Misc_Dou:
	.string "どう{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:172 easy_chat_group_misc_line_172
	.globl gEasyChatWordJP_Misc_Docchi
gEasyChatWordJP_Misc_Docchi: @ 0x08577F83
	.string "どっち{EOS}"
	.if (. - gEasyChatWordJP_Misc_Docchi) > 0x4
	.error "gEasyChatWordJP_Misc_Docchi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Docchi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Docchi)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:178 easy_chat_group_misc_line_178
	.globl gEasyChatWordJP_Misc_Dono
gEasyChatWordJP_Misc_Dono: @ 0x08577F87
	.string "どの{EOS}"
	.if (. - gEasyChatWordJP_Misc_Dono) > 0x3
	.error "gEasyChatWordJP_Misc_Dono may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Dono) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Misc_Dono)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:184 easy_chat_group_misc_line_184
	.globl gEasyChatWordJP_Misc_Dorya
gEasyChatWordJP_Misc_Dorya: @ 0x08577F8A
	.string "どりゃ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Dorya) > 0x4
	.error "gEasyChatWordJP_Misc_Dorya may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Dorya) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Dorya)
	.endif
	@ Decoded text from ROM range: offset=0x577F8E, size=0x3
	.globl gEasyChatWordJP_Misc_Dore
gEasyChatWordJP_Misc_Dore:
	.string "どれ{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:196 easy_chat_group_misc_line_196
	.globl gEasyChatWordJP_Misc_Dorewo
gEasyChatWordJP_Misc_Dorewo: @ 0x08577F91
	.string "どれを{EOS}"
	.if (. - gEasyChatWordJP_Misc_Dorewo) > 0x4
	.error "gEasyChatWordJP_Misc_Dorewo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Dorewo) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Dorewo)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:202 easy_chat_group_misc_line_202
	.globl gEasyChatWordJP_Misc_Donna
gEasyChatWordJP_Misc_Donna: @ 0x08577F95
	.string "どんな{EOS}"
	.if (. - gEasyChatWordJP_Misc_Donna) > 0x4
	.error "gEasyChatWordJP_Misc_Donna may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Donna) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Donna)
	.endif
	@ Decoded text from ROM range: offset=0x577F99, size=0x3
	.globl gEasyChatWordJP_Misc_Nani
gEasyChatWordJP_Misc_Nani:
	.string "なに{EOS}"

	@ src/data/easy_chat/easy_chat_group_misc.h:214 easy_chat_group_misc_line_214
	.globl gEasyChatWordJP_Misc_Nanka
gEasyChatWordJP_Misc_Nanka: @ 0x08577F9C
	.string "なんか{EOS}"
	.if (. - gEasyChatWordJP_Misc_Nanka) > 0x4
	.error "gEasyChatWordJP_Misc_Nanka may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Nanka) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Nanka)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:220 easy_chat_group_misc_line_220
	.globl gEasyChatWordJP_Misc_Nanda
gEasyChatWordJP_Misc_Nanda: @ 0x08577FA0
	.string "なんだ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Nanda) > 0x4
	.error "gEasyChatWordJP_Misc_Nanda may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Nanda) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Nanda)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:226 easy_chat_group_misc_line_226
	.globl gEasyChatWordJP_Misc_Nande
gEasyChatWordJP_Misc_Nande: @ 0x08577FA4
	.string "なんで{EOS}"
	.if (. - gEasyChatWordJP_Misc_Nande) > 0x4
	.error "gEasyChatWordJP_Misc_Nande may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Nande) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Nande)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:232 easy_chat_group_misc_line_232
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Misc_Nannanda
gEasyChatWordJP_Misc_Nannanda: @ 0x08577FA8
	.string "なんなんだ{EOS}"
	.if (. - gEasyChatWordJP_Misc_Nannanda) != 0x6
	.error "gEasyChatWordJP_Misc_Nannanda must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:238 easy_chat_group_misc_line_238
	.globl gEasyChatWordJP_Misc_Nanno
gEasyChatWordJP_Misc_Nanno: @ 0x08577FAE
	.string "なんの{EOS}"
	.if (. - gEasyChatWordJP_Misc_Nanno) > 0x4
	.error "gEasyChatWordJP_Misc_Nanno may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Nanno) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Nanno)
	.endif

	@ src/data/easy_chat/easy_chat_group_misc.h:244 easy_chat_group_misc_line_244 (+1 aliases)
	.globl gEasyChatWordJP_Misc_Hidari
gEasyChatWordJP_Misc_Hidari: @ 0x08577FB2
	.string "ひだり{EOS}"
	.if (. - gEasyChatWordJP_Misc_Hidari) > 0x4
	.error "gEasyChatWordJP_Misc_Hidari may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Misc_Hidari) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Misc_Hidari)
	.endif
	@ analyzed canonical ROM range 0x08577FB6-0x085781B3
	.globl gEasyChatWordJP_Misc_Migi
gEasyChatWordJP_Misc_Migi: @ 0x08577FB6
	.string "みぎ{EOS}"
	.byte 0x00, 0x00, 0x00 @ alignment padding before gEasyChatGroup_Misc
.if (. - gEasyChatWordJP_Misc_Migi) != 0x6
	.error "Easy Chat Misc migi prefix changed size"
.endif
	.globl gEasyChatGroup_Misc
	.globl gEasyChatWordJP_Misc_Aa
	.set gEasyChatWordJP_Misc_Aa, 0x08577F20 @ JP Easy Chat word; bytes already emitted in preceding ROM data
gEasyChatGroup_Misc: @ 0x08577FBC
	easy_chat_word_info gEasyChatWordJP_Misc_Aa, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Misc_Acchi, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Misc_Ano, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Misc_Arya, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Misc_Are, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Misc_Areha, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Misc_Anna, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Misc_Ue, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Misc_Oku, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Misc_Kou, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWordJP_Misc_Kocchi, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWordJP_Misc_Kono, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWordJP_Misc_Korya, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWordJP_Misc_Kore, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWordJP_Misc_Koreda, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Misc_Koreha, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Misc_Konna, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Misc_Shita, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Misc_Sou, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Misc_Socchi, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Misc_Sono, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Misc_Sorya, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Misc_Sore, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Misc_Soreda, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Misc_Soreha, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Misc_Sonna, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Misc_Temae, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Misc_Dou, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Misc_Docchi, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Misc_Dono, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Misc_Dorya, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Misc_Dore, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Misc_Dorewo, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Misc_Donna, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Misc_Nani, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Misc_Nanka, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Misc_Nanda, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Misc_Nande, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Misc_Nannanda, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Misc_Nanno, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Misc_Hidari, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Misc_Migi, 41, 1 @ word 41
