	.globl sChatMainFunctions
sChatMainFunctions: @ 0x082C5064
	@ Upstream union_room_chat.c CHAT_FUNC_* dispatch table.
	.4byte Chat_Join
	.4byte Chat_HandleInput
	.4byte Chat_Switch
	.4byte Chat_AskQuitChatting
	.4byte Chat_SendMessage
	.4byte Chat_Register
	.4byte Chat_Exit
	.4byte Chat_Drop
	.4byte Chat_Disbanded
	.4byte Chat_SaveAndExit
	@ pret/pokeemerald-jp direct xref for 0x082C508C: union_room_chat.s: HandleDPadInput
	.globl gUnionRoomChatData_082C508C
gUnionRoomChatData_082C508C: @ 0x082C508C
	@ analyzed canonical ROM range 0x082C508C-0x082C5090
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x5 bytes=5
	.byte 0x09, 0x09, 0x07, 0x09, 0x09
	@ pret/pokeemerald-jp direct xref for 0x082C5091: union_room_chat.s: SwitchCaseOfLastMessageCharacter
	.globl gUnionRoomChatData_082C5091
gUnionRoomChatData_082C5091: @ 0x082C5091
	@ analyzed canonical ROM range 0x082C5091-0x082C517F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0xEF bytes=239
	.byte 0x00, 0x2F, 0x30, 0x31, 0x32, 0x33, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0x3E, 0x3F, 0x40
	.byte 0x41, 0x42, 0x50, 0x44, 0x45, 0x15, 0x16, 0x17, 0x18, 0x19, 0x46, 0x47, 0x48, 0x49, 0x4A, 0x1F
	.byte 0x20, 0x21, 0x22, 0x23, 0x34, 0x35, 0x36, 0x27, 0x28, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2E, 0x01
	.byte 0x02, 0x03, 0x04, 0x05, 0x24, 0x25, 0x26, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E
	.byte 0x0F, 0x10, 0x11, 0x12, 0x13, 0x14, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E
	.byte 0x43, 0x7F, 0x80, 0x81, 0x82, 0x83, 0x87, 0x88, 0x89, 0x8A, 0x8B, 0x8C, 0x8D, 0x8E, 0x8F, 0x90
	.byte 0x91, 0x92, 0xA0, 0x94, 0x95, 0x65, 0x66, 0x67, 0x68, 0x69, 0x96, 0x97, 0x98, 0x99, 0x9A, 0x6F
	.byte 0x70, 0x71, 0x72, 0x73, 0x84, 0x85, 0x86, 0x77, 0x78, 0x79, 0x7A, 0x7B, 0x7C, 0x7D, 0x7E, 0x51
	.byte 0x52, 0x53, 0x54, 0x55, 0x74, 0x75, 0x76, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x5B, 0x5C, 0x5D, 0x5E
	.byte 0x5F, 0x60, 0x61, 0x62, 0x63, 0x64, 0x9B, 0x9C, 0x9D, 0x9E, 0x9F, 0x6A, 0x6B, 0x6C, 0x6D, 0x6E
	.byte 0x93, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xD5, 0xD6, 0xD7, 0xD8, 0xD9
	.byte 0xDA, 0xDB, 0xDC, 0xDD, 0xDE, 0xDF, 0xE0, 0xE1, 0xE2, 0xE3, 0xE4, 0xE5, 0xE6, 0xE7, 0xE8, 0xE9
	.byte 0xEA, 0xEB, 0xEC, 0xED, 0xEE, 0xBB, 0xBC, 0xBD, 0xBE, 0xBF, 0xC0, 0xC1, 0xC2, 0xC3, 0xC4, 0xC5
	.byte 0xC6, 0xC7, 0xC8, 0xC9, 0xCA, 0xCB, 0xCC, 0xCD, 0xCE, 0xCF, 0xD0, 0xD1, 0xD2, 0xD3, 0xD4
	@ pret/pokeemerald-jp direct xref for 0x082C5180: union_room_chat.s: AppendTextToMessage, PrintCurrentKeyboardPage
	.globl gUnionRoomChatData_082C5180
