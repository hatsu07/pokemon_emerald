	@ pret/pokeemerald-jp direct xref for 0x085C6124: field_region_map.s: MCB2_InitRegionMapRegisters
	.globl sFieldRegionMapBgTemplates
sFieldRegionMapBgTemplates: @ 0x085C6124
	@ upstream static const struct BgTemplate sFieldRegionMapBgTemplates[]
	@ analyzed canonical ROM range 0x085C6124-0x085C612B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x8 entries=4
	.2byte 0x01F0, 0x0000, 0x2DCA, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x085C612C: field_region_map.s: MCB2_InitRegionMapRegisters
	.globl sFieldRegionMapWindowTemplates
sFieldRegionMapWindowTemplates: @ 0x085C612C
	@ upstream static const struct WindowTemplate sFieldRegionMapWindowTemplates[]
	@ analyzed canonical ROM range 0x085C612C-0x085C6143
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x18 entries=12
	.2byte 0x1300, 0x0A11, 0x0F02, 0x0001, 0x1600, 0x0701, 0x0F02, 0x0015
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000
