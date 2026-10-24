# batch6878: StartTransfer, 16-byte Thumb-exact C89.
add_agbcc_module(B6878_LINK_START_TRANSFER link_b6878_starttransfer NO_APPEND
    SOURCE link DEFINES B6878_LINK_START_TRANSFER
    SYMBOL_SIZES "StartTransfer=16")

# Matching C functions at their original ASM offsets.
# Raw ASM is a composite input, not a final-link input.
add_agbcc_module(LINK_GET_BERRY_KEY_SEND_ATTEMPTS link_getberryblenderkeysendattempts NO_APPEND
    SOURCE link DEFINES LINK_GET_BERRY_KEY_SEND_ATTEMPTS)
add_agbcc_module(LINK_GET_SAVED_PLAYER_COUNT link_getsavedplayercount NO_APPEND
    SOURCE link DEFINES LINK_GET_SAVED_PLAYER_COUNT)
add_agbcc_module(LINK_GET_SAVED_MULTIPLAYER_ID link_getsavedmultiplayerid NO_APPEND
    SOURCE link DEFINES LINK_GET_SAVED_MULTIPLAYER_ID)
add_agbcc_module(LINK_GET_DUMMY2 link_getdummy2 NO_APPEND
    SOURCE link DEFINES LINK_GET_DUMMY2)
add_agbcc_module(LINK_SET_SUPPRESS_LINK_ERROR_MESSAGE link_setsuppresslinkerrormessage NO_APPEND
    SOURCE link DEFINES LINK_SET_SUPPRESS_LINK_ERROR_MESSAGE)
add_agbcc_module(LINK_GET_WIRELESS_COMM_TYPE link_getwirelesscommtype NO_APPEND
    SOURCE link DEFINES LINK_GET_WIRELESS_COMM_TYPE)
add_agbcc_module(LINK_SET_LOCAL_LINK_PLAYER_ID link_setlocallinkplayerid NO_APPEND
    SOURCE link DEFINES LINK_SET_LOCAL_LINK_PLAYER_ID)
add_agbcc_module(LINK_GET_LINK_PLAYER_TRAINER_ID link_getlinkplayertrainerid NO_APPEND
    SOURCE link DEFINES LINK_GET_LINK_PLAYER_TRAINER_ID)
add_agbcc_module(LINK_SET_LINK_DEBUG_VALUES link_setlinkdebugvalues NO_APPEND
    SOURCE link DEFINES LINK_SET_LINK_DEBUG_VALUES)
add_agbcc_module(LINK_GET_LINK_PLAYER_COUNT_2 link_getlinkplayercount_2 NO_APPEND
    SOURCE link DEFINES LINK_GET_LINK_PLAYER_COUNT_2)
add_agbcc_module(LINK_SET_LINK_ERROR_BUFFER link_setlinkerrorbuffer NO_APPEND
    SOURCE link DEFINES LINK_SET_LINK_ERROR_BUFFER)
add_agbcc_module(LINK_GET_SIO_MULTI_SI link_getsiomultisi NO_APPEND
    SOURCE link DEFINES LINK_GET_SIO_MULTI_SI)
add_agbcc_module(LINK_IS_LINK_CONNECTION_ESTABLISHED link_islinkconnectionestablished NO_APPEND
    SOURCE link DEFINES LINK_IS_LINK_CONNECTION_ESTABLISHED)
add_agbcc_module(LINK_IS_LINK_RECV_QUEUE_AT_OVERWORLD_MAX link_islinkrecvqueueatoverworldmax NO_APPEND
    SOURCE link DEFINES LINK_IS_LINK_RECV_QUEUE_AT_OVERWORLD_MAX)
add_agbcc_module(B5798_LINK_HASLINKERROROCCURRED link_haslinkerroroccurred NO_APPEND
    SOURCE link DEFINES B5798_LINK_HASLINKERROROCCURRED)
add_agbcc_module(B6359_LINK_LINKCB_BLOCKSENDEND link_b6359_linkcb_blocksendend NO_APPEND
    SOURCE link DEFINES B6359_LINK_LINKCB_BLOCKSENDEND
    SYMBOL_SIZES "LinkCB_BlockSendEnd=12")
add_agbcc_module(B6371_LINK_RESETBLOCKSEND link_b6371_resetblocksend NO_APPEND
    SOURCE link DEFINES B6371_LINK_RESETBLOCKSEND
    SYMBOL_SIZES "ResetBlockSend=20")
add_agbcc_module(B6371_LINK_RESETLINKPLAYERCOUNT link_b6371_resetlinkplayercount NO_APPEND
    SOURCE link DEFINES B6371_LINK_RESETLINKPLAYERCOUNT
    SYMBOL_SIZES "ResetLinkPlayerCount=20")
add_agbcc_module(B6397_LINK_LINKTESTCALCBLOCKCHECKSUM link_b6397_linktestcalcblockchecksum NO_APPEND
    SOURCE link DEFINES B6397_LINK_LINKTESTCALCBLOCKCHECKSUM
    SYMBOL_SIZES "LinkTestCalcBlockChecksum=48")
