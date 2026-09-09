	@ data/maps/MtChimney_CableCarStation/scripts.inc:85 MtChimney_CableCarStation_Text_CableCarReadyGetOn
	.globl MtChimney_CableCarStation_Text_CableCarReadyGetOn
MtChimney_CableCarStation_Text_CableCarReadyGetOn: @ 0x082120DE
	.string "くだり ロープウェイ\nまもなく しゅっぱつ です\lごりように なられますか?{EOS}"
	.if (. - MtChimney_CableCarStation_Text_CableCarReadyGetOn) > 0x27
	.error "MtChimney_CableCarStation_Text_CableCarReadyGetOn may not grow beyond its original slot"
	.endif
	.if (. - MtChimney_CableCarStation_Text_CableCarReadyGetOn) < 0x27
	.space 0x27 - (. - MtChimney_CableCarStation_Text_CableCarReadyGetOn)
	.endif
	@ data/maps/MtChimney_CableCarStation/scripts.inc:88 MtChimney_CableCarStation_Text_StepThisWay (+1 aliases)
	.globl MtChimney_CableCarStation_Text_StepThisWay_Copy_Rom_212105
MtChimney_CableCarStation_Text_StepThisWay_Copy_Rom_212105: @ 0x08212105
	.string "では こちらに どうぞ!{EOS}"
	.if (. - MtChimney_CableCarStation_Text_StepThisWay_Copy_Rom_212105) > 0xd
	.error "MtChimney_CableCarStation_Text_StepThisWay_Copy_Rom_212105 may not grow beyond its original slot"
	.endif
	.if (. - MtChimney_CableCarStation_Text_StepThisWay_Copy_Rom_212105) < 0xd
	.space 0xd - (. - MtChimney_CableCarStation_Text_StepThisWay_Copy_Rom_212105)
	.endif
	@ data/maps/MtChimney_CableCarStation/scripts.inc:91 MtChimney_CableCarStation_Text_RideAnotherTime (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl MtChimney_CableCarStation_Text_RideAnotherTime_Copy_Rom_212112
MtChimney_CableCarStation_Text_RideAnotherTime_Copy_Rom_212112: @ 0x08212112
	.string "またの ごりようを\nよろしく おねがい しまーす!{EOS}"
	.if (. - MtChimney_CableCarStation_Text_RideAnotherTime_Copy_Rom_212112) != 0x1a
	.error "MtChimney_CableCarStation_Text_RideAnotherTime_Copy_Rom_212112 must retain its original byte length"
	.endif
	@ Embedded ROM bytes: file offset 0x21212C, size 0x55
	.byte 0x03, 0x32, 0x21, 0x21, 0x08, 0x00, 0x29, 0xB7, 0x08, 0x02, 0x6A, 0x5A, 0x2B, 0x05, 0x01, 0x06
	.byte 0x01, 0x65, 0x21, 0x21, 0x08, 0x0F, 0x00, 0x81, 0x21, 0x21, 0x08, 0x09, 0x04, 0x1A, 0x00, 0x80
	.byte 0x3C, 0x01, 0x1A, 0x01, 0x80, 0x01, 0x00, 0x09, 0x00, 0x21, 0x0D, 0x80, 0x00, 0x00, 0x06, 0x01
	.byte 0xE0, 0x30, 0x24, 0x08, 0x29, 0x05, 0x01, 0x6C, 0x02, 0x0F, 0x00, 0xF9, 0x21, 0x21, 0x08, 0x09
	.byte 0x04, 0x6C, 0x02, 0x0F, 0x00, 0x29, 0x22, 0x21, 0x08, 0x09, 0x03, 0x02, 0x0F, 0x00, 0x4D, 0x22
	.byte 0x21, 0x08, 0x09, 0x03, 0x02
	@ field-script:0x212143 Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother
	.globl Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother
Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother: @ 0x08212181
	.string "ぼくの　にいちゃん　かせきマニア……\nかせき　だいすき　ナイスガイ　さ……\pちなみに　あなを　ほるのも　だいすきで……\nこの　あなも　じぶんで　ほったんだ……\pこれを　あげるから……\nきみも　にいちゃん　みたいに\lあなを　ほってみなよ……{EOS}"
	.if (. - Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother) > 0x78
	.error "Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother) < 0x78
	.space 0x78 - (. - Route114_FossilManiacsHouse_Text_HaveThisToDigLikeMyBrother)
	.endif
	@ field-script:0x212167 Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance
	.globl Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance
Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance: @ 0x082121F9
	.string "ちなみに　ポケモンが　あなをほると\nどうくつの　いりぐち　まで\lいっしゅんで　もどれるんだ……{EOS}"
	.if (. - Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance) > 0x30
	.error "Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance) < 0x30
	.space 0x30 - (. - Route114_FossilManiacsHouse_Text_DigReturnsYouToEntrance)
	.endif
	@ field-script:0x212171 Route114_FossilManiacsHouse_Text_RocksFillDisplayCase
	.globl Route114_FossilManiacsHouse_Text_RocksFillDisplayCase
Route114_FossilManiacsHouse_Text_RocksFillDisplayCase: @ 0x08212229
	.string "ケースのなかに　かわった　かたちの　いしが\nいくつも　かざってある……{EOS}"
	.if (. - Route114_FossilManiacsHouse_Text_RocksFillDisplayCase) > 0x24
	.error "Route114_FossilManiacsHouse_Text_RocksFillDisplayCase may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsHouse_Text_RocksFillDisplayCase) < 0x24
	.space 0x24 - (. - Route114_FossilManiacsHouse_Text_RocksFillDisplayCase)
	.endif
	@ field-script:0x21217A Route114_FossilManiacsHouse_Text_CrammedWithBooks
	.globl Route114_FossilManiacsHouse_Text_CrammedWithBooks
Route114_FossilManiacsHouse_Text_CrammedWithBooks: @ 0x0821224D
	.string "『ちそうが　できるまで』\n『あめ　ふって　じめん　かたまる』\l『いしと　つちと　がんせきと』\pたくさんの　ほんが　ならんでる！{EOS}"
	.if (. - Route114_FossilManiacsHouse_Text_CrammedWithBooks) > 0x40
	.error "Route114_FossilManiacsHouse_Text_CrammedWithBooks may not grow beyond its original slot"
	.endif
	.if (. - Route114_FossilManiacsHouse_Text_CrammedWithBooks) < 0x40
	.space 0x40 - (. - Route114_FossilManiacsHouse_Text_CrammedWithBooks)
	.endif
	@ Embedded ROM bytes: file offset 0x21228D, size 0xA8
	.byte 0x03, 0x98, 0x22, 0x21, 0x08, 0x01, 0xAE, 0x22, 0x21, 0x08, 0x00, 0x2B, 0x64, 0x08, 0x07, 0x01
	.byte 0xA2, 0x22, 0x21, 0x08, 0x02, 0x63, 0x01, 0x00, 0x06, 0x00, 0x05, 0x00, 0x65, 0x01, 0x00, 0x08
	.byte 0x03, 0x2B, 0x64, 0x08, 0x07, 0x00, 0xB8, 0x22, 0x21, 0x08, 0x02, 0xA2, 0x06, 0x00, 0x01, 0x00
	.byte 0x69, 0x02, 0x01, 0x00, 0xA2, 0x06, 0x00, 0x02, 0x00, 0x69, 0x02, 0x01, 0x00, 0x03
	.globl Route114_FossilManiacsTunnel_EventScript_ManiacMentionCaveIn
Route114_FossilManiacsTunnel_EventScript_ManiacMentionCaveIn: @ 0x082122CB
	.byte 0x69, 0x4F
	.byte 0x01, 0x00, 0x29, 0x36, 0x24, 0x08, 0x4F, 0xFF, 0x00, 0x2D, 0x36, 0x24, 0x08, 0x51, 0x00, 0x00
	.byte 0x0F, 0x00, 0x67, 0x24, 0x21, 0x08, 0x09, 0x04, 0x16, 0xCC, 0x40, 0x02, 0x00, 0x6B, 0x02
	.globl Route114_FossilManiacsTunnel_EventScript_FossilManiac
Route114_FossilManiacsTunnel_EventScript_FossilManiac: @ 0x082122EC
	.byte 0x6A
	.byte 0x5A, 0x2B, 0x0B, 0x01, 0x06, 0x01, 0x2B, 0x23, 0x21, 0x08, 0x47, 0x1E, 0x01, 0x01, 0x00, 0x21
	.byte 0x0D, 0x80, 0x01, 0x00, 0x06, 0x01, 0x21, 0x23, 0x21, 0x08, 0x47, 0x1F, 0x01, 0x01, 0x00, 0x21
	.byte 0x0D, 0x80, 0x01, 0x00, 0x06, 0x01, 0x21, 0x23, 0x21, 0x08, 0x0F, 0x00, 0x35, 0x23, 0x21, 0x08
	.byte 0x09, 0x04, 0x6C, 0x02, 0x0F, 0x00, 0xBF, 0x23, 0x21, 0x08, 0x09, 0x04, 0x6C, 0x02, 0x0F, 0x00
	.byte 0x4C, 0x24, 0x21, 0x08, 0x09, 0x04, 0x6C, 0x02
