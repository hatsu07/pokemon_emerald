# Batch5760 original-position matching C composite for link_rfu

# Batch6082: original-location RFU adjacent debug no-op callbacks.
add_agbcc_module(B6082_RFU_DEBUG link_rfu_debug_noops_b6082 NO_APPEND
    SOURCE link_rfu_debug_noops DEFINES B6082_RFU_DEBUG)
add_agbcc_module(B5760_LINK_RFU_GETHOSTRFUGAMEDATA link_rfu_gethostrfugamedata NO_APPEND
    SOURCE link_rfu DEFINES B5760_LINK_RFU_GETHOSTRFUGAMEDATA)
add_agbcc_module(B5762_LINK_RFU_SETHOSTRFUUSERNAME link_rfu_sethostrfuusername NO_APPEND
    SOURCE link_rfu DEFINES B5762_LINK_RFU_SETHOSTRFUUSERNAME)
add_agbcc_module(B5762_LINK_RFU_ISUNIONROOMLISTENTASKACTIVE link_rfu_isunionroomlistentaskactive NO_APPEND
    SOURCE link_rfu DEFINES B5762_LINK_RFU_ISUNIONROOMLISTENTASKACTIVE)
add_agbcc_module(B5798_LINK_RFU_GETRFUSENDQUEUELENGTH link_rfu_getrfusendqueuelength NO_APPEND
    SOURCE link_rfu DEFINES B5798_LINK_RFU_GETRFUSENDQUEUELENGTH)
add_agbcc_module(B5901_LINK_RFU_RFUVSYNC link_rfu_rfuvsync NO_APPEND
    SOURCE link_rfu DEFINES B5901_LINK_RFU_RFUVSYNC
    SYMBOL_SIZES
        "RfuVSync=12"
)
add_agbcc_module(B6359_LINK_RFU_RFU_LMAN_POWERDOWNRFU link_rfu_b6359_rfu_lman_powerdownrfu NO_APPEND
    SOURCE link_rfu DEFINES B6359_LINK_RFU_RFU_LMAN_POWERDOWNRFU
    SYMBOL_SIZES "rfu_LMAN_powerDownRFU=12")
add_agbcc_module(B6359_LINK_RFU_STOPUNIONROOMLINKMANAGER link_rfu_b6359_stopunionroomlinkmanager NO_APPEND
    SOURCE link_rfu DEFINES B6359_LINK_RFU_STOPUNIONROOMLINKMANAGER
    SYMBOL_SIZES "StopUnionRoomLinkManager=12")
add_agbcc_module(B6359_LINK_RFU_RFU_SET_ZERO link_rfu_b6359_rfu_set_zero NO_APPEND
    SOURCE link_rfu DEFINES B6359_LINK_RFU_RFU_SET_ZERO
    SYMBOL_SIZES "Rfu_set_zero=12")
add_agbcc_module(B6359_LINK_RFU_RFU_GETLINKPLAYERCOUNT link_rfu_b6359_rfu_getlinkplayercount NO_APPEND
    SOURCE link_rfu DEFINES B6359_LINK_RFU_RFU_GETLINKPLAYERCOUNT
    SYMBOL_SIZES "Rfu_GetLinkPlayerCount=12")
add_agbcc_module(B6359_LINK_RFU_RFUGETSTATUS link_rfu_b6359_rfugetstatus NO_APPEND
    SOURCE link_rfu DEFINES B6359_LINK_RFU_RFUGETSTATUS
    SYMBOL_SIZES "RfuGetStatus=12")
add_agbcc_module(B6359_LINK_RFU_RFU_ISMASTER link_rfu_b6359_rfu_ismaster NO_APPEND
    SOURCE link_rfu DEFINES B6359_LINK_RFU_RFU_ISMASTER
    SYMBOL_SIZES "Rfu_IsMaster=12")
add_agbcc_module(B6361_LINK_RFU_RFU_LMAN_SETLMANCALLBACK link_rfu_b6361_rfu_lman_setlmancallback NO_APPEND
    SOURCE link_rfu DEFINES B6361_LINK_RFU_RFU_LMAN_SETLMANCALLBACK
    SYMBOL_SIZES "rfu_LMAN_setLMANCallback=12")
add_agbcc_module(B6363_LINK_RFU_READU16 link_rfu_b6363_readu16 NO_APPEND
    SOURCE link_rfu DEFINES B6363_LINK_RFU_READU16
    SYMBOL_SIZES "ReadU16=12")
add_agbcc_module(B6366_LINK_RFU_RFU_GETINDEXOFNEWESTCHILD link_rfu_b6366_rfu_getindexofnewestchild NO_APPEND
    SOURCE link_rfu DEFINES B6366_LINK_RFU_RFU_GETINDEXOFNEWESTCHILD
    SYMBOL_SIZES "Rfu_GetIndexOfNewestChild=16")
add_agbcc_module(B6366_LINK_RFU_RFUSETSTATUS link_rfu_b6366_rfusetstatus NO_APPEND
    SOURCE link_rfu DEFINES B6366_LINK_RFU_RFUSETSTATUS
    SYMBOL_SIZES "RfuSetStatus=16")
add_agbcc_module(B6366_LINK_RFU_RFU_ISPLAYEREXCHANGEACTIVE link_rfu_b6366_rfu_isplayerexchangeactive NO_APPEND
    SOURCE link_rfu DEFINES B6366_LINK_RFU_RFU_ISPLAYEREXCHANGEACTIVE
    SYMBOL_SIZES "Rfu_IsPlayerExchangeActive=16")
add_agbcc_module(B6368_LINK_RFU_RESETERRORSTATE link_rfu_b6368_reseterrorstate NO_APPEND
    SOURCE link_rfu DEFINES B6368_LINK_RFU_RESETERRORSTATE
    SYMBOL_SIZES "ResetErrorState=16")
add_agbcc_module(B6371_LINK_RFU_RESETSENDDATAMANAGER link_rfu_b6371_resetsenddatamanager NO_APPEND
    SOURCE link_rfu DEFINES B6371_LINK_RFU_RESETSENDDATAMANAGER
    SYMBOL_SIZES "ResetSendDataManager=20")
add_agbcc_module(B6371_LINK_RFU_STARTDISCONNECTNEWCHILD link_rfu_b6371_startdisconnectnewchild NO_APPEND
    SOURCE link_rfu DEFINES B6371_LINK_RFU_STARTDISCONNECTNEWCHILD
    SYMBOL_SIZES "StartDisconnectNewChild=16")
add_agbcc_module(B6371_LINK_RFU_RFUSETNORMALDISCONNECTMODE link_rfu_b6371_rfusetnormaldisconnectmode NO_APPEND
    SOURCE link_rfu DEFINES B6371_LINK_RFU_RFUSETNORMALDISCONNECTMODE
    SYMBOL_SIZES "RfuSetNormalDisconnectMode=20")
add_agbcc_module(B6371_LINK_RFU_GETRFURECVQUEUELENGTH link_rfu_b6371_getrfurecvqueuelength NO_APPEND
    SOURCE link_rfu DEFINES B6371_LINK_RFU_GETRFURECVQUEUELENGTH
    SYMBOL_SIZES "GetRfuRecvQueueLength=20")
add_agbcc_module(B6397_LINK_RFU_ISSENDINGKEYSTORFU link_rfu_b6397_issendingkeystorfu NO_APPEND
    SOURCE link_rfu DEFINES B6397_LINK_RFU_ISSENDINGKEYSTORFU
    SYMBOL_SIZES "IsSendingKeysToRfu=32")
add_agbcc_module(B6397_LINK_RFU_RFU_SETLINKSTANDBYCALLBACK link_rfu_b6397_rfu_setlinkstandbycallback NO_APPEND
    SOURCE link_rfu DEFINES B6397_LINK_RFU_RFU_SETLINKSTANDBYCALLBACK
    SYMBOL_SIZES "Rfu_SetLinkStandbyCallback=32")
add_agbcc_module(B6400_LINK_RFU_RFU_GET_MULTIPLAYER_ID link_rfu_b6400_rfu_get_multiplayer_id NO_APPEND
    SOURCE link_rfu DEFINES B6400_LINK_RFU_RFU_GET_MULTIPLAYER_ID
    SYMBOL_SIZES "rfu_get_multiplayer_id=36")
