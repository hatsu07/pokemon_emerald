# Batch5762 original-position matching C composite for dodrio_berry_picking
# Batch6075: two Dodrio no-op callbacks in the existing ld -r composite.
add_agbcc_module(B6075_DODRIO_NOP_1 dodrio_noop_1_b6075 NO_APPEND
    SOURCE dodrio_berry_picking_noop_callbacks DEFINES B6075_DODRIO_NOP_1)
add_agbcc_module(B6075_DODRIO_NOP_2 dodrio_noop_2_b6075 NO_APPEND
    SOURCE dodrio_berry_picking_noop_callbacks DEFINES B6075_DODRIO_NOP_2)
add_agbcc_module(B5762_DODRIO_BERRY_PICKING_GETGFXFUNC dodrio_berry_picking_getgfxfunc NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B5762_DODRIO_BERRY_PICKING_GETGFXFUNC)
add_agbcc_module(B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE dodrio_berry_picking_getplayagainstate NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE)
add_agbcc_module(B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS dodrio_berry_picking_getnumplayers NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS)
add_agbcc_module(B5882_DODRIO_BERRY_PICKING_FREEALLWINDOWBUFFERS_ dodrio_berry_picking_freeallwindowbuffers_ NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B5882_DODRIO_BERRY_PICKING_FREEALLWINDOWBUFFERS_)
add_agbcc_module(B6373_DODRIO_BERRY_PICKING_GETPLAYERIDBYPOS dodrio_berry_picking_b6373_getplayeridbypos NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6373_DODRIO_BERRY_PICKING_GETPLAYERIDBYPOS
    SYMBOL_SIZES "GetPlayerIdByPos=20")
add_agbcc_module(B6397_DODRIO_BERRY_PICKING_ISGFXFUNCACTIVE dodrio_berry_picking_b6397_isgfxfuncactive NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6397_DODRIO_BERRY_PICKING_ISGFXFUNCACTIVE
    SYMBOL_SIZES "IsGfxFuncActive=36")
add_agbcc_module(B6403_DODRIO_BERRY_PICKING_SENDPACKET_READYTOEND dodrio_berry_picking_b6403_sendpacket_readytoend NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6403_DODRIO_BERRY_PICKING_SENDPACKET_READYTOEND
    SYMBOL_SIZES "SendPacket_ReadyToEnd=36")
add_agbcc_module(B6406_DODRIO_BERRY_PICKING_SETALLDODRIOINVISIBILITY dodrio_berry_picking_b6406_setalldodrioinvisibility NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6406_DODRIO_BERRY_PICKING_SETALLDODRIOINVISIBILITY
    SYMBOL_SIZES "SetAllDodrioInvisibility=40")
add_agbcc_module(B6414_DODRIO_BERRY_PICKING_SETALLDODRIODISABLED dodrio_berry_picking_b6414_setalldodriodisabled NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6414_DODRIO_BERRY_PICKING_SETALLDODRIODISABLED
    SYMBOL_SIZES "SetAllDodrioDisabled=44")
add_agbcc_module(B6417_DODRIO_BERRY_PICKING_SETDODRIOANIM dodrio_berry_picking_b6417_setdodrioanim NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6417_DODRIO_BERRY_PICKING_SETDODRIOANIM
    SYMBOL_SIZES "SetDodrioAnim=44")
add_agbcc_module(B6417_DODRIO_BERRY_PICKING_SETBERRYANIM dodrio_berry_picking_b6417_setberryanim NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6417_DODRIO_BERRY_PICKING_SETBERRYANIM
    SYMBOL_SIZES "SetBerryAnim=44")
add_agbcc_module(B6426_DODRIO_BERRY_PICKING_DEBUG_UPDATENUMPLAYERS dodrio_berry_picking_b6426_debug_updatenumplayers NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6426_DODRIO_BERRY_PICKING_DEBUG_UPDATENUMPLAYERS
    SYMBOL_SIZES "Debug_UpdateNumPlayers=24")
add_agbcc_module(B6430_DODRIO_BERRY_PICKING_SETGAMEFUNC dodrio_berry_picking_b6430_setgamefunc NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6430_DODRIO_BERRY_PICKING_SETGAMEFUNC
    SYMBOL_SIZES "SetGameFunc=36")
