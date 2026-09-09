	@ field-script:0x212319 Route114_FossilManiacsTunnel_Text_LookInDesertForFossils
	.globl Route114_FossilManiacsTunnel_Text_LookInDesertForFossils
Route114_FossilManiacsTunnel_Text_LookInDesertForFossils: @ 0x08212335
	.string "ぼく　かせきマニア……\nかせき　だいすき　ナイスガイ　さ……\pきみも　カセキが　ほしいの……？\pここで　みつかる　カセキは\nぜんぶ　ぼくの　ものだから　あげないよ……\pどうしても　ほしければ\nカセキの　みつかりそうな\lいわや　すなが　おおい　さばくでも\lさがして　みなよ……{EOS}"
	.if (. - Route114_FossilManiacsTunnel_Text_LookInDesertForFossils) > 0x8a
	.error "Route114_FossilManiacsTunnel_Text_LookInDesertForFossils may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsTunnel_Text_LookInDesertForFossils) < 0x8a
	.space 0x8a - (. - Route114_FossilManiacsTunnel_Text_LookInDesertForFossils)
	.endif
	@ field-script:0x212323 Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils
	.globl Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils
Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils: @ 0x082123BF
	.string "きみも　カセキを　みつけたんだね……\nすてき……　うっとり　しちゃうよ……\pきみ　その　カセキ　どうするの……？\pきいた　はなしでは　デボンでは\nカセキを　ポケモンに　いきかえらせる\lけんきゅうを　している　そうだよ……\pぼくは　カセキが　すきだから\nそんなこと　しないけどね……{EOS}"
	.if (. - Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils) > 0x8d
	.error "Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils) < 0x8d
	.space 0x8d - (. - Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils)
	.endif
	@ field-script:0x21232D Route114_FossilManiacsTunnel_Text_FossilsAreWonderful
	.globl Route114_FossilManiacsTunnel_Text_FossilsAreWonderful
Route114_FossilManiacsTunnel_Text_FossilsAreWonderful: @ 0x0821244C
	.string "カセキって……\nすてき……　うっとり　しちゃうよ……{EOS}"
	.if (. - Route114_FossilManiacsTunnel_Text_FossilsAreWonderful) > 0x1b
	.error "Route114_FossilManiacsTunnel_Text_FossilsAreWonderful may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsTunnel_Text_FossilsAreWonderful) < 0x1b
	.space 0x1b - (. - Route114_FossilManiacsTunnel_Text_FossilsAreWonderful)
	.endif
	@ field-script:0x2122DF Route114_FossilManiacsTunnel_Text_NotSafeThatWay
	.globl Route114_FossilManiacsTunnel_Text_NotSafeThatWay
Route114_FossilManiacsTunnel_Text_NotSafeThatWay: @ 0x08212467
	.string "あ……\nそっちに　いくと　あぶないよ……\pほりまくって　いたら\nカベが　くずれて　しまったんだ……\pしたに　おおきな　くうどうが\nあるみたい　だけど……\lカセキも　なさそう　だから\lそのままに　してあるんだ……{EOS}"
	.if (. - Route114_FossilManiacsTunnel_Text_NotSafeThatWay) > 0x6a
	.error "Route114_FossilManiacsTunnel_Text_NotSafeThatWay may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsTunnel_Text_NotSafeThatWay) < 0x6a
	.space 0x6a - (. - Route114_FossilManiacsTunnel_Text_NotSafeThatWay)
	.endif
	@ Embedded ROM bytes: file offset 0x2124D1, size 0x86
	.byte 0x03, 0xD7, 0x24, 0x21, 0x08, 0x00, 0x29, 0xA5, 0x08, 0x02
	.globl Route114_LanettesHouse_EventScript_Lanette
Route114_LanettesHouse_EventScript_Lanette: @ 0x082124DB
	.byte 0x6A, 0x5A, 0x2B, 0x83, 0x00, 0x06
	.byte 0x01, 0x08, 0x25, 0x21, 0x08, 0x29, 0xAB, 0x08, 0x0F, 0x00, 0x57, 0x25, 0x21, 0x08, 0x09, 0x04
	.byte 0x1A, 0x00, 0x80, 0x63, 0x00, 0x09, 0x07, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01, 0xF3, 0x30
	.byte 0x24, 0x08, 0x29, 0x83, 0x00, 0x6C, 0x02, 0x0F, 0x00, 0xB8, 0x25, 0x21, 0x08, 0x09, 0x04, 0x6C
	.byte 0x02
	.globl Route114_LanettesHouse_EventScript_Notebook
Route114_LanettesHouse_EventScript_Notebook: @ 0x08212512
	.byte 0x69, 0x0F, 0x00, 0x0C, 0x26, 0x21, 0x08, 0x09, 0x05, 0x21, 0x0D, 0x80, 0x01, 0x00, 0x06
	.byte 0x01, 0x30, 0x25, 0x21, 0x08, 0x0F, 0x00, 0x63, 0x27, 0x21, 0x08, 0x09, 0x04, 0x6B, 0x02, 0x0F
	.byte 0x00, 0x80, 0x26, 0x21, 0x08, 0x09, 0x05, 0x21, 0x0D, 0x80, 0x01, 0x00, 0x07, 0x01, 0x45, 0x25
	.byte 0x21, 0x08, 0x6B, 0x02, 0x0F, 0x00, 0xE6, 0x26, 0x21, 0x08, 0x09, 0x04, 0x03
	.globl Route114_LanettesHouse_EventScript_PC
Route114_LanettesHouse_EventScript_PC: @ 0x0821254E
	.byte 0x0F, 0x00, 0x70
	.byte 0x27, 0x21, 0x08, 0x09, 0x03, 0x02
