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
	.globl gRecordMixingData_08566D93
gRecordMixingData_08566D93: @ 0x08566D93
	@ analyzed canonical ROM range 0x08566D93-0x08566D98
	@ Decoded text fragment; byte-verified against linked ROM
	.string "VOLUME………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566D9D: record_mixing.s: Task_DrawDriverTestMenu
	.globl gRecordMixingData_08566D9D
gRecordMixingData_08566D9D: @ 0x08566D9D
	@ analyzed canonical ROM range 0x08566D9D-0x08566DA2
	@ Decoded text fragment; byte-verified against linked ROM
	.string "PANPOT………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DA7: record_mixing.s: Task_DrawDriverTestMenu
	.globl gRecordMixingData_08566DA7
gRecordMixingData_08566DA7: @ 0x08566DA7
	@ analyzed canonical ROM range 0x08566DA7-0x08566DAC
	@ Decoded text fragment; byte-verified against linked ROM
	.string "PITCH…………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DB1: record_mixing.s: Task_DrawDriverTestMenu
	.globl gRecordMixingData_08566DB1
gRecordMixingData_08566DB1: @ 0x08566DB1
	@ analyzed canonical ROM range 0x08566DB1-0x08566DB6
	@ Decoded text fragment; byte-verified against linked ROM
	.string "LENGTH………{EOS}"
	.globl gText_Rom_566DBB
gText_Rom_566DBB: @ 0x08566DBB
	@ Decoded text from ROM range: offset=0x566DBB, size=0xA
	.string "RELEASE……{EOS}"
	.globl gText_Rom_566DC5
gText_Rom_566DC5: @ 0x08566DC5
	@ Decoded text from ROM range: offset=0x566DC5, size=0xA
	.string "PROGRESS…{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DCF: record_mixing.s: Task_DrawDriverTestMenu
	.globl gRecordMixingData_08566DCF
gRecordMixingData_08566DCF: @ 0x08566DCF
	@ analyzed canonical ROM range 0x08566DCF-0x08566DD4
	@ Decoded text fragment; byte-verified against linked ROM
	.string "CHORUS………{EOS}"
	.globl gText_Rom_566DD9
gText_Rom_566DD9: @ 0x08566DD9
	@ Decoded text from ROM range: offset=0x566DD9, size=0xA
	.string "PRIORITY…{EOS}"
	.globl gText_Rom_566DE3
gText_Rom_566DE3: @ 0x08566DE3
	@ Decoded text from ROM range: offset=0x566DE3, size=0x9
	.string "さいせいちゆう…{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DEC: record_mixing.s: Task_DrawDriverTestMenu
	.globl gRecordMixingData_08566DEC
gRecordMixingData_08566DEC: @ 0x08566DEC
	@ analyzed canonical ROM range 0x08566DEC-0x08566DF0
	@ Decoded text fragment; byte-verified against linked ROM
	.string "はんてん…………{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x08566DF5: record_mixing.s: Task_DrawDriverTestMenu
	.globl gRecordMixingData_08566DF5
gRecordMixingData_08566DF5: @ 0x08566DF5
	@ analyzed canonical ROM range 0x08566DF5-0x08566DF9
	@ Decoded text fragment; byte-verified against linked ROM
	.string "ステレオ…………{EOS}"
	.space 0x2, 0x00