add_agbcc_module(B6403_LINK_RFU_RFU_STOPPARTNERSEARCH link_rfu_b6403_rfu_stoppartnersearch NO_APPEND
    SOURCE link_rfu DEFINES B6403_LINK_RFU_RFU_STOPPARTNERSEARCH
    SYMBOL_SIZES "Rfu_StopPartnerSearch=32")
add_agbcc_module(B6403_LINK_RFU_DISCONNECTNEWCHILD link_rfu_b6403_disconnectnewchild NO_APPEND
    SOURCE link_rfu DEFINES B6403_LINK_RFU_DISCONNECTNEWCHILD
    SYMBOL_SIZES "DisconnectNewChild=32")
add_agbcc_module(B6406_LINK_RFU_ISLINKRFUTASKFINISHED link_rfu_b6406_islinkrfutaskfinished NO_APPEND
    SOURCE link_rfu DEFINES B6406_LINK_RFU_ISLINKRFUTASKFINISHED
    SYMBOL_SIZES "IsLinkRfuTaskFinished=40")
add_agbcc_module(B6408_LINK_RFU_CLEARRECVCOMMANDS link_rfu_b6408_clearrecvcommands NO_APPEND
    SOURCE link_rfu DEFINES B6408_LINK_RFU_CLEARRECVCOMMANDS
    SYMBOL_SIZES "ClearRecvCommands=32")
add_agbcc_module(B6411_LINK_RFU_RFU_LMAN_CHILD_LINKRECOVERYPROCESS link_rfu_b6411_rfu_lman_child_linkrecoveryprocess NO_APPEND
    SOURCE link_rfu DEFINES B6411_LINK_RFU_RFU_LMAN_CHILD_LINKRECOVERYPROCESS
    SYMBOL_SIZES "rfu_LMAN_CHILD_linkRecoveryProcess=44")
add_agbcc_module(B6414_LINK_RFU_DEBUG_PRINTEMPTY link_rfu_b6414_debug_printempty NO_APPEND
    SOURCE link_rfu DEFINES B6414_LINK_RFU_DEBUG_PRINTEMPTY
    SYMBOL_SIZES "Debug_PrintEmpty=32")
add_agbcc_module(B6417_LINK_RFU_RFU_LMAN_ENDMANAGER link_rfu_b6417_rfu_lman_endmanager NO_APPEND
    SOURCE link_rfu DEFINES B6417_LINK_RFU_RFU_LMAN_ENDMANAGER
    SYMBOL_SIZES "rfu_LMAN_endManager=44")
add_agbcc_module(B6426_LINK_RFU_RFU_SETBERRYBLENDERLINKCALLBACK link_rfu_b6426_rfu_setberryblenderlinkcallback NO_APPEND
    SOURCE link_rfu DEFINES B6426_LINK_RFU_RFU_SETBERRYBLENDERLINKCALLBACK
    SYMBOL_SIZES "Rfu_SetBerryBlenderLinkCallback=28")
add_agbcc_module(B6428_LINK_RFU_RFU_LMAN_SETMSCCALLBACK link_rfu_b6428_rfu_lman_setmsccallback NO_APPEND
    SOURCE link_rfu DEFINES B6428_LINK_RFU_RFU_LMAN_SETMSCCALLBACK
    SYMBOL_SIZES "rfu_LMAN_setMSCCallback=24")
add_agbcc_module(B6428_LINK_RFU_LMANACCEPTSLOTFLAGISNOTZERO link_rfu_b6428_lmanacceptslotflagisnotzero NO_APPEND
    SOURCE link_rfu DEFINES B6428_LINK_RFU_LMANACCEPTSLOTFLAGISNOTZERO
    SYMBOL_SIZES "LmanAcceptSlotFlagIsNotZero=28")
add_agbcc_module(B6428_LINK_RFU_ISRFURECOVERINGFROMLINKLOSS link_rfu_b6428_isrfurecoveringfromlinkloss NO_APPEND
    SOURCE link_rfu DEFINES B6428_LINK_RFU_ISRFURECOVERINGFROMLINKLOSS
    SYMBOL_SIZES "IsRfuRecoveringFromLinkLoss=28")
add_agbcc_module(B6430_LINK_RFU_SETWIRELESSSTATUSINDICATORANIM link_rfu_b6430_setwirelessstatusindicatoranim NO_APPEND
    SOURCE link_rfu DEFINES B6430_LINK_RFU_SETWIRELESSSTATUSINDICATORANIM
    SYMBOL_SIZES "SetWirelessStatusIndicatorAnim=24")
add_agbcc_module(B6435_LINK_RFU_NAMEISNOTEMPTY link_rfu_b6435_nameisnotempty NO_APPEND
    SOURCE link_rfu DEFINES B6435_LINK_RFU_NAMEISNOTEMPTY
    SYMBOL_SIZES "NameIsNotEmpty=32")
add_agbcc_module(B6435_LINK_RFU_LINKRFU_CREATECONNECTIONASPARENT link_rfu_b6435_linkrfu_createconnectionasparent NO_APPEND
    SOURCE link_rfu DEFINES B6435_LINK_RFU_LINKRFU_CREATECONNECTIONASPARENT
    SYMBOL_SIZES "LinkRfu_CreateConnectionAsParent=24")
add_agbcc_module(B6435_LINK_RFU_CALLRFUFUNC link_rfu_b6435_callrfufunc NO_APPEND
    SOURCE link_rfu DEFINES B6435_LINK_RFU_CALLRFUFUNC
    SYMBOL_SIZES "CallRfuFunc=24")
add_agbcc_module(B6439_LINK_RFU_SETHOSTRFUGAMEDATA link_rfu_b6439_sethostrfugamedata NO_APPEND
    SOURCE link_rfu DEFINES B6439_LINK_RFU_SETHOSTRFUGAMEDATA
    SYMBOL_SIZES "SetHostRfuGameData=28")
add_agbcc_module(B6442_LINK_RFU_CREATETASK_PARENTSEARCHFORCHILDREN link_rfu_b6442_createtask_parentsearchforchildren NO_APPEND
    SOURCE link_rfu DEFINES B6442_LINK_RFU_CREATETASK_PARENTSEARCHFORCHILDREN
    SYMBOL_SIZES "CreateTask_ParentSearchForChildren=28")
add_agbcc_module(B6442_LINK_RFU_CANTRYRECONNECTPARENT link_rfu_b6442_cantryreconnectparent NO_APPEND
    SOURCE link_rfu DEFINES B6442_LINK_RFU_CANTRYRECONNECTPARENT
    SYMBOL_SIZES "CanTryReconnectParent=40")
add_agbcc_module(B6442_LINK_RFU_CREATETASK_CHILDSEARCHFORPARENT link_rfu_b6442_createtask_childsearchforparent NO_APPEND
    SOURCE link_rfu DEFINES B6442_LINK_RFU_CREATETASK_CHILDSEARCHFORPARENT
    SYMBOL_SIZES "CreateTask_ChildSearchForParent=28")
add_agbcc_module(B6442_LINK_RFU_RFU_SENDBLOCKREQUEST link_rfu_b6442_rfu_sendblockrequest NO_APPEND
    SOURCE link_rfu DEFINES B6442_LINK_RFU_RFU_SENDBLOCKREQUEST
    SYMBOL_SIZES "Rfu_SendBlockRequest=28")
add_agbcc_module(B6451_LINK_RFU_COPYTRAINERRECORD link_rfu_b6451_copytrainerrecord NO_APPEND
    SOURCE link_rfu DEFINES B6451_LINK_RFU_COPYTRAINERRECORD
    SYMBOL_SIZES "CopyTrainerRecord=16")
add_agbcc_module(B6453_LINK_RFU_CLEARSELECTEDLINKPLAYERIDS link_rfu_b6453_clearselectedlinkplayerids NO_APPEND
    SOURCE link_rfu DEFINES B6453_LINK_RFU_CLEARSELECTEDLINKPLAYERIDS
    SYMBOL_SIZES "ClearSelectedLinkPlayerIds=44")
add_agbcc_module(B6453_LINK_RFU_RESETHOSTRFUGAMEDATA link_rfu_b6453_resethostrfugamedata NO_APPEND
    SOURCE link_rfu DEFINES B6453_LINK_RFU_RESETHOSTRFUGAMEDATA
    SYMBOL_SIZES "ResetHostRfuGameData=36")
