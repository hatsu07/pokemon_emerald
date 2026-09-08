	@ src/data/easy_chat/easy_chat_group_actions.h:10 easy_chat_group_actions_line_10
	.globl gEasyChatWordJP_Actions_Akirame
gEasyChatWordJP_Actions_Akirame: @ 0x085770F3
	.string "あきらめ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Akirame) > 0x5
	.error "gEasyChatWordJP_Actions_Akirame may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Akirame) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Akirame)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:16 easy_chat_group_actions_line_16 (+1 aliases)
	.globl gEasyChatWordJP_Actions_Ageru
gEasyChatWordJP_Actions_Ageru: @ 0x085770F8
	.string "あげる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Ageru) > 0x4
	.error "gEasyChatWordJP_Actions_Ageru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Ageru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Ageru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:22 easy_chat_group_actions_line_22
	.globl gEasyChatWordJP_Actions_Aseru
gEasyChatWordJP_Actions_Aseru: @ 0x085770FC
	.string "あせる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Aseru) > 0x4
	.error "gEasyChatWordJP_Actions_Aseru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Aseru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Aseru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:28 easy_chat_group_actions_line_28
	.globl gEasyChatWordJP_Actions_Asobi
gEasyChatWordJP_Actions_Asobi: @ 0x08577100
	.string "あそび{EOS}"
	.if (. - gEasyChatWordJP_Actions_Asobi) > 0x4
	.error "gEasyChatWordJP_Actions_Asobi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Asobi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Asobi)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:34 easy_chat_group_actions_line_34
	.globl gEasyChatWordJP_Actions_Asobu
gEasyChatWordJP_Actions_Asobu: @ 0x08577104
	.string "あそぶ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Asobu) > 0x4
	.error "gEasyChatWordJP_Actions_Asobu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Asobu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Asobu)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:40 easy_chat_group_actions_line_40
	.globl gEasyChatWordJP_Actions_Atsume
gEasyChatWordJP_Actions_Atsume: @ 0x08577108
	.string "あつめ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Atsume) > 0x4
	.error "gEasyChatWordJP_Actions_Atsume may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Atsume) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Atsume)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:46 easy_chat_group_actions_line_46
	.globl gEasyChatWordJP_Actions_Aruki
gEasyChatWordJP_Actions_Aruki: @ 0x0857710C
	.string "あるき{EOS}"
	.if (. - gEasyChatWordJP_Actions_Aruki) > 0x4
	.error "gEasyChatWordJP_Actions_Aruki may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Aruki) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Aruki)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:52 easy_chat_group_actions_line_52
	.globl gEasyChatWordJP_Actions_Aruku
gEasyChatWordJP_Actions_Aruku: @ 0x08577110
	.string "あるく{EOS}"
	.if (. - gEasyChatWordJP_Actions_Aruku) > 0x4
	.error "gEasyChatWordJP_Actions_Aruku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Aruku) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Aruku)
	.endif
	@ Decoded text from ROM range: offset=0x577114, size=0x6
	.globl gEasyChatWordJP_Actions_Iu
gEasyChatWordJP_Actions_Iu:
	.string "いう{EOS}"
	.globl gEasyChatWordJP_Actions_Iku
gEasyChatWordJP_Actions_Iku:
	.string "いく{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:70 easy_chat_group_actions_line_70
	.globl gEasyChatWordJP_Actions_Itte
gEasyChatWordJP_Actions_Itte: @ 0x0857711A
	.string "いって{EOS}"
	.if (. - gEasyChatWordJP_Actions_Itte) > 0x4
	.error "gEasyChatWordJP_Actions_Itte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Itte) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Itte)
	.endif
	@ Decoded text from ROM range: offset=0x57711E, size=0x3
	.globl gEasyChatWordJP_Actions_Oki
gEasyChatWordJP_Actions_Oki:
	.string "おき{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:82 easy_chat_group_actions_line_82
	.globl gEasyChatWordJP_Actions_Okori