gUnionRoomChatData_082C5180: @ 0x082C5180
	@ confirmed contiguous ROM pointer table: 28 entries from this address
	.globl sUnionRoomKeyboardText
sUnionRoomKeyboardText: @ 0x082C5180
sPointerTable_082C5180:
	@ analyzed canonical ROM range 0x082C5180-0x082C521F
	@ pointer/nullable table
	.4byte gText_DexSearchAlphaABC_Copy_Battle @ +0x0
	.4byte gText_DexSearchAlphaDEF_Copy_Battle @ +0x4
	.4byte gText_DexSearchAlphaGHI_Copy_Battle @ +0x8
	.4byte gText_DexSearchAlphaJKL_Copy_Battle @ +0xC
	.4byte gText_DexSearchAlphaMNO_Copy_Battle @ +0x10
	.4byte gText_DexSearchAlphaPQR_Copy_Battle @ +0x14
	.4byte gText_DexSearchAlphaSTU_Copy_Battle @ +0x18
	.4byte gText_DexSearchAlphaSTU_Copy_Battle + 0x6 @ +0x1C
	.4byte gText_DexSearchAlphaVWX_Copy_Battle @ +0x20
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x6 @ +0x24
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0xC @ +0x28
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x12 @ +0x2C
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x18 @ +0x30
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x1E @ +0x34
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x24 @ +0x38
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x2A @ +0x3C
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x30 @ +0x40
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x36 @ +0x44
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x3C @ +0x48
	.4byte gText_DexSearchAlphaVWX_Copy_Battle + 0x42 @ +0x4C
	.4byte gText_UnionRoomChatKeyboard_ABCDE @ +0x50
	.4byte gText_UnionRoomChatKeyboard_FGHIJ @ +0x54
	.4byte gText_UnionRoomChatKeyboard_KLMNO @ +0x58
	.4byte gText_UnionRoomChatKeyboard_PQRST @ +0x5C
	.4byte gText_UnionRoomChatKeyboard_UVWXY @ +0x60
	.4byte gText_UnionRoomChatKeyboard_UVWXY + 0x6 @ +0x64
	.4byte gText_UnionRoomChatKeyboard_01234Upper @ +0x68
	.4byte gText_UnionRoomChatKeyboard_56789Upper @ +0x6C
	.4byte 0 @ +0x70
	.4byte 0 @ +0x74
	.4byte gText_UnionRoomChatKeyboard_Emoji1 @ +0x78
	.4byte gText_UnionRoomChatKeyboard_Emoji2 @ +0x7C
	.4byte gText_UnionRoomChatKeyboard_Emoji3 @ +0x80
	.4byte gText_UnionRoomChatKeyboard_Emoji4 @ +0x84
	.4byte gText_UnionRoomChatKeyboard_Emoji5 @ +0x88
	.4byte gText_UnionRoomChatKeyboard_Emoji5 + 0xB @ +0x8C
	.4byte gText_UnionRoomChatKeyboard_Emoji7 @ +0x90
	.4byte gText_UnionRoomChatKeyboard_Emoji8 @ +0x94
	.4byte gText_UnionRoomChatKeyboard_Emoji9 @ +0x98
	.4byte gText_UnionRoomChatKeyboard_Emoji9 + 0xB @ +0x9C
	@ pret/pokeemerald-jp direct xref for 0x082C5220: union_room_chat.s: LoadKeyboardWindowGfx
	.globl gUnionRoomChatData_082C5220
gUnionRoomChatData_082C5220: @ 0x082C5220
	@ analyzed canonical ROM range 0x082C5220-0x082C523F
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x13, 0x33, 0x05, 0x6E, 0x40, 0x55, 0xF8, 0x37, 0x95, 0x1B, 0xDE, 0x6B, 0xDF, 0x18, 0x5F, 0x4A
	.byte 0x90, 0x6A, 0xBD, 0x2F, 0x08, 0x21, 0xCE, 0x39, 0xB5, 0x56, 0x9C, 0x7F, 0x00, 0x00, 0xFF, 0x7F
	@ semantic exact asset for 0x082C5240: gUnionRoomChat_Keyboard_Gfx
	.globl gUnionRoomChat_Keyboard_Gfx