add_agbcc_module(B6455_LINK_RFU_WAITRFUSTATE link_rfu_b6455_waitrfustate NO_APPEND
    SOURCE link_rfu DEFINES B6455_LINK_RFU_WAITRFUSTATE
    SYMBOL_SIZES "WaitRfuState=36")
add_agbcc_module(B6458_LINK_RFU_RFUHASERRORED link_rfu_b6458_rfuhaserrored NO_APPEND
    SOURCE link_rfu DEFINES B6458_LINK_RFU_RFUHASERRORED
    SYMBOL_SIZES "RfuHasErrored=28")
add_agbcc_module(B6460_LINK_RFU_RFU_LMAN_MANAGERCHANGEAGBCLOCKMASTER link_rfu_b6460_rfu_lman_managerchangeagbclockmaster NO_APPEND
    SOURCE link_rfu DEFINES B6460_LINK_RFU_RFU_LMAN_MANAGERCHANGEAGBCLOCKMASTER
    SYMBOL_SIZES "rfu_LMAN_managerChangeAgbClockMaster=32")
add_agbcc_module(B6462_LINK_RFU_AREALLPLAYERSREADYTORECEIVE link_rfu_b6462_areallplayersreadytoreceive NO_APPEND
    SOURCE link_rfu DEFINES B6462_LINK_RFU_AREALLPLAYERSREADYTORECEIVE
    SYMBOL_SIZES "AreAllPlayersReadyToReceive=40")
add_agbcc_module(B6465_LINK_RFU_RFU_LMAN_OCCURECALLBACK link_rfu_b6465_rfu_lman_occurecallback NO_APPEND
    SOURCE link_rfu DEFINES B6465_LINK_RFU_RFU_LMAN_OCCURECALLBACK
    SYMBOL_SIZES "rfu_LMAN_occureCallback=40")
add_agbcc_module(B6465_LINK_RFU_RFU_LMAN_DISCONNECT link_rfu_b6465_rfu_lman_disconnect NO_APPEND
    SOURCE link_rfu DEFINES B6465_LINK_RFU_RFU_LMAN_DISCONNECT
    SYMBOL_SIZES "rfu_LMAN_disconnect=36")
add_agbcc_module(B6465_LINK_RFU_REQUESTDISCONNECTSLOTBYTRAINERNAMEANDID link_rfu_b6465_requestdisconnectslotbytrainernameandid NO_APPEND
    SOURCE link_rfu DEFINES B6465_LINK_RFU_REQUESTDISCONNECTSLOTBYTRAINERNAMEANDID
    SYMBOL_SIZES "RequestDisconnectSlotByTrainerNameAndId=32")
add_agbcc_module(B6467_LINK_RFU_COPYHOSTRFUGAMEDATAANDUSERNAME link_rfu_b6467_copyhostrfugamedataandusername NO_APPEND
    SOURCE link_rfu DEFINES B6467_LINK_RFU_COPYHOSTRFUGAMEDATAANDUSERNAME
    SYMBOL_SIZES "CopyHostRfuGameDataAndUsername=36")
add_agbcc_module(B6470_LINK_RFU_TASK_ADD_05_TASK_DEL_08FA224_WHEN_NO_RFUFUNC link_rfu_b6470_task_add_05_task_del_08fa224_when_no_rfufunc NO_APPEND
    SOURCE link_rfu DEFINES B6470_LINK_RFU_TASK_ADD_05_TASK_DEL_08FA224_WHEN_NO_RFUFUNC
    SYMBOL_SIZES "task_add_05_task_del_08FA224_when_no_RfuFunc=36")
add_agbcc_module(B6470_LINK_RFU_UPDATEGAMEDATA_SETACTIVITY link_rfu_b6470_updategamedata_setactivity NO_APPEND
    SOURCE link_rfu DEFINES B6470_LINK_RFU_UPDATEGAMEDATA_SETACTIVITY
    SYMBOL_SIZES "UpdateGameData_SetActivity=40")
add_agbcc_module(B6470_LINK_RFU_DESTROYTASK_RFUIDLE link_rfu_b6470_destroytask_rfuidle NO_APPEND
    SOURCE link_rfu DEFINES B6470_LINK_RFU_DESTROYTASK_RFUIDLE
    SYMBOL_SIZES "DestroyTask_RfuIdle=40")
add_agbcc_module(B6472_LINK_RFU_RFU_SETLINKRECOVERY link_rfu_b6472_rfu_setlinkrecovery NO_APPEND
    SOURCE link_rfu DEFINES B6472_LINK_RFU_RFU_SETLINKRECOVERY
    SYMBOL_SIZES "Rfu_SetLinkRecovery=36")
add_agbcc_module(B6475_LINK_RFU_RFUSHUTDOWNAFTERDISCONNECT link_rfu_b6475_rfushutdownafterdisconnect NO_APPEND
    SOURCE link_rfu DEFINES B6475_LINK_RFU_RFUSHUTDOWNAFTERDISCONNECT
    SYMBOL_SIZES "RfuShutdownAfterDisconnect=44")
add_agbcc_module(B6475_LINK_RFU_CREATETASK_RFUIDLE link_rfu_b6475_createtask_rfuidle NO_APPEND
    SOURCE link_rfu DEFINES B6475_LINK_RFU_CREATETASK_RFUIDLE
    SYMBOL_SIZES "CreateTask_RfuIdle=44")
add_agbcc_module(B6480_LINK_RFU_READYSENDDATAFORSLOTS link_rfu_b6480_readysenddataforslots NO_APPEND
    SOURCE link_rfu DEFINES B6480_LINK_RFU_READYSENDDATAFORSLOTS
    SYMBOL_SIZES "ReadySendDataForSlots=40")
add_agbcc_module(B6485_LINK_RFU_TASK_TRYREADYCLOSELINK link_rfu_b6485_task_tryreadycloselink NO_APPEND
    SOURCE link_rfu DEFINES B6485_LINK_RFU_TASK_TRYREADYCLOSELINK
    SYMBOL_SIZES "Task_TryReadyCloseLink=48")
add_agbcc_module(B6487_LINK_RFU_RFU_LMAN_INITIALIZERFU link_rfu_b6487_rfu_lman_initializerfu NO_APPEND
    SOURCE link_rfu DEFINES B6487_LINK_RFU_RFU_LMAN_INITIALIZERFU
    SYMBOL_SIZES "rfu_LMAN_initializeRFU=52")
add_agbcc_module(B6487_LINK_RFU_RFU_LMAN_REQUESTCHANGEAGBCLOCKMASTER link_rfu_b6487_rfu_lman_requestchangeagbclockmaster NO_APPEND
    SOURCE link_rfu DEFINES B6487_LINK_RFU_RFU_LMAN_REQUESTCHANGEAGBCLOCKMASTER
    SYMBOL_SIZES "rfu_LMAN_requestChangeAgbClockMaster=40")
add_agbcc_module(B6490_LINK_RFU_STARTSENDINGKEYSTORFU link_rfu_b6490_startsendingkeystorfu NO_APPEND
    SOURCE link_rfu DEFINES B6490_LINK_RFU_STARTSENDINGKEYSTORFU
    SYMBOL_SIZES "StartSendingKeysToRfu=52")
add_agbcc_module(B6490_LINK_RFU_TRYDISCONNECTRFU link_rfu_b6490_trydisconnectrfu NO_APPEND
    SOURCE link_rfu DEFINES B6490_LINK_RFU_TRYDISCONNECTRFU
    SYMBOL_SIZES "TryDisconnectRfu=48")
add_agbcc_module(B6490_LINK_RFU_LINKRFU_FATALERROR link_rfu_b6490_linkrfu_fatalerror NO_APPEND
    SOURCE link_rfu DEFINES B6490_LINK_RFU_LINKRFU_FATALERROR
    SYMBOL_SIZES "LinkRfu_FatalError=52")
add_agbcc_module(B6495_LINK_RFU_SENDREADYCLOSELINK link_rfu_b6495_sendreadycloselink NO_APPEND
    SOURCE link_rfu DEFINES B6495_LINK_RFU_SENDREADYCLOSELINK
    SYMBOL_SIZES "SendReadyCloseLink=56")
