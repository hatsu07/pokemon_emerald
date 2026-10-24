# Batch5762 original-position matching C composite for union_room_chat
add_agbcc_module(B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER union_room_chat_getmessageentrybuffer NO_APPEND
    SOURCE union_room_chat DEFINES B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER)
add_agbcc_module(B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE union_room_chat_getlastreceivedmessage NO_APPEND
    SOURCE union_room_chat DEFINES B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE)
add_agbcc_module(B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME union_room_chat_getreceivedplayername NO_APPEND
    SOURCE union_room_chat DEFINES B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME)
add_agbcc_module(B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE union_room_chat_getcurrentkeyboardpage NO_APPEND
    SOURCE union_room_chat DEFINES B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE)
add_agbcc_module(B6363_UNION_ROOM_CHAT_GETRECEIVEDPLAYERINDEX union_room_chat_b6363_getreceivedplayerindex NO_APPEND
    SOURCE union_room_chat DEFINES B6363_UNION_ROOM_CHAT_GETRECEIVEDPLAYERINDEX
    SYMBOL_SIZES "GetReceivedPlayerIndex=12")
add_agbcc_module(B6363_UNION_ROOM_CHAT_GETTEXTENTRYCURSORPOSITION union_room_chat_b6363_gettextentrycursorposition NO_APPEND
    SOURCE union_room_chat DEFINES B6363_UNION_ROOM_CHAT_GETTEXTENTRYCURSORPOSITION
    SYMBOL_SIZES "GetTextEntryCursorPosition=12")
add_agbcc_module(B6363_UNION_ROOM_CHAT_RESETDISPLAYSTATEDATA union_room_chat_b6363_resetdisplaystatedata NO_APPEND
    SOURCE union_room_chat DEFINES B6363_UNION_ROOM_CHAT_RESETDISPLAYSTATEDATA
    SYMBOL_SIZES "ResetDisplayStateData=12")
add_agbcc_module(B6366_UNION_ROOM_CHAT_PREPARESENDBUFFER_NULL union_room_chat_b6366_preparesendbuffer_null NO_APPEND
    SOURCE union_room_chat DEFINES B6366_UNION_ROOM_CHAT_PREPARESENDBUFFER_NULL
    SYMBOL_SIZES "PrepareSendBuffer_Null=8")
add_agbcc_module(B6368_UNION_ROOM_CHAT_SETCHATFUNCTION union_room_chat_b6368_setchatfunction NO_APPEND
    SOURCE union_room_chat DEFINES B6368_UNION_ROOM_CHAT_SETCHATFUNCTION
    SYMBOL_SIZES "SetChatFunction=16")
add_agbcc_module(B6371_UNION_ROOM_CHAT_GETCURRENTKEYBOARDCOLANDROW union_room_chat_b6371_getcurrentkeyboardcolandrow NO_APPEND
    SOURCE union_room_chat DEFINES B6371_UNION_ROOM_CHAT_GETCURRENTKEYBOARDCOLANDROW
    SYMBOL_SIZES "GetCurrentKeyboardColAndRow=20")
add_agbcc_module(B6375_UNION_ROOM_CHAT_GETDISPLAYSUBTASKSTATUS union_room_chat_b6375_getdisplaysubtaskstatus NO_APPEND
    SOURCE union_room_chat DEFINES B6375_UNION_ROOM_CHAT_GETDISPLAYSUBTASKSTATUS
    SYMBOL_SIZES "GetDisplaySubtaskStatus=20")
add_agbcc_module(B6397_UNION_ROOM_CHAT_GETBUFFERSELECTIONREGION union_room_chat_b6397_getbufferselectionregion NO_APPEND
    SOURCE union_room_chat DEFINES B6397_UNION_ROOM_CHAT_GETBUFFERSELECTIONREGION
    SYMBOL_SIZES "GetBufferSelectionRegion=40")
add_agbcc_module(B6403_UNION_ROOM_CHAT_GETENDOFMESSAGEPTR union_room_chat_b6403_getendofmessageptr NO_APPEND
    SOURCE union_room_chat DEFINES B6403_UNION_ROOM_CHAT_GETENDOFMESSAGEPTR
    SYMBOL_SIZES "GetEndOfMessagePtr=36")
add_agbcc_module(B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_JOIN union_room_chat_b6414_preparesendbuffer_join NO_APPEND
    SOURCE union_room_chat DEFINES B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_JOIN
    SYMBOL_SIZES "PrepareSendBuffer_Join=40")
add_agbcc_module(B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DROP union_room_chat_b6414_preparesendbuffer_drop NO_APPEND
    SOURCE union_room_chat DEFINES B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DROP
    SYMBOL_SIZES "PrepareSendBuffer_Drop=40")
add_agbcc_module(B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DISBAND union_room_chat_b6414_preparesendbuffer_disband NO_APPEND
    SOURCE union_room_chat DEFINES B6414_UNION_ROOM_CHAT_PREPARESENDBUFFER_DISBAND
    SYMBOL_SIZES "PrepareSendBuffer_Disband=40")
add_agbcc_module(B6417_UNION_ROOM_CHAT_DESTROYYESNOMENUWINDOW union_room_chat_b6417_destroyyesnomenuwindow NO_APPEND
    SOURCE union_room_chat DEFINES B6417_UNION_ROOM_CHAT_DESTROYYESNOMENUWINDOW
    SYMBOL_SIZES "DestroyYesNoMenuWindow=36")
add_agbcc_module(B6417_UNION_ROOM_CHAT_DESTROYSTDMESSAGEWINDOW union_room_chat_b6417_destroystdmessagewindow NO_APPEND
    SOURCE union_room_chat DEFINES B6417_UNION_ROOM_CHAT_DESTROYSTDMESSAGEWINDOW
    SYMBOL_SIZES "DestroyStdMessageWindow=36")
add_agbcc_module(B6426_UNION_ROOM_CHAT_FREESPRITES union_room_chat_b6426_freesprites NO_APPEND
    SOURCE union_room_chat DEFINES B6426_UNION_ROOM_CHAT_FREESPRITES
    SYMBOL_SIZES "FreeSprites=24")
add_agbcc_module(B6428_UNION_ROOM_CHAT_CHATMESSAGEISNOTEMPTY union_room_chat_b6428_chatmessageisnotempty NO_APPEND
    SOURCE union_room_chat DEFINES B6428_UNION_ROOM_CHAT_CHATMESSAGEISNOTEMPTY
    SYMBOL_SIZES "ChatMessageIsNotEmpty=28")
add_agbcc_module(B6435_UNION_ROOM_CHAT_ISDISPLAYLOADGFXSUBTASKACTIVE union_room_chat_b6435_isdisplayloadgfxsubtaskactive NO_APPEND
    SOURCE union_room_chat DEFINES B6435_UNION_ROOM_CHAT_ISDISPLAYLOADGFXSUBTASKACTIVE
    SYMBOL_SIZES "IsDisplayLoadGfxSubtaskActive=16")
add_agbcc_module(B6435_UNION_ROOM_CHAT_PROCESSMENUINPUT union_room_chat_b6435_processmenuinput NO_APPEND
    SOURCE union_room_chat DEFINES B6435_UNION_ROOM_CHAT_PROCESSMENUINPUT
    SYMBOL_SIZES "ProcessMenuInput=16")
add_agbcc_module(B6437_UNION_ROOM_CHAT_GETLENGTHOFMESSAGEENTRY union_room_chat_b6437_getlengthofmessageentry NO_APPEND
    SOURCE union_room_chat DEFINES B6437_UNION_ROOM_CHAT_GETLENGTHOFMESSAGEENTRY
    SYMBOL_SIZES "GetLengthOfMessageEntry=16")
