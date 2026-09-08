	@ src/data/easy_chat/easy_chat_group_conditions.h:4 easy_chat_group_conditions_line_4
	.globl gEasyChatWordJP_Conditions_Atsui
gEasyChatWordJP_Conditions_Atsui: @ 0x08576C88
	.string "あつい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Atsui) > 0x4
	.error "gEasyChatWordJP_Conditions_Atsui may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Atsui) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Atsui)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:10 easy_chat_group_conditions_line_10
	.globl gEasyChatWordJP_Conditions_Atta
gEasyChatWordJP_Conditions_Atta: @ 0x08576C8C
	.string "あった{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Atta) > 0x4
	.error "gEasyChatWordJP_Conditions_Atta may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Atta) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Atta)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:16 easy_chat_group_conditions_line_16
	.globl gEasyChatWordJP_Conditions_Amari
gEasyChatWordJP_Conditions_Amari: @ 0x08576C90
	.string "あまり{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Amari) > 0x4
	.error "gEasyChatWordJP_Conditions_Amari may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Amari) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Amari)
	.endif
	@ Decoded text from ROM range: offset=0x576C94, size=0xC
	.globl gEasyChatWordJP_Conditions_Ari
gEasyChatWordJP_Conditions_Ari:
	.string "あり{EOS}"
	.globl gEasyChatWordJP_Conditions_Aru
gEasyChatWordJP_Conditions_Aru:
	.string "ある{EOS}"
	.globl gEasyChatWordJP_Conditions_Ii
gEasyChatWordJP_Conditions_Ii:
	.string "いい{EOS}"
	.globl gEasyChatWordJP_Conditions_Ika
gEasyChatWordJP_Conditions_Ika:
	.string "いか{EOS}"

	@ src/data/easy_chat/easy_chat_group_conditions.h:46 easy_chat_group_conditions_line_46
	.globl gEasyChatWordJP_Conditions_Ikioi
gEasyChatWordJP_Conditions_Ikioi: @ 0x08576CA0
	.string "いきおい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Ikioi) > 0x5
	.error "gEasyChatWordJP_Conditions_Ikioi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Ikioi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Ikioi)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:52 easy_chat_group_conditions_line_52
	.globl gEasyChatWordJP_Conditions_Ikeru
gEasyChatWordJP_Conditions_Ikeru: @ 0x08576CA5
	.string "いける{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Ikeru) > 0x4
	.error "gEasyChatWordJP_Conditions_Ikeru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Ikeru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Ikeru)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:58 easy_chat_group_conditions_line_58
	.globl gEasyChatWordJP_Conditions_Ijou
gEasyChatWordJP_Conditions_Ijou: @ 0x08576CA9
	.string "いじょう{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Ijou) > 0x5
	.error "gEasyChatWordJP_Conditions_Ijou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Ijou) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Ijou)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:64 easy_chat_group_conditions_line_64
	.globl gEasyChatWordJP_Conditions_Isogashii
gEasyChatWordJP_Conditions_Isogashii: @ 0x08576CAE
	.string "いそがしい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Isogashii) > 0x6
	.error "gEasyChatWordJP_Conditions_Isogashii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Isogashii) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Isogashii)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:70 easy_chat_group_conditions_line_70
	.globl gEasyChatWordJP_Conditions_Isshoni
gEasyChatWordJP_Conditions_Isshoni: @ 0x08576CB4
	.string "いっしょに{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Isshoni) > 0x6
	.error "gEasyChatWordJP_Conditions_Isshoni may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Isshoni) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Isshoni)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:76 easy_chat_group_conditions_line_76
	.globl gEasyChatWordJP_Conditions_Ippai
gEasyChatWordJP_Conditions_Ippai: @ 0x08576CBA
	.string "いっぱい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Ippai) > 0x5
	.error "gEasyChatWordJP_Conditions_Ippai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Ippai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Ippai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:82 easy_chat_group_conditions_line_82
	.globl gEasyChatWordJP_Conditions_Inai
