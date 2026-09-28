	@ pret/pokeemerald-jp direct xref for 0x085CB7C6: src/menu_specialized.c: GetConditionMenuMonNameAndLocString; pokenav_match_call_gfx.s: CopyMonNameGenderLocation
	.globl gText_InParty
gText_InParty: @ 0x085CB7C6
	@ JP Pokenav condition-list location text used when box == TOTAL_BOXES_COUNT (party).
	.byte 0x13, 0x23, 0x11
	.if (. - gText_InParty) != 0x3
	.error "gText_InParty size mismatch"
	.endif
