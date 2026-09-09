	@ data/text/event_ticket_2.inc:1 EventTicket_Text_OldSeaMapTooFar
	.globl EventTicket_Text_OldSeaMapTooFar
EventTicket_Text_OldSeaMapTooFar: @ 0x08275C60
	.string "なんだ?\nボロっちい ちずを もってきたってのは\lおまえさんか? みせてみな!\p…… …… ……\pこりゃ また ずいぶん とおいなあ\nわりいが ほかを あたったほうが……{EOS}"
	.if (. - EventTicket_Text_OldSeaMapTooFar) > 0x56
	.error "EventTicket_Text_OldSeaMapTooFar may not grow beyond its original slot"
	.endif
	.if (. - EventTicket_Text_OldSeaMapTooFar) < 0x56
	.space 0x56 - (. - EventTicket_Text_OldSeaMapTooFar)
	.endif

	@ data/text/event_ticket_2.inc:9 EventTicket_Text_BrineyHoldOnASecond
	.globl EventTicket_Text_BrineyHoldOnASecond
EventTicket_Text_BrineyHoldOnASecond: @ 0x08275CB6
	.string "ハギ『こら! わしの おんじんの\nねがいを ことわるとは なにごとだ!{EOS}"
	.if (. - EventTicket_Text_BrineyHoldOnASecond) > 0x24
	.error "EventTicket_Text_BrineyHoldOnASecond may not grow beyond its original slot"
	.endif
	.if (. - EventTicket_Text_BrineyHoldOnASecond) < 0x24
	.space 0x24 - (. - EventTicket_Text_BrineyHoldOnASecond)
	.endif

	@ data/text/event_ticket_2.inc:13 EventTicket_Text_BrineyLetsSail
	.globl EventTicket_Text_BrineyLetsSail
EventTicket_Text_BrineyLetsSail: @ 0x08275CDA
	.string "{PLAYER}{KUN} すまなかったね\nこのふねを たよって きて くれたのに……\lもちろん いますぐに しゅっこうだ!\pさあいくぞ!\nかいずに ある しまへ しゅっぱつ!{EOS}"
	.if (. - EventTicket_Text_BrineyLetsSail) > 0x50
	.error "EventTicket_Text_BrineyLetsSail may not grow beyond its original slot"
	.endif
	.if (. - EventTicket_Text_BrineyLetsSail) < 0x50
	.space 0x50 - (. - EventTicket_Text_BrineyLetsSail)
	.endif

	@ data/text/event_ticket_2.inc:20 EventTicket_Text_OddTicketGetOnBoard
	.globl EventTicket_Text_OddTicketGetOnBoard
EventTicket_Text_OddTicketGetOnBoard: @ 0x08275D2A
	.string "みょうな チケットを\nもってきたのは おまえさんか?\pおまえが いこうと しているのは\nとおく はなれた ちほうの しま……\lそこには なにが まっているのか\lしって いるやつは いねえ……\lううむ ふなのりの ちが さわぐぜ!\pさあ のりな!{EOS}"
	.if (. - EventTicket_Text_OddTicketGetOnBoard) > 0x7b
	.error "EventTicket_Text_OddTicketGetOnBoard may not grow beyond its original slot"
	.endif
	.if (. - EventTicket_Text_OddTicketGetOnBoard) < 0x7b
	.space 0x7b - (. - EventTicket_Text_OddTicketGetOnBoard)
	.endif

	@ data/text/event_ticket_2.inc:30 FarawayIsland_Entrance_Text_SailorReturn
	.globl FarawayIsland_Entrance_Text_SailorReturn
FarawayIsland_Entrance_Text_SailorReturn: @ 0x08275DA5
	.string "まったく ハギ せんちょうの\nきまぐれにも まいるよなあ……\pもう ミナモへ かえるのかい?{EOS}"
	.if (. - FarawayIsland_Entrance_Text_SailorReturn) > 0x2f
	.error "FarawayIsland_Entrance_Text_SailorReturn may not grow beyond its original slot"
	.endif
	.if (. - FarawayIsland_Entrance_Text_SailorReturn) < 0x2f
	.space 0x2f - (. - FarawayIsland_Entrance_Text_SailorReturn)
	.endif

	@ data/text/event_ticket_2.inc:35 BirthIsland_Harbor_Text_SailorReturn
	.globl BirthIsland_Harbor_Text_SailorReturn