add_agbcc_module(B6442_UNION_ROOM_CHAT_HIDEKEYBOARDSWAPMENU union_room_chat_b6442_hidekeyboardswapmenu NO_APPEND
    SOURCE union_room_chat DEFINES B6442_UNION_ROOM_CHAT_HIDEKEYBOARDSWAPMENU
    SYMBOL_SIZES "HideKeyboardSwapMenu=20")
add_agbcc_module(B6442_UNION_ROOM_CHAT_LOADCHATUNUSEDPALETTEANDCLEARBG3TILE union_room_chat_b6442_loadchatunusedpaletteandclearbg3tile NO_APPEND
    SOURCE union_room_chat DEFINES B6442_UNION_ROOM_CHAT_LOADCHATUNUSEDPALETTEANDCLEARBG3TILE
    SYMBOL_SIZES "LoadChatUnusedPaletteAndClearBg3Tile=36")
add_agbcc_module(B6444_UNION_ROOM_CHAT_SPRITECB_TEXTENTRYARROW union_room_chat_b6444_spritecb_textentryarrow NO_APPEND
    SOURCE union_room_chat DEFINES B6444_UNION_ROOM_CHAT_SPRITECB_TEXTENTRYARROW
    SYMBOL_SIZES "SpriteCB_TextEntryArrow=44")
add_agbcc_module(B6451_UNION_ROOM_CHAT_GETLASTCHAROFMESSAGEPTR union_room_chat_b6451_getlastcharofmessageptr NO_APPEND
    SOURCE union_room_chat DEFINES B6451_UNION_ROOM_CHAT_GETLASTCHAROFMESSAGEPTR
    SYMBOL_SIZES "GetLastCharOfMessagePtr=48")
add_agbcc_module(B6458_UNION_ROOM_CHAT_PREPARESENDBUFFER_LEAVE union_room_chat_b6458_preparesendbuffer_leave NO_APPEND
    SOURCE union_room_chat DEFINES B6458_UNION_ROOM_CHAT_PREPARESENDBUFFER_LEAVE
    SYMBOL_SIZES "PrepareSendBuffer_Leave=44")
add_agbcc_module(B6458_UNION_ROOM_CHAT_HIDEYESNOMENUWINDOW union_room_chat_b6458_hideyesnomenuwindow NO_APPEND
    SOURCE union_room_chat DEFINES B6458_UNION_ROOM_CHAT_HIDEYESNOMENUWINDOW
    SYMBOL_SIZES "HideYesNoMenuWindow=40")
add_agbcc_module(B6458_UNION_ROOM_CHAT_SETREGISTEREDTEXTPALETTE union_room_chat_b6458_setregisteredtextpalette NO_APPEND
    SOURCE union_room_chat DEFINES B6458_UNION_ROOM_CHAT_SETREGISTEREDTEXTPALETTE
    SYMBOL_SIZES "SetRegisteredTextPalette=52")
add_agbcc_module(B6465_UNION_ROOM_CHAT_PREPARESENDBUFFER_CHAT union_room_chat_b6465_preparesendbuffer_chat NO_APPEND
    SOURCE union_room_chat DEFINES B6465_UNION_ROOM_CHAT_PREPARESENDBUFFER_CHAT
    SYMBOL_SIZES "PrepareSendBuffer_Chat=48")
add_agbcc_module(B6470_UNION_ROOM_CHAT_CREATEKEYBOARDCURSORSPRITE union_room_chat_b6470_createkeyboardcursorsprite NO_APPEND
    SOURCE union_room_chat DEFINES B6470_UNION_ROOM_CHAT_CREATEKEYBOARDCURSORSPRITE
    SYMBOL_SIZES "CreateKeyboardCursorSprite=52")
add_agbcc_module(B6480_UNION_ROOM_CHAT_SAVEREGISTEREDTEXTS union_room_chat_b6480_saveregisteredtexts NO_APPEND
    SOURCE union_room_chat DEFINES B6480_UNION_ROOM_CHAT_SAVEREGISTEREDTEXTS
    SYMBOL_SIZES "SaveRegisteredTexts=64")
add_agbcc_module(B6490_UNION_ROOM_CHAT_CREATETEXTENTRYSPRITES union_room_chat_b6490_createtextentrysprites NO_APPEND
    SOURCE union_room_chat DEFINES B6490_UNION_ROOM_CHAT_CREATETEXTENTRYSPRITES
    SYMBOL_SIZES "CreateTextEntrySprites=84")
add_agbcc_module(B6520_UNION_ROOM_CHAT_FREEUNIONROOMCHAT union_room_chat_b6520_freeunionroomchat NO_APPEND
    SOURCE union_room_chat DEFINES B6520_UNION_ROOM_CHAT_FREEUNIONROOMCHAT
    SYMBOL_SIZES "FreeUnionRoomChat=36")
add_agbcc_module(B6520_UNION_ROOM_CHAT_CLEARBG0 union_room_chat_b6520_clearbg0 NO_APPEND
    SOURCE union_room_chat DEFINES B6520_UNION_ROOM_CHAT_CLEARBG0
    SYMBOL_SIZES "ClearBg0=48")
add_agbcc_module(B6520_UNION_ROOM_CHAT_DRAWKEYBOARDWINDOW union_room_chat_b6520_drawkeyboardwindow NO_APPEND
    SOURCE union_room_chat DEFINES B6520_UNION_ROOM_CHAT_DRAWKEYBOARDWINDOW
    SYMBOL_SIZES "DrawKeyboardWindow=24")
add_agbcc_module(B6525_UNION_ROOM_CHAT_FREEDISPLAY union_room_chat_b6525_freedisplay NO_APPEND
    SOURCE union_room_chat DEFINES B6525_UNION_ROOM_CHAT_FREEDISPLAY
    SYMBOL_SIZES "FreeDisplay=48")
add_agbcc_module(B6525_UNION_ROOM_CHAT_STARTKEYBOARDCURSORANIM union_room_chat_b6525_startkeyboardcursoranim NO_APPEND
    SOURCE union_room_chat DEFINES B6525_UNION_ROOM_CHAT_STARTKEYBOARDCURSORANIM
    SYMBOL_SIZES "StartKeyboardCursorAnim=60")
add_agbcc_module(B6531_UNION_ROOM_CHAT_DISPLAY_SHOWKEYBOARDSWAPMENU union_room_chat_b6531_display_showkeyboardswapmenu NO_APPEND
    SOURCE union_room_chat DEFINES B6531_UNION_ROOM_CHAT_DISPLAY_SHOWKEYBOARDSWAPMENU
    SYMBOL_SIZES "Display_ShowKeyboardSwapMenu=56")
add_agbcc_module(B6531_UNION_ROOM_CHAT_DISPLAY_HIDEKEYBOARDSWAPMENU union_room_chat_b6531_display_hidekeyboardswapmenu NO_APPEND
    SOURCE union_room_chat DEFINES B6531_UNION_ROOM_CHAT_DISPLAY_HIDEKEYBOARDSWAPMENU
    SYMBOL_SIZES "Display_HideKeyboardSwapMenu=56")
add_agbcc_module(B6531_UNION_ROOM_CHAT_DISPLAY_RETURNTOKEYBOARD union_room_chat_b6531_display_returntokeyboard NO_APPEND
    SOURCE union_room_chat DEFINES B6531_UNION_ROOM_CHAT_DISPLAY_RETURNTOKEYBOARD
    SYMBOL_SIZES "Display_ReturnToKeyboard=60")
add_agbcc_module(B6531_UNION_ROOM_CHAT_DISPLAY_PRINTINPUTTEXT union_room_chat_b6531_display_printinputtext NO_APPEND
    SOURCE union_room_chat DEFINES B6531_UNION_ROOM_CHAT_DISPLAY_PRINTINPUTTEXT
    SYMBOL_SIZES "Display_PrintInputText=68")
