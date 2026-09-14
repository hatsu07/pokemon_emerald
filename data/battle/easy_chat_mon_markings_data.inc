	@ pret/pokeemerald-jp direct xref for 0x08579ED8: easy_chat.s: GetEasyChatWordGroupName, BufferEasyChatWordGroupName
	.globl sEasyChatGroupNamePointers
sEasyChatGroupNamePointers: @ 0x08579ED8
	@ upstream sEasyChatGroupNamePointers: 22 Easy Chat group-name pointers
	@ confirmed contiguous ROM pointer table: 22 entries from this address
	@ analyzed canonical ROM range 0x08579ED8-0x08579F2F
	@ pointer/nullable table
	.4byte gText_EasyChatGroupPokemon @ +0x0
	.4byte gText_EasyChatGroupTrainer @ +0x4
	.4byte gText_EasyChatGroupStatus @ +0x8
	.4byte gText_EasyChatGroupBattle @ +0xC
	.4byte gText_EasyChatGroupGreetings @ +0x10
	.4byte gText_EasyChatGroupPeople @ +0x14
	.4byte gText_EasyChatGroupVoices @ +0x18
	.4byte gText_EasyChatGroupSpeech @ +0x1C
	.4byte gText_EasyChatGroupEndings @ +0x20
	.4byte gText_EasyChatGroupFeelings @ +0x24
	.4byte gText_EasyChatGroupConditions @ +0x28
	.4byte gText_EasyChatGroupActions @ +0x2C
	.4byte gText_EasyChatGroupLifestyle @ +0x30
	.4byte gText_EasyChatGroupHobbies @ +0x34
	.4byte gText_EasyChatGroupTime @ +0x38
	.4byte gText_EasyChatGroupMisc @ +0x3C
	.4byte gText_EasyChatGroupAdjectives @ +0x40
	.4byte gEasyChatWord_Events_Copy_Battle @ +0x44
	.4byte gText_EasyChatGroupMove1 @ +0x48
	.4byte gText_EasyChatGroupMove2 @ +0x4C
	.4byte gText_EasyChatGroupTrendySaying @ +0x50
	.4byte gText_EasyChatGroupPokemon2 @ +0x54
	@ pret/pokeemerald-jp direct xref for 0x08579F30: easy_chat.s: CopyEasyChatWord, GetEasyChatWordStringLength
	.globl gText_ThreeQuestionMarks_Copy_EasyChat
gText_ThreeQuestionMarks_Copy_EasyChat: @ 0x08579F30
	@ JP local copy of upstream gText_ThreeQuestionMarks used for invalid Easy Chat words
	@ analyzed canonical ROM range 0x08579F30-0x08579F33
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0xAC, 0xAC, 0xAC, 0xFF
	@ pret/pokeemerald-jp direct xref for 0x08579F34: easy_chat.s: GetFooterOptionXOffset
	.globl sRestrictedWordSpecies
sRestrictedWordSpecies: @ 0x08579F34
	@ upstream restricted Easy Chat species list; JP payload contains Deoxys (0x019A) plus alignment
	@ analyzed canonical ROM range 0x08579F34-0x08579F37
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x4 bytes=4
	.byte 0x9A, 0x01, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x08579F38: mon_markings.s: CreateMonMarkingsMenuSprites
	.globl gMonMarkingsMenu_Pal
gMonMarkingsMenu_Pal: @ 0x08579F38
	@ Semantic source: graphics/interface/mon_markings_menu.png
	.incbin "build/graphics/interface/mon_markings_menu.gbapal"
	.if (. - gMonMarkingsMenu_Pal) != 0x20
	.error "gMonMarkingsMenu_Pal semantic asset size mismatch"
	.endif
	.globl gMonMarkingsMenu_Gfx
gMonMarkingsMenu_Gfx: @ 0x08579F58
	@ Semantic source: graphics/interface/mon_markings_menu.png
	.incbin "build/graphics/interface/mon_markings_menu.4bpp"
	.if (. - gMonMarkingsMenu_Gfx) != 0x320
	.error "gMonMarkingsMenu_Gfx semantic asset size mismatch"
	.endif
	.globl sMonMarkings_Pal
sMonMarkings_Pal: @ 0x0857A278
	@ Semantic source: graphics/interface/mon_markings.png
	.incbin "build/graphics/interface/mon_markings.gbapal"
	.if (. - sMonMarkings_Pal) != 0x20
	.error "sMonMarkings_Pal semantic asset size mismatch"
	.endif
	.globl sMonMarkings_Gfx
sMonMarkings_Gfx: @ 0x0857A298
	@ Semantic source: graphics/interface/mon_markings.png
	.incbin "build/graphics/interface/mon_markings.4bpp"
	.if (. - sMonMarkings_Gfx) != 0x800
	.error "sMonMarkings_Gfx semantic asset size mismatch"
	.endif
