	@ pret/pokeemerald-jp direct xref for 0x085CC32F: trainer_card.s: PrintMoneyOnCard
	.globl gText_TrainerCardYen
gText_TrainerCardYen: @ 0x085CC32F
	@ analyzed canonical ROM range 0x085CC32F-0x085CC330
	.byte 0xB7, 0xFF
	@ src/data/easy_chat/easy_chat_group_trainer.h:100 easy_chat_group_trainer_line_100 (+4 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_TrainerCardPokedex
gText_TrainerCardPokedex: @ 0x085CC331
	.string "ポケモンずかん{EOS}"
	.if (. - gText_TrainerCardPokedex) != 0x8
	.error "gText_TrainerCardPokedex must retain its original byte length"
	.endif
	.globl gText_TrainerCardCaughtMonsSuffix
gText_TrainerCardCaughtMonsSuffix: @ 0x085CC339
@ Japanese counter suffix displayed after the caught Pokémon count.
	@ Decoded text from ROM range: offset=0x5CC339, size=0x3
	.string "ひき{EOS}"
	@ pret/pokeemerald-jp direct xref for 0x085CC33C: trainer_card.s: PrintTimeOnCard
	.globl gText_TrainerCardColon
gText_TrainerCardColon: @ 0x085CC33C
.string ":{EOS}"
.globl gText_TrainerCardPoints
gText_TrainerCardPoints: @ 0x085CC33E
.string "てん{EOS}"
	.globl gText_ContinueMenuTime_Copy_Rom_5CC341
