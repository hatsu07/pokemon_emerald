	@ src/data/easy_chat/easy_chat_group_time.h:16 easy_chat_group_time_line_16
	.globl gEasyChatWordJP_Time_Ashita
gEasyChatWordJP_Time_Ashita: @ 0x08577C46
	.string "あした{EOS}"
	.if (. - gEasyChatWordJP_Time_Ashita) > 0x4
	.error "gEasyChatWordJP_Time_Ashita may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Ashita) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Ashita)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:22 easy_chat_group_time_line_22
	.globl gEasyChatWordJP_Time_Ichidomo
gEasyChatWordJP_Time_Ichidomo: @ 0x08577C4A
	.string "いちども{EOS}"
	.if (. - gEasyChatWordJP_Time_Ichidomo) > 0x5
	.error "gEasyChatWordJP_Time_Ichidomo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Ichidomo) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Ichidomo)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:28 easy_chat_group_time_line_28
	.globl gEasyChatWordJP_Time_Ichinichi
gEasyChatWordJP_Time_Ichinichi: @ 0x08577C4F
	.string "いちにち{EOS}"
	.if (. - gEasyChatWordJP_Time_Ichinichi) > 0x5
	.error "gEasyChatWordJP_Time_Ichinichi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Ichinichi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Ichinichi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:34 easy_chat_group_time_line_34
	.globl gEasyChatWordJP_Time_Itsuka
gEasyChatWordJP_Time_Itsuka: @ 0x08577C54
	.string "いつか{EOS}"
	.if (. - gEasyChatWordJP_Time_Itsuka) > 0x4
	.error "gEasyChatWordJP_Time_Itsuka may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Itsuka) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Itsuka)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:40 easy_chat_group_time_line_40
	.globl gEasyChatWordJP_Time_Itsumo
gEasyChatWordJP_Time_Itsumo: @ 0x08577C58
	.string "いつも{EOS}"
	.if (. - gEasyChatWordJP_Time_Itsumo) > 0x4
	.error "gEasyChatWordJP_Time_Itsumo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Itsumo) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Itsumo)
	.endif
	@ Decoded text from ROM range: offset=0x577C5C, size=0x3
	.globl gEasyChatWordJP_Time_Ima
gEasyChatWordJP_Time_Ima:
	.string "いま{EOS}"

	@ src/data/easy_chat/easy_chat_group_time.h:52 easy_chat_group_time_line_52
	.globl gEasyChatWordJP_Time_Eien
gEasyChatWordJP_Time_Eien: @ 0x08577C5F
	.string "えいえん{EOS}"
	.if (. - gEasyChatWordJP_Time_Eien) > 0x5
	.error "gEasyChatWordJP_Time_Eien may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Eien) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Eien)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:58 easy_chat_group_time_line_58
	.globl gEasyChatWordJP_Time_Ototoi
gEasyChatWordJP_Time_Ototoi: @ 0x08577C64
	.string "おととい{EOS}"
	.if (. - gEasyChatWordJP_Time_Ototoi) > 0x5
	.error "gEasyChatWordJP_Time_Ototoi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Ototoi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Ototoi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:64 easy_chat_group_time_line_64
	.globl gEasyChatWordJP_Time_Owari
gEasyChatWordJP_Time_Owari: @ 0x08577C69
	.string "おわり{EOS}"
	.if (. - gEasyChatWordJP_Time_Owari) > 0x4
	.error "gEasyChatWordJP_Time_Owari may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Owari) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Owari)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:70 easy_chat_group_time_line_70 (+1 aliases)
	.globl gEasyChatWordJP_Time_Kayoubi
gEasyChatWordJP_Time_Kayoubi: @ 0x08577C6D
	.string "かようび{EOS}"
	.if (. - gEasyChatWordJP_Time_Kayoubi) > 0x5
	.error "gEasyChatWordJP_Time_Kayoubi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Kayoubi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Kayoubi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:76 easy_chat_group_time_line_76
	.globl gEasyChatWordJP_Time_Kinou
gEasyChatWordJP_Time_Kinou: @ 0x08577C72
	.string "きのう{EOS}"
	.if (. - gEasyChatWordJP_Time_Kinou) > 0x4
	.error "gEasyChatWordJP_Time_Kinou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Kinou) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Kinou)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:82 easy_chat_group_time_line_82
	.globl gEasyChatWordJP_Time_Kyou
gEasyChatWordJP_Time_Kyou: @ 0x08577C76
	.string "きょう{EOS}"
	.if (. - gEasyChatWordJP_Time_Kyou) > 0x4
	.error "gEasyChatWordJP_Time_Kyou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Kyou) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Kyou)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:88 easy_chat_group_time_line_88 (+1 aliases)
	.globl gEasyChatWordJP_Time_Kinyoubi