add_agbcc_module(B6495_LINK_RFU_LINKLEADERREADYTOEXITSTANDBY link_rfu_b6495_linkleaderreadytoexitstandby NO_APPEND
    SOURCE link_rfu DEFINES B6495_LINK_RFU_LINKLEADERREADYTOEXITSTANDBY
    SYMBOL_SIZES "LinkLeaderReadyToExitStandby=56")
add_agbcc_module(B6497_LINK_RFU_CREATETASK_RFURECONNECTWITHPARENT link_rfu_b6497_createtask_rfureconnectwithparent NO_APPEND
    SOURCE link_rfu DEFINES B6497_LINK_RFU_CREATETASK_RFURECONNECTWITHPARENT
    SYMBOL_SIZES "CreateTask_RfuReconnectWithParent=68")
add_agbcc_module(B6500_LINK_RFU_INITCHILDRECVBUFFERS link_rfu_b6500_initchildrecvbuffers NO_APPEND
    SOURCE link_rfu DEFINES B6500_LINK_RFU_INITCHILDRECVBUFFERS
    SYMBOL_SIZES "InitChildRecvBuffers=72")
add_agbcc_module(B6505_LINK_RFU_RFU_LMAN_REQBN_SOFTRESET_AND_CHECKID link_rfu_b6505_rfu_lman_reqbn_softreset_and_checkid NO_APPEND
    SOURCE link_rfu DEFINES B6505_LINK_RFU_RFU_LMAN_REQBN_SOFTRESET_AND_CHECKID
    SYMBOL_SIZES "rfu_LMAN_REQBN_softReset_and_checkID=76")
add_agbcc_module(B6505_LINK_RFU_SENDKEYSTORFU link_rfu_b6505_sendkeystorfu NO_APPEND
    SOURCE link_rfu DEFINES B6505_LINK_RFU_SENDKEYSTORFU
    SYMBOL_SIZES "SendKeysToRfu=72")
add_agbcc_module(B6507_LINK_RFU_RFU_LMAN_CHILD_CHECKSENDCHILDNAME2 link_rfu_b6507_rfu_lman_child_checksendchildname2 NO_APPEND
    SOURCE link_rfu DEFINES B6507_LINK_RFU_RFU_LMAN_CHILD_CHECKSENDCHILDNAME2
    SYMBOL_SIZES "rfu_LMAN_CHILD_checkSendChildName2=92")
add_agbcc_module(B6520_LINK_RFU_RFU_SYNCVBLANK_ link_rfu_b6520_rfu_syncvblank_ NO_APPEND
    SOURCE link_rfu DEFINES B6520_LINK_RFU_RFU_SYNCVBLANK_
    SYMBOL_SIZES "rfu_syncVBlank_=28")
add_agbcc_module(B6520_LINK_RFU_DISCONNECTRFU link_rfu_b6520_disconnectrfu NO_APPEND
    SOURCE link_rfu DEFINES B6520_LINK_RFU_DISCONNECTRFU
    SYMBOL_SIZES "DisconnectRfu=32")
add_agbcc_module(B6520_LINK_RFU_RFU_REQ_RECVDATA_THEN_SENDDATA link_rfu_b6520_rfu_req_recvdata_then_senddata NO_APPEND
    SOURCE link_rfu DEFINES B6520_LINK_RFU_RFU_REQ_RECVDATA_THEN_SENDDATA
    SYMBOL_SIZES "rfu_REQ_recvData_then_sendData=32")
add_agbcc_module(B6520_LINK_RFU_VBLANK_RFUIDLE link_rfu_b6520_vblank_rfuidle NO_APPEND
    SOURCE link_rfu DEFINES B6520_LINK_RFU_VBLANK_RFUIDLE
    SYMBOL_SIZES "VBlank_RfuIdle=20")
add_agbcc_module(B6520_LINK_RFU_INITIALIZERFULINKMANAGER_JOINGROUP link_rfu_b6520_initializerfulinkmanager_joingroup NO_APPEND
    SOURCE link_rfu DEFINES B6520_LINK_RFU_INITIALIZERFULINKMANAGER_JOINGROUP
    SYMBOL_SIZES "InitializeRfuLinkManager_JoinGroup=40")
add_agbcc_module(B6525_LINK_RFU_RFU_BERRYBLENDERSENDHELDKEYS link_rfu_b6525_rfu_berryblendersendheldkeys NO_APPEND
    SOURCE link_rfu DEFINES B6525_LINK_RFU_RFU_BERRYBLENDERSENDHELDKEYS
    SYMBOL_SIZES "Rfu_BerryBlenderSendHeldKeys=48")
add_agbcc_module(B6526_LINK_RFU_INITRFU link_rfu_b6526_initrfu NO_APPEND
    SOURCE link_rfu DEFINES B6526_LINK_RFU_INITRFU
    SYMBOL_SIZES "InitRFU=48")
add_agbcc_module(B6550_LINK_RFU_CB2_RFUIDLE link_rfu_b6550_cb2_rfuidle NO_APPEND
    SOURCE link_rfu DEFINES B6550_LINK_RFU_CB2_RFUIDLE
    SYMBOL_SIZES "CB2_RfuIdle=24")

# batch6556: linked-and-ROM-proven pure C
add_agbcc_module(B6556_LINK_RFU_LINKRFU_STOPMANAGERBEFOREENTERINGCHAT link_rfu_b6556_linkrfu_stopmanagerbeforeenteringchat NO_APPEND
    SOURCE link_rfu DEFINES B6556_LINK_RFU_LINKRFU_STOPMANAGERBEFOREENTERINGCHAT
    SYMBOL_SIZES "LinkRfu_StopManagerBeforeEnteringChat=12")

# batch6570: ten batch6569 linked-and-ROM-proven pure C
add_agbcc_module(B6570_LINK_RFU_PKMNSTRTOASCII link_rfu_b6570_pkmnstrtoascii NO_APPEND
    SOURCE link_rfu DEFINES B6570_LINK_RFU_PKMNSTRTOASCII
    SYMBOL_SIZES "PkmnStrToASCII=52")

# batch6586: twelve batch6585 linked-and-ROM-proven pure C
add_agbcc_module(B6586_LINK_RFU_ASCIITOPKMNSTR link_rfu_b6586_asciitopkmnstr NO_APPEND
    SOURCE link_rfu DEFINES B6586_LINK_RFU_ASCIITOPKMNSTR
    SYMBOL_SIZES "ASCIIToPkmnStr=52")

add_agbcc_module(B6586_LINK_RFU_RFUMAIN2 link_rfu_b6586_rfumain2 NO_APPEND
    SOURCE link_rfu DEFINES B6586_LINK_RFU_RFUMAIN2
    SYMBOL_SIZES "RfuMain2=44")

# batch6605: one batch6604 linked-and-ROM-proven pure C
add_agbcc_module(B6605_LINK_RFU_RFU_LMAN_CLEARVARIABLES link_rfu_b6605_rfu_lman_clearvariables NO_APPEND
    SOURCE link_rfu DEFINES B6605_LINK_RFU_RFU_LMAN_CLEARVARIABLES
    SYMBOL_SIZES "rfu_LMAN_clearVariables=72")

# batch6608: four batch6607 linked-and-ROM-proven pure C
add_agbcc_module(B6608_LINK_RFU_WAITSENDRFUSTATUSTOPARTNER link_rfu_b6608_waitsendrfustatustopartner NO_APPEND
    SOURCE link_rfu DEFINES B6608_LINK_RFU_WAITSENDRFUSTATUSTOPARTNER
    SYMBOL_SIZES "WaitSendRfuStatusToPartner=60")

# batch6647: one batch6646 linked-and-ROM-proven pure C
add_agbcc_module(B6647_LINK_RFU_LINKRFU_STOPMANAGERANDFINALIZESLOTS link_rfu_b6647_linkrfu_stopmanagerandfinalizeslots NO_APPEND
    SOURCE link_rfu DEFINES B6647_LINK_RFU_LINKRFU_STOPMANAGERANDFINALIZESLOTS
    SYMBOL_SIZES "LinkRfu_StopManagerAndFinalizeSlots=32")