add_agbcc_module(B6400_LINK_LINKCB_BLOCKSENDBEGIN link_b6400_linkcb_blocksendbegin NO_APPEND
    SOURCE link DEFINES B6400_LINK_LINKCB_BLOCKSENDBEGIN
    SYMBOL_SIZES "LinkCB_BlockSendBegin=36")
add_agbcc_module(B6408_LINK_ISSIOMULTIMASTER link_b6408_issiomultimaster NO_APPEND
    SOURCE link DEFINES B6408_LINK_ISSIOMULTIMASTER
    SYMBOL_SIZES "IsSioMultiMaster=40")
add_agbcc_module(B6411_LINK_CHECKSHOULDADVANCELINKSTATE link_b6411_checkshouldadvancelinkstate NO_APPEND
    SOURCE link DEFINES B6411_LINK_CHECKSHOULDADVANCELINKSTATE
    SYMBOL_SIZES "CheckShouldAdvanceLinkState=40")
add_agbcc_module(B6417_LINK_CLEARLINKCALLBACK link_b6417_clearlinkcallback NO_APPEND
    SOURCE link DEFINES B6417_LINK_CLEARLINKCALLBACK
    SYMBOL_SIZES "ClearLinkCallback=32")
add_agbcc_module(B6417_LINK_CLEARLINKCALLBACK_2 link_b6417_clearlinkcallback_2 NO_APPEND
    SOURCE link DEFINES B6417_LINK_CLEARLINKCALLBACK_2
    SYMBOL_SIZES "ClearLinkCallback_2=32")
add_agbcc_module(B6421_LINK_CHECKMASTERORSLAVE link_b6421_checkmasterorslave NO_APPEND
    SOURCE link DEFINES B6421_LINK_CHECKMASTERORSLAVE
    SYMBOL_SIZES "CheckMasterOrSlave=44")
add_agbcc_module(B6426_LINK_SETWIRELESSCOMMTYPE1 link_b6426_setwirelesscommtype1 NO_APPEND
    SOURCE link DEFINES B6426_LINK_SETWIRELESSCOMMTYPE1
    SYMBOL_SIZES "SetWirelessCommType1=28")
add_agbcc_module(B6426_LINK_SETWIRELESSCOMMTYPE0_INTERNAL link_b6426_setwirelesscommtype0_internal NO_APPEND
    SOURCE link DEFINES B6426_LINK_SETWIRELESSCOMMTYPE0_INTERNAL
    SYMBOL_SIZES "SetWirelessCommType0_Internal=28")
add_agbcc_module(B6426_LINK_SETWIRELESSCOMMTYPE0 link_b6426_setwirelesscommtype0 NO_APPEND
    SOURCE link DEFINES B6426_LINK_SETWIRELESSCOMMTYPE0
    SYMBOL_SIZES "SetWirelessCommType0=28")
add_agbcc_module(B6435_LINK_LINKCB_SENDHELDKEYS link_b6435_linkcb_sendheldkeys NO_APPEND
    SOURCE link DEFINES B6435_LINK_LINKCB_SENDHELDKEYS
    SYMBOL_SIZES "LinkCB_SendHeldKeys=28")
add_agbcc_module(B6435_LINK_OPENLINKTIMED link_b6435_openlinktimed NO_APPEND
    SOURCE link DEFINES B6435_LINK_OPENLINKTIMED
    SYMBOL_SIZES "OpenLinkTimed=28")
add_agbcc_module(B6435_LINK_BITMASK_ALL_LINK_PLAYERS_BUT_SELF link_b6435_bitmask_all_link_players_but_self NO_APPEND
    SOURCE link DEFINES B6435_LINK_BITMASK_ALL_LINK_PLAYERS_BUT_SELF
    SYMBOL_SIZES "bitmask_all_link_players_but_self=28")
add_agbcc_module(B6442_LINK_TASK_DESTROYSELF link_b6442_task_destroyself NO_APPEND
    SOURCE link DEFINES B6442_LINK_TASK_DESTROYSELF
    SYMBOL_SIZES "Task_DestroySelf=16")
add_agbcc_module(B6442_LINK_LINK_ANYPARTNERSPLAYINGRUBYORSAPPHIRE link_b6442_link_anypartnersplayingrubyorsapphire NO_APPEND
    SOURCE link DEFINES B6442_LINK_LINK_ANYPARTNERSPLAYINGRUBYORSAPPHIRE
    SYMBOL_SIZES "Link_AnyPartnersPlayingRubyOrSapphire=24")
add_agbcc_module(B6442_LINK_LINKCB_BERRYBLENDERSENDHELDKEYS link_b6442_linkcb_berryblendersendheldkeys NO_APPEND
    SOURCE link DEFINES B6442_LINK_LINKCB_BERRYBLENDERSENDHELDKEYS
    SYMBOL_SIZES "LinkCB_BerryBlenderSendHeldKeys=32")
