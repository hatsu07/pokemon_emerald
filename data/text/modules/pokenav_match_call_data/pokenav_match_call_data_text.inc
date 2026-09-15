	@ src/pokenav_match_call_data.c:184 pokenav_match_call_data_line_184
	.globl gText_MrStoneMatchCallDesc
gText_MrStoneMatchCallDesc: @ 0x085F737C
	.string "デボンしゃちょう{EOS}"
	.if (. - gText_MrStoneMatchCallDesc) > 0x9
	.error "gText_MrStoneMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_MrStoneMatchCallDesc) < 0x9
	.space 0x9 - (. - gText_MrStoneMatchCallDesc)
	.endif
	@ src/pokenav_match_call_data.c:185 pokenav_match_call_data_line_185
	.globl gText_MrStoneMatchCallName
gText_MrStoneMatchCallName: @ 0x085F7385
	.string "ツワブキ{EOS}"
	.if (. - gText_MrStoneMatchCallName) > 0x5
	.error "gText_MrStoneMatchCallName may not grow beyond its original slot"
	.endif
	.if (. - gText_MrStoneMatchCallName) < 0x5
	.space 0x5 - (. - gText_MrStoneMatchCallName)
	.endif
	@ src/pokenav_match_call_data.c:260 pokenav_match_call_data_line_260
	.globl gText_StevenMatchCallDesc
gText_StevenMatchCallDesc: @ 0x085F738A
	.string "いしがかたいひと{EOS}"
	.if (. - gText_StevenMatchCallDesc) > 0x9
	.error "gText_StevenMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_StevenMatchCallDesc) < 0x9
	.space 0x9 - (. - gText_StevenMatchCallDesc)
	.endif