add_agbcc_module(B6655_LINK_RFU_RFU_LMAN_SETNIFAILCOUNTERLIMIT link_rfu_b6655_rfu_lman_setnifailcounterlimit NO_APPEND
    SOURCE link_rfu DEFINES B6655_LINK_RFU_RFU_LMAN_SETNIFAILCOUNTERLIMIT
    SYMBOL_SIZES "rfu_LMAN_setNIFailCounterLimit=60")

add_agbcc_module(B6659_LINK_RFU_RFUSETIGNOREERROR link_rfu_b6659_rfusetignoreerror NO_APPEND
    SOURCE link_rfu DEFINES B6659_LINK_RFU_RFUSETIGNOREERROR
    SYMBOL_SIZES "RfuSetIgnoreError=44")

add_agbcc_module(B6661_LINK_RFU_MSCCALLBACK_PARENT link_rfu_b6661_msccallback_parent NO_APPEND
    SOURCE link_rfu DEFINES B6661_LINK_RFU_MSCCALLBACK_PARENT
    SYMBOL_SIZES "MSCCallback_Parent=24")

add_agbcc_module(B6663_LINK_RFU_RFU_RESETBLOCKRECEIVEDFLAG link_rfu_b6663_rfu_resetblockreceivedflag NO_APPEND
    SOURCE link_rfu DEFINES B6663_LINK_RFU_RFU_RESETBLOCKRECEIVEDFLAG
    SYMBOL_SIZES "Rfu_ResetBlockReceivedFlag=36")

add_agbcc_module(B6673_LINK_RFU_RFU_LMAN_SETFASTSEARCHPARENT link_rfu_b6673_rfu_lman_setfastsearchparent NO_APPEND
    SOURCE link_rfu DEFINES B6673_LINK_RFU_RFU_LMAN_SETFASTSEARCHPARENT
    SYMBOL_SIZES "rfu_LMAN_setFastSearchParent=64")

add_agbcc_module(B6728_LINK_RFU_UPDATEGAMEDATA_GROUPLOCKEDIN link_rfu_b6728_updategamedata_grouplockedin NO_APPEND
    SOURCE link_rfu DEFINES B6728_LINK_RFU_UPDATEGAMEDATA_GROUPLOCKEDIN
    SYMBOL_SIZES "UpdateGameData_GroupLockedIn=40")

add_agbcc_module(B6737_LINK_RFU_SETHOSTRFUWONDERFLAGS link_rfu_b6737_sethostrfuwonderflags NO_APPEND
    SOURCE link_rfu DEFINES B6737_LINK_RFU_SETHOSTRFUWONDERFLAGS
    SYMBOL_SIZES "SetHostRfuWonderFlags=44")
add_agbcc_module(B6737_LINK_RFU_RFUSETERRORPARAMS link_rfu_b6737_rfuseterrorparams NO_APPEND
    SOURCE link_rfu DEFINES B6737_LINK_RFU_RFUSETERRORPARAMS
    SYMBOL_SIZES "RfuSetErrorParams=48")

add_agbcc_module(B6749_LINK_RFU_ISRFURECVQUEUEEMPTY link_rfu_b6749_isrfurecvqueueempty NO_APPEND
    SOURCE link_rfu DEFINES B6749_LINK_RFU_ISRFURECVQUEUEEMPTY
    SYMBOL_SIZES "IsRfuRecvQueueEmpty=64")

add_agbcc_module(B6751_LINK_RFU_AREALLPLAYERSFINISHEDRECEIVING link_rfu_b6751_areallplayersfinishedreceiving NO_APPEND
    SOURCE link_rfu DEFINES B6751_LINK_RFU_AREALLPLAYERSFINISHEDRECEIVING
    SYMBOL_SIZES "AreAllPlayersFinishedReceiving=60")

add_agbcc_module(B6759_LINK_RFU_HASTRAINERLEFTPARTNERSLIST link_rfu_b6759_hastrainerleftpartnerslist NO_APPEND
    SOURCE link_rfu DEFINES B6759_LINK_RFU_HASTRAINERLEFTPARTNERSLIST
    SYMBOL_SIZES "HasTrainerLeftPartnersList=60")

add_agbcc_module(B6781_LINK_RFU_RFU_REQ_SENDDATA_WRAPPER link_rfu_b6781_rfu_req_senddata_wrapper NO_APPEND
    SOURCE link_rfu DEFINES B6781_LINK_RFU_RFU_REQ_SENDDATA_WRAPPER
    SYMBOL_SIZES "rfu_REQ_sendData_wrapper=64")