gEasyChatWordJP_Actions_Okori: @ 0x08577121
	.string "おこり{EOS}"
	.if (. - gEasyChatWordJP_Actions_Okori) > 0x4
	.error "gEasyChatWordJP_Actions_Okori may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Okori) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Okori)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:88 easy_chat_group_actions_line_88
	.globl gEasyChatWordJP_Actions_Okoru
gEasyChatWordJP_Actions_Okoru: @ 0x08577125
	.string "おこる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Okoru) > 0x4
	.error "gEasyChatWordJP_Actions_Okoru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Okoru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Okoru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:94 easy_chat_group_actions_line_94
	.globl gEasyChatWordJP_Actions_Oshie
gEasyChatWordJP_Actions_Oshie: @ 0x08577129
	.string "おしえ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Oshie) > 0x4
	.error "gEasyChatWordJP_Actions_Oshie may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Oshie) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Oshie)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:100 easy_chat_group_actions_line_100
	.globl gEasyChatWordJP_Actions_Oshiete
gEasyChatWordJP_Actions_Oshiete: @ 0x0857712D
	.string "おしえて{EOS}"
	.if (. - gEasyChatWordJP_Actions_Oshiete) > 0x5
	.error "gEasyChatWordJP_Actions_Oshiete may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Oshiete) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Oshiete)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:106 easy_chat_group_actions_line_106
	.globl gEasyChatWordJP_Actions_Onegai
gEasyChatWordJP_Actions_Onegai: @ 0x08577132
	.string "おねがい{EOS}"
	.if (. - gEasyChatWordJP_Actions_Onegai) > 0x5
	.error "gEasyChatWordJP_Actions_Onegai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Onegai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Onegai)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:112 easy_chat_group_actions_line_112
	.globl gEasyChatWordJP_Actions_Oboe
gEasyChatWordJP_Actions_Oboe: @ 0x08577137
	.string "おぼえ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Oboe) > 0x4
	.error "gEasyChatWordJP_Actions_Oboe may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Oboe) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Oboe)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:118 easy_chat_group_actions_line_118
	.globl gEasyChatWordJP_Actions_Kaeru
gEasyChatWordJP_Actions_Kaeru: @ 0x0857713B
	.string "かえる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Kaeru) > 0x4
	.error "gEasyChatWordJP_Actions_Kaeru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Kaeru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Kaeru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:124 easy_chat_group_actions_line_124
	.globl gEasyChatWordJP_Actions_Katari
gEasyChatWordJP_Actions_Katari: @ 0x0857713F
	.string "かたり{EOS}"
	.if (. - gEasyChatWordJP_Actions_Katari) > 0x4
	.error "gEasyChatWordJP_Actions_Katari may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Katari) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Katari)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:130 easy_chat_group_actions_line_130 (+1 aliases)
	.globl gEasyChatWordJP_Actions_Gaman
gEasyChatWordJP_Actions_Gaman: @ 0x08577143
	.string "がまん{EOS}"
	.if (. - gEasyChatWordJP_Actions_Gaman) > 0x4
	.error "gEasyChatWordJP_Actions_Gaman may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Gaman) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Gaman)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:136 easy_chat_group_actions_line_136
	.globl gEasyChatWordJP_Actions_Kawaigatte
gEasyChatWordJP_Actions_Kawaigatte: @ 0x08577147
	.string "かわいがって{EOS}"
	.if (. - gEasyChatWordJP_Actions_Kawaigatte) > 0x7
	.error "gEasyChatWordJP_Actions_Kawaigatte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Kawaigatte) < 0x7
	.space 0x7 - (. - gEasyChatWordJP_Actions_Kawaigatte)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:142 easy_chat_group_actions_line_142
	.globl gEasyChatWordJP_Actions_Kiite
gEasyChatWordJP_Actions_Kiite: @ 0x0857714E
	.string "きいて{EOS}"
	.if (. - gEasyChatWordJP_Actions_Kiite) > 0x4
	.error "gEasyChatWordJP_Actions_Kiite may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Kiite) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Kiite)
	.endif
	@ Decoded text from ROM range: offset=0x577152, size=0x3
	.globl gEasyChatWordJP_Actions_Kiku