gUnionRoomChat_Keyboard_Gfx:
	.incbin "build/graphics/union_room_chat/keyboard.4bpp.lz"
	.if (. - gUnionRoomChat_Keyboard_Gfx) != 0x5C
	.error "gUnionRoomChat_Keyboard_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x082C529C: gUnionRoomChat_Keyboard_Tilemap
	.globl gUnionRoomChat_Keyboard_Tilemap
gUnionRoomChat_Keyboard_Tilemap:
	.incbin "build/graphics/union_room_chat/keyboard.bin.lz"
	.if (. - gUnionRoomChat_Keyboard_Tilemap) != 0xAC
	.error "gUnionRoomChat_Keyboard_Tilemap compressed size mismatch"
	.endif
	@ pret/pokeemerald-jp direct xref for 0x082C5348: union_room_chat.s: LoadKeyboardWindowGfx
	.globl gUnionRoomChatData_082C5348
gUnionRoomChatData_082C5348: @ 0x082C5348
	@ analyzed canonical ROM range 0x082C5348-0x082C5367
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x20 entries=16
	.2byte 0x0000, 0x0000, 0x673A, 0x7FFF, 0x7FFF, 0x14A5, 0x2A7F, 0x0000
	.2byte 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x082C5368: union_room_chat.s: LoadChatWindowGfx
	.globl gUnionRoomChatData_082C5368
gUnionRoomChatData_082C5368: @ 0x082C5368
	@ analyzed canonical ROM range 0x082C5368-0x082C5387
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x13, 0x33, 0x05, 0x6E, 0x40, 0x55, 0xF8, 0x37, 0x95, 0x1B, 0xDE, 0x6B, 0x00, 0x00, 0xDF, 0x18
	.byte 0x5F, 0x4A, 0x90, 0x6A, 0xBD, 0x2F, 0x9C, 0x7F, 0xB5, 0x56, 0xCE, 0x39, 0xFF, 0x7F, 0x08, 0x21
	@ semantic exact asset for 0x082C5388: gUnionRoomChat_Background_Gfx
	.globl gUnionRoomChat_Background_Gfx
gUnionRoomChat_Background_Gfx:
	.incbin "build/graphics/union_room_chat/background.4bpp.lz"
	.if (. - gUnionRoomChat_Background_Gfx) != 0x234
	.error "gUnionRoomChat_Background_Gfx compressed size mismatch"
	.endif
	@ semantic exact asset for 0x082C55BC: gUnionRoomChat_Background_Tilemap
	.globl gUnionRoomChat_Background_Tilemap
gUnionRoomChat_Background_Tilemap:
	@ ANALYSIS: SEMANTIC_NUMERIC_TILEMAP_ASSET
	.incbin "build/graphics/union_room_chat/background.bin.lz"
	.if (. - gUnionRoomChat_Background_Tilemap) != 0xF8
	.error "gUnionRoomChat_Background_Tilemap compressed size mismatch"
	.endif
	@ Upstream union_room_chat.c palette loaded by LoadChatUnkPalette.
	.globl sUnusedPalette
sUnusedPalette: @ 0x082C56B4
	@ Resolved pointer table; original ROM range 0x2C56B4..0x2C56D3.
	@ ANALYSIS: ZERO_PADDING size=0x4
	.space 0x4, 0
	.4byte MAIN_RGB_WHITE
	@ ANALYSIS: ZERO_PADDING size=0x18
	.space 0x18, 0
	@ pret/pokeemerald-jp direct xref for 0x082C56D4: union_room_chat.s: LoadChatMessagesWindow
	.globl gUnionRoomChatData_082C56D4
