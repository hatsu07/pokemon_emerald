add_agbcc_module(B6100_NAMING_DUMMYGENDERICON naming_screen_dummygendericon_b6100 NO_APPEND
    SOURCE naming_screen DEFINES B6100_NAMING_DUMMYGENDERICON
    SYMBOL_SIZES
        "DummyGenderIcon=4"
)
add_agbcc_module(B6100_NAMING_INPUTSTATE_2 naming_screen_inputstate2_b6100 NO_APPEND
    SOURCE naming_screen DEFINES B6100_NAMING_INPUTSTATE_2
    SYMBOL_SIZES
        "InputState_2=8"
)
add_agbcc_module(B6100_NAMING_TASKDUMMY2 naming_screen_taskdummy2_b6100 NO_APPEND
    SOURCE naming_screen DEFINES B6100_NAMING_TASKDUMMY2
    SYMBOL_SIZES
        "TaskDummy2=4"
)
add_agbcc_module(B6100_NAMING_PAGESWAPSPRITE_IDLE naming_screen_pageswapspriteidle_b6100 NO_APPEND
    SOURCE naming_screen DEFINES B6100_NAMING_PAGESWAPSPRITE_IDLE
    SYMBOL_SIZES
        "PageSwapSprite_Idle=4"
)
# Batch5774 original-position matching C composite for naming_screen
add_agbcc_module(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS naming_screen_ispageswapanimnotinprogress NO_APPEND
    SOURCE naming_screen DEFINES B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS
    SYMBOL_SIZES
        "IsPageSwapAnimNotInProgress=32"
)
add_agbcc_module(B5774_NAMING_SCREEN_SETCURSORPOS naming_screen_setcursorpos NO_APPEND
    SOURCE naming_screen DEFINES B5774_NAMING_SCREEN_SETCURSORPOS
    SYMBOL_SIZES
        "SetCursorPos=32"
)
add_agbcc_module(B6386_NAMING_SCREEN_STARTBUTTONFLASH naming_screen_b6386_startbuttonflash NO_APPEND
    SOURCE naming_screen DEFINES B6386_NAMING_SCREEN_STARTBUTTONFLASH
    SYMBOL_SIZES "StartButtonFlash=32")
add_agbcc_module(B6389_NAMING_SCREEN_PAGESWAPANIMSTATE_INIT naming_screen_b6389_pageswapanimstate_init NO_APPEND
    SOURCE naming_screen DEFINES B6389_NAMING_SCREEN_PAGESWAPANIMSTATE_INIT
    SYMBOL_SIZES "PageSwapAnimState_Init=40")
add_agbcc_module(B6389_NAMING_SCREEN_GETCURSORPOS naming_screen_b6389_getcursorpos NO_APPEND
    SOURCE naming_screen DEFINES B6389_NAMING_SCREEN_GETCURSORPOS
    SYMBOL_SIZES "GetCursorPos=44")
add_agbcc_module(B6392_NAMING_SCREEN_STARTPAGESWAPBUTTONANIM naming_screen_b6392_startpageswapbuttonanim NO_APPEND
    SOURCE naming_screen DEFINES B6392_NAMING_SCREEN_STARTPAGESWAPBUTTONANIM
    SYMBOL_SIZES "StartPageSwapButtonAnim=52")
add_agbcc_module(B6411_NAMING_SCREEN_ADDTEXTCHARACTER naming_screen_b6411_addtextcharacter NO_APPEND
    SOURCE naming_screen DEFINES B6411_NAMING_SCREEN_ADDTEXTCHARACTER
    SYMBOL_SIZES "AddTextCharacter=40")
add_agbcc_module(B6414_NAMING_SCREEN_RESTOREBUTTONCOLOR naming_screen_b6414_restorebuttoncolor NO_APPEND
    SOURCE naming_screen DEFINES B6414_NAMING_SCREEN_RESTOREBUTTONCOLOR
    SYMBOL_SIZES "RestoreButtonColor=40")
add_agbcc_module(B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENPLAYER naming_screen_b6414_debug_namingscreenplayer NO_APPEND
    SOURCE naming_screen DEFINES B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENPLAYER
    SYMBOL_SIZES "Debug_NamingScreenPlayer=40")