add_agbcc_module(B6442_LINK_SENDBERRYBLENDERNOSPACEFORPOKEBLOCKS link_b6442_sendberryblendernospaceforpokeblocks NO_APPEND
    SOURCE link DEFINES B6442_LINK_SENDBERRYBLENDERNOSPACEFORPOKEBLOCKS
    SYMBOL_SIZES "SendBerryBlenderNoSpaceForPokeblocks=16")
add_agbcc_module(B6442_LINK_RESETSERIAL link_b6442_resetserial NO_APPEND
    SOURCE link DEFINES B6442_LINK_RESETSERIAL
    SYMBOL_SIZES "ResetSerial=16")
add_agbcc_module(B6451_LINK_CLEARSAVEDLINKPLAYERS link_b6451_clearsavedlinkplayers NO_APPEND
    SOURCE link DEFINES B6451_LINK_CLEARSAVEDLINKPLAYERS
    SYMBOL_SIZES "ClearSavedLinkPlayers=36")
add_agbcc_module(B6451_LINK_TIMER3INTR link_b6451_timer3intr NO_APPEND
    SOURCE link DEFINES B6451_LINK_TIMER3INTR
    SYMBOL_SIZES "Timer3Intr=16")
add_agbcc_module(B6455_LINK_RESETLINKPLAYERS link_b6455_resetlinkplayers NO_APPEND
    SOURCE link DEFINES B6455_LINK_RESETLINKPLAYERS
    SYMBOL_SIZES "ResetLinkPlayers=36")
add_agbcc_module(B6455_LINK_GETSAVEDLINKPLAYERCOUNTASBITFLAGS link_b6455_getsavedlinkplayercountasbitflags NO_APPEND
    SOURCE link DEFINES B6455_LINK_GETSAVEDLINKPLAYERCOUNTASBITFLAGS
    SYMBOL_SIZES "GetSavedLinkPlayerCountAsBitFlags=48")
add_agbcc_module(B6458_LINK_STARTSENDINGKEYSTOLINK link_b6458_startsendingkeystolink NO_APPEND
    SOURCE link DEFINES B6458_LINK_STARTSENDINGKEYSTOLINK
    SYMBOL_SIZES "StartSendingKeysToLink=36")
add_agbcc_module(B6458_LINK_SETBLOCKRECEIVEDFLAG link_b6458_setblockreceivedflag NO_APPEND
    SOURCE link DEFINES B6458_LINK_SETBLOCKRECEIVEDFLAG
    SYMBOL_SIZES "SetBlockReceivedFlag=44")
add_agbcc_module(B6462_LINK_INITLINK link_b6462_initlink NO_APPEND
    SOURCE link DEFINES B6462_LINK_INITLINK
    SYMBOL_SIZES "InitLink=44")
add_agbcc_module(B6467_LINK_GETMULTIPLAYERID link_b6467_getmultiplayerid NO_APPEND
    SOURCE link DEFINES B6467_LINK_GETMULTIPLAYERID
    SYMBOL_SIZES "GetMultiplayerId=40")
add_agbcc_module(B6470_LINK_SENDRECVDONE link_b6470_sendrecvdone NO_APPEND
    SOURCE link DEFINES B6470_LINK_SENDRECVDONE
    SYMBOL_SIZES "SendRecvDone=48")
add_agbcc_module(B6472_LINK_GETLINKPLAYERCOUNT link_b6472_getlinkplayercount NO_APPEND
    SOURCE link DEFINES B6472_LINK_GETLINKPLAYERCOUNT
    SYMBOL_SIZES "GetLinkPlayerCount=44")
add_agbcc_module(B6475_LINK_SENDBLOCK link_b6475_sendblock NO_APPEND
    SOURCE link DEFINES B6475_LINK_SENDBLOCK
    SYMBOL_SIZES "SendBlock=44")
add_agbcc_module(B6475_LINK_LINKCB_REQUESTPLAYERDATAEXCHANGE link_b6475_linkcb_requestplayerdataexchange NO_APPEND
    SOURCE link DEFINES B6475_LINK_LINKCB_REQUESTPLAYERDATAEXCHANGE
    SYMBOL_SIZES "LinkCB_RequestPlayerDataExchange=44")
add_agbcc_module(B6475_LINK_INITTIMER link_b6475_inittimer NO_APPEND
    SOURCE link DEFINES B6475_LINK_INITTIMER
    SYMBOL_SIZES "InitTimer=48")
add_agbcc_module(B6475_LINK_STOPTIMER link_b6475_stoptimer NO_APPEND
    SOURCE link DEFINES B6475_LINK_STOPTIMER
    SYMBOL_SIZES "StopTimer=52")
add_agbcc_module(B6480_LINK_ISLINKTASKFINISHED link_b6480_islinktaskfinished NO_APPEND
    SOURCE link DEFINES B6480_LINK_ISLINKTASKFINISHED
    SYMBOL_SIZES "IsLinkTaskFinished=48")