gEasyChatWordJP_Time_Kinyoubi: @ 0x08577C7A
	.string "きんようび{EOS}"
	.if (. - gEasyChatWordJP_Time_Kinyoubi) > 0x6
	.error "gEasyChatWordJP_Time_Kinyoubi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Kinyoubi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Time_Kinyoubi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:94 easy_chat_group_time_line_94 (+1 aliases)
	.globl gEasyChatWordJP_Time_Getsuyoubi
gEasyChatWordJP_Time_Getsuyoubi: @ 0x08577C80
	.string "げつようび{EOS}"
	.if (. - gEasyChatWordJP_Time_Getsuyoubi) > 0x6
	.error "gEasyChatWordJP_Time_Getsuyoubi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Getsuyoubi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Time_Getsuyoubi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:100 easy_chat_group_time_line_100
	.globl gEasyChatWordJP_Time_Konoato
gEasyChatWordJP_Time_Konoato: @ 0x08577C86
	.string "このあと{EOS}"
	.if (. - gEasyChatWordJP_Time_Konoato) > 0x5
	.error "gEasyChatWordJP_Time_Konoato may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Konoato) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Konoato)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:106 easy_chat_group_time_line_106
	.globl gEasyChatWordJP_Time_Konomae
gEasyChatWordJP_Time_Konomae: @ 0x08577C8B
	.string "このまえ{EOS}"
	.if (. - gEasyChatWordJP_Time_Konomae) > 0x5
	.error "gEasyChatWordJP_Time_Konomae may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Konomae) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Konomae)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:112 easy_chat_group_time_line_112
	.globl gEasyChatWordJP_Time_Kondo
gEasyChatWordJP_Time_Kondo: @ 0x08577C90
	.string "こんど{EOS}"
	.if (. - gEasyChatWordJP_Time_Kondo) > 0x4
	.error "gEasyChatWordJP_Time_Kondo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Kondo) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Kondo)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:118 easy_chat_group_time_line_118 (+1 aliases)
	.globl gEasyChatWordJP_Time_Jikan
gEasyChatWordJP_Time_Jikan: @ 0x08577C94
	.string "じかん{EOS}"
	.if (. - gEasyChatWordJP_Time_Jikan) > 0x4
	.error "gEasyChatWordJP_Time_Jikan may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Jikan) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Jikan)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:124 easy_chat_group_time_line_124
	.globl gEasyChatWordJP_Time_Shuuryou
gEasyChatWordJP_Time_Shuuryou: @ 0x08577C98
	.string "しゅうりょう{EOS}"
	.if (. - gEasyChatWordJP_Time_Shuuryou) > 0x7
	.error "gEasyChatWordJP_Time_Shuuryou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Shuuryou) < 0x7
	.space 0x7 - (. - gEasyChatWordJP_Time_Shuuryou)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:130 easy_chat_group_time_line_130 (+1 aliases)
	.globl gEasyChatWordJP_Time_Suiyoubi
gEasyChatWordJP_Time_Suiyoubi: @ 0x08577C9F
	.string "すいようび{EOS}"
	.if (. - gEasyChatWordJP_Time_Suiyoubi) > 0x6
	.error "gEasyChatWordJP_Time_Suiyoubi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Suiyoubi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Time_Suiyoubi)
	.endif
	@ Decoded text from ROM range: offset=0x577CA5, size=0x3
	.globl gEasyChatWordJP_Time_Sugu
gEasyChatWordJP_Time_Sugu:
	.string "すぐ{EOS}"

	@ src/data/easy_chat/easy_chat_group_time.h:142 easy_chat_group_time_line_142
	.globl gEasyChatWordJP_Time_Sutaato
gEasyChatWordJP_Time_Sutaato: @ 0x08577CA8
	.string "スタート{EOS}"
	.if (. - gEasyChatWordJP_Time_Sutaato) > 0x5
	.error "gEasyChatWordJP_Time_Sutaato may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Sutaato) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Sutaato)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:148 easy_chat_group_time_line_148
	.globl gEasyChatWordJP_Time_Zutto
gEasyChatWordJP_Time_Zutto: @ 0x08577CAD
	.string "ずっと{EOS}"
	.if (. - gEasyChatWordJP_Time_Zutto) > 0x4
	.error "gEasyChatWordJP_Time_Zutto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Zutto) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Zutto)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:154 easy_chat_group_time_line_154
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Time_Sutoppu
gEasyChatWordJP_Time_Sutoppu: @ 0x08577CB1
	.string "ストップ{EOS}"
	.if (. - gEasyChatWordJP_Time_Sutoppu) != 0x5
	.error "gEasyChatWordJP_Time_Sutoppu must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:160 easy_chat_group_time_line_160
	.globl gEasyChatWordJP_Time_Sonouchi
