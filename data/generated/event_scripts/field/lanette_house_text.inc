	@ field-script:0x2124EB Route114_LanettesHouse_Text_EverythingClutteredKeepThis
	.globl Route114_LanettesHouse_Text_EverythingClutteredKeepThis
Route114_LanettesHouse_Text_EverythingClutteredKeepThis: @ 0x08212557
	.string "マユミ『あっ！　{0xFD}{0x01}{0xFD}{0x05}\pちらかっていて　ごめんなさい……\nけんきゅうに　むちゅうに　なると\lつい　こう　なっちゃうんです……\pはずかしいから　ヒミツに　してくださいね\nこれ　あげますから……{EOS}"
	.if (. - Route114_LanettesHouse_Text_EverythingClutteredKeepThis) > 0x61
	.error "Route114_LanettesHouse_Text_EverythingClutteredKeepThis may not grow beyond its original slot"
	.endif
	.if (. - Route114_LanettesHouse_Text_EverythingClutteredKeepThis) < 0x61
	.space 0x61 - (. - Route114_LanettesHouse_Text_EverythingClutteredKeepThis)
	.endif
	@ field-script:0x21250A Route114_LanettesHouse_Text_OrganizeYourBoxes
	.globl Route114_LanettesHouse_Text_OrganizeYourBoxes
Route114_LanettesHouse_Text_OrganizeYourBoxes: @ 0x082125B8
	.string "あずかりシステムを　つくった\nあたしからの　アドバイス　です\pどの　ボックスに　どの　ポケモンを\nあずけたか　わかるように\lきちんと　せいり　したほうが　いいですよ！{EOS}"
	.if (. - Route114_LanettesHouse_Text_OrganizeYourBoxes) > 0x54
	.error "Route114_LanettesHouse_Text_OrganizeYourBoxes may not grow beyond its original slot"
	.endif
	.if (. - Route114_LanettesHouse_Text_OrganizeYourBoxes) < 0x54
	.space 0x54 - (. - Route114_LanettesHouse_Text_OrganizeYourBoxes)
	.endif
	@ field-script:0x212515 Route114_LanettesHouse_Text_ResearchNotesPage1
	.globl Route114_LanettesHouse_Text_ResearchNotesPage1
Route114_LanettesHouse_Text_ResearchNotesPage1: @ 0x0821260C
	.string "けんきゅう　ようの　ノートだ\nボックスに　ついて　かかれている！\pボックス1つに　30ぴきの\nポケモンを　あずけられる　ようにする\pパソコンには　ぜんぶで　420ひきの\nポケモンを　あずけられる　ようにする\pつづきを　よみますか？{EOS}"
	.if (. - Route114_LanettesHouse_Text_ResearchNotesPage1) > 0x74
	.error "Route114_LanettesHouse_Text_ResearchNotesPage1 may not grow beyond its original slot"
	.endif
	.if (. - Route114_LanettesHouse_Text_ResearchNotesPage1) < 0x74
	.space 0x74 - (. - Route114_LanettesHouse_Text_ResearchNotesPage1)
	.endif
	@ field-script:0x212532 Route114_LanettesHouse_Text_ResearchNotesPage2
	.globl Route114_LanettesHouse_Text_ResearchNotesPage2
Route114_LanettesHouse_Text_ResearchNotesPage2: @ 0x08212680
	.string "ポケモンを　マーキングすると　ボックスが\nせいり　しやすくなる　ようにする\pボックスの　なまえ　かべがみを\nかえられる　ようにして　あずけられた\lポケモンが　よろこぶ　ようにする\pつづきを　よみますか？{EOS}"
	.if (. - Route114_LanettesHouse_Text_ResearchNotesPage2) > 0x66
	.error "Route114_LanettesHouse_Text_ResearchNotesPage2 may not grow beyond its original slot"
	.endif
	.if (. - Route114_LanettesHouse_Text_ResearchNotesPage2) < 0x66
	.space 0x66 - (. - Route114_LanettesHouse_Text_ResearchNotesPage2)
	.endif
	@ field-script:0x212547 Route114_LanettesHouse_Text_ResearchNotesPage3
	.globl Route114_LanettesHouse_Text_ResearchNotesPage3