set(B5760_LINK_RFU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/link_rfu_matching_partial.ld")
file(WRITE "${B5760_LINK_RFU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6505_rfu_lman_reqbn_softreset_and_checkid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6505_after_rfu_lman_reqbn_softreset_and_checkid)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6781_rfu_req_senddata_wrapper.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6781_after_rfu_req_senddata_wrapper)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6417_rfu_lman_endmanager.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6417_after_rfu_lman_endmanager)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6487_rfu_lman_initializerfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6487_after_rfu_lman_initializerfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6605_rfu_lman_clearvariables.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6604_after_link_rfu_rfu_lman_clearvariables)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6359_rfu_lman_powerdownrfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6359_after_rfu_lman_powerdownrfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6520_rfu_syncvblank_.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6520_after_rfu_syncvblank_)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6507_rfu_lman_child_checksendchildname2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6507_after_rfu_lman_child_checksendchildname2)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6411_rfu_lman_child_linkrecoveryprocess.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6411_after_rfu_lman_child_linkrecoveryprocess)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6465_rfu_lman_occurecallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6465_after_rfu_lman_occurecallback)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6465_rfu_lman_disconnect.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6465_after_rfu_lman_disconnect)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6428_rfu_lman_setmsccallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6428_after_rfu_lman_setmsccallback)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6361_rfu_lman_setlmancallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6361_after_rfu_lman_setlmancallback)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6655_rfu_lman_setnifailcounterlimit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6655_after_rfu_lman_setnifailcounterlimit)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6673_rfu_lman_setfastsearchparent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6673_after_rfu_lman_setfastsearchparent)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6460_rfu_lman_managerchangeagbclockmaster.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6460_after_rfu_lman_managerchangeagbclockmaster)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6487_rfu_lman_requestchangeagbclockmaster.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6487_after_rfu_lman_requestchangeagbclockmaster)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6570_pkmnstrtoascii.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6569_after_link_rfu_pkmnstrtoascii)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6586_asciitopkmnstr.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6585_after_link_rfu_asciitopkmnstr)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6467_copyhostrfugamedataandusername.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6467_after_copyhostrfugamedataandusername)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6430_setwirelessstatusindicatoranim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6430_after_setwirelessstatusindicatoranim)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6451_copytrainerrecord.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6451_after_copytrainerrecord)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6435_nameisnotempty.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6435_after_nameisnotempty)\n"
    "    \"${C_BUILD_DIR}/link_rfu_debug_noops_b6082.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6082_link_rfu_after_debug_noops)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6526_initrfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6526_after_initrfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6366_rfu_getindexofnewestchild.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6366_after_rfu_getindexofnewestchild)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6500_initchildrecvbuffers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6500_after_initchildrecvbuffers)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6435_linkrfu_createconnectionasparent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6435_after_linkrfu_createconnectionasparent)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6556_linkrfu_stopmanagerbeforeenteringchat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6553_after_link_rfu_linkrfu_stopmanagerbeforeenteringchat)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6661_msccallback_parent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6661_after_msccallback_parent)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6442_createtask_parentsearchforchildren.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6442_after_createtask_parentsearchforchildren)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6442_cantryreconnectparent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6442_after_cantryreconnectparent)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6442_createtask_childsearchforparent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6442_after_createtask_childsearchforparent)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6428_lmanacceptslotflagisnotzero.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6428_after_lmanacceptslotflagisnotzero)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6647_linkrfu_stopmanagerandfinalizeslots.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6646_after_link_rfu_linkrfu_stopmanagerandfinalizeslots)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6455_waitrfustate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6455_after_waitrfustate)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6359_stopunionroomlinkmanager.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6359_after_stopunionroomlinkmanager)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6480_readysenddataforslots.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6480_after_readysenddataforslots)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6749_isrfurecvqueueempty.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6749_after_isrfurecvqueueempty)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6663_rfu_resetblockreceivedflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6663_after_rfu_resetblockreceivedflag)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6505_sendkeystorfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6505_after_sendkeystorfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_gethostrfugamedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.link_rfu_after_gethostrfugamedata)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6397_issendingkeystorfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6397_after_issendingkeystorfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6490_startsendingkeystorfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6490_after_startsendingkeystorfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6359_rfu_set_zero.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6359_after_rfu_set_zero)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6525_rfu_berryblendersendheldkeys.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6525_after_rfu_berryblendersendheldkeys)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6426_rfu_setberryblenderlinkcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6426_after_rfu_setberryblenderlinkcallback)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6462_areallplayersreadytoreceive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6462_after_areallplayersreadytoreceive)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6751_areallplayersfinishedreceiving.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6751_after_areallplayersfinishedreceiving)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6371_resetsenddatamanager.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6371_after_resetsenddatamanager)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6442_rfu_sendblockrequest.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6442_after_rfu_sendblockrequest)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6475_rfushutdownafterdisconnect.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6475_after_rfushutdownafterdisconnect)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6520_disconnectrfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6520_after_disconnectrfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6490_trydisconnectrfu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6490_after_trydisconnectrfu)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6490_linkrfu_fatalerror.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6490_after_linkrfu_fatalerror)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6495_sendreadycloselink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6495_after_sendreadycloselink)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6485_task_tryreadycloselink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6485_after_task_tryreadycloselink)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6470_task_add_05_task_del_08fa224_when_no_rfufunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6470_after_task_add_05_task_del_08fa224_when_no_rfufunc)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6495_linkleaderreadytoexitstandby.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6495_after_linkleaderreadytoexitstandby)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6397_rfu_setlinkstandbycallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6397_after_rfu_setlinkstandbycallback)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6472_rfu_setlinkrecovery.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6472_after_rfu_setlinkrecovery)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6403_rfu_stoppartnersearch.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6403_after_rfu_stoppartnersearch)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6400_rfu_get_multiplayer_id.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6400_after_rfu_get_multiplayer_id)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6359_rfu_getlinkplayercount.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6359_after_rfu_getlinkplayercount)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6406_islinkrfutaskfinished.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6406_after_islinkrfutaskfinished)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6435_callrfufunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6435_after_callrfufunc)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6759_hastrainerleftpartnerslist.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6759_after_hastrainerleftpartnerslist)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6608_waitsendrfustatustopartner.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6607_after_link_rfu_waitsendrfustatustopartner)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6453_clearselectedlinkplayerids.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6453_after_clearselectedlinkplayerids)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6520_rfu_req_recvdata_then_senddata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6520_after_rfu_req_recvdata_then_senddata)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6586_rfumain2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6585_after_link_rfu_rfumain2)\n"
    "    \"${C_BUILD_DIR}/link_rfu_sethostrfuusername.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.link_rfu_after_sethostrfuusername)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6453_resethostrfugamedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6453_after_resethostrfugamedata)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6439_sethostrfugamedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6439_after_sethostrfugamedata)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6737_sethostrfuwonderflags.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6737_after_sethostrfuwonderflags)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6728_updategamedata_grouplockedin.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6728_after_updategamedata_grouplockedin)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6470_updategamedata_setactivity.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6470_after_updategamedata_setactivity)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6737_rfuseterrorparams.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6737_after_rfuseterrorparams)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6368_reseterrorstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6368_after_reseterrorstate)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6659_rfusetignoreerror.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6659_after_rfusetignoreerror)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6403_disconnectnewchild.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6403_after_disconnectnewchild)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6371_startdisconnectnewchild.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6371_after_startdisconnectnewchild)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6371_rfusetnormaldisconnectmode.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6371_after_rfusetnormaldisconnectmode)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6366_rfusetstatus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6366_after_rfusetstatus)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6359_rfugetstatus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6359_after_rfugetstatus)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6458_rfuhaserrored.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6458_after_rfuhaserrored)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6366_rfu_isplayerexchangeactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6366_after_rfu_isplayerexchangeactive)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6359_rfu_ismaster.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6359_after_rfu_ismaster)\n"
    "    \"${C_BUILD_DIR}/link_rfu_rfuvsync.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.link_rfu_after_rfuvsync)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6408_clearrecvcommands.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6408_after_clearrecvcommands)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6520_vblank_rfuidle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6520_after_vblank_rfuidle)\n"
    "    \"${C_BUILD_DIR}/link_rfu_isunionroomlistentaskactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.link_rfu_after_isunionroomlistentaskactive)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6475_createtask_rfuidle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6475_after_createtask_rfuidle)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6470_destroytask_rfuidle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6470_after_destroytask_rfuidle)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6550_cb2_rfuidle.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6550_after_cb2_rfuidle)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6520_initializerfulinkmanager_joingroup.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6520_after_initializerfulinkmanager_joingroup)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6363_readu16.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6363_after_readu16)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6465_requestdisconnectslotbytrainernameandid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6465_after_requestdisconnectslotbytrainernameandid)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6497_createtask_rfureconnectwithparent.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6497_after_createtask_rfureconnectwithparent)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6428_isrfurecoveringfromlinkloss.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6428_after_isrfurecoveringfromlinkloss)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6414_debug_printempty.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6414_after_debug_printempty)\n"
    "    \"${C_BUILD_DIR}/link_rfu_getrfusendqueuelength.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.link_rfu_after_getrfusendqueuelength)\n"
    "    \"${C_BUILD_DIR}/link_rfu_b6371_getrfurecvqueuelength.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.b6371_after_getrfurecvqueuelength)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/link_rfu_matching.o"
    COMMAND ${LD} -r -T "${B5760_LINK_RFU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/link_rfu_matching.o"
        "${ASM_BUILD_DIR}/link_rfu.o"
        "${C_BUILD_DIR}/link_rfu_debug_noops_b6082.o"
        "${C_BUILD_DIR}/link_rfu_gethostrfugamedata.o"
        "${C_BUILD_DIR}/link_rfu_sethostrfuusername.o"
        "${C_BUILD_DIR}/link_rfu_isunionroomlistentaskactive.o"
        "${C_BUILD_DIR}/link_rfu_getrfusendqueuelength.o"
        "${C_BUILD_DIR}/link_rfu_rfuvsync.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_lman_powerdownrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6359_stopunionroomlinkmanager.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_set_zero.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_getlinkplayercount.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfugetstatus.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_ismaster.o"
        "${C_BUILD_DIR}/link_rfu_b6361_rfu_lman_setlmancallback.o"
        "${C_BUILD_DIR}/link_rfu_b6363_readu16.o"
        "${C_BUILD_DIR}/link_rfu_b6366_rfu_getindexofnewestchild.o"
        "${C_BUILD_DIR}/link_rfu_b6366_rfusetstatus.o"
        "${C_BUILD_DIR}/link_rfu_b6366_rfu_isplayerexchangeactive.o"
        "${C_BUILD_DIR}/link_rfu_b6368_reseterrorstate.o"
        "${C_BUILD_DIR}/link_rfu_b6371_resetsenddatamanager.o"
        "${C_BUILD_DIR}/link_rfu_b6371_startdisconnectnewchild.o"
        "${C_BUILD_DIR}/link_rfu_b6371_rfusetnormaldisconnectmode.o"
        "${C_BUILD_DIR}/link_rfu_b6371_getrfurecvqueuelength.o"
        "${C_BUILD_DIR}/link_rfu_b6397_issendingkeystorfu.o"
        "${C_BUILD_DIR}/link_rfu_b6397_rfu_setlinkstandbycallback.o"
        "${C_BUILD_DIR}/link_rfu_b6400_rfu_get_multiplayer_id.o"
        "${C_BUILD_DIR}/link_rfu_b6403_rfu_stoppartnersearch.o"
        "${C_BUILD_DIR}/link_rfu_b6403_disconnectnewchild.o"
        "${C_BUILD_DIR}/link_rfu_b6406_islinkrfutaskfinished.o"
        "${C_BUILD_DIR}/link_rfu_b6408_clearrecvcommands.o"
        "${C_BUILD_DIR}/link_rfu_b6411_rfu_lman_child_linkrecoveryprocess.o"
        "${C_BUILD_DIR}/link_rfu_b6414_debug_printempty.o"
        "${C_BUILD_DIR}/link_rfu_b6417_rfu_lman_endmanager.o"
        "${C_BUILD_DIR}/link_rfu_b6426_rfu_setberryblenderlinkcallback.o"
        "${C_BUILD_DIR}/link_rfu_b6428_rfu_lman_setmsccallback.o"
        "${C_BUILD_DIR}/link_rfu_b6428_lmanacceptslotflagisnotzero.o"
        "${C_BUILD_DIR}/link_rfu_b6428_isrfurecoveringfromlinkloss.o"
        "${C_BUILD_DIR}/link_rfu_b6430_setwirelessstatusindicatoranim.o"
        "${C_BUILD_DIR}/link_rfu_b6435_nameisnotempty.o"
        "${C_BUILD_DIR}/link_rfu_b6435_linkrfu_createconnectionasparent.o"
        "${C_BUILD_DIR}/link_rfu_b6435_callrfufunc.o"
        "${C_BUILD_DIR}/link_rfu_b6439_sethostrfugamedata.o"
        "${C_BUILD_DIR}/link_rfu_b6442_createtask_parentsearchforchildren.o"
        "${C_BUILD_DIR}/link_rfu_b6442_cantryreconnectparent.o"
        "${C_BUILD_DIR}/link_rfu_b6442_createtask_childsearchforparent.o"
        "${C_BUILD_DIR}/link_rfu_b6442_rfu_sendblockrequest.o"
        "${C_BUILD_DIR}/link_rfu_b6451_copytrainerrecord.o"
        "${C_BUILD_DIR}/link_rfu_b6453_clearselectedlinkplayerids.o"
        "${C_BUILD_DIR}/link_rfu_b6453_resethostrfugamedata.o"
        "${C_BUILD_DIR}/link_rfu_b6455_waitrfustate.o"
        "${C_BUILD_DIR}/link_rfu_b6458_rfuhaserrored.o"
        "${C_BUILD_DIR}/link_rfu_b6460_rfu_lman_managerchangeagbclockmaster.o"
        "${C_BUILD_DIR}/link_rfu_b6462_areallplayersreadytoreceive.o"
        "${C_BUILD_DIR}/link_rfu_b6465_rfu_lman_occurecallback.o"
        "${C_BUILD_DIR}/link_rfu_b6465_rfu_lman_disconnect.o"
        "${C_BUILD_DIR}/link_rfu_b6465_requestdisconnectslotbytrainernameandid.o"
        "${C_BUILD_DIR}/link_rfu_b6467_copyhostrfugamedataandusername.o"
        "${C_BUILD_DIR}/link_rfu_b6470_task_add_05_task_del_08fa224_when_no_rfufunc.o"
        "${C_BUILD_DIR}/link_rfu_b6470_updategamedata_setactivity.o"
        "${C_BUILD_DIR}/link_rfu_b6470_destroytask_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6472_rfu_setlinkrecovery.o"
        "${C_BUILD_DIR}/link_rfu_b6475_rfushutdownafterdisconnect.o"
        "${C_BUILD_DIR}/link_rfu_b6475_createtask_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6480_readysenddataforslots.o"
        "${C_BUILD_DIR}/link_rfu_b6485_task_tryreadycloselink.o"
        "${C_BUILD_DIR}/link_rfu_b6487_rfu_lman_initializerfu.o"
        "${C_BUILD_DIR}/link_rfu_b6487_rfu_lman_requestchangeagbclockmaster.o"
        "${C_BUILD_DIR}/link_rfu_b6490_startsendingkeystorfu.o"
        "${C_BUILD_DIR}/link_rfu_b6490_trydisconnectrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6490_linkrfu_fatalerror.o"
        "${C_BUILD_DIR}/link_rfu_b6495_sendreadycloselink.o"
        "${C_BUILD_DIR}/link_rfu_b6495_linkleaderreadytoexitstandby.o"
        "${C_BUILD_DIR}/link_rfu_b6497_createtask_rfureconnectwithparent.o"
        "${C_BUILD_DIR}/link_rfu_b6500_initchildrecvbuffers.o"
        "${C_BUILD_DIR}/link_rfu_b6505_rfu_lman_reqbn_softreset_and_checkid.o"
        "${C_BUILD_DIR}/link_rfu_b6505_sendkeystorfu.o"
        "${C_BUILD_DIR}/link_rfu_b6507_rfu_lman_child_checksendchildname2.o"
        "${C_BUILD_DIR}/link_rfu_b6520_rfu_syncvblank_.o"
        "${C_BUILD_DIR}/link_rfu_b6520_disconnectrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6520_rfu_req_recvdata_then_senddata.o"
        "${C_BUILD_DIR}/link_rfu_b6520_vblank_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6520_initializerfulinkmanager_joingroup.o"
        "${C_BUILD_DIR}/link_rfu_b6525_rfu_berryblendersendheldkeys.o"
        "${C_BUILD_DIR}/link_rfu_b6526_initrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6550_cb2_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6556_linkrfu_stopmanagerbeforeenteringchat.o"
        "${C_BUILD_DIR}/link_rfu_b6570_pkmnstrtoascii.o"
        "${C_BUILD_DIR}/link_rfu_b6586_asciitopkmnstr.o"
        "${C_BUILD_DIR}/link_rfu_b6586_rfumain2.o"
        "${C_BUILD_DIR}/link_rfu_b6605_rfu_lman_clearvariables.o"
        "${C_BUILD_DIR}/link_rfu_b6608_waitsendrfustatustopartner.o"
        "${C_BUILD_DIR}/link_rfu_b6647_linkrfu_stopmanagerandfinalizeslots.o"
        "${C_BUILD_DIR}/link_rfu_b6655_rfu_lman_setnifailcounterlimit.o"
        "${C_BUILD_DIR}/link_rfu_b6659_rfusetignoreerror.o"
        "${C_BUILD_DIR}/link_rfu_b6661_msccallback_parent.o"
        "${C_BUILD_DIR}/link_rfu_b6663_rfu_resetblockreceivedflag.o"
        "${C_BUILD_DIR}/link_rfu_b6673_rfu_lman_setfastsearchparent.o"
        "${C_BUILD_DIR}/link_rfu_b6728_updategamedata_grouplockedin.o"
        "${C_BUILD_DIR}/link_rfu_b6737_sethostrfuwonderflags.o"
        "${C_BUILD_DIR}/link_rfu_b6737_rfuseterrorparams.o"
        "${C_BUILD_DIR}/link_rfu_b6749_isrfurecvqueueempty.o"
        "${C_BUILD_DIR}/link_rfu_b6751_areallplayersfinishedreceiving.o"
        "${C_BUILD_DIR}/link_rfu_b6759_hastrainerleftpartnerslist.o"
        "${C_BUILD_DIR}/link_rfu_b6781_rfu_req_senddata_wrapper.o"
    DEPENDS "${ASM_BUILD_DIR}/link_rfu.o"
        "${C_BUILD_DIR}/link_rfu_debug_noops_b6082.o"
        "${C_BUILD_DIR}/link_rfu_gethostrfugamedata.o"
        "${C_BUILD_DIR}/link_rfu_sethostrfuusername.o"
        "${C_BUILD_DIR}/link_rfu_isunionroomlistentaskactive.o"
        "${C_BUILD_DIR}/link_rfu_getrfusendqueuelength.o"
        "${C_BUILD_DIR}/link_rfu_rfuvsync.o"
        "${B5760_LINK_RFU_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_lman_powerdownrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6359_stopunionroomlinkmanager.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_set_zero.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_getlinkplayercount.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfugetstatus.o"
        "${C_BUILD_DIR}/link_rfu_b6359_rfu_ismaster.o"
        "${C_BUILD_DIR}/link_rfu_b6361_rfu_lman_setlmancallback.o"
        "${C_BUILD_DIR}/link_rfu_b6363_readu16.o"
        "${C_BUILD_DIR}/link_rfu_b6366_rfu_getindexofnewestchild.o"
        "${C_BUILD_DIR}/link_rfu_b6366_rfusetstatus.o"
        "${C_BUILD_DIR}/link_rfu_b6366_rfu_isplayerexchangeactive.o"
        "${C_BUILD_DIR}/link_rfu_b6368_reseterrorstate.o"
        "${C_BUILD_DIR}/link_rfu_b6371_resetsenddatamanager.o"
        "${C_BUILD_DIR}/link_rfu_b6371_startdisconnectnewchild.o"
        "${C_BUILD_DIR}/link_rfu_b6371_rfusetnormaldisconnectmode.o"
        "${C_BUILD_DIR}/link_rfu_b6371_getrfurecvqueuelength.o"
        "${C_BUILD_DIR}/link_rfu_b6397_issendingkeystorfu.o"
        "${C_BUILD_DIR}/link_rfu_b6397_rfu_setlinkstandbycallback.o"
        "${C_BUILD_DIR}/link_rfu_b6400_rfu_get_multiplayer_id.o"
        "${C_BUILD_DIR}/link_rfu_b6403_rfu_stoppartnersearch.o"
        "${C_BUILD_DIR}/link_rfu_b6403_disconnectnewchild.o"
        "${C_BUILD_DIR}/link_rfu_b6406_islinkrfutaskfinished.o"
        "${C_BUILD_DIR}/link_rfu_b6408_clearrecvcommands.o"
        "${C_BUILD_DIR}/link_rfu_b6411_rfu_lman_child_linkrecoveryprocess.o"
        "${C_BUILD_DIR}/link_rfu_b6414_debug_printempty.o"
        "${C_BUILD_DIR}/link_rfu_b6417_rfu_lman_endmanager.o"
        "${C_BUILD_DIR}/link_rfu_b6426_rfu_setberryblenderlinkcallback.o"
        "${C_BUILD_DIR}/link_rfu_b6428_rfu_lman_setmsccallback.o"
        "${C_BUILD_DIR}/link_rfu_b6428_lmanacceptslotflagisnotzero.o"
        "${C_BUILD_DIR}/link_rfu_b6428_isrfurecoveringfromlinkloss.o"
        "${C_BUILD_DIR}/link_rfu_b6430_setwirelessstatusindicatoranim.o"
        "${C_BUILD_DIR}/link_rfu_b6435_nameisnotempty.o"
        "${C_BUILD_DIR}/link_rfu_b6435_linkrfu_createconnectionasparent.o"
        "${C_BUILD_DIR}/link_rfu_b6435_callrfufunc.o"
        "${C_BUILD_DIR}/link_rfu_b6439_sethostrfugamedata.o"
        "${C_BUILD_DIR}/link_rfu_b6442_createtask_parentsearchforchildren.o"
        "${C_BUILD_DIR}/link_rfu_b6442_cantryreconnectparent.o"
        "${C_BUILD_DIR}/link_rfu_b6442_createtask_childsearchforparent.o"
        "${C_BUILD_DIR}/link_rfu_b6442_rfu_sendblockrequest.o"
        "${C_BUILD_DIR}/link_rfu_b6451_copytrainerrecord.o"
        "${C_BUILD_DIR}/link_rfu_b6453_clearselectedlinkplayerids.o"
        "${C_BUILD_DIR}/link_rfu_b6453_resethostrfugamedata.o"
        "${C_BUILD_DIR}/link_rfu_b6455_waitrfustate.o"
        "${C_BUILD_DIR}/link_rfu_b6458_rfuhaserrored.o"
        "${C_BUILD_DIR}/link_rfu_b6460_rfu_lman_managerchangeagbclockmaster.o"
        "${C_BUILD_DIR}/link_rfu_b6462_areallplayersreadytoreceive.o"
        "${C_BUILD_DIR}/link_rfu_b6465_rfu_lman_occurecallback.o"
        "${C_BUILD_DIR}/link_rfu_b6465_rfu_lman_disconnect.o"
        "${C_BUILD_DIR}/link_rfu_b6465_requestdisconnectslotbytrainernameandid.o"
        "${C_BUILD_DIR}/link_rfu_b6467_copyhostrfugamedataandusername.o"
        "${C_BUILD_DIR}/link_rfu_b6470_task_add_05_task_del_08fa224_when_no_rfufunc.o"
        "${C_BUILD_DIR}/link_rfu_b6470_updategamedata_setactivity.o"
        "${C_BUILD_DIR}/link_rfu_b6470_destroytask_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6472_rfu_setlinkrecovery.o"
        "${C_BUILD_DIR}/link_rfu_b6475_rfushutdownafterdisconnect.o"
        "${C_BUILD_DIR}/link_rfu_b6475_createtask_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6480_readysenddataforslots.o"
        "${C_BUILD_DIR}/link_rfu_b6485_task_tryreadycloselink.o"
        "${C_BUILD_DIR}/link_rfu_b6487_rfu_lman_initializerfu.o"
        "${C_BUILD_DIR}/link_rfu_b6487_rfu_lman_requestchangeagbclockmaster.o"
        "${C_BUILD_DIR}/link_rfu_b6490_startsendingkeystorfu.o"
        "${C_BUILD_DIR}/link_rfu_b6490_trydisconnectrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6490_linkrfu_fatalerror.o"
        "${C_BUILD_DIR}/link_rfu_b6495_sendreadycloselink.o"
        "${C_BUILD_DIR}/link_rfu_b6495_linkleaderreadytoexitstandby.o"
        "${C_BUILD_DIR}/link_rfu_b6497_createtask_rfureconnectwithparent.o"
        "${C_BUILD_DIR}/link_rfu_b6500_initchildrecvbuffers.o"
        "${C_BUILD_DIR}/link_rfu_b6505_rfu_lman_reqbn_softreset_and_checkid.o"
        "${C_BUILD_DIR}/link_rfu_b6505_sendkeystorfu.o"
        "${C_BUILD_DIR}/link_rfu_b6507_rfu_lman_child_checksendchildname2.o"
        "${C_BUILD_DIR}/link_rfu_b6520_rfu_syncvblank_.o"
        "${C_BUILD_DIR}/link_rfu_b6520_disconnectrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6520_rfu_req_recvdata_then_senddata.o"
        "${C_BUILD_DIR}/link_rfu_b6520_vblank_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6520_initializerfulinkmanager_joingroup.o"
        "${C_BUILD_DIR}/link_rfu_b6525_rfu_berryblendersendheldkeys.o"
        "${C_BUILD_DIR}/link_rfu_b6526_initrfu.o"
        "${C_BUILD_DIR}/link_rfu_b6550_cb2_rfuidle.o"
        "${C_BUILD_DIR}/link_rfu_b6556_linkrfu_stopmanagerbeforeenteringchat.o"
        "${C_BUILD_DIR}/link_rfu_b6570_pkmnstrtoascii.o"
        "${C_BUILD_DIR}/link_rfu_b6586_asciitopkmnstr.o"
        "${C_BUILD_DIR}/link_rfu_b6586_rfumain2.o"
        "${C_BUILD_DIR}/link_rfu_b6605_rfu_lman_clearvariables.o"
        "${C_BUILD_DIR}/link_rfu_b6608_waitsendrfustatustopartner.o"
        "${C_BUILD_DIR}/link_rfu_b6647_linkrfu_stopmanagerandfinalizeslots.o"
        "${C_BUILD_DIR}/link_rfu_b6655_rfu_lman_setnifailcounterlimit.o"
        "${C_BUILD_DIR}/link_rfu_b6659_rfusetignoreerror.o"
        "${C_BUILD_DIR}/link_rfu_b6661_msccallback_parent.o"
        "${C_BUILD_DIR}/link_rfu_b6663_rfu_resetblockreceivedflag.o"
        "${C_BUILD_DIR}/link_rfu_b6673_rfu_lman_setfastsearchparent.o"
        "${C_BUILD_DIR}/link_rfu_b6728_updategamedata_grouplockedin.o"
        "${C_BUILD_DIR}/link_rfu_b6737_sethostrfuwonderflags.o"
        "${C_BUILD_DIR}/link_rfu_b6737_rfuseterrorparams.o"
        "${C_BUILD_DIR}/link_rfu_b6749_isrfurecvqueueempty.o"
        "${C_BUILD_DIR}/link_rfu_b6751_areallplayersfinishedreceiving.o"
        "${C_BUILD_DIR}/link_rfu_b6759_hastrainerleftpartnerslist.o"
        "${C_BUILD_DIR}/link_rfu_b6781_rfu_req_senddata_wrapper.o"
    VERBATIM)
