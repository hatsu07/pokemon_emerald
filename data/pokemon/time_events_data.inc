	@ Shoal Cave tide state indexed by local hour (00-23) in UpdateShoalTideFlag.
	@ Upstream canonical form: static const u8 tide[] inside UpdateShoalTideFlag.
	@ This split-data tree uses a semantic global name for the C consumer.
	.globl sShoalTideByHour
sShoalTideByHour: @ 0x08592590
	@ Hours 00-07
	.byte 1, 1, 1, 0, 0, 0, 0, 0
	@ Hours 08-15
	.byte 0, 1, 1, 1, 1, 1, 1, 0
	@ Hours 16-23
	.byte 0, 0, 0, 0, 0, 1, 1, 1
	.if (. - sShoalTideByHour) != 0x18
	.error "sShoalTideByHour must remain 24 bytes"
	.endif
