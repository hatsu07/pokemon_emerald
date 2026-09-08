	@ src/data/easy_chat/easy_chat_group_hobbies.h:4 easy_chat_group_hobbies_line_4
	.globl gEasyChatWordJP_Hobbies_Aidoru
gEasyChatWordJP_Hobbies_Aidoru: @ 0x085778BC
	.string "アイドル{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Aidoru) > 0x5
	.error "gEasyChatWordJP_Hobbies_Aidoru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Aidoru) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Aidoru)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:10 easy_chat_group_hobbies_line_10
	.globl gEasyChatWordJP_Hobbies_Anime
gEasyChatWordJP_Hobbies_Anime: @ 0x085778C1
	.string "アニメ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Anime) > 0x4
	.error "gEasyChatWordJP_Hobbies_Anime may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Anime) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Anime)
	.endif
	@ Decoded text from ROM range: offset=0x5778C5, size=0x3
	.globl gEasyChatWordJP_Hobbies_Uta
gEasyChatWordJP_Hobbies_Uta:
	.string "うた{EOS}"

	@ src/data/easy_chat/easy_chat_group_hobbies.h:22 easy_chat_group_hobbies_line_22
	.globl gEasyChatWordJP_Hobbies_Eiga
gEasyChatWordJP_Hobbies_Eiga: @ 0x085778C8
	.string "えいが{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Eiga) > 0x4
	.error "gEasyChatWordJP_Hobbies_Eiga may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Eiga) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Eiga)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:28 easy_chat_group_hobbies_line_28
	.globl gEasyChatWordJP_Hobbies_Okashi
gEasyChatWordJP_Hobbies_Okashi: @ 0x085778CC
	.string "おかし{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Okashi) > 0x4
	.error "gEasyChatWordJP_Hobbies_Okashi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Okashi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Okashi)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:34 easy_chat_group_hobbies_line_34 (+1 aliases)
	.globl gEasyChatWordJP_Hobbies_Oshaberi
gEasyChatWordJP_Hobbies_Oshaberi: @ 0x085778D0
	.string "おしゃべり{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Oshaberi) > 0x6
	.error "gEasyChatWordJP_Hobbies_Oshaberi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Oshaberi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Oshaberi)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:40 easy_chat_group_hobbies_line_40
	.globl gEasyChatWordJP_Hobbies_Omamagoto
gEasyChatWordJP_Hobbies_Omamagoto: @ 0x085778D6
	.string "おままごと{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Omamagoto) > 0x6
	.error "gEasyChatWordJP_Hobbies_Omamagoto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Omamagoto) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Omamagoto)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:46 easy_chat_group_hobbies_line_46
	.globl gEasyChatWordJP_Hobbies_Omocha
gEasyChatWordJP_Hobbies_Omocha: @ 0x085778DC
	.string "おもちゃ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Omocha) > 0x5
	.error "gEasyChatWordJP_Hobbies_Omocha may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Omocha) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Omocha)
	.endif
	@ src/data/credits.h:79 sCreditsText_MusicComposition (+1 aliases)
	.globl sCreditsText_MusicComposition_Copy_Credits
	.globl gEasyChatWordJP_Hobbies_Ongaku
gEasyChatWordJP_Hobbies_Ongaku:
sCreditsText_MusicComposition_Copy_Credits: @ 0x085778E1
	.string "おんがく{EOS}"
	.if (. - sCreditsText_MusicComposition_Copy_Credits) > 0x5
	.error "sCreditsText_MusicComposition_Copy_Credits may not grow beyond its original slot"
	.endif
	.if (. - sCreditsText_MusicComposition_Copy_Credits) < 0x5
	.space 0x5 - (. - sCreditsText_MusicComposition_Copy_Credits)
	.endif
	@ src/data/easy_chat/easy_chat_group_hobbies.h:58 easy_chat_group_hobbies_line_58 (+1 aliases)
	.globl gEasyChatWordJP_Hobbies_Kaado
gEasyChatWordJP_Hobbies_Kaado: @ 0x085778E6
	.string "カード{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Kaado) > 0x4
	.error "gEasyChatWordJP_Hobbies_Kaado may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Kaado) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Kaado)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:64 easy_chat_group_hobbies_line_64
	.globl gEasyChatWordJP_Hobbies_Kaimono