gEasyChatWordJP_Actions_Kiku:
	.string "きく{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:154 easy_chat_group_actions_line_154
	.globl gEasyChatWordJP_Actions_Kitae
gEasyChatWordJP_Actions_Kitae: @ 0x08577155
	.string "きたえ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Kitae) > 0x4
	.error "gEasyChatWordJP_Actions_Kitae may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Kitae) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Kitae)
	.endif
	@ Decoded text from ROM range: offset=0x577159, size=0x6
	.globl gEasyChatWordJP_Actions_Kime
gEasyChatWordJP_Actions_Kime:
	.string "きめ{EOS}"
	.globl gEasyChatWordJP_Actions_Kuru
gEasyChatWordJP_Actions_Kuru:
	.string "くる{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:172 easy_chat_group_actions_line_172
	.globl gEasyChatWordJP_Actions_Konai
gEasyChatWordJP_Actions_Konai: @ 0x0857715F
	.string "こない{EOS}"
	.if (. - gEasyChatWordJP_Actions_Konai) > 0x4
	.error "gEasyChatWordJP_Actions_Konai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Konai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Konai)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:178 easy_chat_group_actions_line_178
	.globl gEasyChatWordJP_Actions_Sagashi
gEasyChatWordJP_Actions_Sagashi: @ 0x08577163
	.string "さがし{EOS}"
	.if (. - gEasyChatWordJP_Actions_Sagashi) > 0x4
	.error "gEasyChatWordJP_Actions_Sagashi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Sagashi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Sagashi)
	.endif
	@ Decoded text from ROM range: offset=0x577167, size=0x3
	.globl gEasyChatWordJP_Actions_Sase
gEasyChatWordJP_Actions_Sase:
	.string "させ{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:190 easy_chat_group_actions_line_190
	.globl gEasyChatWordJP_Actions_Sawagi
gEasyChatWordJP_Actions_Sawagi: @ 0x0857716A
	.string "さわぎ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Sawagi) > 0x4
	.error "gEasyChatWordJP_Actions_Sawagi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Sawagi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Sawagi)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:196 easy_chat_group_actions_line_196
	.globl gEasyChatWordJP_Actions_Shitte
gEasyChatWordJP_Actions_Shitte: @ 0x0857716E
	.string "しって{EOS}"
	.if (. - gEasyChatWordJP_Actions_Shitte) > 0x4
	.error "gEasyChatWordJP_Actions_Shitte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Shitte) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Shitte)
	.endif
	@ Decoded text from ROM range: offset=0x577172, size=0x3
	.globl gEasyChatWordJP_Actions_Shite
gEasyChatWordJP_Actions_Shite:
	.string "して{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:208 easy_chat_group_actions_line_208
	.globl gEasyChatWordJP_Actions_Shinai
gEasyChatWordJP_Actions_Shinai: @ 0x08577175
	.string "しない{EOS}"
	.if (. - gEasyChatWordJP_Actions_Shinai) > 0x4
	.error "gEasyChatWordJP_Actions_Shinai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Shinai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Shinai)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:214 easy_chat_group_actions_line_214
	.globl gEasyChatWordJP_Actions_Shimau
gEasyChatWordJP_Actions_Shimau: @ 0x08577179
	.string "しまう{EOS}"
	.if (. - gEasyChatWordJP_Actions_Shimau) > 0x4
	.error "gEasyChatWordJP_Actions_Shimau may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Shimau) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Shimau)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:220 easy_chat_group_actions_line_220
	.globl gEasyChatWordJP_Actions_Jiman
gEasyChatWordJP_Actions_Jiman: @ 0x0857717D
	.string "じまん{EOS}"
	.if (. - gEasyChatWordJP_Actions_Jiman) > 0x4
	.error "gEasyChatWordJP_Actions_Jiman may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Jiman) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Jiman)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:226 easy_chat_group_actions_line_226
	.globl gEasyChatWordJP_Actions_Shiranai
