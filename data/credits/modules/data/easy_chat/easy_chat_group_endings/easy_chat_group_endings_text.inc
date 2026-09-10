.if .L__inc_fragment_select_bbed4fda48c1 == 1
	@ src/data/easy_chat/easy_chat_group_endings.h:4 easy_chat_group_endings_line_4
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Endings_Itashimasu
gEasyChatWordJP_Endings_Itashimasu: @ 0x085763A4
	.string "いたします{EOS}"
	.if (. - gEasyChatWordJP_Endings_Itashimasu) != 0x6
	.error "gEasyChatWordJP_Endings_Itashimasu must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:10 easy_chat_group_endings_line_10
	.globl gEasyChatWordJP_Endings_Orimasu
gEasyChatWordJP_Endings_Orimasu: @ 0x085763AA
	.string "おります{EOS}"
	.if (. - gEasyChatWordJP_Endings_Orimasu) > 0x5
	.error "gEasyChatWordJP_Endings_Orimasu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Orimasu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Orimasu)
	.endif
	@ analyzed canonical ROM range 0x085763AF-0x085763B3
	.globl gEasyChatWordJP_Endings_Ka
gEasyChatWordJP_Endings_Ka: @ 0x085763AF
	.string "か{EOS}"
	.globl gEasyChatWordJP_Endings_Kai
gEasyChatWordJP_Endings_Kai: @ 0x085763B1
	.string "かい{EOS}"
.if (. - gEasyChatWordJP_Endings_Ka) != 0x5
	.error "Easy Chat Endings ka/kai block changed size"
.endif
	.globl gEasyChatWordJP_Endings_Kashira
gEasyChatWordJP_Endings_Kashira: @ 0x085763B4
	.string "かしら{EOS}"
	.if (. - gEasyChatWordJP_Endings_Kashira) > 0x4
	.error "gEasyChatWordJP_Endings_Kashira may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Kashira) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Kashira)
	.endif
	@ Decoded text from ROM range: offset=0x5763B8, size=0xA
	.globl gEasyChatWordJP_Endings_KanaQuestion
gEasyChatWordJP_Endings_KanaQuestion:
	.string "かな？{EOS}"
	.globl gEasyChatWordJP_Endings_Kamo
gEasyChatWordJP_Endings_Kamo:
	.string "かも{EOS}"
	.globl gEasyChatWordJP_Endings_Kure
gEasyChatWordJP_Endings_Kure:
	.string "くれ{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:52 easy_chat_group_endings_line_52
	.globl gEasyChatWordJP_Endings_Gozaimasu
gEasyChatWordJP_Endings_Gozaimasu: @ 0x085763C2
	.string "ございます{EOS}"
	.if (. - gEasyChatWordJP_Endings_Gozaimasu) > 0x6
	.error "gEasyChatWordJP_Endings_Gozaimasu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Gozaimasu) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Endings_Gozaimasu)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:58 easy_chat_group_endings_line_58
	.globl gEasyChatWordJP_Endings_Shigachi
gEasyChatWordJP_Endings_Shigachi: @ 0x085763C8
	.string "しがち{EOS}"
	.if (. - gEasyChatWordJP_Endings_Shigachi) > 0x4
	.error "gEasyChatWordJP_Endings_Shigachi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Shigachi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Shigachi)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:64 easy_chat_group_endings_line_64
	.globl gEasyChatWordJP_Endings_Shimasu
gEasyChatWordJP_Endings_Shimasu: @ 0x085763CC
	.string "します{EOS}"
	.if (. - gEasyChatWordJP_Endings_Shimasu) > 0x4
	.error "gEasyChatWordJP_Endings_Shimasu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Shimasu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Shimasu)
	.endif
	@ Decoded text from ROM range: offset=0x5763D0, size=0x3
	.globl gEasyChatWordJP_Endings_Ja
gEasyChatWordJP_Endings_Ja:
	.string "じゃ{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:76 easy_chat_group_endings_line_76
	.globl gEasyChatWordJP_Endings_Jan
gEasyChatWordJP_Endings_Jan: @ 0x085763D3
	.string "じゃん{EOS}"
	.if (. - gEasyChatWordJP_Endings_Jan) > 0x4
	.error "gEasyChatWordJP_Endings_Jan may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Jan) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Jan)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:82 easy_chat_group_endings_line_82
	.globl gEasyChatWordJP_Endings_Shiyou