add_agbcc_module(B6480_LINK_LINKCB_READYCLOSELINK link_b6480_linkcb_readycloselink NO_APPEND
    SOURCE link DEFINES B6480_LINK_LINKCB_READYCLOSELINK
    SYMBOL_SIZES "LinkCB_ReadyCloseLink=44")
add_agbcc_module(B6480_LINK_LINKCB_STANDBY link_b6480_linkcb_standby NO_APPEND
    SOURCE link DEFINES B6480_LINK_LINKCB_STANDBY
    SYMBOL_SIZES "LinkCB_Standby=44")
add_agbcc_module(B6485_LINK_CLOSELINK link_b6485_closelink NO_APPEND
    SOURCE link DEFINES B6485_LINK_CLOSELINK
    SYMBOL_SIZES "CloseLink=48")
add_agbcc_module(B6485_LINK_SETBERRYBLENDERLINKCALLBACK link_b6485_setberryblenderlinkcallback NO_APPEND
    SOURCE link DEFINES B6485_LINK_SETBERRYBLENDERLINKCALLBACK
    SYMBOL_SIZES "SetBerryBlenderLinkCallback=52")
add_agbcc_module(B6485_LINK_RESETBLOCKRECEIVEDFLAG link_b6485_resetblockreceivedflag NO_APPEND
    SOURCE link DEFINES B6485_LINK_RESETBLOCKRECEIVEDFLAG
    SYMBOL_SIZES "ResetBlockReceivedFlag=52")
add_agbcc_module(B6487_LINK_GETBLOCKRECEIVEDSTATUS link_b6487_getblockreceivedstatus NO_APPEND
    SOURCE link DEFINES B6487_LINK_GETBLOCKRECEIVEDSTATUS
    SYMBOL_SIZES "GetBlockReceivedStatus=56")
add_agbcc_module(B6490_LINK_SETLINKSTANDBYCALLBACK link_b6490_setlinkstandbycallback NO_APPEND
    SOURCE link DEFINES B6490_LINK_SETLINKSTANDBYCALLBACK
    SYMBOL_SIZES "SetLinkStandbyCallback=56")
add_agbcc_module(B6495_LINK_LINKTEST_PRNTHEX link_b6495_linktest_prnthex NO_APPEND
    SOURCE link DEFINES B6495_LINK_LINKTEST_PRNTHEX
    SYMBOL_SIZES "LinkTest_prnthex=84")
add_agbcc_module(B6495_LINK_SETCLOSELINKCALLBACKANDTYPE link_b6495_setcloselinkcallbackandtype NO_APPEND
    SOURCE link DEFINES B6495_LINK_SETCLOSELINKCALLBACKANDTYPE
    SYMBOL_SIZES "SetCloseLinkCallbackAndType=64")
add_agbcc_module(B6495_LINK_SETCLOSELINKCALLBACK link_b6495_setcloselinkcallback NO_APPEND
    SOURCE link DEFINES B6495_LINK_SETCLOSELINKCALLBACK
    SYMBOL_SIZES "SetCloseLinkCallback=76")
add_agbcc_module(B6497_LINK_SENDBLOCKREQUEST link_b6497_sendblockrequest NO_APPEND
    SOURCE link DEFINES B6497_LINK_SENDBLOCKREQUEST
    SYMBOL_SIZES "SendBlockRequest=72")
add_agbcc_module(B6502_LINK_LINKCB_STANDBYFORALL link_b6502_linkcb_standbyforall NO_APPEND
    SOURCE link DEFINES B6502_LINK_LINKCB_STANDBYFORALL
    SYMBOL_SIZES "LinkCB_StandbyForAll=88")
add_agbcc_module(B6502_LINK_CHECKERRORSTATUS link_b6502_checkerrorstatus NO_APPEND
    SOURCE link DEFINES B6502_LINK_CHECKERRORSTATUS
    SYMBOL_SIZES "CheckErrorStatus=100")
add_agbcc_module(B6520_LINK_VBLANKCB_LINKERROR link_b6520_vblankcb_linkerror NO_APPEND
    SOURCE link DEFINES B6520_LINK_VBLANKCB_LINKERROR
    SYMBOL_SIZES "VBlankCB_LinkError=20")
add_agbcc_module(B6528_LINK_INITBLOCKSEND link_b6528_initblocksend NO_APPEND
    SOURCE link DEFINES B6528_LINK_INITBLOCKSEND
    SYMBOL_SIZES "InitBlockSend=112")