add_agbcc_module(B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENBOX naming_screen_b6414_debug_namingscreenbox NO_APPEND
    SOURCE naming_screen DEFINES B6414_NAMING_SCREEN_DEBUG_NAMINGSCREENBOX
    SYMBOL_SIZES "Debug_NamingScreenBox=40")
add_agbcc_module(B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENCAUGHTMON naming_screen_b6417_debug_namingscreencaughtmon NO_APPEND
    SOURCE naming_screen DEFINES B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENCAUGHTMON
    SYMBOL_SIZES "Debug_NamingScreenCaughtMon=40")
add_agbcc_module(B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENNICKNAME naming_screen_b6417_debug_namingscreennickname NO_APPEND
    SOURCE naming_screen DEFINES B6417_NAMING_SCREEN_DEBUG_NAMINGSCREENNICKNAME
    SYMBOL_SIZES "Debug_NamingScreenNickname=40")
add_agbcc_module(B6426_NAMING_SCREEN_MAINSTATE_HANDLEINPUT naming_screen_b6426_mainstate_handleinput NO_APPEND
    SOURCE naming_screen DEFINES B6426_NAMING_SCREEN_MAINSTATE_HANDLEINPUT
    SYMBOL_SIZES "MainState_HandleInput=16")
add_agbcc_module(B6428_NAMING_SCREEN_NAMINGSCREEN_INPUTSTATE_OVERRIDE naming_screen_b6428_namingscreen_inputstate_override NO_APPEND
    SOURCE naming_screen DEFINES B6428_NAMING_SCREEN_NAMINGSCREEN_INPUTSTATE_OVERRIDE
    SYMBOL_SIZES "NamingScreen_InputState_Override=36")
add_agbcc_module(B6435_NAMING_SCREEN_CREATENAMINGSCREENTASK naming_screen_b6435_createnamingscreentask NO_APPEND
    SOURCE naming_screen DEFINES B6435_NAMING_SCREEN_CREATENAMINGSCREENTASK
    SYMBOL_SIZES "CreateNamingScreenTask=28")
add_agbcc_module(B6435_NAMING_SCREEN_STARTPAGESWAPANIM naming_screen_b6435_startpageswapanim NO_APPEND
    SOURCE naming_screen DEFINES B6435_NAMING_SCREEN_STARTPAGESWAPANIM
    SYMBOL_SIZES "StartPageSwapAnim=32")
add_agbcc_module(B6435_NAMING_SCREEN_PAGESWAPANIMSTATE_DONE naming_screen_b6435_pageswapanimstate_done NO_APPEND
    SOURCE naming_screen DEFINES B6435_NAMING_SCREEN_PAGESWAPANIMSTATE_DONE
    SYMBOL_SIZES "PageSwapAnimState_Done=28")
add_agbcc_module(B6435_NAMING_SCREEN_NAMINGSCREEN_INITDISPLAYMODE naming_screen_b6435_namingscreen_initdisplaymode NO_APPEND
    SOURCE naming_screen DEFINES B6435_NAMING_SCREEN_NAMINGSCREEN_INITDISPLAYMODE
    SYMBOL_SIZES "NamingScreen_InitDisplayMode=16")
add_agbcc_module(B6442_NAMING_SCREEN_NAMINGSCREEN_MOVECURSORTOOKBUTTON naming_screen_b6442_namingscreen_movecursortookbutton NO_APPEND
    SOURCE naming_screen DEFINES B6442_NAMING_SCREEN_NAMINGSCREEN_MOVECURSORTOOKBUTTON
    SYMBOL_SIZES "NamingScreen_MoveCursorToOKButton=16")
add_agbcc_module(B6442_NAMING_SCREEN_INPUTINIT naming_screen_b6442_inputinit NO_APPEND
    SOURCE naming_screen DEFINES B6442_NAMING_SCREEN_INPUTINIT
    SYMBOL_SIZES "InputInit=20")
add_agbcc_module(B6444_NAMING_SCREEN_GETINPUTEVENT naming_screen_b6444_getinputevent NO_APPEND
    SOURCE naming_screen DEFINES B6444_NAMING_SCREEN_GETINPUTEVENT
    SYMBOL_SIZES "GetInputEvent=36")