gEasyChatWordJP_Endings_Shiyou: @ 0x085763D7
	.string "しよう{EOS}"
	.if (. - gEasyChatWordJP_Endings_Shiyou) > 0x4
	.error "gEasyChatWordJP_Endings_Shiyou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Shiyou) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Shiyou)
	.endif
	@ analyzed canonical ROM range 0x085763DB-0x085763E4
	.globl gEasyChatWordJP_Endings_ZeExclamation
gEasyChatWordJP_Endings_ZeExclamation: @ 0x085763DB
	.string "ぜ!{EOS}"
	.globl gEasyChatWordJP_Endings_ZoExclamation
gEasyChatWordJP_Endings_ZoExclamation: @ 0x085763DE
	.string "ぞ!{EOS}"
	.globl gEasyChatWordJP_Endings_Ta
gEasyChatWordJP_Endings_Ta: @ 0x085763E1
	.string "た{EOS}"
	.globl gEasyChatWordJP_Endings_Da
gEasyChatWordJP_Endings_Da: @ 0x085763E3
	.string "だ{EOS}"
.if (. - gEasyChatWordJP_Endings_ZeExclamation) != 0xA
	.error "Easy Chat Endings ze/zo/ta/da block changed size"
.endif
	.globl gEasyChatWordJP_Endings_Dakarane
gEasyChatWordJP_Endings_Dakarane: @ 0x085763E5
	.string "だからね{EOS}"
	.if (. - gEasyChatWordJP_Endings_Dakarane) > 0x5
	.error "gEasyChatWordJP_Endings_Dakarane may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Dakarane) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Dakarane)
	.endif
	@ Decoded text from ROM range: offset=0x5763EA, size=0x3
	.globl gEasyChatWordJP_Endings_Daze
gEasyChatWordJP_Endings_Daze:
	.string "だぜ{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:124 easy_chat_group_endings_line_124
	.globl gEasyChatWordJP_Endings_Datta
gEasyChatWordJP_Endings_Datta: @ 0x085763ED
	.string "だった{EOS}"
	.if (. - gEasyChatWordJP_Endings_Datta) > 0x4
	.error "gEasyChatWordJP_Endings_Datta may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Datta) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Datta)
	.endif
	@ Decoded text from ROM range: offset=0x5763F1, size=0x6
	.globl gEasyChatWordJP_Endings_Dane
gEasyChatWordJP_Endings_Dane:
	.string "だね{EOS}"
	.globl gEasyChatWordJP_Endings_Dayo
gEasyChatWordJP_Endings_Dayo:
	.string "だよ{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:142 easy_chat_group_endings_line_142
	.globl gEasyChatWordJP_Endings_DayoneeExclamation
gEasyChatWordJP_Endings_DayoneeExclamation: @ 0x085763F7
	.string "だよねー!{EOS}"
	.if (. - gEasyChatWordJP_Endings_DayoneeExclamation) > 0x6
	.error "gEasyChatWordJP_Endings_DayoneeExclamation may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_DayoneeExclamation) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Endings_DayoneeExclamation)
	.endif
	@ Decoded text from ROM range: offset=0x5763FD, size=0x6
	.globl gEasyChatWordJP_Endings_Dawa
gEasyChatWordJP_Endings_Dawa:
	.string "だわ{EOS}"
	.globl gEasyChatWordJP_Endings_Ssu
gEasyChatWordJP_Endings_Ssu:
	.string "ッス{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:160 easy_chat_group_endings_line_160
	.globl gEasyChatWordJP_Endings_Ttekanji
gEasyChatWordJP_Endings_Ttekanji: @ 0x08576403
	.string "ってかんじ{EOS}"
	.if (. - gEasyChatWordJP_Endings_Ttekanji) > 0x6
	.error "gEasyChatWordJP_Endings_Ttekanji may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Ttekanji) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Endings_Ttekanji)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:166 easy_chat_group_endings_line_166
	.globl gEasyChatWordJP_Endings_Ppanashi
gEasyChatWordJP_Endings_Ppanashi: @ 0x08576409
	.string "っぱなし{EOS}"
	.if (. - gEasyChatWordJP_Endings_Ppanashi) > 0x5
	.error "gEasyChatWordJP_Endings_Ppanashi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Ppanashi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Ppanashi)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:172 easy_chat_group_endings_line_172
	.globl gEasyChatWordJP_Endings_Tsumori
