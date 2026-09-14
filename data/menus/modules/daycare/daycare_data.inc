	.globl gText_MaleSymbol4
gText_MaleSymbol4: @ 0x08300A95
	@ upstream male gender symbol appended by AppendGenderSymbol
	@ analyzed canonical ROM range 0x08300A95-0x08300A96
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 0xB5, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x08300A97: daycare.s: AppendGenderSymbol
	.globl gText_FemaleSymbol4
gText_FemaleSymbol4: @ 0x08300A97
	@ upstream female gender symbol appended by AppendGenderSymbol
	@ analyzed canonical ROM range 0x08300A97-0x08300A98
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x2 bytes=2
	.byte 0xB6, 0xFF
