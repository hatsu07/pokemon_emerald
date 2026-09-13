	@ src/data/easy_chat/easy_chat_group_time.h:64 easy_chat_group_time_line_64
	.globl gEasyChatWordJP_Time_Owari_Copy_Rom_566D3E
gEasyChatWordJP_Time_Owari_Copy_Rom_566D3E: @ 0x08566D3E
	.string "おわり{EOS}"
	.if (. - gEasyChatWordJP_Time_Owari_Copy_Rom_566D3E) > 0x4
	.error "gEasyChatWordJP_Time_Owari_Copy_Rom_566D3E may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Time_Owari_Copy_Rom_566D3E) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Time_Owari_Copy_Rom_566D3E)
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08566D42: record_mixing.s: Task_InitSoundCheckMenu_CreateWindows
	.globl sSoundCheckText_BGM
sSoundCheckText_BGM: @ 0x08566D42
	@ analyzed canonical ROM range 0x08566D42-0x08566D45
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0xBC, 0xC1, 0xC7, 0xFF
	@ Decoded text from ROM range: offset=0x566D46, size=0x4
	.globl sSoundCheckText_SE
sSoundCheckText_SE: @ 0x08566D46
	.string "SE　{EOS}"
	@ Decoded text from ROM range: offset=0x566D4A, size=0xC
	.globl sSoundCheckText_UpDown
sSoundCheckText_UpDown: @ 0x08566D4A
	.string "L…UP　R…DOWN{EOS}"
	@ Decoded text from ROM range: offset=0x566D56, size=0xE
	.globl sSoundCheckText_DriverTest
sSoundCheckText_DriverTest: @ 0x08566D56
	.string "R…DRIVERーTEST{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566D64: record_mixing.s: Task_DrawSubmenu
	@ Large sound-driver-test window plus the dummy terminator.
	.globl sSoundDriverTestLargeWindowTemplates
sSoundDriverTestLargeWindowTemplates: @ 0x08566D64
	rodata_window_template 0, 1, 1, 28, 18, 15, 0x0014
	rodata_window_template 0xFF, 0, 0, 0, 0, 0, 0

	.if (. - sSoundDriverTestLargeWindowTemplates) != (2 * 8)
	.error "sound driver test large WindowTemplate table size mismatch"
	.endif

	.globl sSoundCheckText_BButtonBack
sSoundCheckText_BButtonBack: @ 0x08566D74
	@ analyzed canonical ROM range 0x08566D74-0x08566D79
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x6 bytes=6
	.byte 0xBC, 0x9A, 0x60, 0x7E, 0x44, 0x00