gEasyChatWordJP_Endings_Tsumori: @ 0x0857640E
	.string "つもり{EOS}"
	.if (. - gEasyChatWordJP_Endings_Tsumori) > 0x4
	.error "gEasyChatWordJP_Endings_Tsumori may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Tsumori) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Tsumori)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:178 easy_chat_group_endings_line_178
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Endings_Teinai
gEasyChatWordJP_Endings_Teinai: @ 0x08576412
	.string "ていない{EOS}"
	.if (. - gEasyChatWordJP_Endings_Teinai) != 0x5
	.error "gEasyChatWordJP_Endings_Teinai must retain its original byte length"
	.endif
.elseif .L__inc_fragment_select_bbed4fda48c1 == 2
	@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
	.globl gEasyChatWordJP_Endings_Teiru
gEasyChatWordJP_Endings_Teiru: @ 0x08576417
	.string "ている{EOS}"
	.if (. - gEasyChatWordJP_Endings_Teiru) > 0x4
	.error "gEasyChatWordJP_Endings_Teiru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Teiru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Teiru)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:190 easy_chat_group_endings_line_190
	.globl gEasyChatWordJP_Endings_DeesuExclamation
gEasyChatWordJP_Endings_DeesuExclamation: @ 0x0857641B
	.string "でーす!{EOS}"
	.if (. - gEasyChatWordJP_Endings_DeesuExclamation) > 0x5
	.error "gEasyChatWordJP_Endings_DeesuExclamation may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_DeesuExclamation) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_DeesuExclamation)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:196 easy_chat_group_endings_line_196
	.globl gEasyChatWordJP_Endings_Deshita
gEasyChatWordJP_Endings_Deshita: @ 0x08576420
	.string "でした{EOS}"
	.if (. - gEasyChatWordJP_Endings_Deshita) > 0x4
	.error "gEasyChatWordJP_Endings_Deshita may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Deshita) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Deshita)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:202 easy_chat_group_endings_line_202
	.globl gEasyChatWordJP_Endings_DeshoQuestion
gEasyChatWordJP_Endings_DeshoQuestion: @ 0x08576424
	.string "でしょ?{EOS}"
	.if (. - gEasyChatWordJP_Endings_DeshoQuestion) > 0x5
	.error "gEasyChatWordJP_Endings_DeshoQuestion may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_DeshoQuestion) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_DeshoQuestion)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:208 easy_chat_group_endings_line_208
	.globl gEasyChatWordJP_Endings_DeshooExclamation
gEasyChatWordJP_Endings_DeshooExclamation: @ 0x08576429
	.string "でしょー!{EOS}"
	.if (. - gEasyChatWordJP_Endings_DeshooExclamation) > 0x6
	.error "gEasyChatWordJP_Endings_DeshooExclamation may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_DeshooExclamation) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Endings_DeshooExclamation)
	.endif
	@ Decoded text from ROM range: offset=0x57642F, size=0x8
	.globl gEasyChatWordJP_Endings_Desu
gEasyChatWordJP_Endings_Desu:
	.string "です{EOS}"
	.globl gEasyChatWordJP_Endings_DesukaQuestion
gEasyChatWordJP_Endings_DesukaQuestion:
	.string "ですか？{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:226 easy_chat_group_endings_line_226
	.globl gEasyChatWordJP_Endings_Desuyo
gEasyChatWordJP_Endings_Desuyo: @ 0x08576437
	.string "ですよ{EOS}"
	.if (. - gEasyChatWordJP_Endings_Desuyo) > 0x4
	.error "gEasyChatWordJP_Endings_Desuyo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Desuyo) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Desuyo)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:232 easy_chat_group_endings_line_232
	.globl gEasyChatWordJP_Endings_Desuwa
gEasyChatWordJP_Endings_Desuwa: @ 0x0857643B
	.string "ですわ{EOS}"
	.if (. - gEasyChatWordJP_Endings_Desuwa) > 0x4
	.error "gEasyChatWordJP_Endings_Desuwa may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Desuwa) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Desuwa)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:238 easy_chat_group_endings_line_238
	.globl gEasyChatWordJP_Endings_DounanoQuestion