add_agbcc_module(B6435_DODRIO_BERRY_PICKING_INCREMENTWITHLIMIT dodrio_berry_picking_b6435_incrementwithlimit NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6435_DODRIO_BERRY_PICKING_INCREMENTWITHLIMIT
    SYMBOL_SIZES "IncrementWithLimit=16")
add_agbcc_module(B6435_DODRIO_BERRY_PICKING_MIN dodrio_berry_picking_b6435_min NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6435_DODRIO_BERRY_PICKING_MIN
    SYMBOL_SIZES "Min=16")
add_agbcc_module(B6437_DODRIO_BERRY_PICKING_RESETREADYTOSTART dodrio_berry_picking_b6437_resetreadytostart NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6437_DODRIO_BERRY_PICKING_RESETREADYTOSTART
    SYMBOL_SIZES "ResetReadyToStart=40")
add_agbcc_module(B6442_DODRIO_BERRY_PICKING_INITMONINFO dodrio_berry_picking_b6442_initmoninfo NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6442_DODRIO_BERRY_PICKING_INITMONINFO
    SYMBOL_SIZES "InitMonInfo=20")
add_agbcc_module(B6442_DODRIO_BERRY_PICKING_CREATETASK_ dodrio_berry_picking_b6442_createtask_ NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6442_DODRIO_BERRY_PICKING_CREATETASK_
    SYMBOL_SIZES "CreateTask_=16")
add_agbcc_module(B6442_DODRIO_BERRY_PICKING_SHOWDODRIOBERRYPICKINGRECORDS dodrio_berry_picking_b6442_showdodrioberrypickingrecords NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6442_DODRIO_BERRY_PICKING_SHOWDODRIOBERRYPICKINGRECORDS
    SYMBOL_SIZES "ShowDodrioBerryPickingRecords=32")
add_agbcc_module(B6451_DODRIO_BERRY_PICKING_LOADUSERWINDOWFRAMEGFX dodrio_berry_picking_b6451_loaduserwindowframegfx NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6451_DODRIO_BERRY_PICKING_LOADUSERWINDOWFRAMEGFX
    SYMBOL_SIZES "LoadUserWindowFrameGfx=16")
add_agbcc_module(B6451_DODRIO_BERRY_PICKING_TASK_TRYRUNGFXFUNC dodrio_berry_picking_b6451_task_tryrungfxfunc NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6451_DODRIO_BERRY_PICKING_TASK_TRYRUNGFXFUNC
    SYMBOL_SIZES "Task_TryRunGfxFunc=36")
add_agbcc_module(B6460_DODRIO_BERRY_PICKING_CREATEDODRIOGAMETASK dodrio_berry_picking_b6460_createdodriogametask NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6460_DODRIO_BERRY_PICKING_CREATEDODRIOGAMETASK
    SYMBOL_SIZES "CreateDodrioGameTask=36")
add_agbcc_module(B6465_DODRIO_BERRY_PICKING_WAITGAMESTART dodrio_berry_picking_b6465_waitgamestart NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6465_DODRIO_BERRY_PICKING_WAITGAMESTART
    SYMBOL_SIZES "WaitGameStart=40")
add_agbcc_module(B6465_DODRIO_BERRY_PICKING_SENDPACKET_PICKSTATE dodrio_berry_picking_b6465_sendpacket_pickstate NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6465_DODRIO_BERRY_PICKING_SENDPACKET_PICKSTATE
    SYMBOL_SIZES "SendPacket_PickState=44")
add_agbcc_module(B6467_DODRIO_BERRY_PICKING_STOPGFXFUNCS dodrio_berry_picking_b6467_stopgfxfuncs NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6467_DODRIO_BERRY_PICKING_STOPGFXFUNCS
    SYMBOL_SIZES "StopGfxFuncs=44")
add_agbcc_module(B6485_DODRIO_BERRY_PICKING_INITCOUNTDOWN dodrio_berry_picking_b6485_initcountdown NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6485_DODRIO_BERRY_PICKING_INITCOUNTDOWN
    SYMBOL_SIZES "InitCountdown=56")