gEasyChatWordJP_Conditions_Inai: @ 0x08576CBF
	.string "いない{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Inai) > 0x4
	.error "gEasyChatWordJP_Conditions_Inai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Inai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Inai)
	.endif
	@ Decoded text from ROM range: offset=0x576CC3, size=0x6
	.globl gEasyChatWordJP_Conditions_Iya
gEasyChatWordJP_Conditions_Iya:
	.string "いや{EOS}"
	.globl gEasyChatWordJP_Conditions_Iru
gEasyChatWordJP_Conditions_Iru:
	.string "いる{EOS}"

	@ src/data/easy_chat/easy_chat_group_conditions.h:100 easy_chat_group_conditions_line_100
	.globl gEasyChatWordJP_Conditions_Umai
gEasyChatWordJP_Conditions_Umai: @ 0x08576CC9
	.string "うまい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Umai) > 0x4
	.error "gEasyChatWordJP_Conditions_Umai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Umai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Umai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:106 easy_chat_group_conditions_line_106
	.globl gEasyChatWordJP_Conditions_Umaku
gEasyChatWordJP_Conditions_Umaku: @ 0x08576CCD
	.string "うまく{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Umaku) > 0x4
	.error "gEasyChatWordJP_Conditions_Umaku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Umaku) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Umaku)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:112 easy_chat_group_conditions_line_112
	.globl gEasyChatWordJP_Conditions_Urusai
gEasyChatWordJP_Conditions_Urusai: @ 0x08576CD1
	.string "うるさい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Urusai) > 0x5
	.error "gEasyChatWordJP_Conditions_Urusai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Urusai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Urusai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:118 easy_chat_group_conditions_line_118
	.globl gEasyChatWordJP_Conditions_Ookii
gEasyChatWordJP_Conditions_Ookii: @ 0x08576CD6
	.string "おおきい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Ookii) > 0x5
	.error "gEasyChatWordJP_Conditions_Ookii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Ookii) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Ookii)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:124 easy_chat_group_conditions_line_124
	.globl gEasyChatWordJP_Conditions_Okure
gEasyChatWordJP_Conditions_Okure: @ 0x08576CDB
	.string "おくれ{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Okure) > 0x4
	.error "gEasyChatWordJP_Conditions_Okure may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Okure) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Okure)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:130 easy_chat_group_conditions_line_130
	.globl gEasyChatWordJP_Conditions_Oshii
gEasyChatWordJP_Conditions_Oshii: @ 0x08576CDF
	.string "おしい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Oshii) > 0x4
	.error "gEasyChatWordJP_Conditions_Oshii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Oshii) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Oshii)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:136 easy_chat_group_conditions_line_136 (+1 aliases)
	.globl gEasyChatWordJP_Conditions_Otonashii
gEasyChatWordJP_Conditions_Otonashii: @ 0x08576CE3
	.string "おとなしい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Otonashii) > 0x6
	.error "gEasyChatWordJP_Conditions_Otonashii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Otonashii) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Otonashii)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:142 easy_chat_group_conditions_line_142
	.globl gEasyChatWordJP_Conditions_Omoshiroi
gEasyChatWordJP_Conditions_Omoshiroi: @ 0x08576CE9
	.string "おもしろい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Omoshiroi) > 0x6
	.error "gEasyChatWordJP_Conditions_Omoshiroi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Omoshiroi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Omoshiroi)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:148 easy_chat_group_conditions_line_148
	.globl gEasyChatWordJP_Conditions_Omoshiroku
gEasyChatWordJP_Conditions_Omoshiroku: @ 0x08576CEF
	.string "おもしろく{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Omoshiroku) > 0x6
	.error "gEasyChatWordJP_Conditions_Omoshiroku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Omoshiroku) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Omoshiroku)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:154 easy_chat_group_conditions_line_154
	.globl gEasyChatWordJP_Conditions_Kanpeki