gEasyChatWordJP_Endings_DounanoQuestion: @ 0x0857643F
	.string "どうなの?{EOS}"
	.if (. - gEasyChatWordJP_Endings_DounanoQuestion) > 0x6
	.error "gEasyChatWordJP_Endings_DounanoQuestion may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_DounanoQuestion) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Endings_DounanoQuestion)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:244 easy_chat_group_endings_line_244
	.globl gEasyChatWordJP_Endings_DouyoQuestion
gEasyChatWordJP_Endings_DouyoQuestion: @ 0x08576445
	.string "どうよ?{EOS}"
	.if (. - gEasyChatWordJP_Endings_DouyoQuestion) > 0x5
	.error "gEasyChatWordJP_Endings_DouyoQuestion may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_DouyoQuestion) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_DouyoQuestion)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:250 easy_chat_group_endings_line_250
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Endings_Tokaitte
gEasyChatWordJP_Endings_Tokaitte: @ 0x0857644A
	.string "とかいって{EOS}"
	.if (. - gEasyChatWordJP_Endings_Tokaitte) != 0x6
	.error "gEasyChatWordJP_Endings_Tokaitte must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:256 easy_chat_group_endings_line_256
	.globl gEasyChatWordJP_Endings_Nasai
gEasyChatWordJP_Endings_Nasai: @ 0x08576450
	.string "なさい{EOS}"
	.if (. - gEasyChatWordJP_Endings_Nasai) > 0x4
	.error "gEasyChatWordJP_Endings_Nasai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Nasai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Nasai)
	.endif
	@ Decoded text from ROM range: offset=0x576454, size=0x3
	.globl gEasyChatWordJP_Endings_Nano
gEasyChatWordJP_Endings_Nano:
	.string "なの{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:268 easy_chat_group_endings_line_268
	.globl gEasyChatWordJP_Endings_Nanoka
gEasyChatWordJP_Endings_Nanoka: @ 0x08576457
	.string "なのか{EOS}"
	.if (. - gEasyChatWordJP_Endings_Nanoka) > 0x4
	.error "gEasyChatWordJP_Endings_Nanoka may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Nanoka) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Nanoka)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:274 easy_chat_group_endings_line_274
	.globl gEasyChatWordJP_Endings_Nanoda
gEasyChatWordJP_Endings_Nanoda: @ 0x0857645B
	.string "なのだ{EOS}"
	.if (. - gEasyChatWordJP_Endings_Nanoda) > 0x4
	.error "gEasyChatWordJP_Endings_Nanoda may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Nanoda) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Nanoda)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:280 easy_chat_group_endings_line_280
	.globl gEasyChatWordJP_Endings_Nanoyo
gEasyChatWordJP_Endings_Nanoyo: @ 0x0857645F
	.string "なのよ{EOS}"
	.if (. - gEasyChatWordJP_Endings_Nanoyo) > 0x4
	.error "gEasyChatWordJP_Endings_Nanoyo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Nanoyo) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Nanoyo)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:286 easy_chat_group_endings_line_286
	.globl gEasyChatWordJP_Endings_Nandane
gEasyChatWordJP_Endings_Nandane: @ 0x08576463
	.string "なんだね{EOS}"
	.if (. - gEasyChatWordJP_Endings_Nandane) > 0x5
	.error "gEasyChatWordJP_Endings_Nandane may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Nandane) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Nandane)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:292 easy_chat_group_endings_line_292
	.globl gEasyChatWordJP_Endings_Nandesu
gEasyChatWordJP_Endings_Nandesu: @ 0x08576468
	.string "なんです{EOS}"
	.if (. - gEasyChatWordJP_Endings_Nandesu) > 0x5
	.error "gEasyChatWordJP_Endings_Nandesu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Nandesu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Nandesu)
	.endif
.elseif .L__inc_fragment_select_bbed4fda48c1 == 3

	@ src/data/easy_chat/easy_chat_group_endings.h:298 easy_chat_group_endings_line_298
	.globl gEasyChatWordJP_Endings_Nantene
gEasyChatWordJP_Endings_Nantene: @ 0x0857646D
	.string "なんてね{EOS}"
	.if (. - gEasyChatWordJP_Endings_Nantene) > 0x5
	.error "gEasyChatWordJP_Endings_Nantene may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Nantene) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Nantene)
	.endif

	@ Priority C: Easy Chat / Endings words 50-53.