add_agbcc_module(B6531_UNION_ROOM_CHAT_DISPLAY_PRINTEXITINGCHAT union_room_chat_b6531_display_printexitingchat NO_APPEND
    SOURCE union_room_chat DEFINES B6531_UNION_ROOM_CHAT_DISPLAY_PRINTEXITINGCHAT
    SYMBOL_SIZES "Display_PrintExitingChat=68")
add_agbcc_module(B6550_UNION_ROOM_CHAT_VBLANKCB_UNIONROOMCHATMAIN union_room_chat_b6550_vblankcb_unionroomchatmain NO_APPEND
    SOURCE union_room_chat DEFINES B6550_UNION_ROOM_CHAT_VBLANKCB_UNIONROOMCHATMAIN
    SYMBOL_SIZES "VBlankCB_UnionRoomChatMain=24")
add_agbcc_module(B6550_UNION_ROOM_CHAT_LOADCHATMESSAGESWINDOW union_room_chat_b6550_loadchatmessageswindow NO_APPEND
    SOURCE union_room_chat DEFINES B6550_UNION_ROOM_CHAT_LOADCHATMESSAGESWINDOW
    SYMBOL_SIZES "LoadChatMessagesWindow=44")
add_agbcc_module(B6550_UNION_ROOM_CHAT_LOADKEYBOARDSWAPWINDOW union_room_chat_b6550_loadkeyboardswapwindow NO_APPEND
    SOURCE union_room_chat DEFINES B6550_UNION_ROOM_CHAT_LOADKEYBOARDSWAPWINDOW
    SYMBOL_SIZES "LoadKeyboardSwapWindow=48")

# batch6556: linked-and-ROM-proven pure C
add_agbcc_module(B6556_UNION_ROOM_CHAT_DISPLAY_MOVEKEYBOARDCURSOR union_room_chat_b6556_display_movekeyboardcursor NO_APPEND
    SOURCE union_room_chat DEFINES B6556_UNION_ROOM_CHAT_DISPLAY_MOVEKEYBOARDCURSOR
    SYMBOL_SIZES "Display_MoveKeyboardCursor=12")

add_agbcc_module(B6556_UNION_ROOM_CHAT_DISPLAYSUBTASK_DONE union_room_chat_b6556_displaysubtask_done NO_APPEND
    SOURCE union_room_chat DEFINES B6556_UNION_ROOM_CHAT_DISPLAYSUBTASK_DONE
    SYMBOL_SIZES "DisplaySubtask_Done=4")

# batch6559: five batch6558 linked-and-ROM-proven pure C
add_agbcc_module(B6559_UNION_ROOM_CHAT_GETREGISTEREDTEXTBYROW union_room_chat_b6559_getregisteredtextbyrow NO_APPEND
    SOURCE union_room_chat DEFINES B6559_UNION_ROOM_CHAT_GETREGISTEREDTEXTBYROW
    SYMBOL_SIZES "GetRegisteredTextByRow=24")

# batch6563: thirteen batch6562 linked-and-ROM-proven pure C
add_agbcc_module(B6563_UNION_ROOM_CHAT_CB2_UNIONROOMCHATMAIN union_room_chat_b6563_cb2_unionroomchatmain NO_APPEND
    SOURCE union_room_chat DEFINES B6563_UNION_ROOM_CHAT_CB2_UNIONROOMCHATMAIN
    SYMBOL_SIZES "CB2_UnionRoomChatMain=28")

# batch6570: ten batch6569 linked-and-ROM-proven pure C
add_agbcc_module(B6570_UNION_ROOM_CHAT_DELETELASTMESSAGECHARACTER union_room_chat_b6570_deletelastmessagecharacter NO_APPEND
    SOURCE union_room_chat DEFINES B6570_UNION_ROOM_CHAT_DELETELASTMESSAGECHARACTER
    SYMBOL_SIZES "DeleteLastMessageCharacter=44")

# batch6573: three batch6572 linked-and-ROM-proven pure C
add_agbcc_module(B6573_UNION_ROOM_CHAT_REGISTERTEXTATROW union_room_chat_b6573_registertextatrow NO_APPEND
    SOURCE union_room_chat DEFINES B6573_UNION_ROOM_CHAT_REGISTERTEXTATROW
    SYMBOL_SIZES "RegisterTextAtRow=48")

add_agbcc_module(B6573_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPTR union_room_chat_b6573_getlimitedmessagestartptr NO_APPEND
    SOURCE union_room_chat DEFINES B6573_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPTR
    SYMBOL_SIZES "GetLimitedMessageStartPtr=48")

# batch6582: one batch6581 linked-and-ROM-proven pure C
add_agbcc_module(B6582_UNION_ROOM_CHAT_FILLTEXTENTRYWINDOW union_room_chat_b6582_filltextentrywindow NO_APPEND
    SOURCE union_room_chat DEFINES B6582_UNION_ROOM_CHAT_FILLTEXTENTRYWINDOW
    SYMBOL_SIZES "FillTextEntryWindow=44")

# batch6586: twelve batch6585 linked-and-ROM-proven pure C
add_agbcc_module(B6586_UNION_ROOM_CHAT_HIDESTDMESSAGEWINDOW union_room_chat_b6586_hidestdmessagewindow NO_APPEND
    SOURCE union_room_chat DEFINES B6586_UNION_ROOM_CHAT_HIDESTDMESSAGEWINDOW
    SYMBOL_SIZES "HideStdMessageWindow=52")

# batch6611: two batch6610 linked-and-ROM-proven pure C
add_agbcc_module(B6611_UNION_ROOM_CHAT_ENTERUNIONROOMCHAT union_room_chat_b6611_enterunionroomchat NO_APPEND
    SOURCE union_room_chat DEFINES B6611_UNION_ROOM_CHAT_ENTERUNIONROOMCHAT
    SYMBOL_SIZES "EnterUnionRoomChat=56")

# batch6617: three batch6616 linked-and-ROM-proven pure C
add_agbcc_module(B6617_UNION_ROOM_CHAT_PRINTTEXTENTRYSTRING union_room_chat_b6617_printtextentrystring NO_APPEND
    SOURCE union_room_chat DEFINES B6617_UNION_ROOM_CHAT_PRINTTEXTENTRYSTRING
    SYMBOL_SIZES "PrintTextEntryString=72")

# batch6628: two batch6627 linked-and-ROM-proven pure C
add_agbcc_module(B6628_UNION_ROOM_CHAT_PRINTCHATMESSAGE union_room_chat_b6628_printchatmessage NO_APPEND
    SOURCE union_room_chat DEFINES B6628_UNION_ROOM_CHAT_PRINTCHATMESSAGE
    SYMBOL_SIZES "PrintChatMessage=92")










add_agbcc_module(B6665_UNION_ROOM_CHAT_RESETMESSAGEENTRYBUFFER union_room_chat_b6665_resetmessageentrybuffer NO_APPEND
    SOURCE union_room_chat DEFINES B6665_UNION_ROOM_CHAT_RESETMESSAGEENTRYBUFFER
    SYMBOL_SIZES "ResetMessageEntryBuffer=28")

add_agbcc_module(B6669_UNION_ROOM_CHAT_SETKEYBOARDCURSORINVISIBILITY union_room_chat_b6669_setkeyboardcursorinvisibility NO_APPEND
    SOURCE union_room_chat DEFINES B6669_UNION_ROOM_CHAT_SETKEYBOARDCURSORINVISIBILITY
    SYMBOL_SIZES "SetKeyboardCursorInvisibility=32")

add_agbcc_module(B6675_UNION_ROOM_CHAT_SWITCHCASEOFLASTMESSAGECHARACTER union_room_chat_b6675_switchcaseoflastmessagecharacter NO_APPEND
    SOURCE union_room_chat DEFINES B6675_UNION_ROOM_CHAT_SWITCHCASEOFLASTMESSAGECHARACTER
    SYMBOL_SIZES "SwitchCaseOfLastMessageCharacter=52")