gEasyChatWordJP_Conditions_Kanpeki: @ 0x08576CF5
	.string "かんぺき{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Kanpeki) > 0x5
	.error "gEasyChatWordJP_Conditions_Kanpeki may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Kanpeki) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Kanpeki)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:160 easy_chat_group_conditions_line_160
	.globl gEasyChatWordJP_Conditions_Kekkou
gEasyChatWordJP_Conditions_Kekkou: @ 0x08576CFA
	.string "けっこう{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Kekkou) > 0x5
	.error "gEasyChatWordJP_Conditions_Kekkou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Kekkou) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Kekkou)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:166 easy_chat_group_conditions_line_166
	.globl gEasyChatWordJP_Conditions_Genki
gEasyChatWordJP_Conditions_Genki: @ 0x08576CFF
	.string "げんき{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Genki) > 0x4
	.error "gEasyChatWordJP_Conditions_Genki may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Genki) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Genki)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:172 easy_chat_group_conditions_line_172 (+1 aliases)
	.globl gEasyChatWordJP_Conditions_Saikou
gEasyChatWordJP_Conditions_Saikou: @ 0x08576D03
	.string "さいこう{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Saikou) > 0x5
	.error "gEasyChatWordJP_Conditions_Saikou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Saikou) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Saikou)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:178 easy_chat_group_conditions_line_178
	.globl gEasyChatWordJP_Conditions_Sakasama
gEasyChatWordJP_Conditions_Sakasama: @ 0x08576D08
	.string "さかさま{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Sakasama) > 0x5
	.error "gEasyChatWordJP_Conditions_Sakasama may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Sakasama) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Sakasama)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:184 easy_chat_group_conditions_line_184
	.globl gEasyChatWordJP_Conditions_Samui
gEasyChatWordJP_Conditions_Samui: @ 0x08576D0D
	.string "さむい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Samui) > 0x4
	.error "gEasyChatWordJP_Conditions_Samui may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Samui) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Samui)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:190 easy_chat_group_conditions_line_190
	.globl gEasyChatWordJP_Conditions_Sawayaka
gEasyChatWordJP_Conditions_Sawayaka: @ 0x08576D11
	.string "さわやか{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Sawayaka) > 0x5
	.error "gEasyChatWordJP_Conditions_Sawayaka may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Sawayaka) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Sawayaka)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:196 easy_chat_group_conditions_line_196
	.globl gEasyChatWordJP_Conditions_Shikatanai
gEasyChatWordJP_Conditions_Shikatanai: @ 0x08576D16
	.string "しかたない{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Shikatanai) > 0x6
	.error "gEasyChatWordJP_Conditions_Shikatanai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Shikatanai) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Shikatanai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:202 easy_chat_group_conditions_line_202
	.globl gEasyChatWordJP_Conditions_Sugoi
gEasyChatWordJP_Conditions_Sugoi: @ 0x08576D1C
	.string "すごい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Sugoi) > 0x4
	.error "gEasyChatWordJP_Conditions_Sugoi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Sugoi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Sugoi)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:208 easy_chat_group_conditions_line_208
	.globl gEasyChatWordJP_Conditions_Sugosugi
gEasyChatWordJP_Conditions_Sugosugi: @ 0x08576D20
	.string "すごすぎ{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Sugosugi) > 0x5
	.error "gEasyChatWordJP_Conditions_Sugosugi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Sugosugi) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Sugosugi)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:214 easy_chat_group_conditions_line_214
	.globl gEasyChatWordJP_Conditions_Suteki
gEasyChatWordJP_Conditions_Suteki: @ 0x08576D25
	.string "すてき{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Suteki) > 0x4
	.error "gEasyChatWordJP_Conditions_Suteki may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Suteki) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Suteki)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:220 easy_chat_group_conditions_line_220
	.globl gEasyChatWordJP_Conditions_Taishita
