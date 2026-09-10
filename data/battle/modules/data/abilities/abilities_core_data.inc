	@ src/data/abilities.h:272 abilities_line_272 (+1 aliases)
	.globl gEasyChatWordJP_Status_Illuminate
gEasyChatWordJP_Status_Illuminate: @ 0x08574A67
	.string "はっこう{EOS}"
	.if (. - gEasyChatWordJP_Status_Illuminate) > 0x5
	.error "gEasyChatWordJP_Status_Illuminate may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Illuminate) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Status_Illuminate)
	.endif

	@ src/data/abilities.h:371 abilities_line_371 (+1 aliases)
	.globl gEasyChatWordJP_Status_EarlyBird
gEasyChatWordJP_Status_EarlyBird: @ 0x08574A6C
	.string "はやおき{EOS}"
	.if (. - gEasyChatWordJP_Status_EarlyBird) > 0x5
	.error "gEasyChatWordJP_Status_EarlyBird may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_EarlyBird) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Status_EarlyBird)
	.endif

	@ src/data/abilities.h:423 abilities_line_423 (+1 aliases)
	.globl gEasyChatWordJP_Status_Hustle
gEasyChatWordJP_Status_Hustle: @ 0x08574A71
	.string "はりきり{EOS}"
	.if (. - gEasyChatWordJP_Status_Hustle) > 0x5
	.error "gEasyChatWordJP_Status_Hustle may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Status_Hustle) < 0x5
	.space 0x5 - (. - gEasyChatWordJP_Status_Hustle)
	.endif