gEasyChatWordJP_Time_Sonouchi: @ 0x08577CB6
	.string "そのうち{EOS}"
	.if (. - gEasyChatWordJP_Time_Sonouchi) > 0x5
	.error "gEasyChatWordJP_Time_Sonouchi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Sonouchi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Sonouchi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:166 easy_chat_group_time_line_166
	.globl gEasyChatWordJP_Time_Tsuini
gEasyChatWordJP_Time_Tsuini: @ 0x08577CBB
	.string "ついに{EOS}"
	.if (. - gEasyChatWordJP_Time_Tsuini) > 0x4
	.error "gEasyChatWordJP_Time_Tsuini may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Tsuini) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Tsuini)
	.endif
	@ Decoded text from ROM range: offset=0x577CBF, size=0x6
	.globl gEasyChatWordJP_Time_Tsugi
gEasyChatWordJP_Time_Tsugi:
	.string "つぎ{EOS}"
	.globl gEasyChatWordJP_Time_Toki
gEasyChatWordJP_Time_Toki:
	.string "とき{EOS}"

	@ src/data/easy_chat/easy_chat_group_time.h:184 easy_chat_group_time_line_184 (+1 aliases)
	.globl gEasyChatWordJP_Time_Doyoubi
gEasyChatWordJP_Time_Doyoubi: @ 0x08577CC5
	.string "どようび{EOS}"
	.if (. - gEasyChatWordJP_Time_Doyoubi) > 0x5
	.error "gEasyChatWordJP_Time_Doyoubi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Doyoubi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Doyoubi)
	.endif
	@ Decoded text from ROM range: offset=0x577CCA, size=0x3
	.globl gEasyChatWordJP_Time_Natsu
gEasyChatWordJP_Time_Natsu:
	.string "なつ{EOS}"

	@ src/data/easy_chat/easy_chat_group_time.h:196 easy_chat_group_time_line_196 (+1 aliases)
	.globl gEasyChatWordJP_Time_Nichiyoubi
gEasyChatWordJP_Time_Nichiyoubi: @ 0x08577CCD
	.string "にちようび{EOS}"
	.if (. - gEasyChatWordJP_Time_Nichiyoubi) > 0x6
	.error "gEasyChatWordJP_Time_Nichiyoubi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Nichiyoubi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Time_Nichiyoubi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:202 easy_chat_group_time_line_202
	.globl gEasyChatWordJP_Time_Hajime
gEasyChatWordJP_Time_Hajime: @ 0x08577CD3
	.string "はじめ{EOS}"
	.if (. - gEasyChatWordJP_Time_Hajime) > 0x4
	.error "gEasyChatWordJP_Time_Hajime may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Hajime) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Hajime)
	.endif
	@ Decoded text from ROM range: offset=0x577CD7, size=0x3
	.globl gEasyChatWordJP_Time_Haru
gEasyChatWordJP_Time_Haru:
	.string "はる{EOS}"

	@ src/data/easy_chat/easy_chat_group_time.h:214 easy_chat_group_time_line_214 (+3 aliases)
	.globl gEasyChatWordJP_Time_Hiru
gEasyChatWordJP_Time_Hiru: @ 0x08577CDA
	.string "ひる{EOS}"
	.if (. - gEasyChatWordJP_Time_Hiru) > 0x3
	.error "gEasyChatWordJP_Time_Hiru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Hiru) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Time_Hiru)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:220 easy_chat_group_time_line_220
	.globl gEasyChatWordJP_Time_Fuyu
gEasyChatWordJP_Time_Fuyu: @ 0x08577CDD
	.string "ふゆ{EOS}"
	.if (. - gEasyChatWordJP_Time_Fuyu) > 0x3
	.error "gEasyChatWordJP_Time_Fuyu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Fuyu) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Time_Fuyu)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:226 easy_chat_group_time_line_226
	.globl gEasyChatWordJP_Time_Mainichi
gEasyChatWordJP_Time_Mainichi: @ 0x08577CE0
	.string "まいにち{EOS}"
	.if (. - gEasyChatWordJP_Time_Mainichi) > 0x5
	.error "gEasyChatWordJP_Time_Mainichi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Mainichi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Mainichi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:232 easy_chat_group_time_line_232
	.globl gEasyChatWordJP_Time_Mukashi