add_agbcc_module(B6485_DODRIO_BERRY_PICKING_READYTOENDGAME_LEADER dodrio_berry_picking_b6485_readytoendgame_leader NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6485_DODRIO_BERRY_PICKING_READYTOENDGAME_LEADER
    SYMBOL_SIZES "ReadyToEndGame_Leader=64")
add_agbcc_module(B6490_DODRIO_BERRY_PICKING_FREEDODRIOSPRITES dodrio_berry_picking_b6490_freedodriosprites NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6490_DODRIO_BERRY_PICKING_FREEDODRIOSPRITES
    SYMBOL_SIZES "FreeDodrioSprites=64")
add_agbcc_module(B6495_DODRIO_BERRY_PICKING_GETACTIVEBERRYCOLUMNS dodrio_berry_picking_b6495_getactiveberrycolumns NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6495_DODRIO_BERRY_PICKING_GETACTIVEBERRYCOLUMNS
    SYMBOL_SIZES "GetActiveBerryColumns=92")
add_agbcc_module(B6520_DODRIO_BERRY_PICKING_RESETTASKSANDSPRITES dodrio_berry_picking_b6520_resettasksandsprites NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6520_DODRIO_BERRY_PICKING_RESETTASKSANDSPRITES
    SYMBOL_SIZES "ResetTasksAndSprites=20")
add_agbcc_module(B6520_DODRIO_BERRY_PICKING_VBLANKCB_DODRIOGAME dodrio_berry_picking_b6520_vblankcb_dodriogame NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6520_DODRIO_BERRY_PICKING_VBLANKCB_DODRIOGAME
    SYMBOL_SIZES "VBlankCB_DodrioGame=20")
add_agbcc_module(B6520_DODRIO_BERRY_PICKING_RESETBERRYANDSTATUSBARSPRITES dodrio_berry_picking_b6520_resetberryandstatusbarsprites NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6520_DODRIO_BERRY_PICKING_RESETBERRYANDSTATUSBARSPRITES
    SYMBOL_SIZES "ResetBerryAndStatusBarSprites=44")
add_agbcc_module(B6522_DODRIO_BERRY_PICKING_WAITENDGAME_MEMBER dodrio_berry_picking_b6522_waitendgame_member NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6522_DODRIO_BERRY_PICKING_WAITENDGAME_MEMBER
    SYMBOL_SIZES "WaitEndGame_Member=24")
add_agbcc_module(B6525_DODRIO_BERRY_PICKING_GETHIGHESTSCORE dodrio_berry_picking_b6525_gethighestscore NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6525_DODRIO_BERRY_PICKING_GETHIGHESTSCORE
    SYMBOL_SIZES "GetHighestScore=68")
add_agbcc_module(B6550_DODRIO_BERRY_PICKING_CB2_DODRIOGAME dodrio_berry_picking_b6550_cb2_dodriogame NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6550_DODRIO_BERRY_PICKING_CB2_DODRIOGAME
    SYMBOL_SIZES "CB2_DodrioGame=24")
add_agbcc_module(B6550_DODRIO_BERRY_PICKING_UPDATEGAME_LEADER dodrio_berry_picking_b6550_updategame_leader NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6550_DODRIO_BERRY_PICKING_UPDATEGAME_LEADER
    SYMBOL_SIZES "UpdateGame_Leader=52")
add_agbcc_module(B6550_DODRIO_BERRY_PICKING_UPDATEGAME_MEMBER dodrio_berry_picking_b6550_updategame_member NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6550_DODRIO_BERRY_PICKING_UPDATEGAME_MEMBER
    SYMBOL_SIZES "UpdateGame_Member=52")
add_agbcc_module(B6550_DODRIO_BERRY_PICKING_LOADWINDOWFRAMEGFX dodrio_berry_picking_b6550_loadwindowframegfx NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6550_DODRIO_BERRY_PICKING_LOADWINDOWFRAMEGFX
    SYMBOL_SIZES "LoadWindowFrameGfx=52")

# batch6576: four batch6575 linked-and-ROM-proven pure C
add_agbcc_module(B6576_DODRIO_BERRY_PICKING_GETPLAYERIDATCOLUMN dodrio_berry_picking_b6576_getplayeridatcolumn NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6576_DODRIO_BERRY_PICKING_GETPLAYERIDATCOLUMN
    SYMBOL_SIZES "GetPlayerIdAtColumn=36")