.Lbatch81_text_start_gText_Rom_576472:
	.globl gEasyChatWord_Endings_Ne
gEasyChatWord_Endings_Ne: @ 0x08576472
	.string "ね{EOS}"

	.globl gEasyChatWord_Endings_Nee
gEasyChatWord_Endings_Nee: @ 0x08576474
	.string "ねー{EOS}"

	.globl gEasyChatWord_Endings_No
gEasyChatWord_Endings_No: @ 0x08576477
	.string "の{EOS}"

	.globl gEasyChatWord_Endings_NoQuestion
gEasyChatWord_Endings_NoQuestion: @ 0x08576479
	.string "の?{EOS}"

	.if (. - gEasyChatWord_Endings_Ne) != 0xA
	.error "Easy Chat Endings words 50-53 must retain their original 0xA-byte range"
	.endif
	.globl gEasyChatWordJP_Endings_Bakkari
gEasyChatWordJP_Endings_Bakkari: @ 0x0857647C
	.string "ばっかり{EOS}"
	.if (. - gEasyChatWordJP_Endings_Bakkari) > 0x5
	.error "gEasyChatWordJP_Endings_Bakkari may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Bakkari) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Bakkari)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:334 easy_chat_group_endings_line_334
	.globl gEasyChatWordJP_Endings_MaasuExclamation
gEasyChatWordJP_Endings_MaasuExclamation: @ 0x08576481
	.string "まーす!{EOS}"
	.if (. - gEasyChatWordJP_Endings_MaasuExclamation) > 0x5
	.error "gEasyChatWordJP_Endings_MaasuExclamation may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_MaasuExclamation) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_MaasuExclamation)
	.endif
	@ Decoded text from ROM range: offset=0x576486, size=0x3
	.globl gEasyChatWordJP_Endings_Masu
gEasyChatWordJP_Endings_Masu:
	.string "ます{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:346 easy_chat_group_endings_line_346
	.globl gEasyChatWordJP_Endings_Masuwa
gEasyChatWordJP_Endings_Masuwa: @ 0x08576489
	.string "ますわ{EOS}"
	.if (. - gEasyChatWordJP_Endings_Masuwa) > 0x4
	.error "gEasyChatWordJP_Endings_Masuwa may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Masuwa) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Masuwa)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:352 easy_chat_group_endings_line_352
	.globl gEasyChatWordJP_Endings_Masen
gEasyChatWordJP_Endings_Masen: @ 0x0857648D
	.string "ません{EOS}"
	.if (. - gEasyChatWordJP_Endings_Masen) > 0x4
	.error "gEasyChatWordJP_Endings_Masen may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Masen) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Masen)
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:358 easy_chat_group_endings_line_358
	.globl gEasyChatWordJP_Endings_Mitaina
gEasyChatWordJP_Endings_Mitaina: @ 0x08576491
	.string "みたいな{EOS}"
	.if (. - gEasyChatWordJP_Endings_Mitaina) > 0x5
	.error "gEasyChatWordJP_Endings_Mitaina may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Mitaina) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Endings_Mitaina)
	.endif
	@ Decoded text from ROM range: offset=0x576496, size=0xC
	.globl gEasyChatWordJP_Endings_Mono
gEasyChatWordJP_Endings_Mono:
	.string "もの{EOS}"
	.globl gEasyChatWordJP_Endings_Mon
gEasyChatWordJP_Endings_Mon:
	.string "もん{EOS}"
	.globl gEasyChatWordJP_Endings_YoExclamation
gEasyChatWordJP_Endings_YoExclamation:
	.string "よ！{EOS}"
	.globl gEasyChatWordJP_Endings_Yoo
gEasyChatWordJP_Endings_Yoo:
	.string "よー{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:388 easy_chat_group_endings_line_388
	.globl gEasyChatWordJP_Endings_Yoon
gEasyChatWordJP_Endings_Yoon: @ 0x085764A2
	.string "よーん{EOS}"
	.if (. - gEasyChatWordJP_Endings_Yoon) > 0x4
	.error "gEasyChatWordJP_Endings_Yoon may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Yoon) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Yoon)
	.endif
	@ Decoded text from ROM range: offset=0x5764A6, size=0x9
	.globl gEasyChatWordJP_Endings_Yone
