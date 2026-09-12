	@ Decoded text from ROM range: offset=0x5C8C3C, size=0x4
	.globl gText_ExpandedPlaceholder_Aqua
gText_ExpandedPlaceholder_Aqua: @ 0x085C8C3C
	@ Upstream string_util.c PLACEHOLDER_ID_AQUA expansion text.
	.string "アクア{EOS}"
	@ Decoded text from ROM range: offset=0x5C8C40, size=0x4
	.globl gText_ExpandedPlaceholder_Magma
gText_ExpandedPlaceholder_Magma: @ 0x085C8C40
	@ Upstream string_util.c PLACEHOLDER_ID_MAGMA expansion text.
	.string "マグマ{EOS}"

	@ src/data/trainers.h:1453 trainers_line_1453 (+2 aliases)
	.globl gText_ExpandedPlaceholder_Archie
gText_ExpandedPlaceholder_Archie: @ 0x085C8C44
	.string "アオギリ{EOS}"
	.if (. - gText_ExpandedPlaceholder_Archie) > 0x5
	.error "gText_ExpandedPlaceholder_Archie may not grow beyond its original slot"
	.endif
	.if (. - gText_ExpandedPlaceholder_Archie) < 0x5
	.space 0x5 - (. - gText_ExpandedPlaceholder_Archie)
	.endif

	@ src/data/trainers.h:30102 trainers_line_30102 (+4 aliases)
	.globl gText_ExpandedPlaceholder_Maxie
gText_ExpandedPlaceholder_Maxie: @ 0x085C8C49
	.string "マツブサ{EOS}"
	.if (. - gText_ExpandedPlaceholder_Maxie) > 0x5
	.error "gText_ExpandedPlaceholder_Maxie may not grow beyond its original slot"
	.endif
	.if (. - gText_ExpandedPlaceholder_Maxie) < 0x5
	.space 0x5 - (. - gText_ExpandedPlaceholder_Maxie)
	.endif