gUnionRoomChatData_082C56D4: @ 0x082C56D4
	@ analyzed canonical ROM range 0x082C56D4-0x082C56F3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x20 bytes=32
	.byte 0x00, 0x00, 0xDE, 0x7F, 0x00, 0x00, 0x39, 0x73, 0x46, 0x03, 0x9B, 0x6B, 0x00, 0x7C, 0x59, 0x6F
	.byte 0x1F, 0x00, 0x5B, 0x63, 0xFF, 0x02, 0x9C, 0x6F, 0x18, 0x63, 0x85, 0x10, 0x00, 0x00, 0xE7, 0x1C
	@ pret/pokeemerald-jp direct xref for 0x082C56F4: union_room_chat.s: TryAllocDisplay
	.globl gUnionRoomChatData_082C56F4
gUnionRoomChatData_082C56F4: @ 0x082C56F4
	@ analyzed canonical ROM range 0x082C56F4-0x082C5703
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x10 entries=8
	.2byte 0x0070, 0x0000, 0x11FD, 0x0000, 0x217A, 0x0000, 0x70F7, 0x0000
	@ pret/pokeemerald-jp direct xref for 0x082C5704: union_room_chat.s: TryAllocDisplay
	.globl gUnionRoomChatData_082C5704
gUnionRoomChatData_082C5704: @ 0x082C5704
	@ analyzed canonical ROM range 0x082C5704-0x082C572B
	@ structured u16 table (semantic role inferred only to scalar width)
	@ ANALYSIS: U16_TABLE size=0x28 entries=20
	.2byte 0x0803, 0x1501, 0x0F12, 0x0001, 0x0901, 0x0F12, 0x0C02, 0x0074
	.2byte 0x0001, 0x0602, 0x070E, 0x0020, 0x0100, 0x0702, 0x0E0A, 0x0013
	.2byte 0x00FF, 0x0000, 0x0000, 0x0000
	@ Upstream union_room_chat.c SubtaskInfo[21] dispatch table.
	.globl sDisplaySubtasks
sDisplaySubtasks: @ 0x082C572C
	@ Each 8-byte entry is {u16 CHATDISPLAY_FUNC_*, u16 padding, callback}.
	.4byte 0  @ CHATDISPLAY_FUNC_LOAD_GFX
	.4byte Display_LoadGfx
	.4byte 3  @ CHATDISPLAY_FUNC_SHOW_KB_SWAP_MENU
	.4byte Display_ShowKeyboardSwapMenu
	.4byte 4  @ CHATDISPLAY_FUNC_HIDE_KB_SWAP_MENU
	.4byte Display_HideKeyboardSwapMenu
	.4byte 5  @ CHATDISPLAY_FUNC_SWITCH_PAGES
	.4byte Display_SwitchPages
	.4byte 1  @ CHATDISPLAY_FUNC_MOVE_KB_CURSOR
	.4byte Display_MoveKeyboardCursor
	.4byte 6  @ CHATDISPLAY_FUNC_ASK_QUIT_CHATTING
	.4byte Display_AskQuitChatting
	.4byte 7  @ CHATDISPLAY_FUNC_DESTROY_YESNO
	.4byte Display_DestroyYesNoDialog
	.4byte 8  @ CHATDISPLAY_FUNC_UPDATE_MSG
	.4byte Display_UpdateMessageBuffer
	.4byte 9  @ CHATDISPLAY_FUNC_ASK_REGISTER_TEXT
	.4byte Display_AskRegisterText
	.4byte 10 @ CHATDISPLAY_FUNC_CANCEL_REGISTER
	.4byte Display_CancelRegister
	.4byte 11 @ CHATDISPLAY_FUNC_RETURN_TO_KB
	.4byte Display_ReturnToKeyboard
	.4byte 12 @ CHATDISPLAY_FUNC_SCROLL_CHAT
	.4byte Display_ScrollChat
	.4byte 2  @ CHATDISPLAY_FUNC_CURSOR_BLINK
	.4byte Display_AnimateKeyboardCursor
	.4byte 13 @ CHATDISPLAY_FUNC_PRINT_INPUT_TEXT
	.4byte Display_PrintInputText
	.4byte 18 @ CHATDISPLAY_FUNC_PRINT_EXITING_CHAT
	.4byte Display_PrintExitingChat
	.4byte 19 @ CHATDISPLAY_FUNC_PRINT_LEADER_LEFT
	.4byte Display_PrintLeaderLeft
	.4byte 14 @ CHATDISPLAY_FUNC_ASK_SAVE
	.4byte Display_AskSaveChat
	.4byte 15 @ CHATDISPLAY_FUNC_ASK_OVERWRITE_SAVE
	.4byte Display_AskOverwriteSave
	.4byte 16 @ CHATDISPLAY_FUNC_PRINT_SAVING
	.4byte Display_PrintSavingDontTurnOff
	.4byte 17 @ CHATDISPLAY_FUNC_PRINT_SAVED_GAME
	.4byte Display_PrintSavedTheGame
	.4byte 20 @ CHATDISPLAY_FUNC_ASK_CONFIRM_LEADER_LEAVE
	.4byte Display_AskConfirmLeaderLeave
	@ pret/pokeemerald-jp direct xref for 0x082C57D4: union_room_chat.s: AddStdMessageWindow
	.globl gUnionRoomChatData_082C57D4
