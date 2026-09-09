	@ src/berry_blender.c:310 sText_TheLevelIs (+1 aliases)
	.globl gEasyChatWord_Level
gEasyChatWord_Level: @ 0x08574779
	.globl sText_BerryBlenderLevelLabel
sText_BerryBlenderLevelLabel: @ 0x08574779
	.string "レベル{EOS}"
	.if (. - sText_BerryBlenderLevelLabel) > 0x4
	.error "sText_BerryBlenderLevelLabel may not grow beyond its original slot"
	.endif
	.if (. - sText_BerryBlenderLevelLabel) < 0x4
	.space 0x4 - (. - sText_BerryBlenderLevelLabel)
	.endif
	@ Decoded text from ROM range: offset=0x57477D, size=0x3
	@ src/data/easy_chat/easy_chat_group_trainer.h:118 canonical primary word
	.globl gEasyChatWord_Red
gEasyChatWord_Red: @ 0x0857477D
	.string "あか{EOS}"

	@ src/data/easy_chat/easy_chat_group_trainer.h:124 easy_chat_group_trainer_line_124 (+2 aliases)
	.globl gEasyChatWord_Green
gEasyChatWord_Green: @ 0x08574780
	.string "グリーン{EOS}"
	.if (. - gEasyChatWord_Green) > 0x5
	.error "gEasyChatWord_Green may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Green) < 0x5
	.space 0x5 - (. - gEasyChatWord_Green)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:130 easy_chat_group_trainer_line_130 (+2 aliases)
	.globl gEasyChatWord_Bag
gEasyChatWord_Bag: @ 0x08574785
	.string "バッグ{EOS}"
	.if (. - gEasyChatWord_Bag) > 0x4
	.error "gEasyChatWord_Bag may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Bag) < 0x4
	.space 0x4 - (. - gEasyChatWord_Bag)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:136 easy_chat_group_trainer_line_136
	.globl gEasyChatWord_Flame
gEasyChatWord_Flame: @ 0x08574789
	.string "ファイア{EOS}"
	.if (. - gEasyChatWord_Flame) > 0x5
	.error "gEasyChatWord_Flame may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Flame) < 0x5
	.space 0x5 - (. - gEasyChatWord_Flame)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:142 easy_chat_group_trainer_line_142 (+1 aliases)
	.globl gEasyChatWord_Gold
gEasyChatWord_Gold: @ 0x0857478E
	.string "みどり{EOS}"
	.if (. - gEasyChatWord_Gold) > 0x4
	.error "gEasyChatWord_Gold may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Gold) < 0x4
	.space 0x4 - (. - gEasyChatWord_Gold)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:148 easy_chat_group_trainer_line_148 (+3 aliases)
	.globl gEasyChatWord_Leaf
gEasyChatWord_Leaf: @ 0x08574792
	.string "リーフ{EOS}"
	.if (. - gEasyChatWord_Leaf) > 0x4
	.error "gEasyChatWord_Leaf may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Leaf) < 0x4
	.space 0x4 - (. - gEasyChatWord_Leaf)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:154 easy_chat_group_trainer_line_154 (+4 aliases)
	.globl gEasyChatWord_Silver
gEasyChatWord_Silver: @ 0x08574796
	.string "レッド{EOS}"
	.if (. - gEasyChatWord_Silver) > 0x4
	.error "gEasyChatWord_Silver may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWord_Silver) < 0x4
	.space 0x4 - (. - gEasyChatWord_Silver)
	.endif

	@ src/data/easy_chat/easy_chat_group_trainer.h:160 easy_chat_group_trainer_line_160 (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gEasyChatWord_Emerald
gEasyChatWord_Emerald: @ 0x0857479A
	.string "エメラルド{EOS}"
	.if (. - gEasyChatWord_Emerald) != 0x6
	.error "gEasyChatWord_Emerald must retain its original byte length"
	.endif
	.globl gEasyChatGroup_Trainer
gEasyChatGroup_Trainer: @ 0x085747A0