BirthIsland_Harbor_Text_SailorReturn: @ 0x08275DD4
	.string "ふしぎな かたちの しまだなあ\nもう ミナモへ かえるか?{EOS}"
	.if (. - BirthIsland_Harbor_Text_SailorReturn) > 0x1e
	.error "BirthIsland_Harbor_Text_SailorReturn may not grow beyond its original slot"
	.endif
	.if (. - BirthIsland_Harbor_Text_SailorReturn) < 0x1e
	.space 0x1e - (. - BirthIsland_Harbor_Text_SailorReturn)
	.endif

	@ data/text/event_ticket_2.inc:39 EventTicket_Text_OddTicketsWhereTo
	.globl EventTicket_Text_OddTicketsWhereTo
EventTicket_Text_OddTicketsWhereTo: @ 0x08275DF2
	.string "ヘンテコな チケットを\nいくつも もってきたのは おまえさんか?\p…… …… ……ふむ\pこいつらで いける ところは\nどこも ここから とおい しま\lそこでは なにが おきるのか\lなにが まっているのか\lしっている やつは いねえ……\lううむ ふなのりの ちが さわぐぜ!\pさあ のりな!\nまずは どこから いってみるかい?{EOS}"
	.if (. - EventTicket_Text_OddTicketsWhereTo) > 0xa3
	.error "EventTicket_Text_OddTicketsWhereTo may not grow beyond its original slot"
	.endif
	.if (. - EventTicket_Text_OddTicketsWhereTo) < 0xa3
	.space 0xa3 - (. - EventTicket_Text_OddTicketsWhereTo)
	.endif

	@ data/text/event_ticket_2.inc:52 NavelRock_Harbor_Text_SailorReturn
	.globl NavelRock_Harbor_Text_SailorReturn
NavelRock_Harbor_Text_SailorReturn: @ 0x08275E95
	.string "な…… なんか おくふかくから\nひくい うなりが きこえたような……\pだ だいじょうぶか?\nもう かえった ほうが いいんじゃないか?{EOS}"
	.if (. - NavelRock_Harbor_Text_SailorReturn) > 0x44
	.error "NavelRock_Harbor_Text_SailorReturn may not grow beyond its original slot"
	.endif
	.if (. - NavelRock_Harbor_Text_SailorReturn) < 0x44
	.space 0x44 - (. - NavelRock_Harbor_Text_SailorReturn)
	.endif

	@ data/text/event_ticket_2.inc:58 FarawayIsland_Entrance_Text_Sign
	.globl FarawayIsland_Entrance_Text_Sign
FarawayIsland_Entrance_Text_Sign: @ 0x08275ED9
	.string "なんねんも まえに かかれたような\nふるい かきおきが ある……\p……がつ 6か\nここに たちいる にんげ……が\lふたたび ……らわれると すれば\lこころ やさし……で あらんことを\p……こに その ねがいを しるし\nこの ……を あとにする\p……ジ{EOS}"
	.if (. - FarawayIsland_Entrance_Text_Sign) > 0x7e
	.error "FarawayIsland_Entrance_Text_Sign may not grow beyond its original slot"
	.endif
	.if (. - FarawayIsland_Entrance_Text_Sign) < 0x7e
	.space 0x7e - (. - FarawayIsland_Entrance_Text_Sign)
	.endif

	@ data/text/event_ticket_2.inc:69 FarawayIsland_Interior_Text_Mew
	.globl FarawayIsland_Interior_Text_Mew
FarawayIsland_Interior_Text_Mew: @ 0x08275F57
	.string "ミュー……{EOS}"
	.if (. - FarawayIsland_Interior_Text_Mew) > 0x6
	.error "FarawayIsland_Interior_Text_Mew may not grow beyond its original slot"
	.endif
	.if (. - FarawayIsland_Interior_Text_Mew) < 0x6
	.space 0x6 - (. - FarawayIsland_Interior_Text_Mew)
	.endif