gUnionRoomChatData_082C57D4: @ 0x082C57D4
	@ analyzed canonical ROM range 0x082C57D4-0x082C5857
	@ ANALYSIS: UNION_ROOM_CHAT_MESSAGE_WINDOW_INFO_TABLE entries=11 stride=0xC layout=text_ptr,boxType,x,y,letterSpacing,lineSpacing,hasPlaceholders,useWiderBox,pad
	.macro union_room_chat_message_window text, boxType, x, y, letterSpacing, lineSpacing, hasPlaceholders, useWiderBox
		.4byte \text
		.byte \boxType, \x, \y, \letterSpacing, \lineSpacing, \hasPlaceholders, \useWiderBox, 0
	.endm
	@ entry=0 addr=0x082C57D4 text=0x085CC62B
	union_room_chat_message_window gText_QuitChatting, 1, 0, 0, 1, 2, 0, 0
	@ entry=1 addr=0x082C57E0 text=0x085CC638
	union_room_chat_message_window 0x085CC638, 1, 0, 0, 1, 2, 0, 0
	@ entry=2 addr=0x082C57EC text=0x085CC646
	union_room_chat_message_window gText_RegisterTextHere, 1, 0, 0, 1, 2, 0, 0
	@ entry=3 addr=0x082C57F8 text=0x085CC654
	union_room_chat_message_window gText_InputText, 1, 0, 0, 1, 2, 0, 0
	@ entry=4 addr=0x082C5804 text=0x085CC697
	union_room_chat_message_window gText_ExitingChat, 2, 0, 0, 1, 2, 0, 0
	@ entry=5 addr=0x082C5810 text=0x085CC6B2
	union_room_chat_message_window 0x085CC6B2, 2, 0, 0, 0, 2, 1, 0
	@ entry=6 addr=0x082C581C text=0x085CC6CD
	union_room_chat_message_window gText_UnionRoomRegistrationChangedSavePrompt, 2, 0, 0, 1, 2, 0, 1
	@ entry=7 addr=0x082C5828 text=0x085CC6ED
	union_room_chat_message_window gText_AlreadySavedFile_Chat, 2, 0, 0, 1, 2, 0, 1
	@ entry=8 addr=0x082C5834 text=0x085CC70D
	union_room_chat_message_window gText_SavingDontTurnOff_Chat, 2, 0, 0, 1, 2, 0, 1
	@ entry=9 addr=0x082C5840 text=0x085CC731
	union_room_chat_message_window gText_PlayerSavedGame_Chat, 2, 0, 0, 1, 2, 1, 1
	@ entry=10 addr=0x082C584C text=0x085CC749
	union_room_chat_message_window gText_IfLeaderLeavesChatEnds, 2, 0, 0, 1, 2, 0, 1
	.purgem union_room_chat_message_window
	.globl gUnionRoomChatData_082C5858
