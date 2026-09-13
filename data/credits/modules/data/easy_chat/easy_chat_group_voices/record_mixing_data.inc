	@ src/data/easy_chat/easy_chat_group_voices.h:40 easy_chat_group_voices_line_40
	.globl gEasyChatWordJP_Voices_Index06_Copy_Rom_566D8F
gEasyChatWordJP_Voices_Index06_Copy_Rom_566D8F: @ 0x08566D8F
	.string "………{EOS}"
	.if (. - gEasyChatWordJP_Voices_Index06_Copy_Rom_566D8F) > 0x4
	.error "gEasyChatWordJP_Voices_Index06_Copy_Rom_566D8F may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Voices_Index06_Copy_Rom_566D8F) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Voices_Index06_Copy_Rom_566D8F)
	.endif
	@ pret/pokeemerald-jp direct xref for 0x08566D93: record_mixing.s: Task_DrawDriverTestMenu
	.globl sSoundCheckText_Volume
sSoundCheckText_Volume: @ 0x08566D93
	@ analyzed canonical ROM range 0x08566D93-0x08566D98
	@ Decoded text fragment; byte-verified against linked ROM
	.string "VOLUME………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566D9D: record_mixing.s: Task_DrawDriverTestMenu
	.globl sSoundCheckText_Panpot
sSoundCheckText_Panpot: @ 0x08566D9D
	@ analyzed canonical ROM range 0x08566D9D-0x08566DA2
	@ Decoded text fragment; byte-verified against linked ROM
	.string "PANPOT………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DA7: record_mixing.s: Task_DrawDriverTestMenu
	.globl sSoundCheckText_Pitch
sSoundCheckText_Pitch: @ 0x08566DA7
	@ analyzed canonical ROM range 0x08566DA7-0x08566DAC
	@ Decoded text fragment; byte-verified against linked ROM
	.string "PITCH…………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DB1: record_mixing.s: Task_DrawDriverTestMenu
	.globl sSoundCheckText_Length
sSoundCheckText_Length: @ 0x08566DB1
	@ analyzed canonical ROM range 0x08566DB1-0x08566DB6
	@ Decoded text fragment; byte-verified against linked ROM
	.string "LENGTH………{EOS}"
	@ Decoded text from ROM range: offset=0x566DBB, size=0xA
	.globl sSoundCheckText_Release
sSoundCheckText_Release: @ 0x08566DBB
	.string "RELEASE……{EOS}"
	@ Decoded text from ROM range: offset=0x566DC5, size=0xA
	.globl sSoundCheckText_Progress
sSoundCheckText_Progress: @ 0x08566DC5
	.string "PROGRESS…{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DCF: record_mixing.s: Task_DrawDriverTestMenu
	.globl sSoundCheckText_Chorus
sSoundCheckText_Chorus: @ 0x08566DCF
	@ analyzed canonical ROM range 0x08566DCF-0x08566DD4
	@ Decoded text fragment; byte-verified against linked ROM
	.string "CHORUS………{EOS}"
	@ Decoded text from ROM range: offset=0x566DD9, size=0xA
	.globl sSoundCheckText_Priority
sSoundCheckText_Priority: @ 0x08566DD9
	.string "PRIORITY…{EOS}"
	@ Decoded text from ROM range: offset=0x566DE3, size=0x9
	.globl sSoundCheckText_Playing
sSoundCheckText_Playing: @ 0x08566DE3
	.string "さいせいちゆう…{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DEC: record_mixing.s: Task_DrawDriverTestMenu
	.globl sSoundCheckText_Reverse
sSoundCheckText_Reverse: @ 0x08566DEC
	@ analyzed canonical ROM range 0x08566DEC-0x08566DF0
	@ Decoded text fragment; byte-verified against linked ROM
	.string "はんてん…………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DF5: record_mixing.s: Task_DrawDriverTestMenu
	.globl sSoundCheckText_Stereo
sSoundCheckText_Stereo: @ 0x08566DF5
	@ analyzed canonical ROM range 0x08566DF5-0x08566DF9
	@ Decoded text fragment; byte-verified against linked ROM
	.string "ステレオ…………{EOS}"
	.space 0x2, 0x00