gEasyChatWordJP_Hobbies_Kaimono: @ 0x085778EA
	.string "かいもの{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Kaimono) > 0x5
	.error "gEasyChatWordJP_Hobbies_Kaimono may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Kaimono) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Kaimono)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:70 easy_chat_group_hobbies_line_70
	.globl gEasyChatWordJP_Hobbies_Kamera
gEasyChatWordJP_Hobbies_Kamera: @ 0x085778EF
	.string "カメラ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Kamera) > 0x4
	.error "gEasyChatWordJP_Hobbies_Kamera may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Kamera) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Kamera)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:76 easy_chat_group_hobbies_line_76
	.globl gEasyChatWordJP_Hobbies_Kanshou
gEasyChatWordJP_Hobbies_Kanshou: @ 0x085778F3
	.string "かんしょう{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Kanshou) > 0x6
	.error "gEasyChatWordJP_Hobbies_Kanshou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Kanshou) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Kanshou)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:82 easy_chat_group_hobbies_line_82
	.globl gEasyChatWordJP_Hobbies_Kansen
gEasyChatWordJP_Hobbies_Kansen: @ 0x085778F9
	.string "かんせん{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Kansen) > 0x5
	.error "gEasyChatWordJP_Hobbies_Kansen may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Kansen) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Kansen)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:88 easy_chat_group_hobbies_line_88
	.globl gEasyChatWordJP_Hobbies_Gurume
gEasyChatWordJP_Hobbies_Gurume: @ 0x085778FE
	.string "グルメ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Gurume) > 0x4
	.error "gEasyChatWordJP_Hobbies_Gurume may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Gurume) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Gurume)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:94 easy_chat_group_hobbies_line_94
	.globl gEasyChatWordJP_Hobbies_Geemu
gEasyChatWordJP_Hobbies_Geemu: @ 0x08577902
	.string "ゲーム{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Geemu) > 0x4
	.error "gEasyChatWordJP_Hobbies_Geemu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Geemu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Geemu)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:100 easy_chat_group_hobbies_line_100
	.globl gEasyChatWordJP_Hobbies_Gokko
gEasyChatWordJP_Hobbies_Gokko: @ 0x08577906
	.string "ごっこ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Gokko) > 0x4
	.error "gEasyChatWordJP_Hobbies_Gokko may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Gokko) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Gokko)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:106 easy_chat_group_hobbies_line_106
	.globl gEasyChatWordJP_Hobbies_Korekushon
gEasyChatWordJP_Hobbies_Korekushon: @ 0x0857790A
	.string "コレクション{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Korekushon) > 0x7
	.error "gEasyChatWordJP_Hobbies_Korekushon may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Korekushon) < 0x7
	.space 0x7 - (. - gEasyChatWordJP_Hobbies_Korekushon)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:112 easy_chat_group_hobbies_line_112
	.globl gEasyChatWordJP_Hobbies_Konpuriito
gEasyChatWordJP_Hobbies_Konpuriito: @ 0x08577911
	.string "コンプリート{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Konpuriito) > 0x7
	.error "gEasyChatWordJP_Hobbies_Konpuriito may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Konpuriito) < 0x7
	.space 0x7 - (. - gEasyChatWordJP_Hobbies_Konpuriito)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:118 easy_chat_group_hobbies_line_118
	.globl gEasyChatWordJP_Hobbies_Zasshi
gEasyChatWordJP_Hobbies_Zasshi: @ 0x08577918
	.string "ざっし{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Zasshi) > 0x4
	.error "gEasyChatWordJP_Hobbies_Zasshi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Zasshi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Zasshi)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:124 easy_chat_group_hobbies_line_124
	.globl gEasyChatWordJP_Hobbies_Sanpo
gEasyChatWordJP_Hobbies_Sanpo: @ 0x0857791C
	.string "さんぽ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Sanpo) > 0x4
	.error "gEasyChatWordJP_Hobbies_Sanpo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Sanpo) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Sanpo)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:130 easy_chat_group_hobbies_line_130
	.globl gEasyChatWordJP_Hobbies_Jitensha
gEasyChatWordJP_Hobbies_Jitensha: @ 0x08577920
	.string "じてんしゃ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Jitensha) > 0x6
	.error "gEasyChatWordJP_Hobbies_Jitensha may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Jitensha) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Jitensha)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:136 easy_chat_group_hobbies_line_136 (+1 aliases)
	.globl gEasyChatWordJP_Hobbies_Shumi