gEasyChatWordJP_Conditions_Taishita: @ 0x08576D29
	.string "たいした{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Taishita) > 0x5
	.error "gEasyChatWordJP_Conditions_Taishita may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Taishita) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Taishita)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:226 easy_chat_group_conditions_line_226
	.globl gEasyChatWordJP_Conditions_Takai
gEasyChatWordJP_Conditions_Takai: @ 0x08576D2E
	.string "たかい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Takai) > 0x4
	.error "gEasyChatWordJP_Conditions_Takai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Takai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Takai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:232 easy_chat_group_conditions_line_232
	.globl gEasyChatWordJP_Conditions_Tadashii
gEasyChatWordJP_Conditions_Tadashii: @ 0x08576D32
	.string "ただしい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Tadashii) > 0x5
	.error "gEasyChatWordJP_Conditions_Tadashii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Tadashii) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Tadashii)
	.endif
	@ Decoded text from ROM range: offset=0x576D37, size=0x3
	.globl gEasyChatWordJP_Conditions_Dame
gEasyChatWordJP_Conditions_Dame:
	.string "だめ{EOS}"

	@ src/data/easy_chat/easy_chat_group_conditions.h:244 easy_chat_group_conditions_line_244
	.globl gEasyChatWordJP_Conditions_Chiisai
gEasyChatWordJP_Conditions_Chiisai: @ 0x08576D3A
	.string "ちいさい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Chiisai) > 0x5
	.error "gEasyChatWordJP_Conditions_Chiisai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Chiisai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Chiisai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:250 easy_chat_group_conditions_line_250
	.globl gEasyChatWordJP_Conditions_Chigau
gEasyChatWordJP_Conditions_Chigau: @ 0x08576D3F
	.string "ちがう{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Chigau) > 0x4
	.error "gEasyChatWordJP_Conditions_Chigau may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Chigau) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Chigau)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:256 easy_chat_group_conditions_line_256
	.globl gEasyChatWordJP_Conditions_Tsukare
gEasyChatWordJP_Conditions_Tsukare: @ 0x08576D43
	.string "つかれ{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Tsukare) > 0x4
	.error "gEasyChatWordJP_Conditions_Tsukare may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Tsukare) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Tsukare)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:262 easy_chat_group_conditions_line_262
	.globl gEasyChatWordJP_Conditions_Tokui
gEasyChatWordJP_Conditions_Tokui: @ 0x08576D47
	.string "とくい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Tokui) > 0x4
	.error "gEasyChatWordJP_Conditions_Tokui may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Tokui) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Tokui)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:268 easy_chat_group_conditions_line_268
	.globl gEasyChatWordJP_Conditions_Toppu
gEasyChatWordJP_Conditions_Toppu: @ 0x08576D4B
	.string "トップ{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Toppu) > 0x4
	.error "gEasyChatWordJP_Conditions_Toppu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Toppu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Toppu)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:274 easy_chat_group_conditions_line_274
	.globl gEasyChatWordJP_Conditions_Tomaranai
gEasyChatWordJP_Conditions_Tomaranai: @ 0x08576D4F
	.string "とまらない{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Tomaranai) > 0x6
	.error "gEasyChatWordJP_Conditions_Tomaranai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Tomaranai) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Tomaranai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:280 easy_chat_group_conditions_line_280
	.globl gEasyChatWordJP_Conditions_Tondemonai
gEasyChatWordJP_Conditions_Tondemonai: @ 0x08576D55
	.string "とんでもない{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Tondemonai) > 0x7
	.error "gEasyChatWordJP_Conditions_Tondemonai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Tondemonai) < 0x7
	.space 0x7 - (. - gEasyChatWordJP_Conditions_Tondemonai)
	.endif
	@ Decoded text from ROM range: offset=0x576D5C, size=0x3
	.globl gEasyChatWordJP_Conditions_Nai