gEasyChatWordJP_Endings_Yone:
	.string "よね{EOS}"
	.globl gEasyChatWordJP_Endings_Ruyo
gEasyChatWordJP_Endings_Ruyo:
	.string "るよ{EOS}"
	.globl gEasyChatWordJP_Endings_Wake
gEasyChatWordJP_Endings_Wake:
	.string "わけ{EOS}"

	@ src/data/easy_chat/easy_chat_group_endings.h:412 easy_chat_group_endings_line_412
	.globl gEasyChatWordJP_Endings_WayoExclamation
gEasyChatWordJP_Endings_WayoExclamation: @ 0x085764AF
	.string "わよ!{EOS}"
	.if (. - gEasyChatWordJP_Endings_WayoExclamation) > 0x4
	.error "gEasyChatWordJP_Endings_WayoExclamation may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_WayoExclamation) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_WayoExclamation)
	.endif
	@ analyzed canonical ROM range 0x085764B3-0x085767EF
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	@ prefix before aligned word-info array: 0x1 bytes
	.byte 0x00
	.globl gEasyChatGroup_Endings
gEasyChatGroup_Endings: @ 0x085764B4
	easy_chat_word_info gEasyChatWordJP_Endings_Itashimasu, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Endings_Orimasu, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Endings_Ka, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Endings_Kai, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Endings_Kashira, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Endings_KanaQuestion, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Endings_Kamo, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Endings_Kure, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Endings_Gozaimasu, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Endings_Shigachi, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWordJP_Endings_Shimasu, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWordJP_Endings_Ja, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWordJP_Endings_Jan, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWordJP_Endings_Shiyou, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWordJP_Endings_ZeExclamation, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Endings_ZoExclamation, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Endings_Ta, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Endings_Da, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Endings_Dakarane, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Endings_Daze, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Endings_Datta, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Endings_Dane, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Endings_Dayo, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Endings_DayoneeExclamation, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Endings_Dawa, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Endings_Ssu, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Endings_Ttekanji, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Endings_Ppanashi, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Endings_Tsumori, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Endings_Teinai, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Endings_Teiru, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Endings_DeesuExclamation, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Endings_Deshita, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Endings_DeshoQuestion, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Endings_DeshooExclamation, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Endings_Desu, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Endings_DesukaQuestion, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Endings_Desuyo, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Endings_Desuwa, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Endings_DounanoQuestion, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Endings_DouyoQuestion, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Endings_Tokaitte, 41, 1 @ word 41
	easy_chat_word_info gEasyChatWordJP_Endings_Nasai, 42, 1 @ word 42
	easy_chat_word_info gEasyChatWordJP_Endings_Nano, 43, 1 @ word 43
	easy_chat_word_info gEasyChatWordJP_Endings_Nanoka, 44, 1 @ word 44
	easy_chat_word_info gEasyChatWordJP_Endings_Nanoda, 45, 1 @ word 45
	easy_chat_word_info gEasyChatWordJP_Endings_Nanoyo, 46, 1 @ word 46
	easy_chat_word_info gEasyChatWordJP_Endings_Nandane, 47, 1 @ word 47
	easy_chat_word_info gEasyChatWordJP_Endings_Nandesu, 48, 1 @ word 48
	easy_chat_word_info gEasyChatWordJP_Endings_Nantene, 49, 1 @ word 49
	easy_chat_word_info gEasyChatWord_Endings_Ne, 50, 1 @ word 50
	easy_chat_word_info gEasyChatWord_Endings_Nee, 51, 1 @ word 51
	easy_chat_word_info gEasyChatWord_Endings_No, 52, 1 @ word 52
	easy_chat_word_info gEasyChatWord_Endings_NoQuestion, 53, 1 @ word 53
	easy_chat_word_info gEasyChatWordJP_Endings_Bakkari, 54, 1 @ word 54
	easy_chat_word_info gEasyChatWordJP_Endings_MaasuExclamation, 55, 1 @ word 55
	easy_chat_word_info gEasyChatWordJP_Endings_Masu, 56, 1 @ word 56
	easy_chat_word_info gEasyChatWordJP_Endings_Masuwa, 57, 1 @ word 57
	easy_chat_word_info gEasyChatWordJP_Endings_Masen, 58, 1 @ word 58
	easy_chat_word_info gEasyChatWordJP_Endings_Mitaina, 59, 1 @ word 59
	easy_chat_word_info gEasyChatWordJP_Endings_Mono, 60, 1 @ word 60
	easy_chat_word_info gEasyChatWordJP_Endings_Mon, 61, 1 @ word 61
	easy_chat_word_info gEasyChatWordJP_Endings_YoExclamation, 62, 1 @ word 62
	easy_chat_word_info gEasyChatWordJP_Endings_Yoo, 63, 1 @ word 63
	easy_chat_word_info gEasyChatWordJP_Endings_Yoon, 64, 1 @ word 64
	easy_chat_word_info gEasyChatWordJP_Endings_Yone, 65, 1 @ word 65
	easy_chat_word_info gEasyChatWordJP_Endings_Ruyo, 66, 1 @ word 66
	easy_chat_word_info gEasyChatWordJP_Endings_Wake, 67, 1 @ word 67
	easy_chat_word_info gEasyChatWordJP_Endings_WayoExclamation, 68, 1 @ word 68