# batch6599: five batch6598 linked-and-ROM-proven pure C
add_agbcc_module(B6599_DODRIO_BERRY_PICKING_ALLLINKBLOCKSRECEIVED dodrio_berry_picking_b6599_alllinkblocksreceived NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6599_DODRIO_BERRY_PICKING_ALLLINKBLOCKSRECEIVED
    SYMBOL_SIZES "AllLinkBlocksReceived=40")

# batch6608: four batch6607 linked-and-ROM-proven pure C
add_agbcc_module(B6608_DODRIO_BERRY_PICKING_ISTOTALBERRIESMISSEDOVER10 dodrio_berry_picking_b6608_istotalberriesmissedover10 NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6608_DODRIO_BERRY_PICKING_ISTOTALBERRIESMISSEDOVER10
    SYMBOL_SIZES "IsTotalBerriesMissedOver10=48")



add_agbcc_module(B6655_DODRIO_BERRY_PICKING_START_MISSED_INTRO_ANIMS dodrio_berry_picking_b6655_start_missed_intro_anims NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6655_DODRIO_BERRY_PICKING_START_MISSED_INTRO_ANIMS
    SYMBOL_SIZES "StartDodrioMissedAnim=56" "StartDodrioIntroAnim=56")

add_agbcc_module(B6661_DODRIO_BERRY_PICKING_RESETPICKSTATE dodrio_berry_picking_b6661_resetpickstate NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6661_DODRIO_BERRY_PICKING_RESETPICKSTATE
    SYMBOL_SIZES "ResetPickState=36")

add_agbcc_module(B6665_DODRIO_BERRY_PICKING_GETBERRYRESULT dodrio_berry_picking_b6665_getberryresult NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6665_DODRIO_BERRY_PICKING_GETBERRYRESULT
    SYMBOL_SIZES "GetBerryResult=32")
add_agbcc_module(B6665_DODRIO_BERRY_PICKING_GETSCORERESULTS dodrio_berry_picking_b6665_getscoreresults NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6665_DODRIO_BERRY_PICKING_GETSCORERESULTS
    SYMBOL_SIZES "GetScoreResults=32")

add_agbcc_module(B6667_DODRIO_BERRY_PICKING_DODRIOGAME_GETPRIZEITEMID dodrio_berry_picking_b6667_dodriogame_getprizeitemid NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6667_DODRIO_BERRY_PICKING_DODRIOGAME_GETPRIZEITEMID
    SYMBOL_SIZES "DodrioGame_GetPrizeItemId=36")

add_agbcc_module(B6690_DODRIO_BERRY_PICKING_SETBERRYYPOS dodrio_berry_picking_b6690_setberryypos NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6690_DODRIO_BERRY_PICKING_SETBERRYYPOS
    SYMBOL_SIZES "SetBerryYPos=40")
add_agbcc_module(B6690_DODRIO_BERRY_PICKING_UNUSEDSETSPRITEPOS dodrio_berry_picking_b6690_unusedsetspritepos NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6690_DODRIO_BERRY_PICKING_UNUSEDSETSPRITEPOS
    SYMBOL_SIZES "UnusedSetSpritePos=36")

add_agbcc_module(B6704_DODRIO_BERRY_PICKING_RESETGFXSTATE dodrio_berry_picking_b6704_resetgfxstate NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6704_DODRIO_BERRY_PICKING_RESETGFXSTATE
    SYMBOL_SIZES "ResetGfxState=56")

add_agbcc_module(B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOSTART dodrio_berry_picking_b6707_recvpacket_readytostart NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOSTART
    SYMBOL_SIZES "RecvPacket_ReadyToStart=52")
add_agbcc_module(B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOEND dodrio_berry_picking_b6707_recvpacket_readytoend NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOEND
    SYMBOL_SIZES "RecvPacket_ReadyToEnd=52")

add_agbcc_module(B6782_DODRIO_BERRY_PICKING_SENDPACKET_READYTOSTART dodrio_berry_picking_b6782_sendpacket_readytostart NO_APPEND
    SOURCE dodrio_berry_picking DEFINES B6782_DODRIO_BERRY_PICKING_SENDPACKET_READYTOSTART
    SYMBOL_SIZES "SendPacket_ReadyToStart=44")

