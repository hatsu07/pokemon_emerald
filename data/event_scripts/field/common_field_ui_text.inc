	@ field-script:0x242EF8 gText_PokemartSign
	.globl gText_PokemartSign
gText_PokemartSign: @ 0x082439D6
	.string "べんりなどうぐ　いろいろ　あります\n「フレンドリィショップ」{EOS}"
	.if (. - gText_PokemartSign) > 0x1f
	.error "gText_PokemartSign may not grow beyond its original slot"
	.endif
	.if (. - gText_PokemartSign) < 0x1f
	.space 0x1f - (. - gText_PokemartSign)
	.endif
	@ field-script:0x242F01 gText_PokemonCenterSign
	.globl gText_PokemonCenterSign
gText_PokemonCenterSign: @ 0x082439F5
	.string "つかれた　ポケモンも　ひとやすみ！\n「ポケモンセンター」{EOS}"
	.if (. - gText_PokemonCenterSign) > 0x1d
	.error "gText_PokemonCenterSign may not grow beyond its original slot"
	.endif
	.if (. - gText_PokemonCenterSign) < 0x1d
	.space 0x1d - (. - gText_PokemonCenterSign)
	.endif
	@ field-script:0x24C4FF gText_MomOrDadMightLikeThisProgram
	.globl gText_MomOrDadMightLikeThisProgram
gText_MomOrDadMightLikeThisProgram: @ 0x08243A12
	.string "{0xFD}{0x02}が　すきそうな　ばんぐみをやってる！\n…………………………………………………\pさきを　いそがなきゃ！{EOS}"
	.if (. - gText_MomOrDadMightLikeThisProgram) > 0x35
	.error "gText_MomOrDadMightLikeThisProgram may not grow beyond its original slot"
	.endif
	.if (. - gText_MomOrDadMightLikeThisProgram) < 0x35
	.space 0x35 - (. - gText_MomOrDadMightLikeThisProgram)
	.endif
	@ field-script:0x20B1A6 gText_WhichFloorWouldYouLike
	.globl gText_WhichFloorWouldYouLike
gText_WhichFloorWouldYouLike: @ 0x08243A47
	.string "ミナモ　デパートへ　ようこそ！\pなんかいへ　いきますか？{EOS}"
	.if (. - gText_WhichFloorWouldYouLike) > 0x1d
	.error "gText_WhichFloorWouldYouLike may not grow beyond its original slot"
	.endif
	.if (. - gText_WhichFloorWouldYouLike) < 0x1d
	.space 0x1d - (. - gText_WhichFloorWouldYouLike)
	.endif
	@ field-script:0x1EA3ED gText_SandstormIsVicious
	.globl gText_SandstormIsVicious
gText_SandstormIsVicious: @ 0x08243A64
	.string "さばくの　すなあらしが　ひどくて\nさきに　すすめない！{EOS}"
	.if (. - gText_SandstormIsVicious) > 0x1c
	.error "gText_SandstormIsVicious may not grow beyond its original slot"
	.endif
	.if (. - gText_SandstormIsVicious) < 0x1c
	.space 0x1c - (. - gText_SandstormIsVicious)
	.endif
	@ field-script:0x2440DF gText_SelectWithoutRegisteredItem
	.globl gText_SelectWithoutRegisteredItem
gText_SelectWithoutRegisteredItem: @ 0x08243A80
	.string "バッグに　いれてある　どうぐを\nべんりボタンに　とうろく　できます{EOS}"
	.if (. - gText_SelectWithoutRegisteredItem) > 0x22
	.error "gText_SelectWithoutRegisteredItem may not grow beyond its original slot"
	.endif
	.if (. - gText_SelectWithoutRegisteredItem) < 0x22
	.space 0x22 - (. - gText_SelectWithoutRegisteredItem)
	.endif
	@ field-script:0x1F01FD gText_PokemonTrainerSchoolEmail
	.globl gText_PokemonTrainerSchoolEmail
gText_PokemonTrainerSchoolEmail: @ 0x08243AA2
	.string "パソコンに\nポケモン　トレーナー　こうざの\lメールが　きている！\p……　……　……\pポケモンが　おぼえられる　わざは　4つ！\pどんな　わざを　おぼえさせるかで\nトレーナーの　じつりょくが　とわれます！\p……　……　……{EOS}"
	.if (. - gText_PokemonTrainerSchoolEmail) > 0x6e
	.error "gText_PokemonTrainerSchoolEmail may not grow beyond its original slot"
	.endif
	.if (. - gText_PokemonTrainerSchoolEmail) < 0x6e
	.space 0x6e - (. - gText_PokemonTrainerSchoolEmail)
	.endif
	@ field-script:0x1F01E2 Text_BootUpPC
	.globl Text_BootUpPC
Text_BootUpPC: @ 0x08243B10
	.string "{0xFD}{0x01}は　パソコンの\nスイッチを　いれた！{EOS}"
	.if (. - Text_BootUpPC) > 0x15
	.error "Text_BootUpPC may not grow beyond its original slot"
	.endif
	.if (. - Text_BootUpPC) < 0x15
	.space 0x15 - (. - Text_BootUpPC)
	.endif
	@ field-script:0x2592C5 CommonField_Text_CommunicationCanceled
	.globl CommonField_Text_CommunicationCanceled
CommonField_Text_CommunicationCanceled: @ 0x08243B25
	.string "つうしんは　キャンセルされました{EOS}"
	.if (. - CommonField_Text_CommunicationCanceled) > 0x11
	.error "CommonField_Text_CommunicationCanceled may not grow beyond its original slot"
	.endif
	.if (. - CommonField_Text_CommunicationCanceled) < 0x11
	.space 0x11 - (. - CommonField_Text_CommunicationCanceled)
	.endif
	@ Embedded ROM bytes: file offset 0x243B36, size 0x18
	.byte 0x23, 0x27, 0x50, 0x10, 0x00, 0xFD, 0x03, 0x16, 0xFE, 0x66, 0xA0, 0x58, 0x68, 0xAE, 0x71, 0x2D
	.byte 0x00, 0x12, 0x09, 0x1F, 0x0D, 0x06, 0xAC, 0xFF
