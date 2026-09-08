	@ src/data/easy_chat/easy_chat_group_lifestyle.h:4 easy_chat_group_lifestyle_line_4
	.globl gEasyChatWordJP_Lifestyle_Arubaito
gEasyChatWordJP_Lifestyle_Arubaito: @ 0x085775CC
	.string "アルバイト{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Arubaito) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Arubaito may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Arubaito) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Arubaito)
	.endif
	@ Decoded text from ROM range: offset=0x5775D2, size=0x3
	.globl gEasyChatWordJP_Lifestyle_Uchi
gEasyChatWordJP_Lifestyle_Uchi:
	.string "うち{EOS}"

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:16 easy_chat_group_lifestyle_line_16
	.globl gEasyChatWordJP_Lifestyle_Okane
gEasyChatWordJP_Lifestyle_Okane: @ 0x085775D5
	.string "おかね{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Okane) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Okane may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Okane) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Okane)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:22 easy_chat_group_lifestyle_line_22 (+1 aliases)
	.globl gEasyChatWordJP_Lifestyle_Okozukai
gEasyChatWordJP_Lifestyle_Okozukai: @ 0x085775D9
	.string "おこづかい{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Okozukai) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Okozukai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Okozukai) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Okozukai)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:28 easy_chat_group_lifestyle_line_28
	.globl gEasyChatWordJP_Lifestyle_Ofuro
gEasyChatWordJP_Lifestyle_Ofuro: @ 0x085775DF
	.string "おふろ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Ofuro) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Ofuro may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Ofuro) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Ofuro)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:34 easy_chat_group_lifestyle_line_34 (+1 aliases)
	.globl gEasyChatWordJP_Lifestyle_Kaiwa
gEasyChatWordJP_Lifestyle_Kaiwa: @ 0x085775E3
	.string "かいわ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Kaiwa) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Kaiwa may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Kaiwa) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Kaiwa)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:40 easy_chat_group_lifestyle_line_40
	.globl gEasyChatWordJP_Lifestyle_Gakkou
gEasyChatWordJP_Lifestyle_Gakkou: @ 0x085775E7
	.string "がっこう{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Gakkou) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Gakkou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Gakkou) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Gakkou)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:46 easy_chat_group_lifestyle_line_46
	.globl gEasyChatWordJP_Lifestyle_Kinen
gEasyChatWordJP_Lifestyle_Kinen: @ 0x085775EC
	.string "きねん{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Kinen) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Kinen may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Kinen) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Kinen)
	.endif
	@ Decoded text from ROM range: offset=0x5775F0, size=0x3
	.globl gEasyChatWordJP_Lifestyle_Kuse
gEasyChatWordJP_Lifestyle_Kuse:
	.string "くせ{EOS}"

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:58 easy_chat_group_lifestyle_line_58
	.globl gEasyChatWordJP_Lifestyle_Guruupu
gEasyChatWordJP_Lifestyle_Guruupu: @ 0x085775F3
	.string "グループ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Guruupu) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Guruupu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Guruupu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Guruupu)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:64 easy_chat_group_lifestyle_line_64
	.globl gEasyChatWordJP_Lifestyle_Kotoba
gEasyChatWordJP_Lifestyle_Kotoba: @ 0x085775F8
	.string "ことば{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Kotoba) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Kotoba may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Kotoba) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Kotoba)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:70 easy_chat_group_lifestyle_line_70
	.globl gEasyChatWordJP_Lifestyle_Konbini
gEasyChatWordJP_Lifestyle_Konbini: @ 0x085775FC
	.string "コンビニ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Konbini) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Konbini may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Konbini) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Konbini)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:76 easy_chat_group_lifestyle_line_76
	.globl gEasyChatWordJP_Lifestyle_Saabisu
gEasyChatWordJP_Lifestyle_Saabisu: @ 0x08577601
	.string "サービス{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Saabisu) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Saabisu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Saabisu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Saabisu)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:82 easy_chat_group_lifestyle_line_82
	.globl gEasyChatWordJP_Lifestyle_Shigoto
gEasyChatWordJP_Lifestyle_Shigoto: @ 0x08577606
	.string "しごと{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Shigoto) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Shigoto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Shigoto) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Shigoto)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:88 easy_chat_group_lifestyle_line_88
	.globl gEasyChatWordJP_Lifestyle_Shisutemu
gEasyChatWordJP_Lifestyle_Shisutemu: @ 0x0857760A
	.string "システム{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Shisutemu) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Shisutemu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Shisutemu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Shisutemu)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:94 easy_chat_group_lifestyle_line_94
	.globl gEasyChatWordJP_Lifestyle_Shugyou
gEasyChatWordJP_Lifestyle_Shugyou: @ 0x0857760F
	.string "しゅぎょう{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Shugyou) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Shugyou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Shugyou) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Shugyou)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:100 easy_chat_group_lifestyle_line_100
	.globl gEasyChatWordJP_Lifestyle_Jugyou