gEasyChatWordJP_Conditions_Nai:
	.string "ない{EOS}"

	@ src/data/easy_chat/easy_chat_group_conditions.h:292 easy_chat_group_conditions_line_292
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Conditions_Nakatta
gEasyChatWordJP_Conditions_Nakatta: @ 0x08576D5F
	.string "なかった{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Nakatta) != 0x5
	.error "gEasyChatWordJP_Conditions_Nakatta must retain its original byte length"
	.endif
	@ Decoded text from ROM range: offset=0x576D64, size=0x3
	.globl gEasyChatWordJP_Conditions_Nashi
gEasyChatWordJP_Conditions_Nashi:
	.string "なし{EOS}"

	@ src/data/easy_chat/easy_chat_group_conditions.h:304 easy_chat_group_conditions_line_304
	.globl gEasyChatWordJP_Conditions_Natte
gEasyChatWordJP_Conditions_Natte: @ 0x08576D67
	.string "なって{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Natte) > 0x4
	.error "gEasyChatWordJP_Conditions_Natte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Natte) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Natte)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:310 easy_chat_group_conditions_line_310
	.globl gEasyChatWordJP_Conditions_Nurui
gEasyChatWordJP_Conditions_Nurui: @ 0x08576D6B
	.string "ぬるい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Nurui) > 0x4
	.error "gEasyChatWordJP_Conditions_Nurui may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Nurui) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Nurui)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:316 easy_chat_group_conditions_line_316 (+1 aliases)
	.globl gEasyChatWordJP_Conditions_Hayai
gEasyChatWordJP_Conditions_Hayai: @ 0x08576D6F
	.string "はやい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Hayai) > 0x4
	.error "gEasyChatWordJP_Conditions_Hayai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Hayai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Hayai)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:322 easy_chat_group_conditions_line_322
	.globl gEasyChatWordJP_Conditions_Hikui
gEasyChatWordJP_Conditions_Hikui: @ 0x08576D73
	.string "ひくい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Hikui) > 0x4
	.error "gEasyChatWordJP_Conditions_Hikui may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Hikui) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Hikui)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:328 easy_chat_group_conditions_line_328
	.globl gEasyChatWordJP_Conditions_Hidoi
gEasyChatWordJP_Conditions_Hidoi: @ 0x08576D77
	.string "ひどい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Hidoi) > 0x4
	.error "gEasyChatWordJP_Conditions_Hidoi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Hidoi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Hidoi)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:334 easy_chat_group_conditions_line_334
	.globl gEasyChatWordJP_Conditions_Hitoride
gEasyChatWordJP_Conditions_Hitoride: @ 0x08576D7B
	.string "ひとりで{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Hitoride) > 0x5
	.error "gEasyChatWordJP_Conditions_Hitoride may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Hitoride) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Hitoride)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:340 easy_chat_group_conditions_line_340
	.globl gEasyChatWordJP_Conditions_Hima
gEasyChatWordJP_Conditions_Hima: @ 0x08576D80
	.string "ひま{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Hima) > 0x3
	.error "gEasyChatWordJP_Conditions_Hima may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Hima) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Conditions_Hima)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:346 easy_chat_group_conditions_line_346
	.globl gEasyChatWordJP_Conditions_Himitsu
gEasyChatWordJP_Conditions_Himitsu: @ 0x08576D83
	.string "ひみつ{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Himitsu) > 0x4
	.error "gEasyChatWordJP_Conditions_Himitsu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Himitsu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Himitsu)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:352 easy_chat_group_conditions_line_352
	.globl gEasyChatWordJP_Conditions_Fushigi
gEasyChatWordJP_Conditions_Fushigi: @ 0x08576D87
	.string "ふしぎ{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Fushigi) > 0x4
	.error "gEasyChatWordJP_Conditions_Fushigi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Fushigi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Fushigi)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:358 easy_chat_group_conditions_line_358
	.globl gEasyChatWordJP_Conditions_Fusoku