gEasyChatWordJP_Actions_Shiranai: @ 0x08577181
	.string "しらない{EOS}"
	.if (. - gEasyChatWordJP_Actions_Shiranai) > 0x5
	.error "gEasyChatWordJP_Actions_Shiranai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Shiranai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Shiranai)
	.endif
	@ Decoded text from ROM range: offset=0x577186, size=0x3
	.globl gEasyChatWordJP_Actions_Shiru
gEasyChatWordJP_Actions_Shiru:
	.string "しる{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:238 easy_chat_group_actions_line_238
	.globl gEasyChatWordJP_Actions_Shinjite
gEasyChatWordJP_Actions_Shinjite: @ 0x08577189
	.string "しんじて{EOS}"
	.if (. - gEasyChatWordJP_Actions_Shinjite) > 0x5
	.error "gEasyChatWordJP_Actions_Shinjite may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Shinjite) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Shinjite)
	.endif
	@ Decoded text from ROM range: offset=0x57718E, size=0x3
	.globl gEasyChatWordJP_Actions_Suru
gEasyChatWordJP_Actions_Suru:
	.string "する{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:250 easy_chat_group_actions_line_250
	.globl gEasyChatWordJP_Actions_Taberu
gEasyChatWordJP_Actions_Taberu: @ 0x08577191
	.string "たべる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Taberu) > 0x4
	.error "gEasyChatWordJP_Actions_Taberu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Taberu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Taberu)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:256 easy_chat_group_actions_line_256 (+1 aliases)
	.globl gEasyChatWordJP_Actions_Tsukau
gEasyChatWordJP_Actions_Tsukau: @ 0x08577195
	.string "つかう{EOS}"
	.if (. - gEasyChatWordJP_Actions_Tsukau) > 0x4
	.error "gEasyChatWordJP_Actions_Tsukau may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Tsukau) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Tsukau)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:262 easy_chat_group_actions_line_262
	.globl gEasyChatWordJP_Actions_Tsukae
gEasyChatWordJP_Actions_Tsukae: @ 0x08577199
	.string "つかえ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Tsukae) > 0x4
	.error "gEasyChatWordJP_Actions_Tsukae may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Tsukae) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Tsukae)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:268 easy_chat_group_actions_line_268
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWordJP_Actions_Tsukatte
gEasyChatWordJP_Actions_Tsukatte: @ 0x0857719D
	.string "つかって{EOS}"
	.if (. - gEasyChatWordJP_Actions_Tsukatte) != 0x5
	.error "gEasyChatWordJP_Actions_Tsukatte must retain its original byte length"
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:274 easy_chat_group_actions_line_274
	.globl gEasyChatWordJP_Actions_Dekinai
gEasyChatWordJP_Actions_Dekinai: @ 0x085771A2
	.string "できない{EOS}"
	.if (. - gEasyChatWordJP_Actions_Dekinai) > 0x5
	.error "gEasyChatWordJP_Actions_Dekinai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Dekinai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Dekinai)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:280 easy_chat_group_actions_line_280
	.globl gEasyChatWordJP_Actions_Dekiru
gEasyChatWordJP_Actions_Dekiru: @ 0x085771A7
	.string "できる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Dekiru) > 0x4
	.error "gEasyChatWordJP_Actions_Dekiru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Dekiru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Dekiru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:286 easy_chat_group_actions_line_286
	.globl gEasyChatWordJP_Actions_Denai
gEasyChatWordJP_Actions_Denai: @ 0x085771AB
	.string "でない{EOS}"
	.if (. - gEasyChatWordJP_Actions_Denai) > 0x4
	.error "gEasyChatWordJP_Actions_Denai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Denai) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Denai)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:292 easy_chat_group_actions_line_292 (+2 aliases)
	.globl gEasyChatWordJP_Actions_Deru
