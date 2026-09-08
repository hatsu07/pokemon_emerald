	@ field-script:0x21A7F8 NewMauville_Inside_Text_GeneratorRadiatingHeat
	.globl NewMauville_Inside_Text_GeneratorRadiatingHeat
NewMauville_Inside_Text_GeneratorRadiatingHeat: @ 0x0821A8F1
	.string "はつでんそうちに　ちかづいた　だけで\nねっきが　つたわってくる！\pはやく　とめたほうが　よさそうだ"
	.byte EOS
	.if (. - NewMauville_Inside_Text_GeneratorRadiatingHeat) > 0x32
	.error "NewMauville_Inside_Text_GeneratorRadiatingHeat may not grow beyond its original slot"
	.endif
	.if (. - NewMauville_Inside_Text_GeneratorRadiatingHeat) < 0x32
	.space 0x32 - (. - NewMauville_Inside_Text_GeneratorRadiatingHeat)
	.endif
	@ field-script:0x21A802 NewMauville_Inside_Text_GeneratorQuietedDown
	.globl NewMauville_Inside_Text_GeneratorQuietedDown
NewMauville_Inside_Text_GeneratorQuietedDown: @ 0x0821A923
	.string "はつでんそうちは　しずかに　なった"
	.byte EOS
	.if (. - NewMauville_Inside_Text_GeneratorQuietedDown) > 0x12
	.error "NewMauville_Inside_Text_GeneratorQuietedDown may not grow beyond its original slot"
	.endif
	.if (. - NewMauville_Inside_Text_GeneratorQuietedDown) < 0x12
	.space 0x12 - (. - NewMauville_Inside_Text_GeneratorQuietedDown)
	.endif
	@ field-script:0x21A783 NewMauville_Inside_Text_SteppedOnSwitchGeneratorStopped
	.globl NewMauville_Inside_Text_SteppedOnSwitchGeneratorStopped
NewMauville_Inside_Text_SteppedOnSwitchGeneratorStopped: @ 0x0821A935
	.string "{0xFD}{0x01}は\nスイッチを　ふんだ！\p……ポチッとな！\p……　……　……\n……　……　……\pはつでんそうち　は\nとまった　ようだ"
	.byte EOS
	.if (. - NewMauville_Inside_Text_SteppedOnSwitchGeneratorStopped) > 0x3d
	.error "NewMauville_Inside_Text_SteppedOnSwitchGeneratorStopped may not grow beyond its original slot"
	.endif
	.if (. - NewMauville_Inside_Text_SteppedOnSwitchGeneratorStopped) < 0x3d
	.space 0x3d - (. - NewMauville_Inside_Text_SteppedOnSwitchGeneratorStopped)
	.endif
	@ Embedded ROM bytes: file offset 0x21A972, size 0x2B
	@ semanticized-mass: resolved embedded ROM pointers
	.byte 0x03, 0x78, 0xA9, 0x21, 0x08, 0x00, 0x29, 0x9E, 0x08, 0x02, 0x00
	.globl AbandonedShip_Corridors_1F_EventScript_Youngster
AbandonedShip_Corridors_1F_EventScript_Youngster: @ 0x0821A97D
	.byte 0x0F, 0x00, 0xDE, 0xA9, 0x21
	.byte 0x08, 0x09, 0x02, 0x02
	.globl AbandonedShip_Corridors_1F_EventScript_Charlie
AbandonedShip_Corridors_1F_EventScript_Charlie: @ 0x0821A986
	.byte 0x5C, 0x00, 0x42, 0x00, 0x00, 0x00
	.4byte AbandonedShip_Corridors_1F_Text_CharlieIntro @ ROM pointer 0x0821A99D
	.4byte AbandonedShip_Corridors_1F_Text_CharlieDefeat @ ROM pointer 0x0821A9B7
	.byte 0x0F, 0x00
	.4byte AbandonedShip_Corridors_1F_Text_CharliePostBattle
	.byte 0x09, 0x06, 0x02