gEasyChatWordJP_Conditions_Fusoku: @ 0x08576D8B
	.string "ふそく{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Fusoku) > 0x4
	.error "gEasyChatWordJP_Conditions_Fusoku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Fusoku) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Fusoku)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:364 easy_chat_group_conditions_line_364
	.globl gEasyChatWordJP_Conditions_Besuto
gEasyChatWordJP_Conditions_Besuto: @ 0x08576D8F
	.string "ベスト{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Besuto) > 0x4
	.error "gEasyChatWordJP_Conditions_Besuto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Besuto) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Besuto)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:370 easy_chat_group_conditions_line_370
	.globl gEasyChatWordJP_Conditions_Heta
gEasyChatWordJP_Conditions_Heta: @ 0x08576D93
	.string "へた{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Heta) > 0x3
	.error "gEasyChatWordJP_Conditions_Heta may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Heta) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Conditions_Heta)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:376 easy_chat_group_conditions_line_376
	.globl gEasyChatWordJP_Conditions_Machigatte
gEasyChatWordJP_Conditions_Machigatte: @ 0x08576D96
	.string "まちがって{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Machigatte) > 0x6
	.error "gEasyChatWordJP_Conditions_Machigatte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Machigatte) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Conditions_Machigatte)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:382 easy_chat_group_conditions_line_382
	.globl gEasyChatWordJP_Conditions_Yasashii
gEasyChatWordJP_Conditions_Yasashii: @ 0x08576D9C
	.string "やさしい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Yasashii) > 0x5
	.error "gEasyChatWordJP_Conditions_Yasashii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Yasashii) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Yasashii)
	.endif
	@ Decoded text from ROM range: offset=0x576DA1, size=0x3
	.globl gEasyChatWordJP_Conditions_Yoku
gEasyChatWordJP_Conditions_Yoku:
	.string "よく{EOS}"

	@ src/data/easy_chat/easy_chat_group_conditions.h:394 easy_chat_group_conditions_line_394
	.globl gEasyChatWordJP_Conditions_Yowatte
gEasyChatWordJP_Conditions_Yowatte: @ 0x08576DA4
	.string "よわって{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Yowatte) > 0x5
	.error "gEasyChatWordJP_Conditions_Yowatte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Yowatte) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Conditions_Yowatte)
	.endif
	@ Decoded text from ROM range: offset=0x576DA9, size=0x3
	.globl gEasyChatWordJP_Conditions_Raku
gEasyChatWordJP_Conditions_Raku:
	.string "らく{EOS}"

	@ src/data/easy_chat/easy_chat_group_conditions.h:406 easy_chat_group_conditions_line_406
	.globl gEasyChatWordJP_Conditions_Rashii
gEasyChatWordJP_Conditions_Rashii: @ 0x08576DAC
	.string "らしい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Rashii) > 0x4
	.error "gEasyChatWordJP_Conditions_Rashii may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Rashii) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Rashii)
	.endif

	@ src/data/easy_chat/easy_chat_group_conditions.h:412 easy_chat_group_conditions_line_412
	.globl gEasyChatWordJP_Conditions_Warui