gUnionRoomChatData_082C5858: @ 0x082C5858
	@ analyzed canonical ROM range 0x082C5858-0x082C5889
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5858 size=0x18
	.byte 0x10, 0xC6, 0x5C, 0x08, 0x00, 0x00, 0x00, 0x00, 0x15, 0xC6, 0x5C, 0x08, 0x00, 0x00, 0x00, 0x00
	.byte 0x1A, 0xC6, 0x5C, 0x08, 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5870 size=0x4 source=v54_multi_pointer
	.4byte sText_PageSwapSymbols
	@ ANALYSIS: ZERO_BYTES size=0x4 addr=0x082C5874 parent=gUnionRoomChatData_082C5858 offset=0x1C
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5874 size=0x4
	.byte 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5878 size=0x4 source=v54_multi_pointer
	.4byte gText_Registry
	@ ANALYSIS: ZERO_BYTES size=0x4 addr=0x082C587C parent=gUnionRoomChatData_082C5858 offset=0x24
	@ ANALYSIS: SOURCE_RANGE addr=0x082C587C size=0x4
	.byte 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5880 size=0x4 source=v54_multi_pointer
	.4byte sInfoText_ChoiceClose_Copy_Rom_5CC627
	@ ANALYSIS: UNION_ROOM_CHAT_MENU_ACTION_CALLBACK_NULL size=0x4 addr=0x082C5884 entry=5
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5884 size=0x6
	.4byte 0 @ MenuAction callback union
	.2byte 0x3313
	@ pret/pokeemerald-jp direct xref for 0x082C588A: union_room_chat.s: SetRegisteredTextPalette
	.globl gUnionRoomChatData_082C588A
gUnionRoomChatData_082C588A: @ 0x082C588A
	@ analyzed canonical ROM range 0x082C588A-0x082C5D4B
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: 5 exact LZ77 assets extracted from this former raw block; non-LZ residual bytes remain literal
	.byte 0xDF, 0x18, 0xD3, 0x18, 0x86, 0x7D, 0x00, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
	.byte 0x00, 0x00, 0x9C, 0x7F, 0x5A, 0x7F, 0xB5, 0x56, 0xCE, 0x39, 0xFF, 0x7F, 0x08, 0x21
	.globl sKeyboardCursorTiles
sKeyboardCursorTiles: @ 0x082C58A8
	.incbin "build/graphics/union_room_chat/keyboard_cursor_rom_exact.4bpp.lz"
	.byte 0x00
	.globl sTextEntryCursorTiles
sTextEntryCursorTiles: @ 0x082C5B2C
	.incbin "build/graphics/union_room_chat/text_entry_cursor_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
	.globl sTextEntryArrowTiles
sTextEntryArrowTiles: @ 0x082C5B4C
	.incbin "build/graphics/union_room_chat/text_entry_arrow_rom_exact.4bpp.lz"
	.byte 0x00, 0x00
	.globl sRButtonGfxTiles
sRButtonGfxTiles: @ 0x082C5B78
	.incbin "build/graphics/union_room_chat/r_button_rom_exact.4bpp.lz"
	.byte 0x00, 0x00, 0x00
	.globl gLz77Asset_082C5BCC
gLz77Asset_082C5BCC: @ 0x082C5BCC
	.incbin "build/assets/lz77_raw/082C5BCC.bin.lz"
	.byte 0x00, 0x00, 0x00
	@ pret/pokeemerald-jp direct xref for 0x082C5D4C: union_room_chat.s: TryAllocSprites
	.globl gUnionRoomChatData_082C5D4C