gEasyChatWordJP_Hobbies_Shumi: @ 0x08577926
	.string "しゅみ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Shumi) > 0x4
	.error "gEasyChatWordJP_Hobbies_Shumi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Shumi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Shumi)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:142 easy_chat_group_hobbies_line_142
	.globl gEasyChatWordJP_Hobbies_Supootsu
gEasyChatWordJP_Hobbies_Supootsu: @ 0x0857792A
	.string "スポーツ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Supootsu) > 0x5
	.error "gEasyChatWordJP_Hobbies_Supootsu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Supootsu) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Supootsu)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:148 easy_chat_group_hobbies_line_148
	.globl gEasyChatWordJP_Hobbies_Sofuto
gEasyChatWordJP_Hobbies_Sofuto: @ 0x0857792F
	.string "ソフト{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Sofuto) > 0x4
	.error "gEasyChatWordJP_Hobbies_Sofuto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Sofuto) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Sofuto)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:154 easy_chat_group_hobbies_line_154
	.globl gEasyChatWordJP_Hobbies_Songu
gEasyChatWordJP_Hobbies_Songu: @ 0x08577933
	.string "ソング{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Songu) > 0x4
	.error "gEasyChatWordJP_Hobbies_Songu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Songu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Songu)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:160 easy_chat_group_hobbies_line_160
	.globl gEasyChatWordJP_Hobbies_Daietto
gEasyChatWordJP_Hobbies_Daietto: @ 0x08577937
	.string "ダイエット{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Daietto) > 0x6
	.error "gEasyChatWordJP_Hobbies_Daietto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Daietto) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Daietto)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:166 easy_chat_group_hobbies_line_166
	.globl gEasyChatWordJP_Hobbies_Takaramono
gEasyChatWordJP_Hobbies_Takaramono: @ 0x0857793D
	.string "たからもの{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Takaramono) > 0x6
	.error "gEasyChatWordJP_Hobbies_Takaramono may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Takaramono) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Takaramono)
	.endif
	@ Decoded text from ROM range: offset=0x577943, size=0x3
	.globl gEasyChatWordJP_Hobbies_Tabi
gEasyChatWordJP_Hobbies_Tabi:
	.string "たび{EOS}"

	@ src/data/easy_chat/easy_chat_group_hobbies.h:178 easy_chat_group_hobbies_line_178
	.globl gEasyChatWordJP_Hobbies_Dansu
gEasyChatWordJP_Hobbies_Dansu: @ 0x08577946
	.string "ダンス{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Dansu) > 0x4
	.error "gEasyChatWordJP_Hobbies_Dansu may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Dansu) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Dansu)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:184 easy_chat_group_hobbies_line_184
	.globl gEasyChatWordJP_Hobbies_Channeru
gEasyChatWordJP_Hobbies_Channeru: @ 0x0857794A
	.string "チャンネル{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Channeru) > 0x6
	.error "gEasyChatWordJP_Hobbies_Channeru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Channeru) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Channeru)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:190 easy_chat_group_hobbies_line_190
	.globl gEasyChatWordJP_Hobbies_Tsukuri
gEasyChatWordJP_Hobbies_Tsukuri: @ 0x08577950
	.string "つくり{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Tsukuri) > 0x4
	.error "gEasyChatWordJP_Hobbies_Tsukuri may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Tsukuri) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Tsukuri)
	.endif
	@ Decoded text from ROM range: offset=0x577954, size=0x3
	.globl gEasyChatWordJP_Hobbies_Tsuri
gEasyChatWordJP_Hobbies_Tsuri:
	.string "つり{EOS}"

	@ src/data/easy_chat/easy_chat_group_hobbies.h:202 easy_chat_group_hobbies_line_202
	.globl gEasyChatWordJP_Hobbies_Deeto
gEasyChatWordJP_Hobbies_Deeto: @ 0x08577957
	.string "デート{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Deeto) > 0x4
	.error "gEasyChatWordJP_Hobbies_Deeto may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Deeto) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Deeto)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:208 easy_chat_group_hobbies_line_208
	.globl gEasyChatWordJP_Hobbies_Dezain
gEasyChatWordJP_Hobbies_Dezain: @ 0x0857795B
	.string "デザイン{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Dezain) > 0x5
	.error "gEasyChatWordJP_Hobbies_Dezain may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Dezain) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Dezain)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:214 easy_chat_group_hobbies_line_214
	.globl gEasyChatWordJP_Hobbies_Densha
