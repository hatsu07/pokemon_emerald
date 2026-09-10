	@ src/fame_checker.c:517 sText_FameCheckerName_Scott (+1 aliases)
	.globl sText_FameCheckerName_Scott
sText_FameCheckerName_Scott: @ 0x085F73CA
	.string "エニシダ{EOS}"
	.if (. - sText_FameCheckerName_Scott) > 0x5
	.error "sText_FameCheckerName_Scott may not grow beyond its original slot"
	.endif
	.if (. - sText_FameCheckerName_Scott) < 0x5
	.space 0x5 - (. - sText_FameCheckerName_Scott)
	.endif
	@ src/pokenav_match_call_data.c:380 pokenav_match_call_data_line_380
	.globl gText_RoxanneMatchCallDesc
gText_RoxanneMatchCallDesc: @ 0x085F73CF
	.string "いわのゆうとうせい{EOS}"
	.if (. - gText_RoxanneMatchCallDesc) > 0xa
	.error "gText_RoxanneMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_RoxanneMatchCallDesc) < 0xa
	.space 0xa - (. - gText_RoxanneMatchCallDesc)
	.endif

	@ src/pokenav_match_call_data.c:397 pokenav_match_call_data_line_397
	.globl gText_BrawlyMatchCallDesc
gText_BrawlyMatchCallDesc: @ 0x085F73D9
	.string "ビッグなウェーブ{EOS}"
	.if (. - gText_BrawlyMatchCallDesc) > 0x9
	.error "gText_BrawlyMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_BrawlyMatchCallDesc) < 0x9
	.space 0x9 - (. - gText_BrawlyMatchCallDesc)
	.endif

	@ src/pokenav_match_call_data.c:414 pokenav_match_call_data_line_414
	.globl gText_WattsonMatchCallDesc
gText_WattsonMatchCallDesc: @ 0x085F73E2
	.string "でんげきおやじ{EOS}"
	.if (. - gText_WattsonMatchCallDesc) > 0x8
	.error "gText_WattsonMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_WattsonMatchCallDesc) < 0x8
	.space 0x8 - (. - gText_WattsonMatchCallDesc)
	.endif

	@ src/pokenav_match_call_data.c:431 pokenav_match_call_data_line_431
	.globl gText_FlanneryMatchCallDesc
gText_FlanneryMatchCallDesc: @ 0x085F73EA
	.string "じょうねつのひと{EOS}"
	.if (. - gText_FlanneryMatchCallDesc) > 0x9
	.error "gText_FlanneryMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_FlanneryMatchCallDesc) < 0x9
	.space 0x9 - (. - gText_FlanneryMatchCallDesc)
	.endif

	@ src/pokenav_match_call_data.c:448 pokenav_match_call_data_line_448
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_WinonaMatchCallDesc
gText_WinonaMatchCallDesc: @ 0x085F73F3
	.string "せかいのとりつかい{EOS}"
	.if (. - gText_WinonaMatchCallDesc) != 0xa
	.error "gText_WinonaMatchCallDesc must retain its original byte length"
	.endif

	@ src/pokenav_match_call_data.c:465 pokenav_match_call_data_line_465
	.globl gText_TateLizaMatchCallDesc
gText_TateLizaMatchCallDesc: @ 0x085F73FD
	.string "しんぴてきなコンビ{EOS}"
	.if (. - gText_TateLizaMatchCallDesc) > 0xa
	.error "gText_TateLizaMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_TateLizaMatchCallDesc) < 0xa
	.space 0xa - (. - gText_TateLizaMatchCallDesc)
	.endif

	@ src/pokenav_match_call_data.c:482 pokenav_match_call_data_line_482
	.globl gText_JuanMatchCallDesc
gText_JuanMatchCallDesc: @ 0x085F7407
	.string "みわくのダンディ{EOS}"
	.if (. - gText_JuanMatchCallDesc) > 0x9
	.error "gText_JuanMatchCallDesc may not grow beyond its original slot"
	.endif
	.if (. - gText_JuanMatchCallDesc) < 0x9
	.space 0x9 - (. - gText_JuanMatchCallDesc)
	.endif
