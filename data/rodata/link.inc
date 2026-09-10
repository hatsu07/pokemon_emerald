	.globl sWirelessLinkDisplayPal
sWirelessLinkDisplayPal: @ 0x082BF4B8
	.incbin "build/graphics/link/wireless_display.gbapal"

	.globl sWirelessLinkDisplayGfx
sWirelessLinkDisplayGfx: @ 0x082BF4D8
	.incbin "build/graphics/link/wireless_display.4bpp.lz"

	.globl sWirelessLinkDisplayTilemap
sWirelessLinkDisplayTilemap: @ 0x082BF980
	.incbin "build/graphics/link/wireless_display.bin.lz"

	.globl sLinkTestDigitsPal
sLinkTestDigitsPal: @ 0x082BFB6C
	.incbin "build/graphics/link/test_digits.gbapal"

	.globl sLinkTestDigitsGfx
sLinkTestDigitsGfx: @ 0x082BFB8C
	.incbin "build/graphics/link/test_digits.4bpp"

	.globl sText_Connecting
sText_Connecting: @ 0x082BFDAC
	.string "せつぞく ちゅうです{EOS}"
	.balign 4, 0

	.globl sText_UnableToConnectPrefix
sText_UnableToConnectPrefix: @ 0x082BFDB8
	.string "せつぞく できません{EOS}"
	@ Decoded text from ROM range: offset=0x2BFDC3, size=0x20
	.string "　かくにん　ちゅうです{EOS}"
	.string "　かくにん　できました{EOS}"
	.string "　かくにん　できません{EOS}"
	@ Decoded text from ROM range: offset=0x2BFDE7, size=0x19
	.string "　かくにん　を　かくにん{EOS}"
	.string "かくにん　は　しっぱい{EOS}"

	@ Decoded text from ROM range: offset=0x2BFE00, size=0x50
	.string "　　つうしん　エラーが　はっせいしました\n　　　しゅうへんきき　との　せつぞくを\n　　　　きちんと　かくにん　してから\n　　　でんげんを　いれなおしてください{EOS}"
	@ Decoded text from ROM range: offset=0x2BFE50, size=0x12
	.string "つうしんエラーが　はっせいしました{EOS}"
	@ Decoded text from ROM range: offset=0x2BFE62, size=0x2B
	.string "　つうしんあいてと　ちかづいて　ください\nしょうがいぶつが　ないように　してください{EOS}"
	@ Decoded text from ROM range: offset=0x2BFE8D, size=0x12
	.string "Aボタンで　うけつけに　もどります{EOS}"
	@ Decoded text and trailing text-control bytes from ROM range: offset=0x2BFE9F, size=0x15
	.string "Aボタンで　タイトルに　もどります{EOS}"
	.string "{HIGHLIGHT}{TRANSPARENT}"