gEasyChatWordJP_Hobbies_Densha: @ 0x08577960
	.string "でんしゃ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Densha) > 0x5
	.error "gEasyChatWordJP_Hobbies_Densha may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Densha) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Densha)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:220 easy_chat_group_hobbies_line_220 (+1 aliases)
	.globl gEasyChatWordJP_Hobbies_Nuigurumi
gEasyChatWordJP_Hobbies_Nuigurumi: @ 0x08577965
	.string "ぬいぐるみ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Nuigurumi) > 0x6
	.error "gEasyChatWordJP_Hobbies_Nuigurumi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Nuigurumi) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Nuigurumi)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:226 easy_chat_group_hobbies_line_226 (+1 aliases)
	.globl gEasyChatWordJP_Hobbies_Pasokon
gEasyChatWordJP_Hobbies_Pasokon: @ 0x0857796B
	.string "パソコン{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Pasokon) > 0x5
	.error "gEasyChatWordJP_Hobbies_Pasokon may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Pasokon) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Pasokon)
	.endif
	@ Decoded text from ROM range: offset=0x577970, size=0x3
	.globl gEasyChatWordJP_Hobbies_Hana
gEasyChatWordJP_Hobbies_Hana:
	.string "はな{EOS}"

	@ src/data/easy_chat/easy_chat_group_hobbies.h:238 easy_chat_group_hobbies_line_238
	.globl gEasyChatWordJP_Hobbies_Hiiroo
gEasyChatWordJP_Hobbies_Hiiroo: @ 0x08577973
	.string "ヒーロー{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Hiiroo) > 0x5
	.error "gEasyChatWordJP_Hobbies_Hiiroo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Hiiroo) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Hiiroo)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:244 easy_chat_group_hobbies_line_244
	.globl gEasyChatWordJP_Hobbies_Hirune
gEasyChatWordJP_Hobbies_Hirune: @ 0x08577978
	.string "ひるね{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Hirune) > 0x4
	.error "gEasyChatWordJP_Hobbies_Hirune may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Hirune) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Hirune)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:250 easy_chat_group_hobbies_line_250
	.globl gEasyChatWordJP_Hobbies_Hiroin
gEasyChatWordJP_Hobbies_Hiroin: @ 0x0857797C
	.string "ヒロイン{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Hiroin) > 0x5
	.error "gEasyChatWordJP_Hobbies_Hiroin may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Hiroin) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Hiroin)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:256 easy_chat_group_hobbies_line_256
	.globl gEasyChatWordJP_Hobbies_Fasshon
gEasyChatWordJP_Hobbies_Fasshon: @ 0x08577981
	.string "ファッション{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Fasshon) > 0x7
	.error "gEasyChatWordJP_Hobbies_Fasshon may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Fasshon) < 0x7
	.space 0x7 - (. - gEasyChatWordJP_Hobbies_Fasshon)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:262 easy_chat_group_hobbies_line_262
	.globl gEasyChatWordJP_Hobbies_Bouken
gEasyChatWordJP_Hobbies_Bouken: @ 0x08577988
	.string "ぼうけん{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Bouken) > 0x5
	.error "gEasyChatWordJP_Hobbies_Bouken may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Bouken) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Bouken)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:268 easy_chat_group_hobbies_line_268
	.globl gEasyChatWordJP_Hobbies_Boodo
gEasyChatWordJP_Hobbies_Boodo: @ 0x0857798D
	.string "ボード{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Boodo) > 0x4
	.error "gEasyChatWordJP_Hobbies_Boodo may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Boodo) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Boodo)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:274 easy_chat_group_hobbies_line_274 (+2 aliases)
	.globl gEasyChatWordJP_Hobbies_Booru
gEasyChatWordJP_Hobbies_Booru: @ 0x08577991
	.string "ボール{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Booru) > 0x4
	.error "gEasyChatWordJP_Hobbies_Booru may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Booru) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Booru)
	.endif
	@ Decoded text from ROM range: offset=0x577995, size=0x3
	.globl gEasyChatWordJP_Hobbies_Hon
gEasyChatWordJP_Hobbies_Hon:
	.string "ほん{EOS}"

	@ src/data/easy_chat/easy_chat_group_hobbies.h:286 easy_chat_group_hobbies_line_286
	.globl gEasyChatWordJP_Hobbies_Matsuri
gEasyChatWordJP_Hobbies_Matsuri: @ 0x08577998
	.string "まつり{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Matsuri) > 0x4
	.error "gEasyChatWordJP_Hobbies_Matsuri may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Matsuri) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Matsuri)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:292 easy_chat_group_hobbies_line_292
	.globl gEasyChatWordJP_Hobbies_Manga
