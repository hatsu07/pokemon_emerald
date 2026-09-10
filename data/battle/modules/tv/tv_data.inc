
	@ asm/tv.s:8388 GetMomOrDadStringForTVMessage
	.globl gText_TVParentDad
gText_TVParentDad: @ 0x085CA9DE
	.string "パパ{EOS}"
	.if (. - gText_TVParentDad) > 0x3
	.error "gText_TVParentDad may not grow beyond its original slot"
	.endif
	.if (. - gText_TVParentDad) < 0x3
	.space 0x3 - (. - gText_TVParentDad)
	.endif

	@ asm/tv.s:8326 GetMomOrDadStringForTVMessage
	.globl gText_TVParentMom
gText_TVParentMom: @ 0x085CA9E1
	.string "ママ{EOS}"
	.if (. - gText_TVParentMom) > 0x3
	.error "gText_TVParentMom may not grow beyond its original slot"
	.endif
	.if (. - gText_TVParentMom) < 0x3
	.space 0x3 - (. - gText_TVParentMom)
	.endif