gEasyChatWordJP_Lifestyle_Jugyou: @ 0x08577615
	.string "じゅぎょう{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Jugyou) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Jugyou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Jugyou) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Jugyou)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:106 easy_chat_group_lifestyle_line_106
	.globl gEasyChatWordJP_Lifestyle_Juku
gEasyChatWordJP_Lifestyle_Juku: @ 0x0857761B
	.string "じゅく{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Juku) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Juku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Juku) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Juku)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:112 easy_chat_group_lifestyle_line_112
	.globl gEasyChatWordJP_Lifestyle_Jouhou
gEasyChatWordJP_Lifestyle_Jouhou: @ 0x0857761F
	.string "じょうほう{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Jouhou) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Jouhou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Jouhou) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Jouhou)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:118 easy_chat_group_lifestyle_line_118 (+1 aliases)
	.globl gEasyChatWordJP_Lifestyle_Seikatsu
gEasyChatWordJP_Lifestyle_Seikatsu: @ 0x08577625
	.string "せいかつ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Seikatsu) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Seikatsu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Seikatsu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Seikatsu)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:124 easy_chat_group_lifestyle_line_124
	.globl gEasyChatWordJP_Lifestyle_Sensei
gEasyChatWordJP_Lifestyle_Sensei: @ 0x0857762A
	.string "せんせい{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Sensei) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Sensei may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Sensei) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Sensei)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:130 easy_chat_group_lifestyle_line_130
	.globl gEasyChatWordJP_Lifestyle_Taikai
gEasyChatWordJP_Lifestyle_Taikai: @ 0x0857762F
	.string "たいかい{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Taikai) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Taikai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Taikai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Taikai)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:136 easy_chat_group_lifestyle_line_136
	.globl gEasyChatWordJP_Lifestyle_Tegami
gEasyChatWordJP_Lifestyle_Tegami: @ 0x08577634
	.string "てがみ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Tegami) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Tegami may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Tegami) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Tegami)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:142 easy_chat_group_lifestyle_line_142
	.globl gEasyChatWordJP_Lifestyle_Dekigoto
gEasyChatWordJP_Lifestyle_Dekigoto: @ 0x08577638
	.string "できごと{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Dekigoto) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Dekigoto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Dekigoto) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Dekigoto)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:148 easy_chat_group_lifestyle_line_148
	.globl gEasyChatWordJP_Lifestyle_Dejitaru
gEasyChatWordJP_Lifestyle_Dejitaru: @ 0x0857763D
	.string "デジタル{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Dejitaru) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Dejitaru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Dejitaru) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Dejitaru)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:154 easy_chat_group_lifestyle_line_154
	.globl gEasyChatWordJP_Lifestyle_Tesuto
gEasyChatWordJP_Lifestyle_Tesuto: @ 0x08577642
	.string "テスト{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Tesuto) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Tesuto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Tesuto) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Tesuto)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:160 easy_chat_group_lifestyle_line_160
	.globl gEasyChatWordJP_Lifestyle_Depaato
gEasyChatWordJP_Lifestyle_Depaato: @ 0x08577646
	.string "デパート{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Depaato) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Depaato may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Depaato) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Depaato)
	.endif
	@ src/data/decoration/header.h:636 header_line_636 (+1 aliases)
	.globl gEasyChatWordJP_Lifestyle_Terebi
gEasyChatWordJP_Lifestyle_Terebi: @ 0x0857764B
	.string "テレビ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Terebi) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Terebi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Terebi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Terebi)
	.endif
	@ src/data/easy_chat/easy_chat_group_lifestyle.h:172 easy_chat_group_lifestyle_line_172
	.globl gEasyChatWordJP_Lifestyle_Denwa
gEasyChatWordJP_Lifestyle_Denwa: @ 0x0857764F
	.string "でんわ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Denwa) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Denwa may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Denwa) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Denwa)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:178 easy_chat_group_lifestyle_line_178 (+1 aliases)
	.globl gEasyChatWordJP_Lifestyle_Dougu
gEasyChatWordJP_Lifestyle_Dougu: @ 0x08577653
	.string "どうぐ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Dougu) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Dougu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Dougu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Dougu)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:184 easy_chat_group_lifestyle_line_184 (+5 aliases)
	.globl gEasyChatWordJP_Lifestyle_Namae
gEasyChatWordJP_Lifestyle_Namae: @ 0x08577657
	.string "なまえ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Namae) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Namae may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Namae) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Namae)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:190 easy_chat_group_lifestyle_line_190
	.globl gEasyChatWordJP_Lifestyle_Nyuusu
gEasyChatWordJP_Lifestyle_Nyuusu: @ 0x0857765B
	.string "ニュース{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Nyuusu) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Nyuusu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Nyuusu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Nyuusu)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:196 easy_chat_group_lifestyle_line_196
	.globl gEasyChatWordJP_Lifestyle_Ninki
gEasyChatWordJP_Lifestyle_Ninki: @ 0x08577660
	.string "にんき{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Ninki) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Ninki may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Ninki) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Ninki)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:202 easy_chat_group_lifestyle_line_202
	.globl gEasyChatWordJP_Lifestyle_Paatii
