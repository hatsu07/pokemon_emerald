	.globl gMysteryEventScriptData_085FCAF8
gMysteryEventScriptData_085FCAF8:
	.globl gText_MysteryEventBerry
gText_MysteryEventBerry: @ 0x085FCAF8
	.string "{0xFD}{0x03}のみを　てに　いれた！\nトウカジムの　パパから　うけとろう！{EOS}"
	.if (. - gText_MysteryEventBerry) != 0x21
	.error "gText_MysteryEventBerry must retain its original 0x21-byte slot"
	.endif

	.globl gMysteryEventScriptData_085FCB19
gMysteryEventScriptData_085FCB19:
	.globl gText_MysteryEventBerryTransform
gText_MysteryEventBerryTransform: @ 0x085FCB19
	.string "{0xFD}{0x02}のみは\n{0xFD}{0x03}のみに　へんかした！{EOS}"
	.if (. - gText_MysteryEventBerryTransform) != 0x13
	.error "gText_MysteryEventBerryTransform must retain its original 0x13-byte slot"
	.endif

	.globl gMysteryEventScriptData_085FCB2C
gMysteryEventScriptData_085FCB2C:
	.globl gText_MysteryEventBerryObtained
gText_MysteryEventBerryObtained: @ 0x085FCB2C
	.string "{0xFD}{0x02}のみは　すでに\nはいっていた{EOS}"
	.if (. - gText_MysteryEventBerryObtained) != 0x11
	.error "gText_MysteryEventBerryObtained must retain its original 0x11-byte slot"
	.endif
	.globl gText_MysteryEventRibbonReceivedMessage
	@ asm/mystery_event_script.s:553 MEScrCmd_giveribbon
	.globl gText_MysteryEventRibbonReceivedMessage
gText_MysteryEventRibbonReceivedMessage: @ 0x085FCB3D
	.string "てもちのポケモンに\nとくべつなリボンが　あたえられた！{EOS}"
	.if (. - gText_MysteryEventRibbonReceivedMessage) > 0x1c
	.error "gText_MysteryEventRibbonReceivedMessage may not grow beyond its original slot"
	.endif
	.if (. - gText_MysteryEventRibbonReceivedMessage) < 0x1c
	.space 0x1c - (. - gText_MysteryEventRibbonReceivedMessage)
	.endif

	@ asm/mystery_event_script.s:625 MEScrCmd_enableresetrtc
	.globl gText_MysteryEventNationalDexAddedMessage
gText_MysteryEventNationalDexAddedMessage: @ 0x085FCB59
	.string "ずかんに　ぜんこくモードが\nついか　された！{EOS}"
	.if (. - gText_MysteryEventNationalDexAddedMessage) > 0x17
	.error "gText_MysteryEventNationalDexAddedMessage may not grow beyond its original slot"
	.endif
	.if (. - gText_MysteryEventNationalDexAddedMessage) < 0x17
	.space 0x17 - (. - gText_MysteryEventNationalDexAddedMessage)
	.endif

	@ asm/mystery_event_script.s:648 MEScrCmd_addrareword
	.globl gText_MysteryEventRareWordAddedMessage
gText_MysteryEventRareWordAddedMessage: @ 0x085FCB70
	.string "めずらしい　ことばを　ついかしました{EOS}"
	.if (. - gText_MysteryEventRareWordAddedMessage) > 0x13
	.error "gText_MysteryEventRareWordAddedMessage may not grow beyond its original slot"
	.endif
	.if (. - gText_MysteryEventRareWordAddedMessage) < 0x13
	.space 0x13 - (. - gText_MysteryEventRareWordAddedMessage)
	.endif

	@ asm/mystery_event_script.s:785 MEScrCmd_givepokemon
	.globl gText_MysteryEventPokemonReceivedMessage
gText_MysteryEventPokemonReceivedMessage: @ 0x085FCB83
	.string "{0xFD}{0x02}が　おくられてきた！{EOS}"
	.if (. - gText_MysteryEventPokemonReceivedMessage) > 0xd
	.error "gText_MysteryEventPokemonReceivedMessage may not grow beyond its original slot"
	.endif
	.if (. - gText_MysteryEventPokemonReceivedMessage) < 0xd
	.space 0xd - (. - gText_MysteryEventPokemonReceivedMessage)
	.endif

	@ asm/mystery_event_script.s:733 MEScrCmd_givepokemon
	.globl gText_MysteryEventPartyFullPokemonNotReceived
gText_MysteryEventPartyFullPokemonNotReceived: @ 0x085FCB90
	.string "てもちが　いっぱいなので\n{0xFD}{0x02}は　もらえなかった…{EOS}"
	.if (. - gText_MysteryEventPartyFullPokemonNotReceived) > 0x1a
	.error "gText_MysteryEventPartyFullPokemonNotReceived may not grow beyond its original slot"
	.endif
	.if (. - gText_MysteryEventPartyFullPokemonNotReceived) < 0x1a
	.space 0x1a - (. - gText_MysteryEventPartyFullPokemonNotReceived)
	.endif

	@ asm/mystery_event_script.s:821 MEScrCmd_addtrainer
	.globl gText_MysteryEventTrainerArrivedMessage
gText_MysteryEventTrainerArrivedMessage: @ 0x085FCBAA
	.string "あらたな　トレーナーが\nホウエンに　やってきた{EOS}"
	.if (. - gText_MysteryEventTrainerArrivedMessage) > 0x18
	.error "gText_MysteryEventTrainerArrivedMessage may not grow beyond its original slot"
	.endif
	.if (. - gText_MysteryEventTrainerArrivedMessage) < 0x18
	.space 0x18 - (. - gText_MysteryEventTrainerArrivedMessage)
	.endif
	@ analyzed canonical ROM range 0x085FCBC2-0x085FCBDD
	@ structured u8 payload; no safe higher-level semantic type was provable
	.byte 0x96, 0x64, 0x79, 0x60, 0x7C, 0xAE, 0x16, 0x00, 0x01, 0x27, 0x10, 0x15, 0xFE, 0x10, 0x02, 0x0E
	.byte 0x2E, 0x0C, 0x34, 0x37, 0x00, 0x01, 0x27, 0x2C, 0x2A, 0x10, 0xAB, 0xFF

	@ asm/mystery_event_script.s:44 SetIncompatible
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_MysteryEventIncompatibleVersionMessage
gText_MysteryEventIncompatibleVersionMessage: @ 0x085FCBDE
	.string "このデータは　このバージョンでは\nしよう　できません{EOS}"
	.if (. - gText_MysteryEventIncompatibleVersionMessage) != 0x1b
	.error "gText_MysteryEventIncompatibleVersionMessage must retain its original byte length"
	.endif