add_agbcc_module(B6690_UNION_ROOM_CHAT_GETLASTCHARKEYBOARDPAGE union_room_chat_b6690_getlastcharkeyboardpage NO_APPEND
    SOURCE union_room_chat DEFINES B6690_UNION_ROOM_CHAT_GETLASTCHARKEYBOARDPAGE
    SYMBOL_SIZES "GetLastCharKeyboardPage=60")

add_agbcc_module(B6713_UNION_ROOM_CHAT_DISPLAY_ANIMATEKEYBOARDCURSOR union_room_chat_b6713_display_animatekeyboardcursor NO_APPEND
    SOURCE union_room_chat DEFINES B6713_UNION_ROOM_CHAT_DISPLAY_ANIMATEKEYBOARDCURSOR
    SYMBOL_SIZES "Display_AnimateKeyboardCursor=44")

add_agbcc_module(B6715_UNION_ROOM_CHAT_DISPLAY_PRINTSAVINGDONTTURNOFF union_room_chat_b6715_display_printsavingdontturnoff NO_APPEND
    SOURCE union_room_chat DEFINES B6715_UNION_ROOM_CHAT_DISPLAY_PRINTSAVINGDONTTURNOFF
    SYMBOL_SIZES "Display_PrintSavingDontTurnOff=68")

add_agbcc_module(B6719_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPOS union_room_chat_b6719_getlimitedmessagestartpos NO_APPEND
    SOURCE union_room_chat DEFINES B6719_UNION_ROOM_CHAT_GETLIMITEDMESSAGESTARTPOS
    SYMBOL_SIZES "GetLimitedMessageStartPos=60")

add_agbcc_module(B6721_UNION_ROOM_CHAT_GETNUMOVERFLOWCHARSINMESSAGE union_room_chat_b6721_getnumoverflowcharsinmessage NO_APPEND
    SOURCE union_room_chat DEFINES B6721_UNION_ROOM_CHAT_GETNUMOVERFLOWCHARSINMESSAGE
    SYMBOL_SIZES "GetNumOverflowCharsInMessage=68")
add_agbcc_module(B6721_UNION_ROOM_CHAT_LOADKEYBOARDWINDOWGFX union_room_chat_b6721_loadkeyboardwindowgfx NO_APPEND
    SOURCE union_room_chat DEFINES B6721_UNION_ROOM_CHAT_LOADKEYBOARDWINDOWGFX
    SYMBOL_SIZES "LoadKeyboardWindowGfx=80")

add_agbcc_module(B6773_UNION_ROOM_CHAT_DISPLAY_ASKQUITCHATTING union_room_chat_b6773_display_askquitchatting NO_APPEND
    SOURCE union_room_chat DEFINES B6773_UNION_ROOM_CHAT_DISPLAY_ASKQUITCHATTING
    SYMBOL_SIZES "Display_AskQuitChatting=76")
add_agbcc_module(B6773_UNION_ROOM_CHAT_DISPLAY_ASKSAVECHAT union_room_chat_b6773_display_asksavechat NO_APPEND
    SOURCE union_room_chat DEFINES B6773_UNION_ROOM_CHAT_DISPLAY_ASKSAVECHAT
    SYMBOL_SIZES "Display_AskSaveChat=80")
add_agbcc_module(B6773_UNION_ROOM_CHAT_DISPLAY_ASKOVERWRITESAVE union_room_chat_b6773_display_askoverwritesave NO_APPEND
    SOURCE union_room_chat DEFINES B6773_UNION_ROOM_CHAT_DISPLAY_ASKOVERWRITESAVE
    SYMBOL_SIZES "Display_AskOverwriteSave=80")
add_agbcc_module(B6773_UNION_ROOM_CHAT_DISPLAY_ASKCONFIRMLEADERLEAVE union_room_chat_b6773_display_askconfirmleaderleave NO_APPEND
    SOURCE union_room_chat DEFINES B6773_UNION_ROOM_CHAT_DISPLAY_ASKCONFIRMLEADERLEAVE
    SYMBOL_SIZES "Display_AskConfirmLeaderLeave=80")

add_agbcc_module(B6776_UNION_ROOM_CHAT_DISPLAY_DESTROYYESNODIALOG union_room_chat_b6776_display_destroyyesnodialog NO_APPEND
    SOURCE union_room_chat DEFINES B6776_UNION_ROOM_CHAT_DISPLAY_DESTROYYESNODIALOG
    SYMBOL_SIZES "Display_DestroyYesNoDialog=68")

add_agbcc_module(B6778_UNION_ROOM_CHAT_SETBGTILEMAPBUFFERS union_room_chat_b6778_setbgtilemapbuffers NO_APPEND
    SOURCE union_room_chat DEFINES B6778_UNION_ROOM_CHAT_SETBGTILEMAPBUFFERS
    SYMBOL_SIZES "SetBgTilemapBuffers=76")

add_agbcc_module(B6785_UNION_ROOM_CHAT_DISPLAY_PRINTLEADERLEFT union_room_chat_b6785_display_printleaderleft NO_APPEND
    SOURCE union_room_chat DEFINES B6785_UNION_ROOM_CHAT_DISPLAY_PRINTLEADERLEFT
    SYMBOL_SIZES "Display_PrintLeaderLeft=84")
add_agbcc_module(B6785_UNION_ROOM_CHAT_DISPLAY_PRINTSAVEDTHEGAME union_room_chat_b6785_display_printsavedthegame NO_APPEND
    SOURCE union_room_chat DEFINES B6785_UNION_ROOM_CHAT_DISPLAY_PRINTSAVEDTHEGAME
    SYMBOL_SIZES "Display_PrintSavedTheGame=88")
add_agbcc_module(B6785_UNION_ROOM_CHAT_SHOWKEYBOARDSWAPMENU union_room_chat_b6785_showkeyboardswapmenu NO_APPEND
    SOURCE union_room_chat DEFINES B6785_UNION_ROOM_CHAT_SHOWKEYBOARDSWAPMENU
    SYMBOL_SIZES "ShowKeyboardSwapMenu=84")

# batch6795: object/relocation-matched pure C at original ASM slot.
add_agbcc_module(B6795_UNION_ROOM_CHAT_CREATERBUTTONSPRITES union_room_chat_b6795_createrbuttonsprites NO_APPEND
    SOURCE union_room_chat DEFINES B6795_UNION_ROOM_CHAT_CREATERBUTTONSPRITES
    SYMBOL_SIZES "CreateRButtonSprites=96")

# batch6806: object/relocation-matched pure C at original ASM slot.
add_agbcc_module(B6806_UNION_ROOM_CHAT_SPRITECB_TEXTENTRYCURSOR union_room_chat_b6806_spritecb_textentrycursor NO_APPEND
    SOURCE union_room_chat DEFINES B6806_UNION_ROOM_CHAT_SPRITECB_TEXTENTRYCURSOR
    SYMBOL_SIZES "SpriteCB_TextEntryCursor=56")

# batch6808: object/relocation-matched pure C at original ASM slot.
add_agbcc_module(B6808_UNION_ROOM_CHAT_TRYALLOCSPRITES union_room_chat_b6808_tryallocsprites NO_APPEND
    SOURCE union_room_chat DEFINES B6808_UNION_ROOM_CHAT_TRYALLOCSPRITES
    SYMBOL_SIZES "TryAllocSprites=64")

# batch6810: byte- and relocation-exact pure C at original ASM slot.
add_agbcc_module(B6810_UNION_ROOM_CHAT_INITSCANLINEEFFECT union_room_chat_b6810_initscanlineeffect NO_APPEND
    SOURCE union_room_chat DEFINES B6810_UNION_ROOM_CHAT_INITSCANLINEEFFECT
    SYMBOL_SIZES "InitScanlineEffect=80")