gEasyChatWordJP_Conditions_Warui: @ 0x08576DB0
	.string "わるい{EOS}"
	.if (. - gEasyChatWordJP_Conditions_Warui) > 0x4
	.error "gEasyChatWordJP_Conditions_Warui may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Conditions_Warui) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Conditions_Warui)
	.endif
	@ analyzed canonical ROM range 0x08576DB4-0x085770F2
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	.globl gEasyChatGroup_Conditions
gEasyChatGroup_Conditions: @ 0x08576DB4
	easy_chat_word_info gEasyChatWordJP_Conditions_Atsui, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Conditions_Atta, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Conditions_Amari, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Conditions_Ari, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Conditions_Aru, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Conditions_Ii, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Conditions_Ika, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Conditions_Ikioi, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Conditions_Ikeru, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Conditions_Ijou, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWordJP_Conditions_Isogashii, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWordJP_Conditions_Isshoni, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWordJP_Conditions_Ippai, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWordJP_Conditions_Inai, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWordJP_Conditions_Iya, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Conditions_Iru, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Conditions_Umai, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Conditions_Umaku, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Conditions_Urusai, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Conditions_Ookii, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Conditions_Okure, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Conditions_Oshii, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Conditions_Otonashii, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Conditions_Omoshiroi, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Conditions_Omoshiroku, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Conditions_Kanpeki, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Conditions_Kekkou, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Conditions_Genki, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Conditions_Saikou, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Conditions_Sakasama, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Conditions_Samui, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Conditions_Sawayaka, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Conditions_Shikatanai, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Conditions_Sugoi, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Conditions_Sugosugi, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Conditions_Suteki, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Conditions_Taishita, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Conditions_Takai, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Conditions_Tadashii, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Conditions_Dame, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Conditions_Chiisai, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Conditions_Chigau, 41, 1 @ word 41
	easy_chat_word_info gEasyChatWordJP_Conditions_Tsukare, 42, 1 @ word 42
	easy_chat_word_info gEasyChatWordJP_Conditions_Tokui, 43, 1 @ word 43
	easy_chat_word_info gEasyChatWordJP_Conditions_Toppu, 44, 1 @ word 44
	easy_chat_word_info gEasyChatWordJP_Conditions_Tomaranai, 45, 1 @ word 45
	easy_chat_word_info gEasyChatWordJP_Conditions_Tondemonai, 46, 1 @ word 46
	easy_chat_word_info gEasyChatWordJP_Conditions_Nai, 47, 1 @ word 47
	easy_chat_word_info gEasyChatWordJP_Conditions_Nakatta, 48, 1 @ word 48
	easy_chat_word_info gEasyChatWordJP_Conditions_Nashi, 49, 1 @ word 49
	easy_chat_word_info gEasyChatWordJP_Conditions_Natte, 50, 1 @ word 50
	easy_chat_word_info gEasyChatWordJP_Conditions_Nurui, 51, 1 @ word 51
	easy_chat_word_info gEasyChatWordJP_Conditions_Hayai, 52, 1 @ word 52
	easy_chat_word_info gEasyChatWordJP_Conditions_Hikui, 53, 1 @ word 53
	easy_chat_word_info gEasyChatWordJP_Conditions_Hidoi, 54, 1 @ word 54
	easy_chat_word_info gEasyChatWordJP_Conditions_Hitoride, 55, 1 @ word 55
	easy_chat_word_info gEasyChatWordJP_Conditions_Hima, 56, 1 @ word 56
	easy_chat_word_info gEasyChatWordJP_Conditions_Himitsu, 57, 1 @ word 57
	easy_chat_word_info gEasyChatWordJP_Conditions_Fushigi, 58, 1 @ word 58
	easy_chat_word_info gEasyChatWordJP_Conditions_Fusoku, 59, 1 @ word 59
	easy_chat_word_info gEasyChatWordJP_Conditions_Besuto, 60, 1 @ word 60
	easy_chat_word_info gEasyChatWordJP_Conditions_Heta, 61, 1 @ word 61
	easy_chat_word_info gEasyChatWordJP_Conditions_Machigatte, 62, 1 @ word 62
	easy_chat_word_info gEasyChatWordJP_Conditions_Yasashii, 63, 1 @ word 63
	easy_chat_word_info gEasyChatWordJP_Conditions_Yoku, 64, 1 @ word 64
	easy_chat_word_info gEasyChatWordJP_Conditions_Yowatte, 65, 1 @ word 65
	easy_chat_word_info gEasyChatWordJP_Conditions_Raku, 66, 1 @ word 66
	easy_chat_word_info gEasyChatWordJP_Conditions_Rashii, 67, 1 @ word 67
	easy_chat_word_info gEasyChatWordJP_Conditions_Warui, 68, 1 @ word 68
	@ suffix after word-info array: 0x3 bytes
	.byte 0x01, 0x03, 0xFF