.elseif .L__inc_fragment_select_bbed4fda48c1 == 4
	@ src/data/easy_chat/easy_chat_group_endings.h:184 easy_chat_group_endings_line_184
	.globl gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A985E
gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A985E: @ 0x085A985E
	.string "ている{EOS}"
	.if (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A985E) > 0x4
	.error "gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A985E may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A985E) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Teiru_Copy_Rom_5A985E)
	.endif

@ Proven resegmentation of sleep/unaffected battle-string chain 0x085A9862-0x085A9881
.globl gBattleStringJP_PKMNALREADYASLEEP2
gBattleStringJP_PKMNALREADYASLEEP2: @ 0x085A9862
.byte 0xFD, 0x0F, 0x1A, 0x00, 0x0D, 0x44, 0x16, 0xFE, 0x18, 0x21, 0x50, 0x13, 0x02, 0x29, 0xFF
.if (. - gBattleStringJP_PKMNALREADYASLEEP2) != 0xF
.error "gBattleStringJP_PKMNALREADYASLEEP2 must retain its proven 0xF-byte text span"
.endif

.globl gBattleStringJP_PKMNWASNTAFFECTED
gBattleStringJP_PKMNWASNTAFFECTED: @ 0x085A9871
.byte 0x0C, 0x06, 0x0C, 0x00, 0xFD, 0x10, 0x16, 0x1A, 0xFE, 0x07, 0x06, 0x15, 0x06, 0x50, 0x10, 0xAB, 0xFF
.if (. - gBattleStringJP_PKMNWASNTAFFECTED) != 0x11
.error "gBattleStringJP_PKMNWASNTAFFECTED must retain its proven 0x11-byte text span"
.endif
.elseif .L__inc_fragment_select_bbed4fda48c1 == 5
	@ src/data/easy_chat/easy_chat_group_endings.h:196 easy_chat_group_endings_line_196
	.globl gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1E2
gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1E2: @ 0x085CD1E2
	.string "でした{EOS}"
	.if (. - gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1E2) > 0x4
	.error "gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1E2 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1E2) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1E2)
	.endif

	.globl gText_MysteryEventSaveSucceeded
gText_MysteryEventSaveSucceeded: @ 0x085CD1E6
	.string "セーブできました{EOS}"
	.if (. - gText_MysteryEventSaveSucceeded) != 0x9
	.error "gText_MysteryEventSaveSucceeded must retain its original byte length"
	.endif

	@ The final "でした$" suffix is emitted at 0x085CD1F7 below.
	.globl gText_MysteryEventLoadFailed
gText_MysteryEventLoadFailed: @ 0x085CD1EF
	.string "ロードできません"
	.if (. - gText_MysteryEventLoadFailed) != 0x8
	.error "gText_MysteryEventLoadFailed prefix must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_endings.h:196 easy_chat_group_endings_line_196
	.globl gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1F7
gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1F7: @ 0x085CD1F7
	.string "でした{EOS}"
	.if (. - gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1F7) > 0x4
	.error "gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1F7 may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1F7) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Endings_Deshita_Copy_Rom_5CD1F7)
	.endif
.endif
