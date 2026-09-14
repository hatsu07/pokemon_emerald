	@ pret/pokeemerald-jp direct xref for 0x0890EEA4: librfu_rfu.s: rfu_STC_NI_constructLLSF, rfu_STC_UNI_constructLLSF, rfu_STC_analyzeLLSF, rfu_STC_setSendData_org
	.globl llsf_struct
llsf_struct: @ 0x0890EEA4
	@ analyzed canonical ROM range 0x0890EEA4-0x0890EECF
	@ upstream static const struct LLSFStruct llsf_struct[2] occupies 0x20 bytes
	@ followed by static const char version_string[] = "RFU_V1026" and alignment
	@ ANALYSIS: LLSF_STRUCT[2] size=0x20 + VERSION_STRING_REGION size=0x0C
	.2byte 0x0E02, 0x0A00, 0x0509, 0x0207, 0x0F00, 0x0301, 0x0003, 0x001F
	.2byte 0x1603, 0x0E12, 0x090D, 0x030B, 0x0F0F, 0x0301, 0x0003, 0x007F
version_string: @ 0x0890EEC4
	.2byte 0x4652, 0x5F55, 0x3156, 0x3230, 0x0036, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x0890EED0: librfu_rfu.s: rfu_MBOOT_CHILD_inheritanceLinkStatus
	.globl str_checkMbootLL
str_checkMbootLL: @ 0x0890EED0
	@ analyzed canonical ROM range 0x0890EED0-0x0890EEDB
	@ upstream static const char str_checkMbootLL[] = "RFU-MBOOT" plus alignment
	@ ANALYSIS: MBOOT_CHECK_STRING_REGION size=0x0C
	.byte 0x52, 0x46, 0x55, 0x2D, 0x4D, 0x42, 0x4F, 0x4F, 0x54, 0x00, 0x00, 0x00
