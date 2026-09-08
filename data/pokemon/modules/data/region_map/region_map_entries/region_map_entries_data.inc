	@ src/data/region_map/region_map_entries.h:1456 region_map_entries_line_1456
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_Rom_57CC9C
	.globl gRegionMapTextJP_Hengenodoukutsu
gRegionMapTextJP_Hengenodoukutsu: @ Region Map semantic alias; opaque base retained for internal offsets
gText_Rom_57CC9C: @ 0x0857CC9C
	.string "へんげのどうくつ{EOS}"
	.if (. - gText_Rom_57CC9C) != 0x9
	.error "gText_Rom_57CC9C must retain its original byte length"
	.endif
	@ Decoded text from ROM range: offset=0x57CCA5, size=0x1C
	.string "アスカナのせきしつ{EOS}"
	.string "3のしま　よこあな{EOS}"
	.string "アスカナのかぎ{EOS}"

	@ src/data/region_map/region_map_entries.h:1386 region_map_entries_line_1386 (+1 aliases)
	.globl gText_Rom_57CCC1
	.globl gRegionMapTextJP_Tanjounoshima
gRegionMapTextJP_Tanjounoshima: @ Region Map semantic alias; opaque base retained for internal offsets
gText_Rom_57CCC1: @ 0x0857CCC1
	.string "たんじょうのしま{EOS}"
	.if (. - gText_Rom_57CCC1) > 0x9
	.error "gText_Rom_57CCC1 may not grow beyond its original slot"
	.endif
	.if (. - gText_Rom_57CCC1) < 0x9
	.space 0x9 - (. - gText_Rom_57CCC1)
	.endif
	@ Decoded text from ROM range: offset=0x57CCCA, size=0x52
	.string "イレスのせきしつ{EOS}"
	.string "ナザンのせきしつ{EOS}"
	.string "ユゴのせきしつ{EOS}"
	.string "アレボカのせきしつ{EOS}"
	.string "コトーのせきしつ{EOS}"
	.string "アヌザのせきしつ{EOS}"
	.string "オリフのせきしつ{EOS}"
	.string "ともしびおんせん{EOS}"
	.string "あかみどりとくしゅ{EOS}"

	@ src/data/region_map/region_map_entries.h:1365 region_map_entries_line_1365
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gRegionMapTextJP_AkuadanAjito
gRegionMapTextJP_AkuadanAjito: @ 0x0857CD1C
	.string "アクアだん アジト{EOS}"
	.if (. - gRegionMapTextJP_AkuadanAjito) != 0xa
	.error "gRegionMapTextJP_AkuadanAjito must retain its original byte length"
	.endif

	@ src/data/region_map/region_map_entries.h:1372 region_map_entries_line_1372
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gRegionMapTextJP_MagumadanAjito
gRegionMapTextJP_MagumadanAjito: @ 0x0857CD26
	.string "マグマだん アジト{EOS}"
	.if (. - gRegionMapTextJP_MagumadanAjito) != 0xa
	.error "gRegionMapTextJP_MagumadanAjito must retain its original byte length"
	.endif

	@ src/data/region_map/region_map_entries.h:1379 region_map_entries_line_1379
	.globl gRegionMapTextJP_Geneinotou
gRegionMapTextJP_Geneinotou: @ 0x0857CD30
	.string "げんえいのとう{EOS}"
	.if (. - gRegionMapTextJP_Geneinotou) > 0x8
	.error "gRegionMapTextJP_Geneinotou may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Geneinotou) < 0x8
	.space 0x8 - (. - gRegionMapTextJP_Geneinotou)
	.endif

	@ src/data/region_map/region_map_entries.h:1393 region_map_entries_line_1393 (+1 aliases)
	.globl gRegionMapTextJP_Saihatenokotou
gRegionMapTextJP_Saihatenokotou: @ 0x0857CD38
	.string "さいはてのことう{EOS}"
	.if (. - gRegionMapTextJP_Saihatenokotou) > 0x9
	.error "gRegionMapTextJP_Saihatenokotou may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Saihatenokotou) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Saihatenokotou)
	.endif

	@ src/data/region_map/region_map_entries.h:1400 region_map_entries_line_1400
	.globl gRegionMapTextJP_Atorienoana
gRegionMapTextJP_Atorienoana: @ 0x0857CD41
	.string "アトリエのあな{EOS}"
	.if (. - gRegionMapTextJP_Atorienoana) > 0x8
	.error "gRegionMapTextJP_Atorienoana may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Atorienoana) < 0x8
	.space 0x8 - (. - gRegionMapTextJP_Atorienoana)
	.endif

	@ src/data/region_map/region_map_entries.h:1407 region_map_entries_line_1407
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gRegionMapTextJP_Uminodoukutsu
gRegionMapTextJP_Uminodoukutsu: @ 0x0857CD49
	.string "うみのどうくつ{EOS}"
	.if (. - gRegionMapTextJP_Uminodoukutsu) != 0x8
	.error "gRegionMapTextJP_Uminodoukutsu must retain its original byte length"
	.endif

	@ src/data/region_map/region_map_entries.h:1421 region_map_entries_line_1421
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gRegionMapTextJP_Rikunodoukutsu
gRegionMapTextJP_Rikunodoukutsu: @ 0x0857CD51
	.string "りくのどうくつ{EOS}"
	.if (. - gRegionMapTextJP_Rikunodoukutsu) != 0x8
	.error "gRegionMapTextJP_Rikunodoukutsu must retain its original byte length"
	.endif

	@ src/data/region_map/region_map_entries.h:1449 region_map_entries_line_1449
	.globl gRegionMapTextJP_Sabakunochikadou
gRegionMapTextJP_Sabakunochikadou: @ 0x0857CD59
	.string "さばくのちかどう{EOS}"
	.if (. - gRegionMapTextJP_Sabakunochikadou) > 0x9
	.error "gRegionMapTextJP_Sabakunochikadou may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Sabakunochikadou) < 0x9
	.space 0x9 - (. - gRegionMapTextJP_Sabakunochikadou)
	.endif

	@ src/data/region_map/region_map_entries.h:1470 region_map_entries_line_1470
	.globl gRegionMapTextJP_Toreenaahiru
gRegionMapTextJP_Toreenaahiru: @ 0x0857CD62
	.string "トレーナーヒル{EOS}"
	.if (. - gRegionMapTextJP_Toreenaahiru) > 0x8
	.error "gRegionMapTextJP_Toreenaahiru may not grow beyond its original slot"
	.endif
	.if (. - gRegionMapTextJP_Toreenaahiru) < 0x8
	.space 0x8 - (. - gRegionMapTextJP_Toreenaahiru)
	.endif
	.space 0x2, 0x00