gEasyChatWordJP_Time_Mukashi: @ 0x08577CE5
	.string "むかし{EOS}"
	.if (. - gEasyChatWordJP_Time_Mukashi) > 0x4
	.error "gEasyChatWordJP_Time_Mukashi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Mukashi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Mukashi)
	.endif
	@ Decoded text from ROM range: offset=0x577CE9, size=0x3
	.globl gEasyChatWordJP_Time_Mou
gEasyChatWordJP_Time_Mou:
	.string "もう{EOS}"

	@ src/data/easy_chat/easy_chat_group_time.h:244 easy_chat_group_time_line_244
	.globl gEasyChatWordJP_Time_Mousugu
gEasyChatWordJP_Time_Mousugu: @ 0x08577CEC
	.string "もうすぐ{EOS}"
	.if (. - gEasyChatWordJP_Time_Mousugu) > 0x5
	.error "gEasyChatWordJP_Time_Mousugu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Mousugu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Time_Mousugu)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:250 easy_chat_group_time_line_250 (+1 aliases)
	.globl gEasyChatWordJP_Time_Mokuyoubi
gEasyChatWordJP_Time_Mokuyoubi: @ 0x08577CF1
	.string "もくようび{EOS}"
	.if (. - gEasyChatWordJP_Time_Mokuyoubi) > 0x6
	.error "gEasyChatWordJP_Time_Mokuyoubi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Mokuyoubi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Time_Mokuyoubi)
	.endif

	@ src/data/easy_chat/easy_chat_group_time.h:256 easy_chat_group_time_line_256
	.globl gEasyChatWordJP_Time_Yonaka
gEasyChatWordJP_Time_Yonaka: @ 0x08577CF7
	.string "よなか{EOS}"
	.if (. - gEasyChatWordJP_Time_Yonaka) > 0x4
	.error "gEasyChatWordJP_Time_Yonaka may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Yonaka) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Yonaka)
	.endif
	@ Decoded text from ROM range: offset=0x577CFB, size=0x3
	.globl gEasyChatWordJP_Time_Yoru
gEasyChatWordJP_Time_Yoru:
	.string "よる{EOS}"

	@ src/data/easy_chat/easy_chat_group_time.h:268 easy_chat_group_time_line_268
	.globl gEasyChatWordJP_Time_Raishuu
gEasyChatWordJP_Time_Raishuu: @ 0x08577CFE
	.string "らいしゅう{EOS}"
	.if (. - gEasyChatWordJP_Time_Raishuu) > 0x6
	.error "gEasyChatWordJP_Time_Raishuu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Raishuu) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Time_Raishuu)
	.endif
	@ analyzed canonical ROM range 0x08577D04-0x08577F22
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	.globl gEasyChatGroup_Time
	.globl gEasyChatWordJP_Time_Aki
	.set gEasyChatWordJP_Time_Aki, 0x08577C40 @ JP Easy Chat word; bytes already emitted in preceding ROM data
	.globl gEasyChatWordJP_Time_Asa
	.set gEasyChatWordJP_Time_Asa, 0x08577C43 @ JP Easy Chat word; bytes already emitted in preceding ROM data
gEasyChatGroup_Time: @ 0x08577D04
	easy_chat_word_info gEasyChatWordJP_Time_Aki, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Time_Asa, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Time_Ashita, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Time_Ichidomo, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Time_Ichinichi, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Time_Itsuka, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Time_Itsumo, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Time_Ima, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Time_Eien, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Time_Ototoi, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWordJP_Time_Owari, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWordJP_Time_Kayoubi, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWordJP_Time_Kinou, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWordJP_Time_Kyou, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWordJP_Time_Kinyoubi, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Time_Getsuyoubi, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Time_Konoato, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Time_Konomae, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Time_Kondo, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Time_Jikan, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Time_Shuuryou, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Time_Suiyoubi, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Time_Sugu, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Time_Sutaato, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Time_Zutto, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Time_Sutoppu, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Time_Sonouchi, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Time_Tsuini, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Time_Tsugi, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Time_Toki, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Time_Doyoubi, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Time_Natsu, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Time_Nichiyoubi, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Time_Hajime, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Time_Haru, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Time_Hiru, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Time_Fuyu, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Time_Mainichi, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Time_Mukashi, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Time_Mou, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Time_Mousugu, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Time_Mokuyoubi, 41, 1 @ word 41
	easy_chat_word_info gEasyChatWordJP_Time_Yonaka, 42, 1 @ word 42
	easy_chat_word_info gEasyChatWordJP_Time_Yoru, 43, 1 @ word 43
	easy_chat_word_info gEasyChatWordJP_Time_Raishuu, 44, 1 @ word 44
	@ suffix after word-info array: 0x3 bytes
	.byte 0x01, 0x01, 0xFF
