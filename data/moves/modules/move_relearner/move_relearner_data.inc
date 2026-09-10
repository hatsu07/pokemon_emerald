	@ asm/move_relearner.s:1028 HideHeartSpritesAndShowTeachMoveText
	.globl gText_MoveRelearnerChooseMovePrompt
gText_MoveRelearnerChooseMovePrompt: @ 0x085AD9A0
	.string "{0xFD}{0x02}に　どのわざを　おぼえさせる？{EOS}"
	.if (. - gText_MoveRelearnerChooseMovePrompt) > 0x12
	.error "gText_MoveRelearnerChooseMovePrompt may not grow beyond its original slot"
	.endif
	.if (. - gText_MoveRelearnerChooseMovePrompt) < 0x12
	.space 0x12 - (. - gText_MoveRelearnerChooseMovePrompt)
	.endif

	@ asm/move_relearner.s:1150 MoveRelearner_HandleInput
	.globl gText_MoveRelearnerTeachMoveConfirm
gText_MoveRelearnerTeachMoveConfirm: @ 0x085AD9B2
	.string "{0xFD}{0x03}を　おぼえさせますか？{EOS}"
	.if (. - gText_MoveRelearnerTeachMoveConfirm) > 0xe
	.error "gText_MoveRelearnerTeachMoveConfirm may not grow beyond its original slot"
	.endif
	.if (. - gText_MoveRelearnerTeachMoveConfirm) < 0xe
	.space 0xe - (. - gText_MoveRelearnerTeachMoveConfirm)
	.endif