set(B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/dodrio_berry_picking_matching_partial.ld")
file(WRITE "${B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6520_resettasksandsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6520_after_resettasksandsprites)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6485_initcountdown.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6485_after_initcountdown)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6465_waitgamestart.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6465_after_waitgamestart)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6522_waitendgame_member.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6522_after_waitendgame_member)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6599_alllinkblocksreceived.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6598_after_dodrio_berry_picking_alllinkblocksreceived)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6550_cb2_dodriogame.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6550_after_cb2_dodriogame)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6520_vblankcb_dodriogame.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6520_after_vblankcb_dodriogame)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6442_initmoninfo.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6442_after_initmoninfo)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6442_createtask_.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6442_after_createtask_)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6460_createdodriogametask.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6460_after_createdodriogametask)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6430_setgamefunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6430_after_setgamefunc)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6414_setalldodriodisabled.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6414_after_setalldodriodisabled)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6550_updategame_leader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6550_after_updategame_leader)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6550_updategame_member.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6550_after_updategame_member)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6495_getactiveberrycolumns.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6495_after_getactiveberrycolumns)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6437_resetreadytostart.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6437_after_resetreadytostart)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6485_readytoendgame_leader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6485_after_readytoendgame_leader)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6576_getplayeridatcolumn.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6575_after_dodrio_berry_picking_getplayeridatcolumn)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6608_istotalberriesmissedover10.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6607_after_dodrio_berry_picking_istotalberriesmissedover10)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6661_resetpickstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6661_after_resetpickstate)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6667_dodriogame_getprizeitemid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6667_after_dodriogame_getprizeitemid)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_getnumplayers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.dodrio_berry_picking_after_getnumplayers)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6665_getberryresult.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6665_after_getberryresult)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6525_gethighestscore.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6525_after_gethighestscore)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6665_getscoreresults.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6665_after_getscoreresults)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6435_incrementwithlimit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6435_after_incrementwithlimit)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6435_min.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6435_after_min)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6373_getplayeridbypos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6373_after_getplayeridbypos)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6442_showdodrioberrypickingrecords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6442_after_showdodrioberrypickingrecords)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6426_debug_updatenumplayers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6426_after_debug_updatenumplayers)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6782_sendpacket_readytostart.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6782_after_sendpacket_readytostart)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6707_recvpacket_readytostart.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6707_after_recvpacket_readytostart)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6465_sendpacket_pickstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6465_after_sendpacket_pickstate)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6403_sendpacket_readytoend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6403_after_sendpacket_readytoend)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6707_recvpacket_readytoend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6707_after_recvpacket_readytoend)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6655_start_missed_intro_anims.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6655_after_startdodriointroanim)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6490_freedodriosprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6490_after_freedodriosprites)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6406_setalldodrioinvisibility.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6406_after_setalldodrioinvisibility)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6417_setdodrioanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6417_after_setdodrioanim)\n"
    "    \"${C_BUILD_DIR}/dodrio_noop_1_b6075.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6075_dodrio_after_1)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6690_setberryypos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6690_after_setberryypos)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6417_setberryanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6417_after_setberryanim)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6690_unusedsetspritepos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6690_after_unusedsetspritepos)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6520_resetberryandstatusbarsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6520_after_resetberryandstatusbarsprites)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6550_loadwindowframegfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6550_after_loadwindowframegfx)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6451_loaduserwindowframegfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6451_after_loaduserwindowframegfx)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6704_resetgfxstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6704_after_resetgfxstate)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_freeallwindowbuffers_.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.dodrio_berry_picking_after_freeallwindowbuffers_)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6451_task_tryrungfxfunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6451_after_task_tryrungfxfunc)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6467_stopgfxfuncs.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6467_after_stopgfxfuncs)\n"
    "    \"${C_BUILD_DIR}/dodrio_noop_2_b6075.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6075_dodrio_after_2)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_getgfxfunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.dodrio_berry_picking_after_getgfxfunc)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_b6397_isgfxfuncactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.b6397_after_isgfxfuncactive)\n"
    "    \"${C_BUILD_DIR}/dodrio_berry_picking_getplayagainstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/dodrio_berry_picking.o\"(.text.dodrio_berry_picking_after_getplayagainstate)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/dodrio_berry_picking_matching.o"
    COMMAND ${LD} -r -T "${B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/dodrio_berry_picking_matching.o"
        "${ASM_BUILD_DIR}/dodrio_berry_picking.o"
        "${C_BUILD_DIR}/dodrio_noop_1_b6075.o"
        "${C_BUILD_DIR}/dodrio_noop_2_b6075.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getnumplayers.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getgfxfunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getplayagainstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_freeallwindowbuffers_.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6373_getplayeridbypos.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6397_isgfxfuncactive.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6403_sendpacket_readytoend.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6406_setalldodrioinvisibility.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6414_setalldodriodisabled.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6417_setdodrioanim.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6417_setberryanim.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6426_debug_updatenumplayers.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6430_setgamefunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6435_incrementwithlimit.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6435_min.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6437_resetreadytostart.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6442_initmoninfo.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6442_createtask_.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6442_showdodrioberrypickingrecords.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6451_loaduserwindowframegfx.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6451_task_tryrungfxfunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6460_createdodriogametask.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6465_waitgamestart.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6465_sendpacket_pickstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6467_stopgfxfuncs.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6485_initcountdown.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6485_readytoendgame_leader.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6490_freedodriosprites.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6495_getactiveberrycolumns.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6520_resettasksandsprites.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6520_vblankcb_dodriogame.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6520_resetberryandstatusbarsprites.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6522_waitendgame_member.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6525_gethighestscore.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_cb2_dodriogame.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_updategame_leader.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_updategame_member.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_loadwindowframegfx.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6576_getplayeridatcolumn.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6599_alllinkblocksreceived.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6608_istotalberriesmissedover10.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6655_start_missed_intro_anims.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6661_resetpickstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6665_getberryresult.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6665_getscoreresults.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6667_dodriogame_getprizeitemid.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6690_setberryypos.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6690_unusedsetspritepos.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6704_resetgfxstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6707_recvpacket_readytostart.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6707_recvpacket_readytoend.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6782_sendpacket_readytostart.o"
    DEPENDS "${ASM_BUILD_DIR}/dodrio_berry_picking.o"
        "${C_BUILD_DIR}/dodrio_noop_1_b6075.o"
        "${C_BUILD_DIR}/dodrio_noop_2_b6075.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getnumplayers.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getgfxfunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_getplayagainstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_freeallwindowbuffers_.o"
        "${B5762_DODRIO_BERRY_PICKING_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6373_getplayeridbypos.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6397_isgfxfuncactive.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6403_sendpacket_readytoend.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6406_setalldodrioinvisibility.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6414_setalldodriodisabled.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6417_setdodrioanim.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6417_setberryanim.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6426_debug_updatenumplayers.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6430_setgamefunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6435_incrementwithlimit.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6435_min.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6437_resetreadytostart.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6442_initmoninfo.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6442_createtask_.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6442_showdodrioberrypickingrecords.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6451_loaduserwindowframegfx.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6451_task_tryrungfxfunc.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6460_createdodriogametask.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6465_waitgamestart.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6465_sendpacket_pickstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6467_stopgfxfuncs.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6485_initcountdown.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6485_readytoendgame_leader.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6490_freedodriosprites.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6495_getactiveberrycolumns.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6520_resettasksandsprites.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6520_vblankcb_dodriogame.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6520_resetberryandstatusbarsprites.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6522_waitendgame_member.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6525_gethighestscore.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_cb2_dodriogame.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_updategame_leader.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_updategame_member.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6550_loadwindowframegfx.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6576_getplayeridatcolumn.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6599_alllinkblocksreceived.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6608_istotalberriesmissedover10.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6655_start_missed_intro_anims.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6661_resetpickstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6665_getberryresult.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6665_getscoreresults.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6667_dodriogame_getprizeitemid.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6690_setberryypos.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6690_unusedsetspritepos.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6704_resetgfxstate.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6707_recvpacket_readytostart.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6707_recvpacket_readytoend.o"
        "${C_BUILD_DIR}/dodrio_berry_picking_b6782_sendpacket_readytostart.o"
    VERBATIM)