add_agbcc_module(B6451_NAMING_SCREEN_ISPLAYERORWALDANAMINGSCREEN naming_screen_b6451_isplayerorwaldanamingscreen NO_APPEND
    SOURCE naming_screen DEFINES B6451_NAMING_SCREEN_ISPLAYERORWALDANAMINGSCREEN
    SYMBOL_SIZES "IsPlayerOrWaldaNamingScreen=40")
add_agbcc_module(B6451_NAMING_SCREEN_CREATEHELPERTASKS naming_screen_b6451_createhelpertasks NO_APPEND
    SOURCE naming_screen DEFINES B6451_NAMING_SCREEN_CREATEHELPERTASKS
    SYMBOL_SIZES "CreateHelperTasks=16")
add_agbcc_module(B6453_NAMING_SCREEN_NAMINGSCREEN_PAGETONEXTGFXID naming_screen_b6453_namingscreen_pagetonextgfxid NO_APPEND
    SOURCE naming_screen DEFINES B6453_NAMING_SCREEN_NAMINGSCREEN_PAGETONEXTGFXID
    SYMBOL_SIZES "NamingScreen_PageToNextGfxId=36")
add_agbcc_module(B6458_NAMING_SCREEN_KEYBOARDKEYHANDLER_BACKSPACE naming_screen_b6458_keyboardkeyhandler_backspace NO_APPEND
    SOURCE naming_screen DEFINES B6458_NAMING_SCREEN_KEYBOARDKEYHANDLER_BACKSPACE
    SYMBOL_SIZES "KeyboardKeyHandler_Backspace=36")
add_agbcc_module(B6458_NAMING_SCREEN_NAMINGSCREEN_TURNOFFSCREEN naming_screen_b6458_namingscreen_turnoffscreen NO_APPEND
    SOURCE naming_screen DEFINES B6458_NAMING_SCREEN_NAMINGSCREEN_TURNOFFSCREEN
    SYMBOL_SIZES "NamingScreen_TurnOffScreen=20")
add_agbcc_module(B6460_NAMING_SCREEN_MOVECURSORTOOKBUTTON naming_screen_b6460_movecursortookbutton NO_APPEND
    SOURCE naming_screen DEFINES B6460_NAMING_SCREEN_MOVECURSORTOOKBUTTON
    SYMBOL_SIZES "MoveCursorToOKButton=40")
add_agbcc_module(B6460_NAMING_SCREEN_SETINPUTSTATE naming_screen_b6460_setinputstate NO_APPEND
    SOURCE naming_screen DEFINES B6460_NAMING_SCREEN_SETINPUTSTATE
    SYMBOL_SIZES "SetInputState=44")
add_agbcc_module(B6460_NAMING_SCREEN_DRAWBGTILEMAP naming_screen_b6460_drawbgtilemap NO_APPEND
    SOURCE naming_screen DEFINES B6460_NAMING_SCREEN_DRAWBGTILEMAP
    SYMBOL_SIZES "DrawBgTilemap=20")
add_agbcc_module(B6465_NAMING_SCREEN_SPRITECB_PAGESWAP naming_screen_b6465_spritecb_pageswap NO_APPEND
    SOURCE naming_screen DEFINES B6465_NAMING_SCREEN_SPRITECB_PAGESWAP
    SYMBOL_SIZES "SpriteCB_PageSwap=40")
add_agbcc_module(B6465_NAMING_SCREEN_KEYBOARDKEYHANDLER_PAGE naming_screen_b6465_keyboardkeyhandler_page NO_APPEND
    SOURCE naming_screen DEFINES B6465_NAMING_SCREEN_KEYBOARDKEYHANDLER_PAGE
    SYMBOL_SIZES "KeyboardKeyHandler_Page=40")
add_agbcc_module(B6470_NAMING_SCREEN_SQUISHCURSOR naming_screen_b6470_squishcursor NO_APPEND
    SOURCE naming_screen DEFINES B6470_NAMING_SCREEN_SQUISHCURSOR
    SYMBOL_SIZES "SquishCursor=44")
add_agbcc_module(B6475_NAMING_SCREEN_MAINSTATE_BEGINFADEINOUT naming_screen_b6475_mainstate_beginfadeinout NO_APPEND
    SOURCE naming_screen DEFINES B6475_NAMING_SCREEN_MAINSTATE_BEGINFADEINOUT
    SYMBOL_SIZES "MainState_BeginFadeInOut=52")