set(LINK_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/link_matching_partial.ld")
file(WRITE "${LINK_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/link_b6442_task_destroyself.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6442_after_task_destroyself)\n"
    "    \"${C_BUILD_DIR}/link_setlocallinkplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_setlocallinkplayerid)\n"
    "    \"${C_BUILD_DIR}/link_b6520_vblankcb_linkerror.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6520_after_vblankcb_linkerror)\n"
    "    \"${C_BUILD_DIR}/link_b6462_initlink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6462_after_initlink)\n"
    "    \"${C_BUILD_DIR}/link_b6485_closelink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6485_after_closelink)\n"
    "    \"${C_BUILD_DIR}/link_b6458_startsendingkeystolink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6458_after_startsendingkeystolink)\n"
    "    \"${C_BUILD_DIR}/link_b6435_linkcb_sendheldkeys.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6435_after_linkcb_sendheldkeys)\n"
    "    \"${C_BUILD_DIR}/link_b6417_clearlinkcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6417_after_clearlinkcallback)\n"
    "    \"${C_BUILD_DIR}/link_b6417_clearlinkcallback_2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6417_after_clearlinkcallback_2)\n"
    "    \"${C_BUILD_DIR}/link_b6472_getlinkplayercount.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6472_after_getlinkplayercount)\n"
    "    \"${C_BUILD_DIR}/link_b6442_link_anypartnersplayingrubyorsapphire.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6442_after_link_anypartnersplayingrubyorsapphire)\n"
    "    \"${C_BUILD_DIR}/link_b6435_openlinktimed.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6435_after_openlinktimed)\n"
    "    \"${C_BUILD_DIR}/link_getlinkplayertrainerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getlinkplayertrainerid)\n"
    "    \"${C_BUILD_DIR}/link_b6455_resetlinkplayers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6455_after_resetlinkplayers)\n"
    "    \"${C_BUILD_DIR}/link_b6371_resetblocksend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6371_after_resetblocksend)\n"
    "    \"${C_BUILD_DIR}/link_b6528_initblocksend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6528_after_initblocksend)\n"
    "    \"${C_BUILD_DIR}/link_b6400_linkcb_blocksendbegin.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6400_after_linkcb_blocksendbegin)\n"
    "    \"${C_BUILD_DIR}/link_b6359_linkcb_blocksendend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6359_after_linkcb_blocksendend)\n"
    "    \"${C_BUILD_DIR}/link_b6442_linkcb_berryblendersendheldkeys.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6442_after_linkcb_berryblendersendheldkeys)\n"
    "    \"${C_BUILD_DIR}/link_b6485_setberryblenderlinkcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6485_after_setberryblenderlinkcallback)\n"
    "    \"${C_BUILD_DIR}/link_getberryblenderkeysendattempts.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getberryblenderkeysendattempts)\n"
    "    \"${C_BUILD_DIR}/link_b6442_sendberryblendernospaceforpokeblocks.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6442_after_sendberryblendernospaceforpokeblocks)\n"
    "    \"${C_BUILD_DIR}/link_b6467_getmultiplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6467_after_getmultiplayerid)\n"
    "    \"${C_BUILD_DIR}/link_b6435_bitmask_all_link_players_but_self.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6435_after_bitmask_all_link_players_but_self)\n"
    "    \"${C_BUILD_DIR}/link_b6475_sendblock.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6475_after_sendblock)\n"
    "    \"${C_BUILD_DIR}/link_b6497_sendblockrequest.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6497_after_sendblockrequest)\n"
    "    \"${C_BUILD_DIR}/link_b6480_islinktaskfinished.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6480_after_islinktaskfinished)\n"
    "    \"${C_BUILD_DIR}/link_b6487_getblockreceivedstatus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6487_after_getblockreceivedstatus)\n"
    "    \"${C_BUILD_DIR}/link_b6458_setblockreceivedflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6458_after_setblockreceivedflag)\n"
    "    \"${C_BUILD_DIR}/link_b6485_resetblockreceivedflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6485_after_resetblockreceivedflag)\n"
    "    \"${C_BUILD_DIR}/link_b6411_checkshouldadvancelinkstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6411_after_checkshouldadvancelinkstate)\n"
    "    \"${C_BUILD_DIR}/link_b6397_linktestcalcblockchecksum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6397_after_linktestcalcblockchecksum)\n"
    "    \"${C_BUILD_DIR}/link_b6495_linktest_prnthex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6495_after_linktest_prnthex)\n"
    "    \"${C_BUILD_DIR}/link_b6475_linkcb_requestplayerdataexchange.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6475_after_linkcb_requestplayerdataexchange)\n"
    "    \"${C_BUILD_DIR}/link_setlinkdebugvalues.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_setlinkdebugvalues)\n"
    "    \"${C_BUILD_DIR}/link_b6455_getsavedlinkplayercountasbitflags.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6455_after_getsavedlinkplayercountasbitflags)\n"
    "    \"${C_BUILD_DIR}/link_getsavedplayercount.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getsavedplayercount)\n"
    "    \"${C_BUILD_DIR}/link_getsavedmultiplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getsavedmultiplayerid)\n"
    "    \"${C_BUILD_DIR}/link_b6451_clearsavedlinkplayers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6451_after_clearsavedlinkplayers)\n"
    "    \"${C_BUILD_DIR}/link_b6371_resetlinkplayercount.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6371_after_resetlinkplayercount)\n"
    "    \"${C_BUILD_DIR}/link_getlinkplayercount_2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getlinkplayercount_2)\n"
    "    \"${C_BUILD_DIR}/link_getdummy2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getdummy2)\n"
    "    \"${C_BUILD_DIR}/link_b6495_setcloselinkcallbackandtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6495_after_setcloselinkcallbackandtype)\n"
    "    \"${C_BUILD_DIR}/link_b6495_setcloselinkcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6495_after_setcloselinkcallback)\n"
    "    \"${C_BUILD_DIR}/link_b6480_linkcb_readycloselink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6480_after_linkcb_readycloselink)\n"
    "    \"${C_BUILD_DIR}/link_b6490_setlinkstandbycallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6490_after_setlinkstandbycallback)\n"
    "    \"${C_BUILD_DIR}/link_b6480_linkcb_standby.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6480_after_linkcb_standby)\n"
    "    \"${C_BUILD_DIR}/link_b6502_linkcb_standbyforall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6502_after_linkcb_standbyforall)\n"
    "    \"${C_BUILD_DIR}/link_b6502_checkerrorstatus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6502_after_checkerrorstatus)\n"
    "    \"${C_BUILD_DIR}/link_setlinkerrorbuffer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_setlinkerrorbuffer)\n"
    "    \"${C_BUILD_DIR}/link_getsiomultisi.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getsiomultisi)\n"
    "    \"${C_BUILD_DIR}/link_b6408_issiomultimaster.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6408_after_issiomultimaster)\n"
    "    \"${C_BUILD_DIR}/link_islinkconnectionestablished.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_islinkconnectionestablished)\n"
    "    \"${C_BUILD_DIR}/link_setsuppresslinkerrormessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_setsuppresslinkerrormessage)\n"
    "    \"${C_BUILD_DIR}/link_haslinkerroroccurred.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_haslinkerroroccurred)\n"
    "    \"${C_BUILD_DIR}/link_b6426_setwirelesscommtype1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6426_after_setwirelesscommtype1)\n"
    "    \"${C_BUILD_DIR}/link_b6426_setwirelesscommtype0_internal.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6426_after_setwirelesscommtype0_internal)\n"
    "    \"${C_BUILD_DIR}/link_b6426_setwirelesscommtype0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6426_after_setwirelesscommtype0)\n"
    "    \"${C_BUILD_DIR}/link_islinkrecvqueueatoverworldmax.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_islinkrecvqueueatoverworldmax)\n"
    "    \"${C_BUILD_DIR}/link_getwirelesscommtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getwirelesscommtype)\n"
    "    \"${C_BUILD_DIR}/link_b6442_resetserial.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6442_after_resetserial)\n"
    "    \"${C_BUILD_DIR}/link_b6421_checkmasterorslave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6421_after_checkmasterorslave)\n"
    "    \"${C_BUILD_DIR}/link_b6475_inittimer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6475_after_inittimer)\n"
    "    \"${C_BUILD_DIR}/link_b6451_timer3intr.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6451_after_timer3intr)\n"
    "    \"${C_BUILD_DIR}/link_b6878_starttransfer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6878_after_starttransfer)\n"
    "    \"${C_BUILD_DIR}/link_b6475_stoptimer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6475_after_stoptimer)\n"
    "    \"${C_BUILD_DIR}/link_b6470_sendrecvdone.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.b6470_after_sendrecvdone)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/link_matching.o"
    COMMAND ${LD} -r -T "${LINK_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/link_matching.o"
        "${ASM_BUILD_DIR}/link.o"
    "${C_BUILD_DIR}/link_b6878_starttransfer.o"
        "${C_BUILD_DIR}/link_setlocallinkplayerid.o"
        "${C_BUILD_DIR}/link_getlinkplayertrainerid.o"
        "${C_BUILD_DIR}/link_getberryblenderkeysendattempts.o"
        "${C_BUILD_DIR}/link_setlinkdebugvalues.o"
        "${C_BUILD_DIR}/link_getsavedplayercount.o"
        "${C_BUILD_DIR}/link_getsavedmultiplayerid.o"
        "${C_BUILD_DIR}/link_getlinkplayercount_2.o"
        "${C_BUILD_DIR}/link_getdummy2.o"
        "${C_BUILD_DIR}/link_setlinkerrorbuffer.o"
        "${C_BUILD_DIR}/link_getsiomultisi.o"
        "${C_BUILD_DIR}/link_islinkconnectionestablished.o"
        "${C_BUILD_DIR}/link_setsuppresslinkerrormessage.o"
        "${C_BUILD_DIR}/link_haslinkerroroccurred.o"
        "${C_BUILD_DIR}/link_islinkrecvqueueatoverworldmax.o"
        "${C_BUILD_DIR}/link_getwirelesscommtype.o"
        "${C_BUILD_DIR}/link_b6359_linkcb_blocksendend.o"
        "${C_BUILD_DIR}/link_b6371_resetblocksend.o"
        "${C_BUILD_DIR}/link_b6371_resetlinkplayercount.o"
        "${C_BUILD_DIR}/link_b6397_linktestcalcblockchecksum.o"
        "${C_BUILD_DIR}/link_b6400_linkcb_blocksendbegin.o"
        "${C_BUILD_DIR}/link_b6408_issiomultimaster.o"
        "${C_BUILD_DIR}/link_b6411_checkshouldadvancelinkstate.o"
        "${C_BUILD_DIR}/link_b6417_clearlinkcallback.o"
        "${C_BUILD_DIR}/link_b6417_clearlinkcallback_2.o"
        "${C_BUILD_DIR}/link_b6421_checkmasterorslave.o"
        "${C_BUILD_DIR}/link_b6426_setwirelesscommtype1.o"
        "${C_BUILD_DIR}/link_b6426_setwirelesscommtype0_internal.o"
        "${C_BUILD_DIR}/link_b6426_setwirelesscommtype0.o"
        "${C_BUILD_DIR}/link_b6435_linkcb_sendheldkeys.o"
        "${C_BUILD_DIR}/link_b6435_openlinktimed.o"
        "${C_BUILD_DIR}/link_b6435_bitmask_all_link_players_but_self.o"
        "${C_BUILD_DIR}/link_b6442_task_destroyself.o"
        "${C_BUILD_DIR}/link_b6442_link_anypartnersplayingrubyorsapphire.o"
        "${C_BUILD_DIR}/link_b6442_linkcb_berryblendersendheldkeys.o"
        "${C_BUILD_DIR}/link_b6442_sendberryblendernospaceforpokeblocks.o"
        "${C_BUILD_DIR}/link_b6442_resetserial.o"
        "${C_BUILD_DIR}/link_b6451_clearsavedlinkplayers.o"
        "${C_BUILD_DIR}/link_b6451_timer3intr.o"
        "${C_BUILD_DIR}/link_b6455_resetlinkplayers.o"
        "${C_BUILD_DIR}/link_b6455_getsavedlinkplayercountasbitflags.o"
        "${C_BUILD_DIR}/link_b6458_startsendingkeystolink.o"
        "${C_BUILD_DIR}/link_b6458_setblockreceivedflag.o"
        "${C_BUILD_DIR}/link_b6462_initlink.o"
        "${C_BUILD_DIR}/link_b6467_getmultiplayerid.o"
        "${C_BUILD_DIR}/link_b6470_sendrecvdone.o"
        "${C_BUILD_DIR}/link_b6472_getlinkplayercount.o"
        "${C_BUILD_DIR}/link_b6475_sendblock.o"
        "${C_BUILD_DIR}/link_b6475_linkcb_requestplayerdataexchange.o"
        "${C_BUILD_DIR}/link_b6475_inittimer.o"
        "${C_BUILD_DIR}/link_b6475_stoptimer.o"
        "${C_BUILD_DIR}/link_b6480_islinktaskfinished.o"
        "${C_BUILD_DIR}/link_b6480_linkcb_readycloselink.o"
        "${C_BUILD_DIR}/link_b6480_linkcb_standby.o"
        "${C_BUILD_DIR}/link_b6485_closelink.o"
        "${C_BUILD_DIR}/link_b6485_setberryblenderlinkcallback.o"
        "${C_BUILD_DIR}/link_b6485_resetblockreceivedflag.o"
        "${C_BUILD_DIR}/link_b6487_getblockreceivedstatus.o"
        "${C_BUILD_DIR}/link_b6490_setlinkstandbycallback.o"
        "${C_BUILD_DIR}/link_b6495_linktest_prnthex.o"
        "${C_BUILD_DIR}/link_b6495_setcloselinkcallbackandtype.o"
        "${C_BUILD_DIR}/link_b6495_setcloselinkcallback.o"
        "${C_BUILD_DIR}/link_b6497_sendblockrequest.o"
        "${C_BUILD_DIR}/link_b6502_linkcb_standbyforall.o"
        "${C_BUILD_DIR}/link_b6502_checkerrorstatus.o"
        "${C_BUILD_DIR}/link_b6520_vblankcb_linkerror.o"
        "${C_BUILD_DIR}/link_b6528_initblocksend.o"
    DEPENDS "${ASM_BUILD_DIR}/link.o"
    "${C_BUILD_DIR}/link_b6878_starttransfer.o"
        "${C_BUILD_DIR}/link_setlocallinkplayerid.o"
        "${C_BUILD_DIR}/link_getlinkplayertrainerid.o"
        "${C_BUILD_DIR}/link_getberryblenderkeysendattempts.o"
        "${C_BUILD_DIR}/link_setlinkdebugvalues.o"
        "${C_BUILD_DIR}/link_getsavedplayercount.o"
        "${C_BUILD_DIR}/link_getsavedmultiplayerid.o"
        "${C_BUILD_DIR}/link_getlinkplayercount_2.o"
        "${C_BUILD_DIR}/link_getdummy2.o"
        "${C_BUILD_DIR}/link_setlinkerrorbuffer.o"
        "${C_BUILD_DIR}/link_getsiomultisi.o"
        "${C_BUILD_DIR}/link_islinkconnectionestablished.o"
        "${C_BUILD_DIR}/link_setsuppresslinkerrormessage.o"
        "${C_BUILD_DIR}/link_haslinkerroroccurred.o"
        "${C_BUILD_DIR}/link_islinkrecvqueueatoverworldmax.o"
        "${C_BUILD_DIR}/link_getwirelesscommtype.o"
        "${LINK_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/link_b6359_linkcb_blocksendend.o"
        "${C_BUILD_DIR}/link_b6371_resetblocksend.o"
        "${C_BUILD_DIR}/link_b6371_resetlinkplayercount.o"
        "${C_BUILD_DIR}/link_b6397_linktestcalcblockchecksum.o"
        "${C_BUILD_DIR}/link_b6400_linkcb_blocksendbegin.o"
        "${C_BUILD_DIR}/link_b6408_issiomultimaster.o"
        "${C_BUILD_DIR}/link_b6411_checkshouldadvancelinkstate.o"
        "${C_BUILD_DIR}/link_b6417_clearlinkcallback.o"
        "${C_BUILD_DIR}/link_b6417_clearlinkcallback_2.o"
        "${C_BUILD_DIR}/link_b6421_checkmasterorslave.o"
        "${C_BUILD_DIR}/link_b6426_setwirelesscommtype1.o"
        "${C_BUILD_DIR}/link_b6426_setwirelesscommtype0_internal.o"
        "${C_BUILD_DIR}/link_b6426_setwirelesscommtype0.o"
        "${C_BUILD_DIR}/link_b6435_linkcb_sendheldkeys.o"
        "${C_BUILD_DIR}/link_b6435_openlinktimed.o"
        "${C_BUILD_DIR}/link_b6435_bitmask_all_link_players_but_self.o"
        "${C_BUILD_DIR}/link_b6442_task_destroyself.o"
        "${C_BUILD_DIR}/link_b6442_link_anypartnersplayingrubyorsapphire.o"
        "${C_BUILD_DIR}/link_b6442_linkcb_berryblendersendheldkeys.o"
        "${C_BUILD_DIR}/link_b6442_sendberryblendernospaceforpokeblocks.o"
        "${C_BUILD_DIR}/link_b6442_resetserial.o"
        "${C_BUILD_DIR}/link_b6451_clearsavedlinkplayers.o"
        "${C_BUILD_DIR}/link_b6451_timer3intr.o"
        "${C_BUILD_DIR}/link_b6455_resetlinkplayers.o"
        "${C_BUILD_DIR}/link_b6455_getsavedlinkplayercountasbitflags.o"
        "${C_BUILD_DIR}/link_b6458_startsendingkeystolink.o"
        "${C_BUILD_DIR}/link_b6458_setblockreceivedflag.o"
        "${C_BUILD_DIR}/link_b6462_initlink.o"
        "${C_BUILD_DIR}/link_b6467_getmultiplayerid.o"
        "${C_BUILD_DIR}/link_b6470_sendrecvdone.o"
        "${C_BUILD_DIR}/link_b6472_getlinkplayercount.o"
        "${C_BUILD_DIR}/link_b6475_sendblock.o"
        "${C_BUILD_DIR}/link_b6475_linkcb_requestplayerdataexchange.o"
        "${C_BUILD_DIR}/link_b6475_inittimer.o"
        "${C_BUILD_DIR}/link_b6475_stoptimer.o"
        "${C_BUILD_DIR}/link_b6480_islinktaskfinished.o"
        "${C_BUILD_DIR}/link_b6480_linkcb_readycloselink.o"
        "${C_BUILD_DIR}/link_b6480_linkcb_standby.o"
        "${C_BUILD_DIR}/link_b6485_closelink.o"
        "${C_BUILD_DIR}/link_b6485_setberryblenderlinkcallback.o"
        "${C_BUILD_DIR}/link_b6485_resetblockreceivedflag.o"
        "${C_BUILD_DIR}/link_b6487_getblockreceivedstatus.o"
        "${C_BUILD_DIR}/link_b6490_setlinkstandbycallback.o"
        "${C_BUILD_DIR}/link_b6495_linktest_prnthex.o"
        "${C_BUILD_DIR}/link_b6495_setcloselinkcallbackandtype.o"
        "${C_BUILD_DIR}/link_b6495_setcloselinkcallback.o"
        "${C_BUILD_DIR}/link_b6497_sendblockrequest.o"
        "${C_BUILD_DIR}/link_b6502_linkcb_standbyforall.o"
        "${C_BUILD_DIR}/link_b6502_checkerrorstatus.o"
        "${C_BUILD_DIR}/link_b6520_vblankcb_linkerror.o"
        "${C_BUILD_DIR}/link_b6528_initblocksend.o"
    VERBATIM)