gEasyChatWordJP_Hobbies_Manga: @ 0x0857799C
	.string "まんが{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Manga) > 0x4
	.error "gEasyChatWordJP_Hobbies_Manga may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Manga) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Manga)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:298 easy_chat_group_hobbies_line_298
	.globl gEasyChatWordJP_Hobbies_Yasumi
gEasyChatWordJP_Hobbies_Yasumi: @ 0x085779A0
	.string "やすみ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Yasumi) > 0x4
	.error "gEasyChatWordJP_Hobbies_Yasumi may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Yasumi) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Yasumi)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:304 easy_chat_group_hobbies_line_304
	.globl gEasyChatWordJP_Hobbies_Yotei
gEasyChatWordJP_Hobbies_Yotei: @ 0x085779A4
	.string "よてい{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Yotei) > 0x4
	.error "gEasyChatWordJP_Hobbies_Yotei may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Yotei) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Yotei)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:310 easy_chat_group_hobbies_line_310
	.globl gEasyChatWordJP_Hobbies_Ryuukou
gEasyChatWordJP_Hobbies_Ryuukou: @ 0x085779A8
	.string "りゅうこう{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Ryuukou) > 0x6
	.error "gEasyChatWordJP_Hobbies_Ryuukou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Ryuukou) < 0x6
	.space 0x6 - (. - gEasyChatWordJP_Hobbies_Ryuukou)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:316 easy_chat_group_hobbies_line_316
	.globl gEasyChatWordJP_Hobbies_Ryokou
gEasyChatWordJP_Hobbies_Ryokou: @ 0x085779AE
	.string "りょこう{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Ryokou) > 0x5
	.error "gEasyChatWordJP_Hobbies_Ryokou may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Ryokou) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Hobbies_Ryokou)
	.endif

	@ src/data/easy_chat/easy_chat_group_hobbies.h:322 easy_chat_group_hobbies_line_322
	.globl gEasyChatWordJP_Hobbies_Rukku
gEasyChatWordJP_Hobbies_Rukku: @ 0x085779B3
	.string "ルック{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Rukku) > 0x4
	.error "gEasyChatWordJP_Hobbies_Rukku may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Rukku) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Rukku)
	.endif
	@ analyzed canonical ROM range 0x085779B7-0x08577C45
	@ struct EasyChatWordInfo[]; format verified against every 12-byte record
	@ prefix before aligned word-info array: 0x1 bytes
	.byte 0x00
	.globl gEasyChatGroup_Hobbies