add_agbcc_module(B6482_NAMING_SCREEN_GETKEYROLEATCURSORPOS naming_screen_b6482_getkeyroleatcursorpos NO_APPEND
    SOURCE naming_screen DEFINES B6482_NAMING_SCREEN_GETKEYROLEATCURSORPOS
    SYMBOL_SIZES "GetKeyRoleAtCursorPos=56")
add_agbcc_module(B6482_NAMING_SCREEN_KEYBOARDKEYHANDLER_OK naming_screen_b6482_keyboardkeyhandler_ok NO_APPEND
    SOURCE naming_screen DEFINES B6482_NAMING_SCREEN_KEYBOARDKEYHANDLER_OK
    SYMBOL_SIZES "KeyboardKeyHandler_OK=60")
add_agbcc_module(B6485_NAMING_SCREEN_MAINSTATE_WAITFADEIN naming_screen_b6485_mainstate_waitfadein NO_APPEND
    SOURCE naming_screen DEFINES B6485_NAMING_SCREEN_MAINSTATE_WAITFADEIN
    SYMBOL_SIZES "MainState_WaitFadeIn=60")
add_agbcc_module(B6485_NAMING_SCREEN_NAMINGSCREEN_CREATEPCICON naming_screen_b6485_namingscreen_createpcicon NO_APPEND
    SOURCE naming_screen DEFINES B6485_NAMING_SCREEN_NAMINGSCREEN_CREATEPCICON
    SYMBOL_SIZES "NamingScreen_CreatePCIcon=64")
add_agbcc_module(B6490_NAMING_SCREEN_PAGESWAPSPRITE_INIT naming_screen_b6490_pageswapsprite_init NO_APPEND
    SOURCE naming_screen DEFINES B6490_NAMING_SCREEN_PAGESWAPSPRITE_INIT
    SYMBOL_SIZES "PageSwapSprite_Init=84")
add_agbcc_module(B6492_NAMING_SCREEN_MAINSTATE_WAITSENTTOPCMESSAGE naming_screen_b6492_mainstate_waitsenttopcmessage NO_APPEND
    SOURCE naming_screen DEFINES B6492_NAMING_SCREEN_MAINSTATE_WAITSENTTOPCMESSAGE
    SYMBOL_SIZES "MainState_WaitSentToPCMessage=60")
add_agbcc_module(B6495_NAMING_SCREEN_CANADDDAKUTEN naming_screen_b6495_canadddakuten NO_APPEND
    SOURCE naming_screen DEFINES B6495_NAMING_SCREEN_CANADDDAKUTEN
    SYMBOL_SIZES "CanAddDakuten=88")
add_agbcc_module(B6520_NAMING_SCREEN_MAINSTATE_MOVETOOKBUTTON naming_screen_b6520_mainstate_movetookbutton NO_APPEND
    SOURCE naming_screen DEFINES B6520_NAMING_SCREEN_MAINSTATE_MOVETOOKBUTTON
    SYMBOL_SIZES "MainState_MoveToOKButton=48")
add_agbcc_module(B6531_NAMING_SCREEN_DRAWGENDERICON naming_screen_b6531_drawgendericon NO_APPEND
    SOURCE naming_screen DEFINES B6531_NAMING_SCREEN_DRAWGENDERICON
    SYMBOL_SIZES "DrawGenderIcon=112")
add_agbcc_module(B6536_NAMING_SCREEN_TRYSTARTBUTTONFLASH naming_screen_b6536_trystartbuttonflash NO_APPEND
    SOURCE naming_screen DEFINES B6536_NAMING_SCREEN_TRYSTARTBUTTONFLASH
    SYMBOL_SIZES "TryStartButtonFlash=116")
add_agbcc_module(B6547_NAMING_SCREEN_TASK_UPDATEBUTTONFLASH naming_screen_b6547_task_updatebuttonflash NO_APPEND
    SOURCE naming_screen DEFINES B6547_NAMING_SCREEN_TASK_UPDATEBUTTONFLASH
    SYMBOL_SIZES "Task_UpdateButtonFlash=184")
add_agbcc_module(B6550_NAMING_SCREEN_KEYBOARDKEYHANDLER_CHARACTER naming_screen_b6550_keyboardkeyhandler_character NO_APPEND
    SOURCE naming_screen DEFINES B6550_NAMING_SCREEN_KEYBOARDKEYHANDLER_CHARACTER
    SYMBOL_SIZES "KeyboardKeyHandler_Character=76")
