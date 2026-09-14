	@ SIO32 RFU identification handshake words used by Sio32IDIntr.
	@ Upstream canonical: static const u16 Sio32ConnectionData[] = { 0x494E, 0x544E, 0x4E45, 0x4F44 }; // NINTENDO
	@ This split-ASM tree keeps global linkage for the cross-object consumer.
	.globl Sio32ConnectionData
Sio32ConnectionData: @ 0x0890EEDC
	.2byte 0x494E, 0x544E, 0x4E45, 0x4F44
	.if (. - Sio32ConnectionData) != 0x8
	.error "Sio32ConnectionData must remain 8 bytes"
	.endif
	@ Upstream canonical: static const char Sio32IDLib_Var[] = "Sio32ID_030820".
Sio32IDLib_Var: @ 0x0890EEE4
	.ascii "Sio32ID_030820"
	.byte 0
	@ One byte of alignment padding before the next 4-byte-aligned rodata symbol.
	.byte 0
	.if (. - Sio32ConnectionData) != 0x18
	.error "Sio32 ID rodata block must remain 0x18 bytes"
	.endif
