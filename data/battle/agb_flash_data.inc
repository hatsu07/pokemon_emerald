	@ pret/pokeemerald-jp direct xref for 0x0890ED54: agb_flash.s: IdentifyFlash
	.globl sSetupInfos
sSetupInfos: @ 0x0890ED54
	@ struct FlashSetupInfo *const table used by IdentifyFlash.
	@ The table itself is exactly 0xC bytes / three pointers.
	@ Entry 0: MX29L010; entry 1: LE26FV10N1TS; entry 2: DefaultFlash fallback.
	@ IdentifyFlash advances by one pointer and stops when makerId == 0.
	.4byte MX29L010
	.4byte 0x0890EE3C @ LE26FV10N1TS; semantic label not yet present in this JP build
	.4byte 0x0890EDD0 @ DefaultFlash; makerId == 0 fallback, semantic label not yet present
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED60 size=0x4 source=v54_multi_pointer
	.4byte sSetupInfos
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED64 size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork10
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED68 size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork8
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED6C size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork12
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED70 size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork13
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED74 size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork7
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED78 size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork14
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED7C size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork9
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED80 size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork6
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890ED84 size=0x4 source=v54_multi_pointer
	.4byte sAgbFlashWork5
	@ Flash write timeout table used by MX29L010 and DefaultFlash.
	.globl mxMaxTime
mxMaxTime:
	.2byte 0x000A, 0xFFBD, 0x00C2, 0x000A, 0xFFBD, 0x00C2, 0x07D0, 0xFFBD @ +0x0
	.2byte 0x00C2, 0x07D0, 0xFFBD, 0x00C2 @ +0x10
	@ struct FlashSetupInfo for Macronix MX29L010 (maker=0xC2, device=0x09).
	.globl MX29L010
MX29L010:
	@ programFlashByte
	.4byte ProgramFlashByte_MX
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890EDA4 size=0x4 source=v54_multi_pointer
	.4byte ProgramFlashSector_MX
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890EDA8 size=0x4 source=v54_multi_pointer
	.4byte EraseFlashChip_MX
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890EDAC size=0x4 source=v54_multi_pointer
	.4byte EraseFlashSector_MX
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x0890EDB0 size=0x4 source=v54_multi_pointer
	.4byte WaitForFlashWrite_Common
	.4byte mxMaxTime @ maxTime
	.4byte 0x00020000 @ type.romSize = 131072