# batch6813: byte- and relocation-exact pure C, original linker slot.
add_agbcc_module(B6813_UNION_ROOM_CHAT_DISPLAY_UPDATEMESSAGEBUFFER union_room_chat_b6813_display_updatemessagebuffer NO_APPEND
    SOURCE union_room_chat DEFINES B6813_UNION_ROOM_CHAT_DISPLAY_UPDATEMESSAGEBUFFER
    SYMBOL_SIZES "Display_UpdateMessageBuffer=108")

# batch6813: byte- and relocation-exact pure C, original linker slot.
add_agbcc_module(B6813_UNION_ROOM_CHAT_LOADCHATWINDOWGFX union_room_chat_b6813_loadchatwindowgfx NO_APPEND
    SOURCE union_room_chat DEFINES B6813_UNION_ROOM_CHAT_LOADCHATWINDOWGFX
    SYMBOL_SIZES "LoadChatWindowGfx=124")

# batch6813: byte- and relocation-exact pure C, original linker slot.
add_agbcc_module(B6813_UNION_ROOM_CHAT_LOADTEXTENTRYWINDOW union_room_chat_b6813_loadtextentrywindow NO_APPEND
    SOURCE union_room_chat DEFINES B6813_UNION_ROOM_CHAT_LOADTEXTENTRYWINDOW
    SYMBOL_SIZES "LoadTextEntryWindow=88")

# batch6815: byte- and relocation-exact pure C in the original ASM slot.
add_agbcc_module(B6815_UNION_ROOM_CHAT_TRYALLOCDISPLAY union_room_chat_b6815_tryallocdisplay NO_APPEND
    SOURCE union_room_chat DEFINES B6815_UNION_ROOM_CHAT_TRYALLOCDISPLAY
    SYMBOL_SIZES "TryAllocDisplay=100")

# batch6818: exact pure-C object Chat_Join
add_agbcc_module(B6818_UNION_ROOM_CHAT_CHAT_JOIN union_room_chat_b6818_chat_join NO_APPEND
    SOURCE union_room_chat DEFINES B6818_UNION_ROOM_CHAT_CHAT_JOIN
    SYMBOL_SIZES "Chat_Join=132")

# batch6818: exact pure-C object Display_SwitchPages
add_agbcc_module(B6818_UNION_ROOM_CHAT_DISPLAY_SWITCHPAGES union_room_chat_b6818_display_switchpages NO_APPEND
    SOURCE union_room_chat DEFINES B6818_UNION_ROOM_CHAT_DISPLAY_SWITCHPAGES
    SYMBOL_SIZES "Display_SwitchPages=108")

# batch6818: exact pure-C object ResetGpuBgState
add_agbcc_module(B6818_UNION_ROOM_CHAT_RESETGPUBGSTATE union_room_chat_b6818_resetgpubgstate NO_APPEND
    SOURCE union_room_chat DEFINES B6818_UNION_ROOM_CHAT_RESETGPUBGSTATE
    SYMBOL_SIZES "ResetGpuBgState=184")

# batch6818: exact pure-C object FinishSlidingKeyboard
add_agbcc_module(B6818_UNION_ROOM_CHAT_FINISHSLIDINGKEYBOARD union_room_chat_b6818_finishslidingkeyboard NO_APPEND
    SOURCE union_room_chat DEFINES B6818_UNION_ROOM_CHAT_FINISHSLIDINGKEYBOARD
    SYMBOL_SIZES "FinishSlidingKeyboard=120")

# batch6820: object- and relocation-exact pure C in the original slot.
add_agbcc_module(B6820_UNION_ROOM_CHAT_TRYKEYBOARDCURSORREOPEN union_room_chat_b6820_trykeyboardcursorreopen NO_APPEND
    SOURCE union_room_chat DEFINES B6820_UNION_ROOM_CHAT_TRYKEYBOARDCURSORREOPEN
    SYMBOL_SIZES "TryKeyboardCursorReopen=76")

# batch6827: object- and relocation-exact copy_strings_to_sav1.
add_agbcc_module(B6827_UNION_ROOM_CHAT_COPY_STRINGS_TO_SAV1 union_room_chat_b6827_copy_strings_to_sav1 NO_APPEND
    SOURCE union_room_chat DEFINES B6827_UNION_ROOM_CHAT_COPY_STRINGS_TO_SAV1
    SYMBOL_SIZES "copy_strings_to_sav1=216")

# batch6830: two byte- and relocation-exact registration display state functions.
add_agbcc_module(B6830_UNION_ROOM_CHAT_DISPLAY_ASKREGISTERTEXT union_room_chat_b6830_display_askregistertext NO_APPEND
    SOURCE union_room_chat DEFINES B6830_UNION_ROOM_CHAT_DISPLAY_ASKREGISTERTEXT
    SYMBOL_SIZES "Display_AskRegisterText=168")
add_agbcc_module(B6830_UNION_ROOM_CHAT_DISPLAY_CANCELREGISTER union_room_chat_b6830_display_cancelregister NO_APPEND
    SOURCE union_room_chat DEFINES B6830_UNION_ROOM_CHAT_DISPLAY_CANCELREGISTER
    SYMBOL_SIZES "Display_CancelRegister=168")

# batch6836: three byte-exact chat/graphics C89 functions (two with jump tables).
add_agbcc_module(B6836_UNION_ROOM_CHAT_CHAT_DROP union_room_chat_b6836_chat_drop NO_APPEND
    SOURCE union_room_chat DEFINES B6836_UNION_ROOM_CHAT_CHAT_DROP
    SYMBOL_SIZES "Chat_Drop=164")
add_agbcc_module(B6836_UNION_ROOM_CHAT_CHAT_SENDMESSAGE union_room_chat_b6836_chat_sendmessage NO_APPEND
    SOURCE union_room_chat DEFINES B6836_UNION_ROOM_CHAT_CHAT_SENDMESSAGE
    SYMBOL_SIZES "Chat_SendMessage=212")
add_agbcc_module(B6836_UNION_ROOM_CHAT_DISPLAY_LOADGFX union_room_chat_b6836_display_loadgfx NO_APPEND
    SOURCE union_room_chat DEFINES B6836_UNION_ROOM_CHAT_DISPLAY_LOADGFX
    SYMBOL_SIZES "Display_LoadGfx=160")

# batch6843: CB2_LoadInterface, 204-byte C89 machine code and 22 relocations.
add_agbcc_module(B6843_UNION_ROOM_CHAT_CB2_LOADINTERFACE union_room_chat_b6843_cb2_loadinterface NO_APPEND
    SOURCE union_room_chat DEFINES B6843_UNION_ROOM_CHAT_CB2_LOADINTERFACE
    SYMBOL_SIZES "CB2_LoadInterface=204")

# batch6853: Chat_Register (320 bytes, 31 relocations, 8 internal table pointers).
add_agbcc_module(B6853_UNION_ROOM_CHAT_REGISTER union_room_chat_b6853_chat_register NO_APPEND
    SOURCE union_room_chat DEFINES B6853_UNION_ROOM_CHAT_REGISTER
    SYMBOL_SIZES "Chat_Register=320")

# batch6861: StartDisplaySubtask (88 bytes, 3 relocations).
add_agbcc_module(B6861_UNION_ROOM_CHAT_START_DISPLAY_SUBTASK union_room_chat_b6861_startdisplaysubtask NO_APPEND
    SOURCE union_room_chat DEFINES B6861_UNION_ROOM_CHAT_START_DISPLAY_SUBTASK
    SYMBOL_SIZES "StartDisplaySubtask=88")