add_agbcc_module(B6550_NAMING_SCREEN_CHOOSE_NAME_OR_WORDS_SCREEN_APPLY_BG_PALS naming_screen_b6550_choose_name_or_words_screen_apply_bg_pals NO_APPEND
    SOURCE naming_screen DEFINES B6550_NAMING_SCREEN_CHOOSE_NAME_OR_WORDS_SCREEN_APPLY_BG_PALS
    SYMBOL_SIZES "choose_name_or_words_screen_apply_bg_pals=48")
add_agbcc_module(B6550_NAMING_SCREEN_CB2_NAMINGSCREEN naming_screen_b6550_cb2_namingscreen NO_APPEND
    SOURCE naming_screen DEFINES B6550_NAMING_SCREEN_CB2_NAMINGSCREEN
    SYMBOL_SIZES "CB2_NamingScreen=24")

# batch6556: linked-and-ROM-proven pure C
add_agbcc_module(B6556_NAMING_SCREEN_SWAPKEYBOARDPAGE naming_screen_b6556_swapkeyboardpage NO_APPEND
    SOURCE naming_screen DEFINES B6556_NAMING_SCREEN_SWAPKEYBOARDPAGE
    SYMBOL_SIZES "SwapKeyboardPage=24")

# batch6570: ten batch6569 linked-and-ROM-proven pure C
add_agbcc_module(B6570_NAMING_SCREEN_CREATESPRITES naming_screen_b6570_createsprites NO_APPEND
    SOURCE naming_screen DEFINES B6570_NAMING_SCREEN_CREATESPRITES
    SYMBOL_SIZES "CreateSprites=28")