Route114_LanettesHouse_Text_ResearchNotesPage3: @ 0x082126E6
	.string "ポケモンが　てんそう　される　ボックスは\nさいごに　みた　ボックスにする\pその　ボックスが　いっぱいの　ときは\nつぎの　ボックスに　てんそう　する\pつまり　ボックスを　みることで\nポケモンを　てんそう　したい　ボックスに\lきりかえられる　ようにする{EOS}"
	.if (. - Route114_LanettesHouse_Text_ResearchNotesPage3) > 0x7d
	.error "Route114_LanettesHouse_Text_ResearchNotesPage3 may not grow beyond its original slot"
	.endif
	.if (. - Route114_LanettesHouse_Text_ResearchNotesPage3) < 0x7d
	.space 0x7d - (. - Route114_LanettesHouse_Text_ResearchNotesPage3)
	.endif
	@ field-script:0x212528 Route114_LanettesHouse_Text_ClosedTheNotebook
	.globl Route114_LanettesHouse_Text_ClosedTheNotebook
Route114_LanettesHouse_Text_ClosedTheNotebook: @ 0x08212763
	.string "{0xFD}{0x01}は　ノートを　とじた{EOS}"
	.if (. - Route114_LanettesHouse_Text_ClosedTheNotebook) > 0xd
	.error "Route114_LanettesHouse_Text_ClosedTheNotebook may not grow beyond its original slot"
	.endif
	.if (. - Route114_LanettesHouse_Text_ClosedTheNotebook) < 0xd
	.space 0xd - (. - Route114_LanettesHouse_Text_ClosedTheNotebook)
	.endif
	@ field-script:0x212550 Route114_LanettesHouse_Text_EmailFromBill
	.globl Route114_LanettesHouse_Text_EmailFromBill
Route114_LanettesHouse_Text_EmailFromBill: @ 0x08212770
	.string "パソコンを　みると\nなんと　でんしメールが　きていた！\p「……　……　……\pきみの　あずかり　システム\nなかなか　べんり　やな\pいろんな　ところに\nじょせい　らしい　きくばりが　あって\lつかってて　たのしいし\pいっしょに　かいはつ　した\nなかま　として　うれしいわ！\pほな　これからも　あずかりシステムの\nけんきゅう　がんばってな\p……　……　……」{EOS}"
	.if (. - Route114_LanettesHouse_Text_EmailFromBill) > 0xb0
	.error "Route114_LanettesHouse_Text_EmailFromBill may not grow beyond its original slot"
	.endif
	.if (. - Route114_LanettesHouse_Text_EmailFromBill) < 0xb0
	.space 0xb0 - (. - Route114_LanettesHouse_Text_EmailFromBill)
	.endif
	@ Embedded ROM bytes: file offset 0x212820, size 0x3B
	.byte 0x03, 0x26, 0x28, 0x21, 0x08, 0x00, 0x29, 0xBA, 0x08, 0x02
	.globl Route116_TunnelersRestHouse_EventScript_Tunneler1
Route116_TunnelersRestHouse_EventScript_Tunneler1: @ 0x0821282A
	.byte 0x0F, 0x00, 0x5B, 0x28, 0x21, 0x08
	.byte 0x09, 0x02, 0x02
	.globl Route116_TunnelersRestHouse_EventScript_Tunneler2
Route116_TunnelersRestHouse_EventScript_Tunneler2: @ 0x08212833
	.byte 0x0F, 0x00, 0xDD, 0x28, 0x21, 0x08, 0x09, 0x02, 0x02
	.globl Route116_TunnelersRestHouse_EventScript_Tunneler3
Route116_TunnelersRestHouse_EventScript_Tunneler3: @ 0x0821283C
	.byte 0x6A, 0x5A, 0x2B, 0xC7
	.byte 0x00, 0x06, 0x01, 0x51, 0x28, 0x21, 0x08, 0x0F, 0x00, 0x5A, 0x29, 0x21, 0x08, 0x09, 0x04, 0x6C
	.byte 0x02, 0x0F, 0x00, 0x9F, 0x29, 0x21, 0x08, 0x09, 0x04, 0x6C, 0x02
