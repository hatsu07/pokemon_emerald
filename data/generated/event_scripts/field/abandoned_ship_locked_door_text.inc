	@ field-script:0x21A385 AbandonedShip_Text_DoorIsLocked
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl AbandonedShip_Text_DoorIsLocked
AbandonedShip_Text_DoorIsLocked: @ 0x0821A3FB
	.string "とびらは　しまっている"
	.byte EOS
	.if (. - AbandonedShip_Text_DoorIsLocked) != 0xc
	.error "AbandonedShip_Text_DoorIsLocked must retain its original byte length"
	.endif
	@ field-script:0x21A39D AbandonedShip_Text_UseStorageKey
	.globl AbandonedShip_Text_UseStorageKey
AbandonedShip_Text_UseStorageKey: @ 0x0821A407
	.string "ちかのカギを　つかいますか？"
	.byte EOS
	.if (. - AbandonedShip_Text_UseStorageKey) > 0xf
	.error "AbandonedShip_Text_UseStorageKey may not grow beyond its original slot"
	.endif
	.if (. - AbandonedShip_Text_UseStorageKey) < 0xf
	.space 0xf - (. - AbandonedShip_Text_UseStorageKey)
	.endif
