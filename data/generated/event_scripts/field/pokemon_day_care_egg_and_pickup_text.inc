	@ field-script:0x25770E Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon
Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon: @ 0x08257A98
	.string "わしは　そだてや　じいさんじゃ\pここで　みんなの　だいじな　ポケモンの\nめんどうを　みて　おるのじゃよ\pなにか　そだてて　ほしければ\nばあさんに　たのんで　おくれ"
	.byte EOS
	.if (. - Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon) != 0x52
	.error "Route117_Text_SeeWifeIfYoudLikeMeToRaiseMon must retain its original byte length"
	.endif
	@ field-script:0x257718 Route117_Text_DoYouWantEgg
	.globl Route117_Text_DoYouWantEgg
Route117_Text_DoYouWantEgg: @ 0x08257AEA
	.string "おお！　あんたか\pあずかっていた　ポケモンを\nそだてていたら……なんと！\pポケモンが　タマゴを\nもっておったんじゃ！\pどこから　もってきたか　わからんが\nあんたの　ポケモンが　もってたんじゃ\pやっぱり　ほしいじゃろ？"
	.byte EOS
	.if (. - Route117_Text_DoYouWantEgg) > 0x6d
	.error "Route117_Text_DoYouWantEgg may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_DoYouWantEgg) < 0x6d
	.space 0x6d - (. - Route117_Text_DoYouWantEgg)
	.endif
	@ field-script:0x25779F Route117_Text_YourMonIsDoingFine
	.globl Route117_Text_YourMonIsDoingFine
Route117_Text_YourMonIsDoingFine: @ 0x08257B57
	.string "おお　あんたか！　よくきたな\n{0xFD}{0x02}は　げんきじゃぞ"
	.byte EOS
	.if (. - Route117_Text_YourMonIsDoingFine) > 0x1a
	.error "Route117_Text_YourMonIsDoingFine may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_YourMonIsDoingFine) < 0x1a
	.space 0x1a - (. - Route117_Text_YourMonIsDoingFine)
	.endif
	@ field-script:0x25773E Route117_Text_IllKeepIt
	.globl Route117_Text_IllKeepIt
Route117_Text_IllKeepIt: @ 0x08257B71
	.string "それじゃ　わしが　もらおう\nありがとよ"
	.byte EOS
	.if (. - Route117_Text_IllKeepIt) > 0x14
	.error "Route117_Text_IllKeepIt may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_IllKeepIt) < 0x14
	.space 0x14 - (. - Route117_Text_IllKeepIt)
	.endif
	@ field-script:0x25775E Route117_Text_YouHaveNoRoomForIt
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl Route117_Text_YouHaveNoRoomForIt
Route117_Text_YouHaveNoRoomForIt: @ 0x08257B85
	.string "てもちが　いっぱいの　ようじゃな…\nてもちを　せいりしてから　またきなさい"
	.byte EOS
	.if (. - Route117_Text_YouHaveNoRoomForIt) != 0x26
	.error "Route117_Text_YouHaveNoRoomForIt must retain its original byte length"
	.endif
	@ field-script:0x257767 Route117_Text_ReceivedEgg
	.globl Route117_Text_ReceivedEgg
Route117_Text_ReceivedEgg: @ 0x08257BAB
	.string "{0xFD}{0x01}は　そだてや　じいさんから\nタマゴを　もらった！"
	.byte EOS
	.if (. - Route117_Text_ReceivedEgg) > 0x1b
	.error "Route117_Text_ReceivedEgg may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_ReceivedEgg) < 0x1b
	.space 0x1b - (. - Route117_Text_ReceivedEgg)
	.endif
	@ field-script:0x257772 Route117_Text_TakeGoodCareOfIt
	.globl Route117_Text_TakeGoodCareOfIt
Route117_Text_TakeGoodCareOfIt: @ 0x08257BC6
	.string "だいじにそだてなさいよ！"
	.byte EOS
	.if (. - Route117_Text_TakeGoodCareOfIt) > 0xd
	.error "Route117_Text_TakeGoodCareOfIt may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_TakeGoodCareOfIt) < 0xd
	.space 0xd - (. - Route117_Text_TakeGoodCareOfIt)
	.endif
	@ field-script:0x257793 Route117_Text_FriendlyWithOtherTrainersMon
	.globl Route117_Text_FriendlyWithOtherTrainersMon
Route117_Text_FriendlyWithOtherTrainersMon: @ 0x08257BD3
	.string "ところで　あんたの　{0xFD}{0x02}じゃが\pなんか　{0xFD}{0x03}とこの　{0xFD}{0x04}と\nなかよく　あそんで　おったぞ\pしかも　なにやら　メールを\nもらっておった　ようじゃ"
	.byte EOS
	.if (. - Route117_Text_FriendlyWithOtherTrainersMon) > 0x48
	.error "Route117_Text_FriendlyWithOtherTrainersMon may not grow beyond its original slot"
	.endif
	.if (. - Route117_Text_FriendlyWithOtherTrainersMon) < 0x48
	.space 0x48 - (. - Route117_Text_FriendlyWithOtherTrainersMon)
	.endif
	@ analyzed canonical ROM range 0x08257C1B-0x08257C34
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x9F, 0x59, 0x73, 0x7E, 0x2D, 0x00, 0x1B, 0x07, 0x14, 0x28, 0x10, 0x02, 0x00, 0x14, 0x07, 0x1A
	.byte 0xFE, 0x46, 0x0B, 0x2E, 0x16, 0x00, 0x02, 0x50, 0x13, 0x00
