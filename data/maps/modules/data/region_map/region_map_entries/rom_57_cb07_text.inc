	@ src/data/region_map/region_map_entries.h:504 region_map_entries_line_504
	.globl gRegionMapTextJP_Chanpionroodo
gRegionMapTextJP_Chanpionroodo: @ 0x0857CB07
	.string "チャンピオンロード{EOS}"
	.if (. - gRegionMapTextJP_Chanpionroodo) > 0xa
	.error "gRegionMapTextJP_Chanpionroodo may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Chanpionroodo) < 0xa
	.space 0xa - (. - gRegionMapTextJP_Chanpionroodo)
	.endif
	@ analyzed canonical ROM range 0x0857CB11-0x0857CB16
	.globl gText_Rom_57CB11
	.globl gRegionMapTextJP_RokettodanAjito
gRegionMapTextJP_RokettodanAjito: @ Region Map semantic alias; cross-label cstring base retained
gText_Rom_57CB11: @ 0x0857CB11
	@ text fragment: "ロケットだん"
	.byte 0x7B, 0x59, 0xA0, 0x64, 0x41, 0x2E