set(B5774_NAMING_SCREEN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/naming_screen_matching_partial.ld")
file(WRITE "${B5774_NAMING_SCREEN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6435_createnamingscreentask.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6435_after_createnamingscreentask)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6451_isplayerorwaldanamingscreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6451_after_isplayerorwaldanamingscreen)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6453_namingscreen_pagetonextgfxid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6453_after_namingscreen_pagetonextgfxid)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6485_mainstate_waitfadein.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6485_after_mainstate_waitfadein)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6426_mainstate_handleinput.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6426_after_mainstate_handleinput)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6520_mainstate_movetookbutton.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6520_after_mainstate_movetookbutton)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6475_mainstate_beginfadeinout.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6475_after_mainstate_beginfadeinout)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6492_mainstate_waitsenttopcmessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6492_after_mainstate_waitsenttopcmessage)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6435_startpageswapanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6435_after_startpageswapanim)\n"
    "    \"${C_BUILD_DIR}/naming_screen_ispageswapanimnotinprogress.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.naming_screen_after_ispageswapanimnotinprogress)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6389_pageswapanimstate_init.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6389_after_pageswapanimstate_init)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6435_pageswapanimstate_done.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6435_after_pageswapanimstate_done)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6460_movecursortookbutton.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6460_after_movecursortookbutton)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6536_trystartbuttonflash.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6536_after_trystartbuttonflash)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6547_task_updatebuttonflash.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6547_after_task_updatebuttonflash)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6414_restorebuttoncolor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6414_after_restorebuttoncolor)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6386_startbuttonflash.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6386_after_startbuttonflash)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6570_createsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6569_after_naming_screen_createsprites)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6389_getcursorpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6389_after_getcursorpos)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6442_namingscreen_movecursortookbutton.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6442_after_namingscreen_movecursortookbutton)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6470_squishcursor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6470_after_squishcursor)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6482_getkeyroleatcursorpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6482_after_getkeyroleatcursorpos)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6392_startpageswapbuttonanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6392_after_startpageswapbuttonanim)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6465_spritecb_pageswap.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6465_after_spritecb_pageswap)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6490_pageswapsprite_init.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6490_after_pageswapsprite_init)\n"
    "    \"${C_BUILD_DIR}/naming_screen_pageswapspriteidle_b6100.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6100_naming_after_pageswapspriteidle)\n"
    "    \"${C_BUILD_DIR}/naming_screen_taskdummy2_b6100.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6100_naming_after_taskdummy2)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6485_namingscreen_createpcicon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6485_after_namingscreen_createpcicon)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6550_keyboardkeyhandler_character.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6550_after_keyboardkeyhandler_character)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6465_keyboardkeyhandler_page.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6465_after_keyboardkeyhandler_page)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6458_keyboardkeyhandler_backspace.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6458_after_keyboardkeyhandler_backspace)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6482_keyboardkeyhandler_ok.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6482_after_keyboardkeyhandler_ok)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6556_swapkeyboardpage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6553_after_naming_screen_swapkeyboardpage)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6442_inputinit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6442_after_inputinit)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6444_getinputevent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6444_after_getinputevent)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6460_setinputstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6460_after_setinputstate)\n"
    "    \"${C_BUILD_DIR}/naming_screen_inputstate2_b6100.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6100_naming_after_inputstate2)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6428_namingscreen_inputstate_override.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6428_after_namingscreen_inputstate_override)\n"
    "    \"${C_BUILD_DIR}/naming_screen_dummygendericon_b6100.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6100_naming_after_dummygendericon)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6531_drawgendericon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6531_after_drawgendericon)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6411_addtextcharacter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6411_after_addtextcharacter)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6495_canadddakuten.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6495_after_canadddakuten)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6451_createhelpertasks.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6451_after_createhelpertasks)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6550_choose_name_or_words_screen_apply_bg_pals.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6550_after_choose_name_or_words_screen_apply_bg_pals)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6460_drawbgtilemap.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6460_after_drawbgtilemap)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6550_cb2_namingscreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6550_after_cb2_namingscreen)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6458_namingscreen_turnoffscreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6458_after_namingscreen_turnoffscreen)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6435_namingscreen_initdisplaymode.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6435_after_namingscreen_initdisplaymode)\n"
    "    \"${C_BUILD_DIR}/naming_screen_setcursorpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.naming_screen_after_setcursorpos)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6414_debug_namingscreenplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6414_after_debug_namingscreenplayer)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6414_debug_namingscreenbox.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6414_after_debug_namingscreenbox)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6417_debug_namingscreencaughtmon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6417_after_debug_namingscreencaughtmon)\n"
    "    \"${C_BUILD_DIR}/naming_screen_b6417_debug_namingscreennickname.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.b6417_after_debug_namingscreennickname)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/naming_screen_matching.o"
    COMMAND ${LD} -r -T "${B5774_NAMING_SCREEN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/naming_screen_matching.o"
        "${ASM_BUILD_DIR}/naming_screen.o"
        "${C_BUILD_DIR}/naming_screen_ispageswapanimnotinprogress.o"
        "${C_BUILD_DIR}/naming_screen_setcursorpos.o"
        "${C_BUILD_DIR}/naming_screen_pageswapspriteidle_b6100.o"
        "${C_BUILD_DIR}/naming_screen_taskdummy2_b6100.o"
        "${C_BUILD_DIR}/naming_screen_inputstate2_b6100.o"
        "${C_BUILD_DIR}/naming_screen_dummygendericon_b6100.o"
        "${C_BUILD_DIR}/naming_screen_b6386_startbuttonflash.o"
        "${C_BUILD_DIR}/naming_screen_b6389_pageswapanimstate_init.o"
        "${C_BUILD_DIR}/naming_screen_b6389_getcursorpos.o"
        "${C_BUILD_DIR}/naming_screen_b6392_startpageswapbuttonanim.o"
        "${C_BUILD_DIR}/naming_screen_b6411_addtextcharacter.o"
        "${C_BUILD_DIR}/naming_screen_b6414_restorebuttoncolor.o"
        "${C_BUILD_DIR}/naming_screen_b6414_debug_namingscreenplayer.o"
        "${C_BUILD_DIR}/naming_screen_b6414_debug_namingscreenbox.o"
        "${C_BUILD_DIR}/naming_screen_b6417_debug_namingscreencaughtmon.o"
        "${C_BUILD_DIR}/naming_screen_b6417_debug_namingscreennickname.o"
        "${C_BUILD_DIR}/naming_screen_b6426_mainstate_handleinput.o"
        "${C_BUILD_DIR}/naming_screen_b6428_namingscreen_inputstate_override.o"
        "${C_BUILD_DIR}/naming_screen_b6435_createnamingscreentask.o"
        "${C_BUILD_DIR}/naming_screen_b6435_startpageswapanim.o"
        "${C_BUILD_DIR}/naming_screen_b6435_pageswapanimstate_done.o"
        "${C_BUILD_DIR}/naming_screen_b6435_namingscreen_initdisplaymode.o"
        "${C_BUILD_DIR}/naming_screen_b6442_namingscreen_movecursortookbutton.o"
        "${C_BUILD_DIR}/naming_screen_b6442_inputinit.o"
        "${C_BUILD_DIR}/naming_screen_b6444_getinputevent.o"
        "${C_BUILD_DIR}/naming_screen_b6451_isplayerorwaldanamingscreen.o"
        "${C_BUILD_DIR}/naming_screen_b6451_createhelpertasks.o"
        "${C_BUILD_DIR}/naming_screen_b6453_namingscreen_pagetonextgfxid.o"
        "${C_BUILD_DIR}/naming_screen_b6458_keyboardkeyhandler_backspace.o"
        "${C_BUILD_DIR}/naming_screen_b6458_namingscreen_turnoffscreen.o"
        "${C_BUILD_DIR}/naming_screen_b6460_movecursortookbutton.o"
        "${C_BUILD_DIR}/naming_screen_b6460_setinputstate.o"
        "${C_BUILD_DIR}/naming_screen_b6460_drawbgtilemap.o"
        "${C_BUILD_DIR}/naming_screen_b6465_spritecb_pageswap.o"
        "${C_BUILD_DIR}/naming_screen_b6465_keyboardkeyhandler_page.o"
        "${C_BUILD_DIR}/naming_screen_b6470_squishcursor.o"
        "${C_BUILD_DIR}/naming_screen_b6475_mainstate_beginfadeinout.o"
        "${C_BUILD_DIR}/naming_screen_b6482_getkeyroleatcursorpos.o"
        "${C_BUILD_DIR}/naming_screen_b6482_keyboardkeyhandler_ok.o"
        "${C_BUILD_DIR}/naming_screen_b6485_mainstate_waitfadein.o"
        "${C_BUILD_DIR}/naming_screen_b6485_namingscreen_createpcicon.o"
        "${C_BUILD_DIR}/naming_screen_b6490_pageswapsprite_init.o"
        "${C_BUILD_DIR}/naming_screen_b6492_mainstate_waitsenttopcmessage.o"
        "${C_BUILD_DIR}/naming_screen_b6495_canadddakuten.o"
        "${C_BUILD_DIR}/naming_screen_b6520_mainstate_movetookbutton.o"
        "${C_BUILD_DIR}/naming_screen_b6531_drawgendericon.o"
        "${C_BUILD_DIR}/naming_screen_b6536_trystartbuttonflash.o"
        "${C_BUILD_DIR}/naming_screen_b6547_task_updatebuttonflash.o"
        "${C_BUILD_DIR}/naming_screen_b6550_keyboardkeyhandler_character.o"
        "${C_BUILD_DIR}/naming_screen_b6550_choose_name_or_words_screen_apply_bg_pals.o"
        "${C_BUILD_DIR}/naming_screen_b6550_cb2_namingscreen.o"
        "${C_BUILD_DIR}/naming_screen_b6556_swapkeyboardpage.o"
        "${C_BUILD_DIR}/naming_screen_b6570_createsprites.o"
    DEPENDS "${ASM_BUILD_DIR}/naming_screen.o"
        "${C_BUILD_DIR}/naming_screen_ispageswapanimnotinprogress.o"
        "${C_BUILD_DIR}/naming_screen_setcursorpos.o"
        "${C_BUILD_DIR}/naming_screen_pageswapspriteidle_b6100.o"
        "${C_BUILD_DIR}/naming_screen_taskdummy2_b6100.o"
        "${C_BUILD_DIR}/naming_screen_inputstate2_b6100.o"
        "${C_BUILD_DIR}/naming_screen_dummygendericon_b6100.o"
        "${B5774_NAMING_SCREEN_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/naming_screen_b6386_startbuttonflash.o"
        "${C_BUILD_DIR}/naming_screen_b6389_pageswapanimstate_init.o"
        "${C_BUILD_DIR}/naming_screen_b6389_getcursorpos.o"
        "${C_BUILD_DIR}/naming_screen_b6392_startpageswapbuttonanim.o"
        "${C_BUILD_DIR}/naming_screen_b6411_addtextcharacter.o"
        "${C_BUILD_DIR}/naming_screen_b6414_restorebuttoncolor.o"
        "${C_BUILD_DIR}/naming_screen_b6414_debug_namingscreenplayer.o"
        "${C_BUILD_DIR}/naming_screen_b6414_debug_namingscreenbox.o"
        "${C_BUILD_DIR}/naming_screen_b6417_debug_namingscreencaughtmon.o"
        "${C_BUILD_DIR}/naming_screen_b6417_debug_namingscreennickname.o"
        "${C_BUILD_DIR}/naming_screen_b6426_mainstate_handleinput.o"
        "${C_BUILD_DIR}/naming_screen_b6428_namingscreen_inputstate_override.o"
        "${C_BUILD_DIR}/naming_screen_b6435_createnamingscreentask.o"
        "${C_BUILD_DIR}/naming_screen_b6435_startpageswapanim.o"
        "${C_BUILD_DIR}/naming_screen_b6435_pageswapanimstate_done.o"
        "${C_BUILD_DIR}/naming_screen_b6435_namingscreen_initdisplaymode.o"
        "${C_BUILD_DIR}/naming_screen_b6442_namingscreen_movecursortookbutton.o"
        "${C_BUILD_DIR}/naming_screen_b6442_inputinit.o"
        "${C_BUILD_DIR}/naming_screen_b6444_getinputevent.o"
        "${C_BUILD_DIR}/naming_screen_b6451_isplayerorwaldanamingscreen.o"
        "${C_BUILD_DIR}/naming_screen_b6451_createhelpertasks.o"
        "${C_BUILD_DIR}/naming_screen_b6453_namingscreen_pagetonextgfxid.o"
        "${C_BUILD_DIR}/naming_screen_b6458_keyboardkeyhandler_backspace.o"
        "${C_BUILD_DIR}/naming_screen_b6458_namingscreen_turnoffscreen.o"
        "${C_BUILD_DIR}/naming_screen_b6460_movecursortookbutton.o"
        "${C_BUILD_DIR}/naming_screen_b6460_setinputstate.o"
        "${C_BUILD_DIR}/naming_screen_b6460_drawbgtilemap.o"
        "${C_BUILD_DIR}/naming_screen_b6465_spritecb_pageswap.o"
        "${C_BUILD_DIR}/naming_screen_b6465_keyboardkeyhandler_page.o"
        "${C_BUILD_DIR}/naming_screen_b6470_squishcursor.o"
        "${C_BUILD_DIR}/naming_screen_b6475_mainstate_beginfadeinout.o"
        "${C_BUILD_DIR}/naming_screen_b6482_getkeyroleatcursorpos.o"
        "${C_BUILD_DIR}/naming_screen_b6482_keyboardkeyhandler_ok.o"
        "${C_BUILD_DIR}/naming_screen_b6485_mainstate_waitfadein.o"
        "${C_BUILD_DIR}/naming_screen_b6485_namingscreen_createpcicon.o"
        "${C_BUILD_DIR}/naming_screen_b6490_pageswapsprite_init.o"
        "${C_BUILD_DIR}/naming_screen_b6492_mainstate_waitsenttopcmessage.o"
        "${C_BUILD_DIR}/naming_screen_b6495_canadddakuten.o"
        "${C_BUILD_DIR}/naming_screen_b6520_mainstate_movetookbutton.o"
        "${C_BUILD_DIR}/naming_screen_b6531_drawgendericon.o"
        "${C_BUILD_DIR}/naming_screen_b6536_trystartbuttonflash.o"
        "${C_BUILD_DIR}/naming_screen_b6547_task_updatebuttonflash.o"
        "${C_BUILD_DIR}/naming_screen_b6550_keyboardkeyhandler_character.o"
        "${C_BUILD_DIR}/naming_screen_b6550_choose_name_or_words_screen_apply_bg_pals.o"
        "${C_BUILD_DIR}/naming_screen_b6550_cb2_namingscreen.o"
        "${C_BUILD_DIR}/naming_screen_b6556_swapkeyboardpage.o"
        "${C_BUILD_DIR}/naming_screen_b6570_createsprites.o"
    VERBATIM)