gUnionRoomChatData_082C5D4C: @ 0x082C5D4C
	@ analyzed canonical ROM range 0x082C5D4C-0x082C5D73
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5D4C size=0x4 source=v54_multi_pointer
	.4byte sKeyboardCursorTiles
	@ ANALYSIS: COMPRESSED_SPRITE_SHEET_META size=0x4 addr=0x082C5D50 parent=gUnionRoomChatData_082C5D4C entry=0 sheetSize=0x1000 tag=0
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5D50 size=0x4
	.2byte 0x1000, 0 @ size, tag
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5D54 size=0x4 source=v54_multi_pointer
	.4byte sTextEntryArrowTiles
	@ ANALYSIS: COMPRESSED_SPRITE_SHEET_META size=0x4 addr=0x082C5D58 parent=gUnionRoomChatData_082C5D4C entry=1 sheetSize=0x40 tag=1
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5D58 size=0x4
	.2byte 0x40, 1 @ size, tag
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5D5C size=0x4 source=v54_multi_pointer
	.4byte sTextEntryCursorTiles
	@ ANALYSIS: COMPRESSED_SPRITE_SHEET_META size=0x4 addr=0x082C5D60 parent=gUnionRoomChatData_082C5D4C entry=2 sheetSize=0x40 tag=2
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5D60 size=0x4
	.2byte 0x40, 2 @ size, tag
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5D64 size=0x4 source=v54_multi_pointer
	.4byte sRButtonGfxTiles
	@ ANALYSIS: COMPRESSED_SPRITE_SHEET_META size=0x4 addr=0x082C5D68 parent=gUnionRoomChatData_082C5D4C entry=3 sheetSize=0x80 tag=3
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5D68 size=0x4
	.2byte 0x80, 3 @ size, tag
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5D6C size=0x4 source=v54_multi_pointer
	.4byte gLz77Asset_082C5BCC
	@ ANALYSIS: COMPRESSED_SPRITE_SHEET_META size=0x4 addr=0x082C5D70 parent=gUnionRoomChatData_082C5D4C entry=4 sheetSize=0x400 tag=4
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5D70 size=0x4
	.2byte 0x400, 4 @ size, tag
	@ pret/pokeemerald-jp direct xref for 0x082C5D74: union_room_chat.s: TryAllocSprites
	.globl gUnionRoomChatData_082C5D74
gUnionRoomChatData_082C5D74: @ 0x082C5D74
	@ analyzed canonical ROM range 0x082C5D74-0x082C5DB3
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: U8_DATA size=0x40 bytes=64
	.byte 0x88, 0x58, 0x2C, 0x08, 0x00, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00, 0xC0, 0x00, 0x04, 0x00, 0x00
	.byte 0x00, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00, 0x20, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.byte 0x40, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00, 0x60, 0x00, 0x1E, 0x00, 0xFF, 0xFF, 0x00, 0x00
	.byte 0x84, 0x5D, 0x2C, 0x08, 0x8C, 0x5D, 0x2C, 0x08, 0x94, 0x5D, 0x2C, 0x08, 0x9C, 0x5D, 0x2C, 0x08
	@ pret/pokeemerald-jp direct xref for 0x082C5DB4: union_room_chat.s: CreateKeyboardCursorSprite
	.globl gUnionRoomChatData_082C5DB4
gUnionRoomChatData_082C5DB4: @ 0x082C5DB4
	@ analyzed canonical ROM range 0x082C5DB4-0x082C5DD3
	@ pointer/nullable table
	@ ANALYSIS: POINTER_TABLE entries=4 size=0x10
	.4byte 0
	.4byte gUnionRoomChatData_082C5D74 + 0x8
	.4byte gUnionRoomChatData_082C5D74 + 0x30
	.4byte 0
	.4byte gDummySpriteAffineAnimTable @ +0x10
	.4byte SpriteCallbackDummy @ +0x14
	.4byte 0x00008000 @ +0x18
	.4byte 0x00000800 @ +0x1C
	@ pret/pokeemerald-jp direct xref for 0x082C5DD4: union_room_chat.s: CreateTextEntrySprites
	.globl gUnionRoomChatData_082C5DD4
gUnionRoomChatData_082C5DD4: @ 0x082C5DD4
	@ analyzed canonical ROM range 0x082C5DD4-0x082C5DEB
sSpriteTemplate_082C5DD4: @ 0x082C5DD4
	rodata_sprite_template 0x0002, 0x0000, 0x082C5DCC, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCB_TextEntryCursor
	@ pret/pokeemerald-jp direct xref for 0x082C5DEC: union_room_chat.s: CreateTextEntrySprites
	.globl gUnionRoomChatData_082C5DEC
