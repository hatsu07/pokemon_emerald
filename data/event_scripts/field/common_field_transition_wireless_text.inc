	@ field-script:0x21BB8A gText_DoorOpenedFarAway
	.globl gText_DoorOpenedFarAway
gText_DoorOpenedFarAway: @ 0x08243CBE
	.string "どこか　とおくの　とびらが\nひらいたような　おとだ……{EOS}"
	.if (. - gText_DoorOpenedFarAway) > 0x1c
	.error "gText_DoorOpenedFarAway may not grow beyond its original slot"
	.endif
	.if (. - gText_DoorOpenedFarAway) < 0x1c
	.space 0x1c - (. - gText_DoorOpenedFarAway)
	.endif
	@ field-script:0x213E74 gText_BigHoleInTheWall
	.globl gText_BigHoleInTheWall
gText_BigHoleInTheWall: @ 0x08243CDA
	.string "かべに　おおきな　あなが　あいている！{EOS}"
	.if (. - gText_BigHoleInTheWall) > 0x14
	.error "gText_BigHoleInTheWall may not grow beyond its original slot"
	.endif
	.if (. - gText_BigHoleInTheWall) < 0x14
	.space 0x14 - (. - gText_BigHoleInTheWall)
	.endif
	@ field-script:0x247016 gText_SorryWirelessClubAdjustments
	.globl gText_SorryWirelessClubAdjustments
gText_SorryWirelessClubAdjustments: @ 0x08243CEE
	.string "もうしわけ　ございません\nポケモン　ワイヤレス　クラブは\lただいま　ちょうせいちゅう　です{EOS}"
	.if (. - gText_SorryWirelessClubAdjustments) > 0x2e
	.error "gText_SorryWirelessClubAdjustments may not grow beyond its original slot"
	.endif
	.if (. - gText_SorryWirelessClubAdjustments) < 0x2e
	.space 0x2e - (. - gText_SorryWirelessClubAdjustments)
	.endif
	@ field-script:0x247020 gText_UndergoingAdjustments
	.globl gText_UndergoingAdjustments
gText_UndergoingAdjustments: @ 0x08243D1C
	.string "ちょうせいちゅうの　ようだ{EOS}"
	.if (. - gText_UndergoingAdjustments) > 0xe
	.error "gText_UndergoingAdjustments may not grow beyond its original slot"
	.endif
	.if (. - gText_UndergoingAdjustments) < 0xe
	.space 0xe - (. - gText_UndergoingAdjustments)
	.endif
	@ Embedded ROM bytes: file offset 0x243D2A, size 0x58
	.byte 0x23, 0x03, 0x0C, 0x2C, 0x09, 0x00, 0x3B, 0x3C, 0x02, 0x1F, 0x0E, 0x2E, 0xFE, 0x10, 0x41, 0x02
	.byte 0x1F, 0x00, 0x0A, 0x11, 0x27, 0x19, 0x00, 0x64, 0x7A, 0xAE, 0x95, 0x5E, 0x7E, 0x60, 0xAE, 0x1A
	.byte 0xFA, 0x13, 0x2E, 0x09, 0x2E, 0x11, 0x35, 0x03, 0x00, 0x44, 0x0D, 0xFF, 0x23, 0x03, 0x0C, 0x2C
	.byte 0x09, 0x00, 0x3B, 0x3C, 0x02, 0x1F, 0x0E, 0x2E, 0xFE, 0x10, 0x41, 0x02, 0x1F, 0x00, 0x0A, 0x11
	.byte 0x27, 0x19, 0x00, 0x7A, 0x5A, 0xAE, 0x95, 0x5A, 0xAE, 0x65, 0xAE, 0x1A, 0xFA, 0x3D, 0x35, 0x2E
	.byte 0x47, 0x11, 0x35, 0x03, 0x00, 0x44, 0x0D, 0xFF