gEasyChatWordJP_Actions_Deru: @ 0x085771AF
	.string "でる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Deru) > 0x3
	.error "gEasyChatWordJP_Actions_Deru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Deru) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Actions_Deru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:298 easy_chat_group_actions_line_298
	.globl gEasyChatWordJP_Actions_Nageru
gEasyChatWordJP_Actions_Nageru: @ 0x085771B2
	.string "なげる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Nageru) > 0x4
	.error "gEasyChatWordJP_Actions_Nageru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Nageru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Nageru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:304 easy_chat_group_actions_line_304
	.globl gEasyChatWordJP_Actions_Nayami
gEasyChatWordJP_Actions_Nayami: @ 0x085771B6
	.string "なやみ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Nayami) > 0x4
	.error "gEasyChatWordJP_Actions_Nayami may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Nayami) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Nayami)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:310 easy_chat_group_actions_line_310
	.globl gEasyChatWordJP_Actions_Nerare
gEasyChatWordJP_Actions_Nerare: @ 0x085771BA
	.string "ねられ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Nerare) > 0x4
	.error "gEasyChatWordJP_Actions_Nerare may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Nerare) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Nerare)
	.endif
	@ Decoded text from ROM range: offset=0x5771BE, size=0x3
	.globl gEasyChatWordJP_Actions_Neru
gEasyChatWordJP_Actions_Neru:
	.string "ねる{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:322 easy_chat_group_actions_line_322
	.globl gEasyChatWordJP_Actions_Nogashi
gEasyChatWordJP_Actions_Nogashi: @ 0x085771C1
	.string "のがし{EOS}"
	.if (. - gEasyChatWordJP_Actions_Nogashi) > 0x4
	.error "gEasyChatWordJP_Actions_Nogashi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Nogashi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Nogashi)
	.endif
	@ Decoded text from ROM range: offset=0x5771C5, size=0x3
	.globl gEasyChatWordJP_Actions_Nomu
gEasyChatWordJP_Actions_Nomu:
	.string "のむ{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:334 easy_chat_group_actions_line_334
	.globl gEasyChatWordJP_Actions_Hashiri
gEasyChatWordJP_Actions_Hashiri: @ 0x085771C8
	.string "はしり{EOS}"
	.if (. - gEasyChatWordJP_Actions_Hashiri) > 0x4
	.error "gEasyChatWordJP_Actions_Hashiri may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Hashiri) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Hashiri)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:340 easy_chat_group_actions_line_340
	.globl gEasyChatWordJP_Actions_Hashiru
gEasyChatWordJP_Actions_Hashiru: @ 0x085771CC
	.string "はしる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Hashiru) > 0x4
	.error "gEasyChatWordJP_Actions_Hashiru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Hashiru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Hashiru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:346 easy_chat_group_actions_line_346
	.globl gEasyChatWordJP_Actions_Hataraki
gEasyChatWordJP_Actions_Hataraki: @ 0x085771D0
	.string "はたらき{EOS}"
	.if (. - gEasyChatWordJP_Actions_Hataraki) > 0x5
	.error "gEasyChatWordJP_Actions_Hataraki may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Hataraki) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Hataraki)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:352 easy_chat_group_actions_line_352
	.globl gEasyChatWordJP_Actions_Hataraku
gEasyChatWordJP_Actions_Hataraku: @ 0x085771D5
	.string "はたらく{EOS}"
	.if (. - gEasyChatWordJP_Actions_Hataraku) > 0x5
	.error "gEasyChatWordJP_Actions_Hataraku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Hataraku) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Hataraku)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:358 easy_chat_group_actions_line_358
	.globl gEasyChatWordJP_Actions_Hanashi
gEasyChatWordJP_Actions_Hanashi: @ 0x085771DA
	.string "はなし{EOS}"
	.if (. - gEasyChatWordJP_Actions_Hanashi) > 0x4
	.error "gEasyChatWordJP_Actions_Hanashi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Hanashi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Hanashi)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:364 easy_chat_group_actions_line_364
	.globl gEasyChatWordJP_Actions_Hanasu
