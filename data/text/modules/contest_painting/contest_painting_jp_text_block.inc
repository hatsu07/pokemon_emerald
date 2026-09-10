	@ asm/contest.s:11866 PrintAppealMoveResultText (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestMoveCategoryCool
gText_ContestMoveCategoryCool: @ 0x0824C10D
	.string "かっこいい　わざ{EOS}"
	.if (. - gText_ContestMoveCategoryCool) != 0x9
	.error "gText_ContestMoveCategoryCool must retain its original byte length"
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestMoveCategoryBeauty
gText_ContestMoveCategoryBeauty: @ 0x0824C116
	.string "うつくしい　わざ{EOS}"
	.if (. - gText_ContestMoveCategoryBeauty) != 0x9
	.error "gText_ContestMoveCategoryBeauty must retain its original byte length"
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestMoveCategoryCute
gText_ContestMoveCategoryCute: @ 0x0824C11F
	.string "かわいい　わざ{EOS}"
	.if (. - gText_ContestMoveCategoryCute) != 0x8
	.error "gText_ContestMoveCategoryCute must retain its original byte length"
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestMoveCategorySmart
gText_ContestMoveCategorySmart: @ 0x0824C127
	.string "かしこい　わざ{EOS}"
	.if (. - gText_ContestMoveCategorySmart) != 0x8
	.error "gText_ContestMoveCategorySmart must retain its original byte length"
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+1 aliases)
	@ Preserve exact byte length: semantic suffix text pointer.
	.globl gText_ContestMoveCategoryTough
gText_ContestMoveCategoryTough: @ 0x0824C12F
	.string "たくましい　わざ{EOS}"
	.if (. - gText_ContestMoveCategoryTough) != 0x9
	.error "gText_ContestMoveCategoryTough must retain its original byte length"
	.endif
	@ asm/contest.s:11866 PrintAppealMoveResultText (+1 aliases)
	.globl gText_ContestMoveCategoryUnknown
gText_ContestMoveCategoryUnknown: @ 0x0824C138
	.string "？？？{EOS}"
	.if (. - gText_ContestMoveCategoryUnknown) > 0x4
	.error "gText_ContestMoveCategoryUnknown may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestMoveCategoryUnknown) < 0x4
	.space 0x4 - (. - gText_ContestMoveCategoryUnknown)
	.endif
	@ src/data/easy_chat/easy_chat_group_hobbies.h:298 easy_chat_group_hobbies_line_298
	.globl gEasyChatWordJP_Hobbies_Yasumi_Copy_Rom_24C13C
gEasyChatWordJP_Hobbies_Yasumi_Copy_Rom_24C13C: @ 0x0824C13C
	.string "やすみ{EOS}"
	.if (. - gEasyChatWordJP_Hobbies_Yasumi_Copy_Rom_24C13C) > 0x4
	.error "gEasyChatWordJP_Hobbies_Yasumi_Copy_Rom_24C13C may not grow beyond its original slot"
	.endif
	.if (. - gEasyChatWordJP_Hobbies_Yasumi_Copy_Rom_24C13C) < 0x4
	.space 0x4 - (. - gEasyChatWordJP_Hobbies_Yasumi_Copy_Rom_24C13C)
	.endif
	@ analyzed canonical ROM range 0x0824C140-0x0824C1F4
	@ semantic recovery: script_data; byte-verified against linked ROM
.globl gContestPaintingJpTextData
gContestPaintingJpTextData: @ 0x0824C140
	loadbytefromaddr 0x03, 0x10002E0C
	end
	.byte 0x07, 0x11, 0x35, 0x03, 0xAB, 0xFF, 0x25, 0x03, 0x0C, 0x36, 0x03, 0x1A, 0x00, 0xFD, 0x02, 0x19
	.byte 0x00, 0xFD, 0x03, 0xAB, 0xFE, 0x05, 0x22, 0x44, 0x14, 0x03, 0xAB, 0xFF, 0x25, 0x03, 0x0C, 0x36
	.byte 0x03, 0x1A, 0xFD, 0x02, 0x19, 0xFD, 0x03, 0xFC, 0x09, 0xFF, 0x02, 0x11, 0x3D, 0x0C, 0x2E, 0x0B
	.byte 0xFD, 0x02, 0x02, 0xFC, 0x09, 0xFF, 0x16, 0x3D, 0x0C, 0x2E, 0x0B, 0xFD, 0x02, 0x02, 0xFC, 0x09
	.byte 0xFF, 0x5E, 0xA0, 0x64, 0x0B, 0x2A, 0x10, 0x52, 0x99, 0x7E, 0x64, 0x1A, 0xFD, 0x02, 0x46, 0x2E
	.byte 0xFC, 0x09, 0xFF, 0x02, 0x11, 0x46, 0x2E, 0x05, 0x05, 0x08, 0x12, 0x06, 0x50, 0x10, 0x2C, 0x3C
	.byte 0x1A, 0xFE, 0xFD, 0x02, 0xFC, 0x09, 0xFF, 0x02, 0x2E, 0x0C, 0x36, 0x03, 0x16, 0x19, 0x0A, 0x50
	.byte 0x10, 0x19, 0x1A, 0xFE, 0xFD, 0x02, 0x19, 0xFD, 0x03, 0xFC, 0x09, 0xFF, 0x5E, 0xA0, 0x64, 0x0B
	.byte 0x2A, 0x10, 0x52, 0x99, 0x7E, 0x64, 0x1A, 0xFD, 0x02, 0x46, 0x2E, 0xFC, 0x09, 0xFF, 0x25, 0x03
	.byte 0x0C, 0x36, 0x03, 0x00, 0x0C, 0x15, 0x06, 0x50, 0x10, 0x19, 0x44, 0xFE, 0x12, 0x03, 0x0C, 0x2E
	.byte 0x63, 0x7A, 0x97, 0x1A, 0x12, 0x08, 0x27, 0x2A, 0x1F, 0x0E, 0x2E, 0xFC, 0x09, 0xFF
	.globl gText_ContestPainting_CaptionPlayerMonMove

	@ asm/contest_painting.s:452 PrintContestPaintingCaption
	.globl gText_ContestPainting_CaptionPlayerMonMove
gText_ContestPainting_CaptionPlayerMonMove: @ 0x0824C1F5
	.string "{0xFD}{0x02}\n{0xFD}{0x03}　の　{0xFD}{0x04}{EOS}"
	.if (. - gText_ContestPainting_CaptionPlayerMonMove) > 0xb
	.error "gText_ContestPainting_CaptionPlayerMonMove may not grow beyond its original slot"
	.endif
	.if (. - gText_ContestPainting_CaptionPlayerMonMove) < 0xb
	.space 0xb - (. - gText_ContestPainting_CaptionPlayerMonMove)
	.endif
