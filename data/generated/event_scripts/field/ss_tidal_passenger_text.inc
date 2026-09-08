	@ field-script:0x21E5E2 SSTidalRooms_Text_NaomiPostBattle
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl SSTidalRooms_Text_NaomiPostBattle
SSTidalRooms_Text_NaomiPostBattle: @ 0x0821E8A3
	.string "ゆうがな　きゃくせんで\nせかい　いっしゅうも　よろしいけど……\pれんらくせんで　のんびり\nホウエンを　みるのも　すてき　ですわ"
	.byte EOS
	.if (. - SSTidalRooms_Text_NaomiPostBattle) != 0x40
	.error "SSTidalRooms_Text_NaomiPostBattle must retain its original byte length"
	.endif
	@ field-script:0x21E4F6 SSTidalRooms_Text_NotSuspiciousTakeThis
	.globl SSTidalRooms_Text_NotSuspiciousTakeThis
SSTidalRooms_Text_NotSuspiciousTakeThis: @ 0x0821E8E3
	.string "わたし　あやしく　ないです！\nだから　これを　あなたに　あげます！\pべつに　だれか　から\nよこどりした　モノじゃ　ないです！\lあんしん　して　つかって　ください！"
	.byte EOS
	.if (. - SSTidalRooms_Text_NotSuspiciousTakeThis) > 0x52
	.error "SSTidalRooms_Text_NotSuspiciousTakeThis may not grow beyond its original slot"
	.endif
	.if (. - SSTidalRooms_Text_NotSuspiciousTakeThis) < 0x52
	.space 0x52 - (. - SSTidalRooms_Text_NotSuspiciousTakeThis)
	.endif