gEasyChatWordJP_Actions_Hanasu: @ 0x085771DE
	.string "はなす{EOS}"
	.if (. - gEasyChatWordJP_Actions_Hanasu) > 0x4
	.error "gEasyChatWordJP_Actions_Hanasu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Hanasu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Hanasu)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:370 easy_chat_group_actions_line_370
	.globl gEasyChatWordJP_Actions_Hamatte
gEasyChatWordJP_Actions_Hamatte: @ 0x085771E2
	.string "はまって{EOS}"
	.if (. - gEasyChatWordJP_Actions_Hamatte) > 0x5
	.error "gEasyChatWordJP_Actions_Hamatte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Hamatte) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Hamatte)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:376 easy_chat_group_actions_line_376
	.globl gEasyChatWordJP_Actions_Butsuke
gEasyChatWordJP_Actions_Butsuke: @ 0x085771E7
	.string "ぶつけ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Butsuke) > 0x4
	.error "gEasyChatWordJP_Actions_Butsuke may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Butsuke) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Butsuke)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:382 easy_chat_group_actions_line_382
	.globl gEasyChatWordJP_Actions_Furi
gEasyChatWordJP_Actions_Furi: @ 0x085771EB
	.string "ふり{EOS}"
	.if (. - gEasyChatWordJP_Actions_Furi) > 0x3
	.error "gEasyChatWordJP_Actions_Furi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Furi) < 0x3
	.space 0x3 - (. - gEasyChatWordJP_Actions_Furi)
	.endif
	@ Decoded text from ROM range: offset=0x5771EE, size=0x3
	.globl gEasyChatWordJP_Actions_Home
gEasyChatWordJP_Actions_Home:
	.string "ほめ{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:394 easy_chat_group_actions_line_394
	.globl gEasyChatWordJP_Actions_Makuri
gEasyChatWordJP_Actions_Makuri: @ 0x085771F1
	.string "まくり{EOS}"
	.if (. - gEasyChatWordJP_Actions_Makuri) > 0x4
	.error "gEasyChatWordJP_Actions_Makuri may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Makuri) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Makuri)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:400 easy_chat_group_actions_line_400
	.globl gEasyChatWordJP_Actions_Misete
gEasyChatWordJP_Actions_Misete: @ 0x085771F5
	.string "みせて{EOS}"
	.if (. - gEasyChatWordJP_Actions_Misete) > 0x4
	.error "gEasyChatWordJP_Actions_Misete may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Misete) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Misete)
	.endif
	@ Decoded text from ROM range: offset=0x5771F9, size=0x6
	.globl gEasyChatWordJP_Actions_Mite
gEasyChatWordJP_Actions_Mite:
	.string "みて{EOS}"
	.globl gEasyChatWordJP_Actions_Miru
gEasyChatWordJP_Actions_Miru:
	.string "みる{EOS}"

	@ src/data/easy_chat/easy_chat_group_actions.h:418 easy_chat_group_actions_line_418
	.globl gEasyChatWordJP_Actions_Mezasu
gEasyChatWordJP_Actions_Mezasu: @ 0x085771FF
	.string "めざす{EOS}"
	.if (. - gEasyChatWordJP_Actions_Mezasu) > 0x4
	.error "gEasyChatWordJP_Actions_Mezasu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Mezasu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Mezasu)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:424 easy_chat_group_actions_line_424
	.globl gEasyChatWordJP_Actions_Motte
gEasyChatWordJP_Actions_Motte: @ 0x08577203
	.string "もって{EOS}"
	.if (. - gEasyChatWordJP_Actions_Motte) > 0x4
	.error "gEasyChatWordJP_Actions_Motte may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Motte) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Motte)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:430 easy_chat_group_actions_line_430
	.globl gEasyChatWordJP_Actions_Yuzuru
