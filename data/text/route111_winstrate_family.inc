	@ field-script:0x211AFE Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou
	.globl Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou
Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou: @ 0x08211BA1
	.string "きみほど　ポケモンを　じょうずに\nつかいこなす　トレーナーは　はじめてだ！\pだが　きみよりも\nわたしの　むすこの　ほうが　つよいぞ！\pなんたって　ポケモン　リーグへ\nちょうせんに　いった　ぐらい　だからな！{EOS}"
	.if (. - Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou) > 0x68
	.error "Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou may not grow beyond its original slot"
	.endif
	.if (. - Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou) < 0x68
	.space 0x68 - (. - Route111_WinstrateFamilysHouse_Text_MySonIsStrongerThanYou)
	.endif
	@ field-script:0x211B1C Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace
	.globl Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace
Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace: @ 0x08211C09
	.string "この　きょうせいギプスを　つかって\nわたしたち　かぞくは\lポケモンを　きたえて　います！\pわたしたち　かぞく　ぜんいんに　かった\nあなたには　ひつようない　かもしれませんが\lぜひ　うけとって　くださいな！{EOS}"
	.if (. - Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace) > 0x67
	.error "Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace may not grow beyond its original slot"
	.endif
	.if (. - Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace) < 0x67
	.space 0x67 - (. - Route111_WinstrateFamilysHouse_Text_LikeYouToHaveMachoBrace)
	.endif
	@ field-script:0x211B44 Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles
	.globl Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles
Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles: @ 0x08211C70
	.string "わたしたちは　ポケモンでの　しょうぶに\nじょうねつを　そそいで　います！{EOS}"
	.if (. - Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles) > 0x25
	.error "Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles may not grow beyond its original slot"
	.endif
	.if (. - Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles) < 0x25
	.space 0x25 - (. - Route111_WinstrateFamilysHouse_Text_PassionateAboutBattles)
	.endif
	@ field-script:0x211B59 Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers
	.globl Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers
Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers: @ 0x08211C95
	.string "パパより　ママが　つよくて\pママより　あたしが　つよくて\pあたしより　おばあちゃんが　つよくて\pでも　おばあちゃんより　つよかったのが\nあたしの　あにき　なの！{EOS}"
	.if (. - Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers) > 0x51
	.error "Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers may not grow beyond its original slot"
	.endif
	.if (. - Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers) < 0x51
	.space 0x51 - (. - Route111_WinstrateFamilysHouse_Text_StrongerFamilyMembers)
	.endif
	@ field-script:0x211B77 Route111_WinstrateFamilysHouse_Text_GrandsonStrong
	.globl Route111_WinstrateFamilysHouse_Text_GrandsonStrong
Route111_WinstrateFamilysHouse_Text_GrandsonStrong: @ 0x08211CE6
	.string "あんたが　いくら　つよくても\nわしの　まごに　あったら\lかてなくて　なきだすこと　じゃろう……\pわしら　かぞくが　しってる　トレーナーの\nだれよりも　つよかった　からのう！\pまごの　やつも　いまごろは\nポケモンリーグの　チャンピオンに\lちょうせん　しているの　じゃろうか？\pそれとも　わしの　まご　じゃから\nもう　チャンピオン　かもな……　ウヒヒ！{EOS}"
	.if (. - Route111_WinstrateFamilysHouse_Text_GrandsonStrong) > 0xaf
	.error "Route111_WinstrateFamilysHouse_Text_GrandsonStrong may not grow beyond its original slot"
	.endif
	.if (. - Route111_WinstrateFamilysHouse_Text_GrandsonStrong) < 0xaf
	.space 0xaf - (. - Route111_WinstrateFamilysHouse_Text_GrandsonStrong)
	.endif
	@ field-script:0x211B88 Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort
	.globl Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort
Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort: @ 0x08211D95
	.string "まごの　やつも　いまごろは\nポケモンリーグの　チャンピオンに\lちょうせん　しているの　じゃろうか？\pそれとも　わしの　まご　じゃから\nもう　チャンピオン　かもな……　ウヒヒ！{EOS}"
	.if (. - Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort) > 0x58
	.error "Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort may not grow beyond its original slot"
	.endif
	.if (. - Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort) < 0x58
	.space 0x58 - (. - Route111_WinstrateFamilysHouse_Text_GrandsonStrongShort)
	.endif