gEasyChatWordJP_Lifestyle_Paatii: @ 0x08577664
	.string "パーティー{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Paatii) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Paatii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Paatii) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Paatii)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:208 easy_chat_group_lifestyle_line_208
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Lifestyle_Benkyou
gEasyChatWordJP_Lifestyle_Benkyou: @ 0x0857766A
	.string "べんきょう{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Benkyou) != 0x6
	.error "gEasyChatWordJP_Lifestyle_Benkyou must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:214 easy_chat_group_lifestyle_line_214
	.globl gEasyChatWordJP_Lifestyle_Mashin
gEasyChatWordJP_Lifestyle_Mashin: @ 0x08577670
	.string "マシン{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Mashin) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Mashin may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Mashin) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Mashin)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:220 easy_chat_group_lifestyle_line_220 (+1 aliases)
	.globl gEasyChatWordJP_Lifestyle_Meeru
gEasyChatWordJP_Lifestyle_Meeru: @ 0x08577674
	.string "メール{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Meeru) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Meeru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Meeru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Meeru)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:226 easy_chat_group_lifestyle_line_226
	.globl gEasyChatWordJP_Lifestyle_Messeeji
gEasyChatWordJP_Lifestyle_Messeeji: @ 0x08577678
	.string "メッセージ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Messeeji) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Messeeji may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Messeeji) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Messeeji)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:232 easy_chat_group_lifestyle_line_232
	.globl gEasyChatWordJP_Lifestyle_Yakusoku
gEasyChatWordJP_Lifestyle_Yakusoku: @ 0x0857767E
	.string "やくそく{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Yakusoku) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Yakusoku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Yakusoku) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Yakusoku)
	.endif
	@ Decoded text from ROM range: offset=0x577683, size=0x3
	.globl gEasyChatWordJP_Lifestyle_Yume
gEasyChatWordJP_Lifestyle_Yume:
	.string "ゆめ{EOS}"

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:244 easy_chat_group_lifestyle_line_244
	.globl gEasyChatWordJP_Lifestyle_Youchien
gEasyChatWordJP_Lifestyle_Youchien: @ 0x08577686
	.string "ようちえん{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Youchien) > 0x6
	.error "gEasyChatWordJP_Lifestyle_Youchien may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Youchien) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Lifestyle_Youchien)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:250 easy_chat_group_lifestyle_line_250
	.globl gEasyChatWordJP_Lifestyle_Raifu
gEasyChatWordJP_Lifestyle_Raifu: @ 0x0857768C
	.string "ライフ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Raifu) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Raifu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Raifu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Raifu)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:256 easy_chat_group_lifestyle_line_256
	.globl gEasyChatWordJP_Lifestyle_Rajio
gEasyChatWordJP_Lifestyle_Rajio: @ 0x08577690
	.string "ラジオ{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Rajio) > 0x4
	.error "gEasyChatWordJP_Lifestyle_Rajio may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Rajio) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Lifestyle_Rajio)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:262 easy_chat_group_lifestyle_line_262
	.globl gEasyChatWordJP_Lifestyle_Rentaru
gEasyChatWordJP_Lifestyle_Rentaru: @ 0x08577694
	.string "レンタル{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Rentaru) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Rentaru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Rentaru) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Rentaru)
	.endif

	@ src/data/easy_chat/easy_chat_group_lifestyle.h:268 easy_chat_group_lifestyle_line_268
	.globl gEasyChatWordJP_Lifestyle_Waarudo
gEasyChatWordJP_Lifestyle_Waarudo: @ 0x08577699
	.string "ワールド{EOS}"
	.if (. - gEasyChatWordJP_Lifestyle_Waarudo) > 0x5
	.error "gEasyChatWordJP_Lifestyle_Waarudo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Lifestyle_Waarudo) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Lifestyle_Waarudo)
	.endif
	@ analyzed canonical ROM range 0x0857769E-0x085778BB
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	@ prefix before aligned word-info array: 0x2 bytes
	.byte 0x00, 0x00
	.globl gEasyChatGroup_Lifestyle
gEasyChatGroup_Lifestyle: @ 0x085776A0
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Arubaito, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Uchi, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Okane, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Okozukai, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Ofuro, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Kaiwa, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Gakkou, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Kinen, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Kuse, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Guruupu, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Kotoba, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Konbini, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Saabisu, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Shigoto, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Shisutemu, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Shugyou, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Jugyou, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Juku, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Jouhou, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Seikatsu, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Sensei, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Taikai, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Tegami, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Dekigoto, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Dejitaru, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Tesuto, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Depaato, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Terebi, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Denwa, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Dougu, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Namae, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Nyuusu, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Ninki, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Paatii, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Benkyou, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Mashin, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Meeru, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Messeeji, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Yakusoku, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Yume, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Youchien, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Raifu, 41, 1 @ word 41
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Rajio, 42, 1 @ word 42
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Rentaru, 43, 1 @ word 43
	easy_chat_word_info gEasyChatWordJP_Lifestyle_Waarudo, 44, 1 @ word 44