gEasyChatWordJP_Actions_Yuzuru: @ 0x08577207
	.string "ゆずる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Yuzuru) > 0x4
	.error "gEasyChatWordJP_Actions_Yuzuru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Yuzuru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Yuzuru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:436 easy_chat_group_actions_line_436
	.globl gEasyChatWordJP_Actions_Yurusu
gEasyChatWordJP_Actions_Yurusu: @ 0x0857720B
	.string "ゆるす{EOS}"
	.if (. - gEasyChatWordJP_Actions_Yurusu) > 0x4
	.error "gEasyChatWordJP_Actions_Yurusu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Yurusu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Yurusu)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:442 easy_chat_group_actions_line_442
	.globl gEasyChatWordJP_Actions_Yuruse
gEasyChatWordJP_Actions_Yuruse: @ 0x0857720F
	.string "ゆるせ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Yuruse) > 0x4
	.error "gEasyChatWordJP_Actions_Yuruse may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Yuruse) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Yuruse)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:448 easy_chat_group_actions_line_448
	.globl gEasyChatWordJP_Actions_Rarenai
gEasyChatWordJP_Actions_Rarenai: @ 0x08577213
	.string "られない{EOS}"
	.if (. - gEasyChatWordJP_Actions_Rarenai) > 0x5
	.error "gEasyChatWordJP_Actions_Rarenai may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Rarenai) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Actions_Rarenai)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:454 easy_chat_group_actions_line_454
	.globl gEasyChatWordJP_Actions_Rareru
gEasyChatWordJP_Actions_Rareru: @ 0x08577218
	.string "られる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Rareru) > 0x4
	.error "gEasyChatWordJP_Actions_Rareru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Rareru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Rareru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:460 easy_chat_group_actions_line_460
	.globl gEasyChatWordJP_Actions_Wakaru
gEasyChatWordJP_Actions_Wakaru: @ 0x0857721C
	.string "わかる{EOS}"
	.if (. - gEasyChatWordJP_Actions_Wakaru) > 0x4
	.error "gEasyChatWordJP_Actions_Wakaru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Wakaru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Wakaru)
	.endif

	@ src/data/easy_chat/easy_chat_group_actions.h:466 easy_chat_group_actions_line_466
	.globl gEasyChatWordJP_Actions_Wasure
gEasyChatWordJP_Actions_Wasure: @ 0x08577220
	.string "わすれ{EOS}"
	.if (. - gEasyChatWordJP_Actions_Wasure) > 0x4
	.error "gEasyChatWordJP_Actions_Wasure may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Actions_Wasure) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Actions_Wasure)
	.endif
	@ analyzed canonical ROM range 0x08577224-0x085775CB
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	.globl gEasyChatGroup_Actions
	.globl gEasyChatWordJP_Actions_Au
	.set gEasyChatWordJP_Actions_Au, 0x085770F0 @ JP Easy Chat word; bytes already emitted in preceding ROM data