gEasyChatGroup_Hobbies: @ 0x085779B8
	easy_chat_word_info gEasyChatWordJP_Hobbies_Aidoru, 0, 1 @ word 0
	easy_chat_word_info gEasyChatWordJP_Hobbies_Anime, 1, 1 @ word 1
	easy_chat_word_info gEasyChatWordJP_Hobbies_Uta, 2, 1 @ word 2
	easy_chat_word_info gEasyChatWordJP_Hobbies_Eiga, 3, 1 @ word 3
	easy_chat_word_info gEasyChatWordJP_Hobbies_Okashi, 4, 1 @ word 4
	easy_chat_word_info gEasyChatWordJP_Hobbies_Oshaberi, 5, 1 @ word 5
	easy_chat_word_info gEasyChatWordJP_Hobbies_Omamagoto, 6, 1 @ word 6
	easy_chat_word_info gEasyChatWordJP_Hobbies_Omocha, 7, 1 @ word 7
	easy_chat_word_info gEasyChatWordJP_Hobbies_Ongaku, 8, 1 @ word 8
	easy_chat_word_info gEasyChatWordJP_Hobbies_Kaado, 9, 1 @ word 9
	easy_chat_word_info gEasyChatWordJP_Hobbies_Kaimono, 10, 1 @ word 10
	easy_chat_word_info gEasyChatWordJP_Hobbies_Kamera, 11, 1 @ word 11
	easy_chat_word_info gEasyChatWordJP_Hobbies_Kanshou, 12, 1 @ word 12
	easy_chat_word_info gEasyChatWordJP_Hobbies_Kansen, 13, 1 @ word 13
	easy_chat_word_info gEasyChatWordJP_Hobbies_Gurume, 14, 1 @ word 14
	easy_chat_word_info gEasyChatWordJP_Hobbies_Geemu, 15, 1 @ word 15
	easy_chat_word_info gEasyChatWordJP_Hobbies_Gokko, 16, 1 @ word 16
	easy_chat_word_info gEasyChatWordJP_Hobbies_Korekushon, 17, 1 @ word 17
	easy_chat_word_info gEasyChatWordJP_Hobbies_Konpuriito, 18, 1 @ word 18
	easy_chat_word_info gEasyChatWordJP_Hobbies_Zasshi, 19, 1 @ word 19
	easy_chat_word_info gEasyChatWordJP_Hobbies_Sanpo, 20, 1 @ word 20
	easy_chat_word_info gEasyChatWordJP_Hobbies_Jitensha, 21, 1 @ word 21
	easy_chat_word_info gEasyChatWordJP_Hobbies_Shumi, 22, 1 @ word 22
	easy_chat_word_info gEasyChatWordJP_Hobbies_Supootsu, 23, 1 @ word 23
	easy_chat_word_info gEasyChatWordJP_Hobbies_Sofuto, 24, 1 @ word 24
	easy_chat_word_info gEasyChatWordJP_Hobbies_Songu, 25, 1 @ word 25
	easy_chat_word_info gEasyChatWordJP_Hobbies_Daietto, 26, 1 @ word 26
	easy_chat_word_info gEasyChatWordJP_Hobbies_Takaramono, 27, 1 @ word 27
	easy_chat_word_info gEasyChatWordJP_Hobbies_Tabi, 28, 1 @ word 28
	easy_chat_word_info gEasyChatWordJP_Hobbies_Dansu, 29, 1 @ word 29
	easy_chat_word_info gEasyChatWordJP_Hobbies_Channeru, 30, 1 @ word 30
	easy_chat_word_info gEasyChatWordJP_Hobbies_Tsukuri, 31, 1 @ word 31
	easy_chat_word_info gEasyChatWordJP_Hobbies_Tsuri, 32, 1 @ word 32
	easy_chat_word_info gEasyChatWordJP_Hobbies_Deeto, 33, 1 @ word 33
	easy_chat_word_info gEasyChatWordJP_Hobbies_Dezain, 34, 1 @ word 34
	easy_chat_word_info gEasyChatWordJP_Hobbies_Densha, 35, 1 @ word 35
	easy_chat_word_info gEasyChatWordJP_Hobbies_Nuigurumi, 36, 1 @ word 36
	easy_chat_word_info gEasyChatWordJP_Hobbies_Pasokon, 37, 1 @ word 37
	easy_chat_word_info gEasyChatWordJP_Hobbies_Hana, 38, 1 @ word 38
	easy_chat_word_info gEasyChatWordJP_Hobbies_Hiiroo, 39, 1 @ word 39
	easy_chat_word_info gEasyChatWordJP_Hobbies_Hirune, 40, 1 @ word 40
	easy_chat_word_info gEasyChatWordJP_Hobbies_Hiroin, 41, 1 @ word 41
	easy_chat_word_info gEasyChatWordJP_Hobbies_Fasshon, 42, 1 @ word 42
	easy_chat_word_info gEasyChatWordJP_Hobbies_Bouken, 43, 1 @ word 43
	easy_chat_word_info gEasyChatWordJP_Hobbies_Boodo, 44, 1 @ word 44
	easy_chat_word_info gEasyChatWordJP_Hobbies_Booru, 45, 1 @ word 45
	easy_chat_word_info gEasyChatWordJP_Hobbies_Hon, 46, 1 @ word 46
	easy_chat_word_info gEasyChatWordJP_Hobbies_Matsuri, 47, 1 @ word 47
	easy_chat_word_info gEasyChatWordJP_Hobbies_Manga, 48, 1 @ word 48
	easy_chat_word_info gEasyChatWordJP_Hobbies_Yasumi, 49, 1 @ word 49
	easy_chat_word_info gEasyChatWordJP_Hobbies_Yotei, 50, 1 @ word 50
	easy_chat_word_info gEasyChatWordJP_Hobbies_Ryuukou, 51, 1 @ word 51
	easy_chat_word_info gEasyChatWordJP_Hobbies_Ryokou, 52, 1 @ word 52
	easy_chat_word_info gEasyChatWordJP_Hobbies_Rukku, 53, 1 @ word 53
	@ suffix after word-info array: 0x6 bytes
	.byte 0x01, 0x07, 0xFF, 0x01, 0x0B, 0xFF