# batch6863: RunDisplaySubtasks (52 bytes, 2 relocations).
add_agbcc_module(B6863_UNION_ROOM_CHAT_RUN_DISPLAY_SUBTASKS union_room_chat_b6863_run_displaysubtasks NO_APPEND
    SOURCE union_room_chat DEFINES B6863_UNION_ROOM_CHAT_RUN_DISPLAY_SUBTASKS
    SYMBOL_SIZES "RunDisplaySubtasks=52")

set(B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/union_room_chat_matching_partial.ld")
file(WRITE "${B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6611_enterunionroomchat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6610_after_union_room_chat_enterunionroomchat)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6520_freeunionroomchat.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6843_cb2_loadinterface.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6520_after_freeunionroomchat)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6550_vblankcb_unionroomchatmain.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6550_after_vblankcb_unionroomchatmain)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6563_cb2_unionroomchatmain.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6562_after_union_room_chat_cb2_unionroomchatmain)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6818_chat_join.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6818_after_chat_join)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6836_chat_drop.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6836_after_chat_drop)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6836_chat_sendmessage.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6853_chat_register.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6836_after_chat_sendmessage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6368_setchatfunction.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6368_after_setchatfunction)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6570_deletelastmessagecharacter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6569_after_union_room_chat_deletelastmessagecharacter)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6675_switchcaseoflastmessagecharacter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6675_after_switchcaseoflastmessagecharacter)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6428_chatmessageisnotempty.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6428_after_chatmessageisnotempty)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6573_registertextatrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6572_after_union_room_chat_registertextatrow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6665_resetmessageentrybuffer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6665_after_resetmessageentrybuffer)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6480_saveregisteredtexts.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6480_after_saveregisteredtexts)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6559_getregisteredtextbyrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6558_after_union_room_chat_getregisteredtextbyrow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6403_getendofmessageptr.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6403_after_getendofmessageptr)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6451_getlastcharofmessageptr.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6451_after_getlastcharofmessageptr)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6721_getnumoverflowcharsinmessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6721_after_getnumoverflowcharsinmessage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6366_preparesendbuffer_null.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6366_after_preparesendbuffer_null)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_join.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6414_after_preparesendbuffer_join)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6465_preparesendbuffer_chat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6465_after_preparesendbuffer_chat)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6458_preparesendbuffer_leave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6458_after_preparesendbuffer_leave)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_drop.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6414_after_preparesendbuffer_drop)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_disband.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6414_after_preparesendbuffer_disband)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getcurrentkeyboardpage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getcurrentkeyboardpage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6371_getcurrentkeyboardcolandrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6371_after_getcurrentkeyboardcolandrow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getmessageentrybuffer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getmessageentrybuffer)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6437_getlengthofmessageentry.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6437_after_getlengthofmessageentry)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6397_getbufferselectionregion.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6397_after_getbufferselectionregion)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6573_getlimitedmessagestartptr.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6572_after_union_room_chat_getlimitedmessagestartptr)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6719_getlimitedmessagestartpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6719_after_getlimitedmessagestartpos)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getlastreceivedmessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getlastreceivedmessage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6363_getreceivedplayerindex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6363_after_getreceivedplayerindex)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6363_gettextentrycursorposition.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6363_after_gettextentrycursorposition)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6690_getlastcharkeyboardpage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6690_after_getlastcharkeyboardpage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getreceivedplayername.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6827_copy_strings_to_sav1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getreceivedplayername)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6815_tryallocdisplay.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6435_isdisplayloadgfxsubtaskactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6435_after_isdisplayloadgfxsubtaskactive)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6525_freedisplay.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6525_after_freedisplay)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6363_resetdisplaystatedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6363_after_resetdisplaystatedata)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6863_run_displaysubtasks.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6861_startdisplaysubtask.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6375_getdisplaysubtaskstatus.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6836_display_loadgfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6375_after_getdisplaysubtaskstatus)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6531_display_showkeyboardswapmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6531_after_display_showkeyboardswapmenu)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6531_display_hidekeyboardswapmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6531_after_display_hidekeyboardswapmenu)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6818_display_switchpages.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6818_after_display_switchpages)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6556_display_movekeyboardcursor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6553_after_union_room_chat_display_movekeyboardcursor)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6773_display_askquitchatting.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6773_after_display_askquitchatting)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6776_display_destroyyesnodialog.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6776_after_display_destroyyesnodialog)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6813_display_updatemessagebuffer.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6830_display_askregistertext.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6830_display_cancelregister.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6813_after_display_updatemessagebuffer)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6531_display_returntokeyboard.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6531_after_display_returntokeyboard)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6713_display_animatekeyboardcursor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6713_after_display_animatekeyboardcursor)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6531_display_printinputtext.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6531_after_display_printinputtext)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6531_display_printexitingchat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6531_after_display_printexitingchat)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6785_display_printleaderleft.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6785_after_display_printleaderleft)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6773_display_asksavechat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6773_after_display_asksavechat)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6773_display_askoverwritesave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6773_after_display_askoverwritesave)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6715_display_printsavingdontturnoff.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6715_after_display_printsavingdontturnoff)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6785_display_printsavedthegame.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6785_after_display_printsavedthegame)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6773_display_askconfirmleaderleave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6773_after_display_askconfirmleaderleave)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6556_displaysubtask_done.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6553_after_union_room_chat_displaysubtask_done)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6458_hideyesnomenuwindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6458_after_hideyesnomenuwindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6417_destroyyesnomenuwindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6417_after_destroyyesnomenuwindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6435_processmenuinput.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6435_after_processmenuinput)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6586_hidestdmessagewindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6585_after_union_room_chat_hidestdmessagewindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6417_destroystdmessagewindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6417_after_destroystdmessagewindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6582_filltextentrywindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6581_after_union_room_chat_filltextentrywindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6617_printtextentrystring.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6616_after_union_room_chat_printtextentrystring)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6785_showkeyboardswapmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6785_after_showkeyboardswapmenu)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6442_hidekeyboardswapmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6442_after_hidekeyboardswapmenu)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6628_printchatmessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6627_after_union_room_chat_printchatmessage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6818_resetgpubgstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6818_after_resetgpubgstate)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6778_setbgtilemapbuffers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6778_after_setbgtilemapbuffers)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6520_clearbg0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6520_after_clearbg0)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6721_loadkeyboardwindowgfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6721_after_loadkeyboardwindowgfx)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6813_loadchatwindowgfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6813_after_loadchatwindowgfx)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6442_loadchatunusedpaletteandclearbg3tile.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6442_after_loadchatunusedpaletteandclearbg3tile)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6550_loadchatmessageswindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6550_after_loadchatmessageswindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6520_drawkeyboardwindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6520_after_drawkeyboardwindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6813_loadtextentrywindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6813_after_loadtextentrywindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6550_loadkeyboardswapwindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6550_after_loadkeyboardswapwindow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6810_initscanlineeffect.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6810_after_initscanlineeffect)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6818_finishslidingkeyboard.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6818_after_finishslidingkeyboard)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6808_tryallocsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6808_after_tryallocsprites)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6426_freesprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6426_after_freesprites)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6470_createkeyboardcursorsprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6470_after_createkeyboardcursorsprite)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6669_setkeyboardcursorinvisibility.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6669_after_setkeyboardcursorinvisibility)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6458_setregisteredtextpalette.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6458_after_setregisteredtextpalette)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6525_startkeyboardcursoranim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6525_after_startkeyboardcursoranim)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6820_trykeyboardcursorreopen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6820_after_trykeyboardcursorreopen)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6490_createtextentrysprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6490_after_createtextentrysprites)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6806_spritecb_textentrycursor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6806_after_spritecb_textentrycursor)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6444_spritecb_textentryarrow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6444_after_spritecb_textentryarrow)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_b6795_createrbuttonsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.b6795_after_createrbuttonsprites)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/union_room_chat_matching.o"
    COMMAND ${LD} -r -T "${B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/union_room_chat_matching.o"
        "${ASM_BUILD_DIR}/union_room_chat.o"
        "${C_BUILD_DIR}/union_room_chat_getcurrentkeyboardpage.o"
        "${C_BUILD_DIR}/union_room_chat_getmessageentrybuffer.o"
        "${C_BUILD_DIR}/union_room_chat_getlastreceivedmessage.o"
        "${C_BUILD_DIR}/union_room_chat_getreceivedplayername.o"
        "${C_BUILD_DIR}/union_room_chat_b6363_getreceivedplayerindex.o"
        "${C_BUILD_DIR}/union_room_chat_b6363_gettextentrycursorposition.o"
        "${C_BUILD_DIR}/union_room_chat_b6363_resetdisplaystatedata.o"
        "${C_BUILD_DIR}/union_room_chat_b6366_preparesendbuffer_null.o"
        "${C_BUILD_DIR}/union_room_chat_b6368_setchatfunction.o"
        "${C_BUILD_DIR}/union_room_chat_b6371_getcurrentkeyboardcolandrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6375_getdisplaysubtaskstatus.o"
        "${C_BUILD_DIR}/union_room_chat_b6397_getbufferselectionregion.o"
        "${C_BUILD_DIR}/union_room_chat_b6403_getendofmessageptr.o"
        "${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_join.o"
        "${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_drop.o"
        "${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_disband.o"
        "${C_BUILD_DIR}/union_room_chat_b6417_destroyyesnomenuwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6417_destroystdmessagewindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6426_freesprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6428_chatmessageisnotempty.o"
        "${C_BUILD_DIR}/union_room_chat_b6435_isdisplayloadgfxsubtaskactive.o"
        "${C_BUILD_DIR}/union_room_chat_b6435_processmenuinput.o"
        "${C_BUILD_DIR}/union_room_chat_b6437_getlengthofmessageentry.o"
        "${C_BUILD_DIR}/union_room_chat_b6442_hidekeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6442_loadchatunusedpaletteandclearbg3tile.o"
        "${C_BUILD_DIR}/union_room_chat_b6444_spritecb_textentryarrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6451_getlastcharofmessageptr.o"
        "${C_BUILD_DIR}/union_room_chat_b6458_preparesendbuffer_leave.o"
        "${C_BUILD_DIR}/union_room_chat_b6458_hideyesnomenuwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6458_setregisteredtextpalette.o"
        "${C_BUILD_DIR}/union_room_chat_b6465_preparesendbuffer_chat.o"
        "${C_BUILD_DIR}/union_room_chat_b6470_createkeyboardcursorsprite.o"
        "${C_BUILD_DIR}/union_room_chat_b6480_saveregisteredtexts.o"
        "${C_BUILD_DIR}/union_room_chat_b6490_createtextentrysprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6520_freeunionroomchat.o"
        "${C_BUILD_DIR}/union_room_chat_b6520_clearbg0.o"
        "${C_BUILD_DIR}/union_room_chat_b6520_drawkeyboardwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6525_freedisplay.o"
        "${C_BUILD_DIR}/union_room_chat_b6525_startkeyboardcursoranim.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_showkeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_hidekeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_returntokeyboard.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_printinputtext.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_printexitingchat.o"
        "${C_BUILD_DIR}/union_room_chat_b6550_vblankcb_unionroomchatmain.o"
        "${C_BUILD_DIR}/union_room_chat_b6550_loadchatmessageswindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6550_loadkeyboardswapwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6556_display_movekeyboardcursor.o"
        "${C_BUILD_DIR}/union_room_chat_b6556_displaysubtask_done.o"
        "${C_BUILD_DIR}/union_room_chat_b6559_getregisteredtextbyrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6563_cb2_unionroomchatmain.o"
        "${C_BUILD_DIR}/union_room_chat_b6570_deletelastmessagecharacter.o"
        "${C_BUILD_DIR}/union_room_chat_b6573_registertextatrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6573_getlimitedmessagestartptr.o"
        "${C_BUILD_DIR}/union_room_chat_b6582_filltextentrywindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6586_hidestdmessagewindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6611_enterunionroomchat.o"
        "${C_BUILD_DIR}/union_room_chat_b6617_printtextentrystring.o"
        "${C_BUILD_DIR}/union_room_chat_b6628_printchatmessage.o"
        "${C_BUILD_DIR}/union_room_chat_b6665_resetmessageentrybuffer.o"
        "${C_BUILD_DIR}/union_room_chat_b6669_setkeyboardcursorinvisibility.o"
        "${C_BUILD_DIR}/union_room_chat_b6675_switchcaseoflastmessagecharacter.o"
        "${C_BUILD_DIR}/union_room_chat_b6690_getlastcharkeyboardpage.o"
        "${C_BUILD_DIR}/union_room_chat_b6713_display_animatekeyboardcursor.o"
        "${C_BUILD_DIR}/union_room_chat_b6715_display_printsavingdontturnoff.o"
        "${C_BUILD_DIR}/union_room_chat_b6719_getlimitedmessagestartpos.o"
        "${C_BUILD_DIR}/union_room_chat_b6721_getnumoverflowcharsinmessage.o"
        "${C_BUILD_DIR}/union_room_chat_b6721_loadkeyboardwindowgfx.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_askquitchatting.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_asksavechat.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_askoverwritesave.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_askconfirmleaderleave.o"
        "${C_BUILD_DIR}/union_room_chat_b6776_display_destroyyesnodialog.o"
        "${C_BUILD_DIR}/union_room_chat_b6778_setbgtilemapbuffers.o"
        "${C_BUILD_DIR}/union_room_chat_b6785_display_printleaderleft.o"
        "${C_BUILD_DIR}/union_room_chat_b6785_display_printsavedthegame.o"
        "${C_BUILD_DIR}/union_room_chat_b6785_showkeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6795_createrbuttonsprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6806_spritecb_textentrycursor.o"
        "${C_BUILD_DIR}/union_room_chat_b6808_tryallocsprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6810_initscanlineeffect.o"
        "${C_BUILD_DIR}/union_room_chat_b6813_display_updatemessagebuffer.o"
        "${C_BUILD_DIR}/union_room_chat_b6815_tryallocdisplay.o"
        "${C_BUILD_DIR}/union_room_chat_b6863_run_displaysubtasks.o"
        "${C_BUILD_DIR}/union_room_chat_b6861_startdisplaysubtask.o"
        "${C_BUILD_DIR}/union_room_chat_b6853_chat_register.o"
        "${C_BUILD_DIR}/union_room_chat_b6843_cb2_loadinterface.o"
        "${C_BUILD_DIR}/union_room_chat_b6836_chat_drop.o"
        "${C_BUILD_DIR}/union_room_chat_b6836_chat_sendmessage.o"
        "${C_BUILD_DIR}/union_room_chat_b6836_display_loadgfx.o"
        "${C_BUILD_DIR}/union_room_chat_b6830_display_askregistertext.o"
        "${C_BUILD_DIR}/union_room_chat_b6830_display_cancelregister.o"
        "${C_BUILD_DIR}/union_room_chat_b6827_copy_strings_to_sav1.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_chat_join.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_display_switchpages.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_resetgpubgstate.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_finishslidingkeyboard.o"
        "${C_BUILD_DIR}/union_room_chat_b6820_trykeyboardcursorreopen.o"
        "${C_BUILD_DIR}/union_room_chat_b6813_loadchatwindowgfx.o"
        "${C_BUILD_DIR}/union_room_chat_b6813_loadtextentrywindow.o"
    DEPENDS "${ASM_BUILD_DIR}/union_room_chat.o"
        "${C_BUILD_DIR}/union_room_chat_getcurrentkeyboardpage.o"
        "${C_BUILD_DIR}/union_room_chat_getmessageentrybuffer.o"
        "${C_BUILD_DIR}/union_room_chat_getlastreceivedmessage.o"
        "${C_BUILD_DIR}/union_room_chat_getreceivedplayername.o"
        "${B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/union_room_chat_b6363_getreceivedplayerindex.o"
        "${C_BUILD_DIR}/union_room_chat_b6363_gettextentrycursorposition.o"
        "${C_BUILD_DIR}/union_room_chat_b6363_resetdisplaystatedata.o"
        "${C_BUILD_DIR}/union_room_chat_b6366_preparesendbuffer_null.o"
        "${C_BUILD_DIR}/union_room_chat_b6368_setchatfunction.o"
        "${C_BUILD_DIR}/union_room_chat_b6371_getcurrentkeyboardcolandrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6375_getdisplaysubtaskstatus.o"
        "${C_BUILD_DIR}/union_room_chat_b6397_getbufferselectionregion.o"
        "${C_BUILD_DIR}/union_room_chat_b6403_getendofmessageptr.o"
        "${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_join.o"
        "${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_drop.o"
        "${C_BUILD_DIR}/union_room_chat_b6414_preparesendbuffer_disband.o"
        "${C_BUILD_DIR}/union_room_chat_b6417_destroyyesnomenuwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6417_destroystdmessagewindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6426_freesprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6428_chatmessageisnotempty.o"
        "${C_BUILD_DIR}/union_room_chat_b6435_isdisplayloadgfxsubtaskactive.o"
        "${C_BUILD_DIR}/union_room_chat_b6435_processmenuinput.o"
        "${C_BUILD_DIR}/union_room_chat_b6437_getlengthofmessageentry.o"
        "${C_BUILD_DIR}/union_room_chat_b6442_hidekeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6442_loadchatunusedpaletteandclearbg3tile.o"
        "${C_BUILD_DIR}/union_room_chat_b6444_spritecb_textentryarrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6451_getlastcharofmessageptr.o"
        "${C_BUILD_DIR}/union_room_chat_b6458_preparesendbuffer_leave.o"
        "${C_BUILD_DIR}/union_room_chat_b6458_hideyesnomenuwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6458_setregisteredtextpalette.o"
        "${C_BUILD_DIR}/union_room_chat_b6465_preparesendbuffer_chat.o"
        "${C_BUILD_DIR}/union_room_chat_b6470_createkeyboardcursorsprite.o"
        "${C_BUILD_DIR}/union_room_chat_b6480_saveregisteredtexts.o"
        "${C_BUILD_DIR}/union_room_chat_b6490_createtextentrysprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6520_freeunionroomchat.o"
        "${C_BUILD_DIR}/union_room_chat_b6520_clearbg0.o"
        "${C_BUILD_DIR}/union_room_chat_b6520_drawkeyboardwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6525_freedisplay.o"
        "${C_BUILD_DIR}/union_room_chat_b6525_startkeyboardcursoranim.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_showkeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_hidekeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_returntokeyboard.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_printinputtext.o"
        "${C_BUILD_DIR}/union_room_chat_b6531_display_printexitingchat.o"
        "${C_BUILD_DIR}/union_room_chat_b6550_vblankcb_unionroomchatmain.o"
        "${C_BUILD_DIR}/union_room_chat_b6550_loadchatmessageswindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6550_loadkeyboardswapwindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6556_display_movekeyboardcursor.o"
        "${C_BUILD_DIR}/union_room_chat_b6556_displaysubtask_done.o"
        "${C_BUILD_DIR}/union_room_chat_b6559_getregisteredtextbyrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6563_cb2_unionroomchatmain.o"
        "${C_BUILD_DIR}/union_room_chat_b6570_deletelastmessagecharacter.o"
        "${C_BUILD_DIR}/union_room_chat_b6573_registertextatrow.o"
        "${C_BUILD_DIR}/union_room_chat_b6573_getlimitedmessagestartptr.o"
        "${C_BUILD_DIR}/union_room_chat_b6582_filltextentrywindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6586_hidestdmessagewindow.o"
        "${C_BUILD_DIR}/union_room_chat_b6611_enterunionroomchat.o"
        "${C_BUILD_DIR}/union_room_chat_b6617_printtextentrystring.o"
        "${C_BUILD_DIR}/union_room_chat_b6628_printchatmessage.o"
        "${C_BUILD_DIR}/union_room_chat_b6665_resetmessageentrybuffer.o"
        "${C_BUILD_DIR}/union_room_chat_b6669_setkeyboardcursorinvisibility.o"
        "${C_BUILD_DIR}/union_room_chat_b6675_switchcaseoflastmessagecharacter.o"
        "${C_BUILD_DIR}/union_room_chat_b6690_getlastcharkeyboardpage.o"
        "${C_BUILD_DIR}/union_room_chat_b6713_display_animatekeyboardcursor.o"
        "${C_BUILD_DIR}/union_room_chat_b6715_display_printsavingdontturnoff.o"
        "${C_BUILD_DIR}/union_room_chat_b6719_getlimitedmessagestartpos.o"
        "${C_BUILD_DIR}/union_room_chat_b6721_getnumoverflowcharsinmessage.o"
        "${C_BUILD_DIR}/union_room_chat_b6721_loadkeyboardwindowgfx.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_askquitchatting.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_asksavechat.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_askoverwritesave.o"
        "${C_BUILD_DIR}/union_room_chat_b6773_display_askconfirmleaderleave.o"
        "${C_BUILD_DIR}/union_room_chat_b6776_display_destroyyesnodialog.o"
        "${C_BUILD_DIR}/union_room_chat_b6778_setbgtilemapbuffers.o"
        "${C_BUILD_DIR}/union_room_chat_b6785_display_printleaderleft.o"
        "${C_BUILD_DIR}/union_room_chat_b6785_display_printsavedthegame.o"
        "${C_BUILD_DIR}/union_room_chat_b6785_showkeyboardswapmenu.o"
        "${C_BUILD_DIR}/union_room_chat_b6795_createrbuttonsprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6806_spritecb_textentrycursor.o"
        "${C_BUILD_DIR}/union_room_chat_b6808_tryallocsprites.o"
        "${C_BUILD_DIR}/union_room_chat_b6810_initscanlineeffect.o"
        "${C_BUILD_DIR}/union_room_chat_b6813_display_updatemessagebuffer.o"
        "${C_BUILD_DIR}/union_room_chat_b6815_tryallocdisplay.o"
        "${C_BUILD_DIR}/union_room_chat_b6863_run_displaysubtasks.o"
        "${C_BUILD_DIR}/union_room_chat_b6861_startdisplaysubtask.o"
        "${C_BUILD_DIR}/union_room_chat_b6853_chat_register.o"
        "${C_BUILD_DIR}/union_room_chat_b6843_cb2_loadinterface.o"
        "${C_BUILD_DIR}/union_room_chat_b6836_chat_drop.o"
        "${C_BUILD_DIR}/union_room_chat_b6836_chat_sendmessage.o"
        "${C_BUILD_DIR}/union_room_chat_b6836_display_loadgfx.o"
        "${C_BUILD_DIR}/union_room_chat_b6830_display_askregistertext.o"
        "${C_BUILD_DIR}/union_room_chat_b6830_display_cancelregister.o"
        "${C_BUILD_DIR}/union_room_chat_b6827_copy_strings_to_sav1.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_chat_join.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_display_switchpages.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_resetgpubgstate.o"
        "${C_BUILD_DIR}/union_room_chat_b6818_finishslidingkeyboard.o"
        "${C_BUILD_DIR}/union_room_chat_b6820_trykeyboardcursorreopen.o"
        "${C_BUILD_DIR}/union_room_chat_b6813_loadchatwindowgfx.o"
        "${C_BUILD_DIR}/union_room_chat_b6813_loadtextentrywindow.o"
    VERBATIM)