gEasyChatGroup_Actions: @ 0x08577224
	easy_chat_word_info gEasyChatWordJP_Actions_Au, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Actions_Akirame, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Actions_Ageru, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Actions_Aseru, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Actions_Asobi, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Actions_Asobu, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Actions_Atsume, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Actions_Aruki, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Actions_Aruku, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Actions_Iu, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWordJP_Actions_Iku, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWordJP_Actions_Itte, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWordJP_Actions_Oki, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWordJP_Actions_Okori, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWordJP_Actions_Okoru, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Actions_Oshie, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Actions_Oshiete, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Actions_Onegai, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Actions_Oboe, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Actions_Kaeru, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Actions_Katari, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Actions_Gaman, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Actions_Kawaigatte, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Actions_Kiite, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Actions_Kiku, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Actions_Kitae, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Actions_Kime, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Actions_Kuru, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Actions_Konai, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Actions_Sagashi, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Actions_Sase, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Actions_Sawagi, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Actions_Shitte, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Actions_Shite, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Actions_Shinai, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Actions_Shimau, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Actions_Jiman, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Actions_Shiranai, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Actions_Shiru, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Actions_Shinjite, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Actions_Suru, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Actions_Taberu, 41, 1 @ word 41
	easy_chat_word_info gEasyChatWordJP_Actions_Tsukau, 42, 1 @ word 42
	easy_chat_word_info gEasyChatWordJP_Actions_Tsukae, 43, 1 @ word 43
	easy_chat_word_info gEasyChatWordJP_Actions_Tsukatte, 44, 1 @ word 44
	easy_chat_word_info gEasyChatWordJP_Actions_Dekinai, 45, 1 @ word 45
	easy_chat_word_info gEasyChatWordJP_Actions_Dekiru, 46, 1 @ word 46
	easy_chat_word_info gEasyChatWordJP_Actions_Denai, 47, 1 @ word 47
	easy_chat_word_info gEasyChatWordJP_Actions_Deru, 48, 1 @ word 48
	easy_chat_word_info gEasyChatWordJP_Actions_Nageru, 49, 1 @ word 49
	easy_chat_word_info gEasyChatWordJP_Actions_Nayami, 50, 1 @ word 50
	easy_chat_word_info gEasyChatWordJP_Actions_Nerare, 51, 1 @ word 51
	easy_chat_word_info gEasyChatWordJP_Actions_Neru, 52, 1 @ word 52
	easy_chat_word_info gEasyChatWordJP_Actions_Nogashi, 53, 1 @ word 53
	easy_chat_word_info gEasyChatWordJP_Actions_Nomu, 54, 1 @ word 54
	easy_chat_word_info gEasyChatWordJP_Actions_Hashiri, 55, 1 @ word 55
	easy_chat_word_info gEasyChatWordJP_Actions_Hashiru, 56, 1 @ word 56
	easy_chat_word_info gEasyChatWordJP_Actions_Hataraki, 57, 1 @ word 57
	easy_chat_word_info gEasyChatWordJP_Actions_Hataraku, 58, 1 @ word 58
	easy_chat_word_info gEasyChatWordJP_Actions_Hanashi, 59, 1 @ word 59
	easy_chat_word_info gEasyChatWordJP_Actions_Hanasu, 60, 1 @ word 60
	easy_chat_word_info gEasyChatWordJP_Actions_Hamatte, 61, 1 @ word 61
	easy_chat_word_info gEasyChatWordJP_Actions_Butsuke, 62, 1 @ word 62
	easy_chat_word_info gEasyChatWordJP_Actions_Furi, 63, 1 @ word 63
	easy_chat_word_info gEasyChatWordJP_Actions_Home, 64, 1 @ word 64
	easy_chat_word_info gEasyChatWordJP_Actions_Makuri, 65, 1 @ word 65
	easy_chat_word_info gEasyChatWordJP_Actions_Misete, 66, 1 @ word 66
	easy_chat_word_info gEasyChatWordJP_Actions_Mite, 67, 1 @ word 67
	easy_chat_word_info gEasyChatWordJP_Actions_Miru, 68, 1 @ word 68
	easy_chat_word_info gEasyChatWordJP_Actions_Mezasu, 69, 1 @ word 69
	easy_chat_word_info gEasyChatWordJP_Actions_Motte, 70, 1 @ word 70
	easy_chat_word_info gEasyChatWordJP_Actions_Yuzuru, 71, 1 @ word 71
	easy_chat_word_info gEasyChatWordJP_Actions_Yurusu, 72, 1 @ word 72
	easy_chat_word_info gEasyChatWordJP_Actions_Yuruse, 73, 1 @ word 73
	easy_chat_word_info gEasyChatWordJP_Actions_Rarenai, 74, 1 @ word 74
	easy_chat_word_info gEasyChatWordJP_Actions_Rareru, 75, 1 @ word 75
	easy_chat_word_info gEasyChatWordJP_Actions_Wakaru, 76, 1 @ word 76
	easy_chat_word_info gEasyChatWordJP_Actions_Wasure, 77, 1 @ word 77