gUnionRoomChatData_082C5DEC: @ 0x082C5DEC
	@ analyzed canonical ROM range 0x082C5DEC-0x082C5E43
	@ structured u8 payload; no safe higher-level semantic type was provable
	@ ANALYSIS: SPRITE_TEMPLATE_HEADER size=0x8 addr=0x082C5DEC tileTag=1 paletteTag=0 oam=0x082C5DCC
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5DEC size=0x8
	.2byte 1, 0 @ tileTag, paletteTag
	.4byte gUnionRoomChatData_082C5DB4 + 0x18 @ OamData pointer preserved numeric
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5DF4 size=0x4 source=v54_multi_pointer
	.4byte gDummySpriteAnimTable
	@ ANALYSIS: ZERO_BYTES size=0x4 addr=0x082C5DF8 parent=gUnionRoomChatData_082C5DEC offset=0xC
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5DF8 size=0x4
	.byte 0x00, 0x00, 0x00, 0x00
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5DFC size=0x4 source=v54_multi_pointer
	.4byte gDummySpriteAffineAnimTable
	@ ANALYSIS: PROVEN_GLOBAL_POINTER_FIELD addr=0x082C5E00 size=0x4 source=v54_multi_pointer
	.4byte SpriteCB_TextEntryArrow
	@ ANALYSIS: UNION_ROOM_CHAT_RBUTTON_OAM_ANIMS size=0x40 addr=0x082C5E04 layout=oamIcon,oamLabel,4xAnimCmd,animTable
	@ ANALYSIS: SOURCE_RANGE addr=0x082C5E04 size=0x40
	@ ANALYSIS: OAM_DATA size=0x8 addr=0x082C5E04 role=RButtonIcon
	.2byte 0x0000, 0x4000, 0x0800, 0x0000
	@ ANALYSIS: OAM_DATA size=0x8 addr=0x082C5E0C role=RButtonLabel
	.2byte 0x4000, 0x8000, 0x0800, 0x0000
	@ ANALYSIS: ANIM_CMD_SEQUENCE size=0x8 addr=0x082C5E14 role=ToggleCase
	.2byte 0x0000, 0x0002, 0xFFFF, 0x0000
	@ ANALYSIS: ANIM_CMD_SEQUENCE size=0x8 addr=0x082C5E1C role=ToggleCaseDuplicate1
	.2byte 0x0008, 0x0002, 0xFFFF, 0x0000
	@ ANALYSIS: ANIM_CMD_SEQUENCE size=0x8 addr=0x082C5E24 role=ToggleCaseDuplicate2
	.2byte 0x0010, 0x0002, 0xFFFF, 0x0000
	@ ANALYSIS: ANIM_CMD_SEQUENCE size=0x8 addr=0x082C5E2C role=Register
	.2byte 0x0018, 0x0002, 0xFFFF, 0x0000
	@ ANALYSIS: ANIM_POINTER_TABLE size=0x10 addr=0x082C5E34 entries=4
	.4byte gUnionRoomChatData_082C5DEC + 0x28, gUnionRoomChatData_082C5DEC + 0x30, gUnionRoomChatData_082C5DEC + 0x38, gUnionRoomChatData_082C5DEC + 0x40
	@ pret/pokeemerald-jp direct xref for 0x082C5E44: union_room_chat.s: CreateRButtonSprites
	.globl gUnionRoomChatData_082C5E44
gUnionRoomChatData_082C5E44: @ 0x082C5E44
	@ analyzed canonical ROM range 0x082C5E44-0x082C5E5B
sSpriteTemplate_082C5E44: @ 0x082C5E44
	rodata_sprite_template 0x0003, 0x0000, 0x082C5E04, gDummySpriteAnimTable, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
	@ pret/pokeemerald-jp direct xref for 0x082C5E5C: union_room_chat.s: CreateRButtonSprites
	.globl gUnionRoomChatData_082C5E5C
gUnionRoomChatData_082C5E5C: @ 0x082C5E5C
	@ analyzed canonical ROM range 0x082C5E5C-0x082C5E73
sSpriteTemplate_082C5E5C: @ 0x082C5E5C
	rodata_sprite_template 0x0004, 0x0000, 0x082C5E0C, 0x082C5E34, 0, gDummySpriteAffineAnimTable, SpriteCallbackDummy
