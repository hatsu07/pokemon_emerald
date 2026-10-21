# Batch5742: matching Overworld C slices in one original-offset ASM composite.
# The original ASM object is a build input, but NOT a final-link input.
add_agbcc_module(OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG overworld_setobjecteventloadflag NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG)
add_agbcc_module(OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG overworld_getobjecteventloadflag NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG)
add_agbcc_module(OVERWORLD_SET_MAIN_CALLBACK1 overworld_setmaincallback1 NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_MAIN_CALLBACK1)
add_agbcc_module(OVERWORLD_SET_UNUSED_CALLBACK overworld_setunusedcallback NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_UNUSED_CALLBACK)

add_agbcc_module(OVERWORLD_SET_WARP_DESTINATION_TO_DYNAMIC_WARP overworld_setwarpdestinationtodynamicwarp NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_WARP_DESTINATION_TO_DYNAMIC_WARP)
add_agbcc_module(OVERWORLD_SET_WARP_DESTINATION_TO_LAST_HEAL_LOCATION overworld_setwarpdestinationtolastheallocation NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_WARP_DESTINATION_TO_LAST_HEAL_LOCATION)
add_agbcc_module(OVERWORLD_SET_WARP_DESTINATION_TO_ESCAPE_WARP overworld_setwarpdestinationtoescapewarp NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_WARP_DESTINATION_TO_ESCAPE_WARP)
add_agbcc_module(OVERWORLD_SET_WARP_DESTINATION_TO_DIVE_WARP overworld_setwarpdestinationtodivewarp NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_WARP_DESTINATION_TO_DIVE_WARP)
add_agbcc_module(OVERWORLD_SET_WARP_DESTINATION_TO_CONTINUE_GAME_WARP overworld_setwarpdestinationtocontinuegamewarp NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_WARP_DESTINATION_TO_CONTINUE_GAME_WARP)
add_agbcc_module(OVERWORLD_GET_CURRENT_MAP_TYPE overworld_getcurrentmaptype NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_GET_CURRENT_MAP_TYPE)
add_agbcc_module(OVERWORLD_GET_LAST_USED_WARP_MAP_TYPE overworld_getlastusedwarpmaptype NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_GET_LAST_USED_WARP_MAP_TYPE)
add_agbcc_module(OVERWORLD_SET_FIELD_VBLANK_CALLBACK overworld_setfieldvblankcallback NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_FIELD_VBLANK_CALLBACK)
add_agbcc_module(OVERWORLD_SET_KEY_INTERCEPT_CALLBACK overworld_setkeyinterceptcallback NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_KEY_INTERCEPT_CALLBACK)
add_agbcc_module(OVERWORLD_SET_IN_CABLE_CLUB_SEAT overworld_setincableclubseat NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_IN_CABLE_CLUB_SEAT)
add_agbcc_module(OVERWORLD_SET_LINK_WAITING_FOR_SCRIPT overworld_setlinkwaitingforscript NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_LINK_WAITING_FOR_SCRIPT)
add_agbcc_module(OVERWORLD_SET_STARTED_CABLE_CLUB_ACTIVITY overworld_setstartedcableclubactivity NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_SET_STARTED_CABLE_CLUB_ACTIVITY)
add_agbcc_module(OVERWORLD_GET_MAP_TYPE_BY_GROUP_AND_ID overworld_getmaptypebygroupandid NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_GET_MAP_TYPE_BY_GROUP_AND_ID)
add_agbcc_module(OVERWORLD_IS_ANY_PLAYER_EXITING_CABLE_CLUB overworld_isanyplayerexitingcableclub NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_IS_ANY_PLAYER_EXITING_CABLE_CLUB)
add_agbcc_module(OVERWORLD_TRY_GET_TILE_EVENT_SCRIPT overworld_trygettileeventscript NO_APPEND
    SOURCE overworld DEFINES OVERWORLD_TRY_GET_TILE_EVENT_SCRIPT)
add_agbcc_module(B5760_OVERWORLD_GETMAPTYPEBYWARPDATA overworld_getmaptypebywarpdata NO_APPEND
    SOURCE overworld DEFINES B5760_OVERWORLD_GETMAPTYPEBYWARPDATA)
add_agbcc_module(B5774_OVERWORLD_ISCABLECLUBPLAYERUNFROZEN overworld_iscableclubplayerunfrozen NO_APPEND
    SOURCE overworld DEFINES B5774_OVERWORLD_ISCABLECLUBPLAYERUNFROZEN
    SYMBOL_SIZES
        "IsCableClubPlayerUnfrozen=24")
add_agbcc_module(B5916_OVERWORLD_RESETMAPMUSIC overworld_resetmapmusic NO_APPEND
    SOURCE overworld DEFINES B5916_OVERWORLD_RESETMAPMUSIC
    SYMBOL_SIZES
        "Overworld_ResetMapMusic=12")
add_agbcc_module(B5917_OVERWORLD_CB2_OVERWORLDBASIC overworld_cb2_overworldbasic NO_APPEND
    SOURCE overworld DEFINES B5917_OVERWORLD_CB2_OVERWORLDBASIC
    SYMBOL_SIZES
        "CB2_OverworldBasic=12")
add_agbcc_module(B5918_OVERWORLD_RESETSAFARIZONEFLAG overworld_resetsafarizoneflag NO_APPEND
    SOURCE overworld DEFINES B5918_OVERWORLD_RESETSAFARIZONEFLAG
    SYMBOL_SIZES
        "ResetSafariZoneFlag_=12")
add_agbcc_module(B5921_OVERWORLD_INITLINKPLAYERQUEUESCRIPT overworld_initlinkplayerqueuescript NO_APPEND
    SOURCE overworld DEFINES B5921_OVERWORLD_INITLINKPLAYERQUEUESCRIPT
    SYMBOL_SIZES
        "InitLinkPlayerQueueScript=12")
add_agbcc_module(B5922_OVERWORLD_FADEOUTMAPMUSIC overworld_fadeoutmapmusic NO_APPEND
    SOURCE overworld DEFINES B5922_OVERWORLD_FADEOUTMAPMUSIC
    SYMBOL_SIZES
        "Overworld_FadeOutMapMusic=12")
add_agbcc_module(B5923_OVERWORLD_INITLINKROOMSTARTMENUSCRIPT overworld_initlinkroomstartmenuscript NO_APPEND
    SOURCE overworld DEFINES B5923_OVERWORLD_INITLINKROOMSTARTMENUSCRIPT
    SYMBOL_SIZES
        "InitLinkRoomStartMenuScript=20")
add_agbcc_module(B5924_OVERWORLD_INITMENUBASEDSCRIPT overworld_initmenubasedscript NO_APPEND
    SOURCE overworld DEFINES B5924_OVERWORLD_INITMENUBASEDSCRIPT
    SYMBOL_SIZES
        "InitMenuBasedScript=28")
add_agbcc_module(B5925_OVERWORLD_SUB08086ECC overworld_sub08086ecc NO_APPEND
    SOURCE overworld DEFINES B5925_OVERWORLD_SUB08086ECC
    SYMBOL_SIZES
        "RunInteractLocalPlayerScript=28")
add_agbcc_module(B5927_OVERWORLD_CREATECONFIRMLEAVETRADEROOMPROMPT overworld_createconfirmleavetraderoomprompt NO_APPEND
    SOURCE overworld DEFINES B5927_OVERWORLD_CREATECONFIRMLEAVETRADEROOMPROMPT
    SYMBOL_SIZES
        "CreateConfirmLeaveTradeRoomPrompt=28")
add_agbcc_module(B5928_OVERWORLD_RUNTERMINATELINKSCRIPT overworld_runterminatelinkscript NO_APPEND
    SOURCE overworld DEFINES B5928_OVERWORLD_RUNTERMINATELINKSCRIPT
    SYMBOL_SIZES
        "RunTerminateLinkScript=20")
add_agbcc_module(B5929_OVERWORLD_OVERWORLDBASIC overworld_overworldbasic NO_APPEND
    SOURCE overworld DEFINES B5929_OVERWORLD_OVERWORLDBASIC
    SYMBOL_SIZES
        "OverworldBasic=44")
add_agbcc_module(B5930_OVERWORLD_VBLANKCB_FIELD overworld_vblankcb_field NO_APPEND
    SOURCE overworld DEFINES B5930_OVERWORLD_VBLANKCB_FIELD
    SYMBOL_SIZES
        "VBlankCB_Field=32")
add_agbcc_module(B5931_OVERWORLD_WARPINTOMAP overworld_warpintomap NO_APPEND
    SOURCE overworld DEFINES B5931_OVERWORLD_WARPINTOMAP
    SYMBOL_SIZES
        "WarpIntoMap=20")
add_agbcc_module(B5932_OVERWORLD_SUB0808612C overworld_sub0808612c NO_APPEND
    SOURCE overworld DEFINES B5932_OVERWORLD_SUB0808612C
    SYMBOL_SIZES
        "ResetMirageTowerAndSaveBlockPtrs=16")
add_agbcc_module(B5933_OVERWORLD_SUB080861C4 overworld_sub080861c4 NO_APPEND
    SOURCE overworld DEFINES B5933_OVERWORLD_SUB080861C4
    SYMBOL_SIZES
        "InitViewGraphics=24")
add_agbcc_module(B5934_OVERWORLD_SUB080863CC overworld_sub080863cc NO_APPEND
    SOURCE overworld DEFINES B5934_OVERWORLD_SUB080863CC
    SYMBOL_SIZES
        "InitObjectEventsReturnToField=24")
add_agbcc_module(B5935_OVERWORLD_ZEROEVENTOBJECT overworld_zeroeventobject NO_APPEND
    SOURCE overworld DEFINES B5935_OVERWORLD_ZEROEVENTOBJECT
    SYMBOL_SIZES
        "ZeroEventObject=16")
add_agbcc_module(B5936_OVERWORLD_KEYINTERCB_DONOTHINGANDKEEPALIVE overworld_keyintercb_donothingandkeepalive NO_APPEND
    SOURCE overworld DEFINES B5936_OVERWORLD_KEYINTERCB_DONOTHINGANDKEEPALIVE
    SYMBOL_SIZES
        "KeyInterCB_DoNothingAndKeepAlive=12")
add_agbcc_module(B5937_OVERWORLD_SUB08086A50 overworld_sub08086a50 NO_APPEND
    SOURCE overworld DEFINES B5937_OVERWORLD_SUB08086A50
    SYMBOL_SIZES
        "KeyInterCB_Idle=12")
add_agbcc_module(B5938_OVERWORLD_KEYINTERCB_SENDNOTHING2 overworld_keyintercb_sendnothing2 NO_APPEND
    SOURCE overworld DEFINES B5938_OVERWORLD_KEYINTERCB_SENDNOTHING2
    SYMBOL_SIZES
        "KeyInterCB_SendNothing_2=4")
add_agbcc_module(B5939_OVERWORLD_KEYINTERCB_SENDNOTHING overworld_keyintercb_sendnothing NO_APPEND
    SOURCE overworld DEFINES B5939_OVERWORLD_KEYINTERCB_SENDNOTHING
    SYMBOL_SIZES
        "KeyInterCB_SendNothing=4")
add_agbcc_module(B5940_OVERWORLD_MOVEMENTEVENTMODECB_IGNORED overworld_movementeventmodecb_ignored NO_APPEND
    SOURCE overworld DEFINES B5940_OVERWORLD_MOVEMENTEVENTMODECB_IGNORED
    SYMBOL_SIZES
        "MovementEventModeCB_Ignored=4")
add_agbcc_module(B5941_OVERWORLD_FACINGHANDLER_DONOTHING overworld_facinghandler_donothing NO_APPEND
    SOURCE overworld DEFINES B5941_OVERWORLD_FACINGHANDLER_DONOTHING
    SYMBOL_SIZES
        "FacingHandler_DoNothing=4")
add_agbcc_module(B5942_OVERWORLD_ZEROLINKPLAYEREVENTOBJECT overworld_zerolinkplayereventobject NO_APPEND
    SOURCE overworld DEFINES B5942_OVERWORLD_ZEROLINKPLAYEREVENTOBJECT
    SYMBOL_SIZES
        "ZeroLinkPlayerEventObject=8")
add_agbcc_module(B5943_OVERWORLD_MOVEMENTSTATUSHANDLER_ENTERFREEMODE overworld_movementstatushandler_enterfreemode NO_APPEND
    SOURCE overworld DEFINES B5943_OVERWORLD_MOVEMENTSTATUSHANDLER_ENTERFREEMODE
    SYMBOL_SIZES
        "MovementStatusHandler_EnterFreeMode=8")
add_agbcc_module(B5945_OVERWORLD_BGMUSICSTOPPED overworld_bgmusicstopped NO_APPEND
    SOURCE overworld DEFINES B5945_OVERWORLD_BGMUSICSTOPPED
    SYMBOL_SIZES
        "BGMusicStopped=16")
add_agbcc_module(B5946_OVERWORLD_CLEARLINKPLAYEREVENTOBJECTS overworld_clearlinkplayereventobjects NO_APPEND
    SOURCE overworld DEFINES B5946_OVERWORLD_CLEARLINKPLAYEREVENTOBJECTS
    SYMBOL_SIZES
        "ClearLinkPlayerEventObjects=20")
add_agbcc_module(B5947_OVERWORLD_SETSAVEDMUSIC overworld_setsavedmusic NO_APPEND
    SOURCE overworld DEFINES B5947_OVERWORLD_SETSAVEDMUSIC
    SYMBOL_SIZES
        "Overworld_SetSavedMusic=12")
add_agbcc_module(B5947_OVERWORLD_CLEARSAVEDMUSIC overworld_clearsavedmusic NO_APPEND
    SOURCE overworld DEFINES B5947_OVERWORLD_CLEARSAVEDMUSIC
    SYMBOL_SIZES
        "Overworld_ClearSavedMusic=16")
add_agbcc_module(B5948_OVERWORLD_QUEUEEXITLINKROOMKEY overworld_queueexitlinkroomkey NO_APPEND
    SOURCE overworld DEFINES B5948_OVERWORLD_QUEUEEXITLINKROOMKEY
    SYMBOL_SIZES
        "QueueExitLinkRoomKey=20")
add_agbcc_module(B5949_OVERWORLD_SETTER_B10 overworld_keyintercb_setter_b10 NO_APPEND
    SOURCE overworld DEFINES B5949_OVERWORLD_SETTER_B10
    SYMBOL_SIZES
        "KeyInterCB_SetReady=20")
add_agbcc_module(B5949_OVERWORLD_SEND_EXIT_ROOM_KEY overworld_keyintercb_sendexitroomkey NO_APPEND
    SOURCE overworld DEFINES B5949_OVERWORLD_SEND_EXIT_ROOM_KEY
    SYMBOL_SIZES
        "KeyInterCB_SendExitRoomKey=20")
add_agbcc_module(B5950_OVERWORLD_CABLECLUB_STATE_CBC overworld_cableclub_state_cbc NO_APPEND
    SOURCE overworld DEFINES B5950_OVERWORLD_CABLECLUB_STATE_CBC
    SYMBOL_SIZES
        "CanCableClubPlayerPressStart=24")
add_agbcc_module(B5951_OVERWORLD_RESET_ALL_MULTIPLAYER_STATE overworld_resetallmultiplayerstate NO_APPEND
    SOURCE overworld DEFINES B5951_OVERWORLD_RESET_ALL_MULTIPLAYER_STATE
    SYMBOL_SIZES
        "ResetAllMultiplayerState=20")
add_agbcc_module(B5952_OVERWORLD_CLEAR_ALL_PLAYER_KEYS overworld_clearallplayerkeys NO_APPEND
    SOURCE overworld DEFINES B5952_OVERWORLD_CLEAR_ALL_PLAYER_KEYS
    SYMBOL_SIZES
        "ClearAllPlayerKeys=16")
add_agbcc_module(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST overworld_setcameratotrackguestplayer NO_APPEND
    SOURCE overworld DEFINES B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST
    SYMBOL_SIZES
        "SetCameraToTrackGuestPlayer=28")
add_agbcc_module(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST_2 overworld_setcameratotrackguestplayer_2 NO_APPEND
    SOURCE overworld DEFINES B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST_2
    SYMBOL_SIZES
        "SetCameraToTrackGuestPlayer_2=28")
add_agbcc_module(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT overworld_cb2_returntofieldcontinuescript NO_APPEND
    SOURCE overworld DEFINES B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT
    SYMBOL_SIZES
        "CB2_ReturnToFieldContinueScript=28")
add_agbcc_module(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_MUSIC overworld_cb2_returntofieldcontinuescriptplaymapmusic NO_APPEND
    SOURCE overworld DEFINES B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_MUSIC
    SYMBOL_SIZES
        "CB2_ReturnToFieldContinueScriptPlayMapMusic=28")
add_agbcc_module(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_B50 overworld_cb2_returntofieldscript_b50 NO_APPEND
    SOURCE overworld DEFINES B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_B50
    SYMBOL_SIZES
        "CB2_ReturnToFieldFadeFromBlack=28")
add_agbcc_module(B5955_OVERWORLD_BULK_08085AFC overworld_bulk_08085afc NO_APPEND
    SOURCE overworld DEFINES B5955_OVERWORLD_BULK_08085AFC
    SYMBOL_SIZES
        "CB2_ReturnToFieldWithOpenMenu=28")
add_agbcc_module(B5957_OVERWORLD_BULK_08084BD0 overworld_bulk_08084bd0 NO_APPEND
    SOURCE overworld DEFINES B5957_OVERWORLD_BULK_08084BD0
    SYMBOL_SIZES
        "ResetInitialPlayerAvatarState=16")
add_agbcc_module(B5958_OVERWORLD_BULK_08084110 overworld_bulk_08084110 NO_APPEND
    SOURCE overworld DEFINES B5958_OVERWORLD_BULK_08084110
    SYMBOL_SIZES
        "UpdateMiscOverworldStates=32")
add_agbcc_module(B5959_OVERWORLD_BULK_08083FE8 overworld_bulk_08083fe8 NO_APPEND
    SOURCE overworld DEFINES B5959_OVERWORLD_BULK_08083FE8
    SYMBOL_SIZES
        "Overworld_ResetStateAfterDigEscRope=60")
add_agbcc_module(B5959_OVERWORLD_BULK_08084024 overworld_bulk_08084024 NO_APPEND
    SOURCE overworld DEFINES B5959_OVERWORLD_BULK_08084024
    SYMBOL_SIZES
        "Overworld_ResetStateAfterTeleport=72")
add_agbcc_module(B5959_OVERWORLD_BULK_0808406C overworld_bulk_0808406c NO_APPEND
    SOURCE overworld DEFINES B5959_OVERWORLD_BULK_0808406C
    SYMBOL_SIZES
        "Overworld_ResetStateAfterFly=60")
add_agbcc_module(B5960_OVERWORLD_BULK_080840A8 overworld_bulk_080840a8 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_080840A8
    SYMBOL_SIZES
        "Overworld_ResetStateAfterWhiteOut=104")
add_agbcc_module(B5960_OVERWORLD_BULK_08084308 overworld_bulk_08084308 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_08084308
    SYMBOL_SIZES
        "mapdata_load_assets_to_gpu_and_full_redraw=40")
add_agbcc_module(B5960_OVERWORLD_BULK_080849C0 overworld_bulk_080849c0 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_080849C0
    SYMBOL_SIZES
        "SetDiveWarpEmerge=32")
add_agbcc_module(B5960_OVERWORLD_BULK_080849E0 overworld_bulk_080849e0 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_080849E0
    SYMBOL_SIZES
        "SetDiveWarpDive=32")
add_agbcc_module(B6283_OVERWORLD_SETWARPDATA overworld_b6283_setwarpdata NO_APPEND
    SOURCE overworld DEFINES B6283_OVERWORLD_SETWARPDATA
    SYMBOL_SIZES "SetWarpData=32")
add_agbcc_module(B6283_OVERWORLD_OVERWORLD_GETMAPHEADERBYGROUPANDID overworld_b6283_overworld_getmapheaderbygroupandid NO_APPEND
    SOURCE overworld DEFINES B6283_OVERWORLD_OVERWORLD_GETMAPHEADERBYGROUPANDID
    SYMBOL_SIZES "Overworld_GetMapHeaderByGroupAndId=24")
add_agbcc_module(B6283_OVERWORLD_OVERWORLD_GETFLASHLEVEL overworld_b6283_overworld_getflashlevel NO_APPEND
    SOURCE overworld DEFINES B6283_OVERWORLD_OVERWORLD_GETFLASHLEVEL
    SYMBOL_SIZES "Overworld_GetFlashLevel=16")
add_agbcc_module(B6286_OVERWORLD_FACINGHANDLER_FORCEDFACINGCHANGE overworld_b6286_facinghandler_forcedfacingchange NO_APPEND
    SOURCE overworld DEFINES B6286_OVERWORLD_FACINGHANDLER_FORCEDFACINGCHANGE
    SYMBOL_SIZES "FacingHandler_ForcedFacingChange=24")
add_agbcc_module(B6288_OVERWORLD_SETCONTINUEGAMEWARPTODYNAMICWARP overworld_b6288_setcontinuegamewarptodynamicwarp NO_APPEND
    SOURCE overworld DEFINES B6288_OVERWORLD_SETCONTINUEGAMEWARPTODYNAMICWARP
    SYMBOL_SIZES "SetContinueGameWarpToDynamicWarp=20")
add_agbcc_module(B6288_OVERWORLD_DO_LOAD_MAP_STUFF_LOOP overworld_b6288_do_load_map_stuff_loop NO_APPEND
    SOURCE overworld DEFINES B6288_OVERWORLD_DO_LOAD_MAP_STUFF_LOOP
    SYMBOL_SIZES "do_load_map_stuff_loop=24")
add_agbcc_module(B6292_OVERWORLD_SETCURRENTMAPLAYOUT overworld_b6292_setcurrentmaplayout NO_APPEND
    SOURCE overworld DEFINES B6292_OVERWORLD_SETCURRENTMAPLAYOUT
    SYMBOL_SIZES "SetCurrentMapLayout=28")
add_agbcc_module(B6292_OVERWORLD_ISMAPTYPEINDOORS overworld_b6292_ismaptypeindoors NO_APPEND
    SOURCE overworld DEFINES B6292_OVERWORLD_ISMAPTYPEINDOORS
    SYMBOL_SIZES "IsMapTypeIndoors=28")
add_agbcc_module(B6292_OVERWORLD_ISUPDATELINKSTATECBACTIVE overworld_b6292_isupdatelinkstatecbactive NO_APPEND
    SOURCE overworld DEFINES B6292_OVERWORLD_ISUPDATELINKSTATECBACTIVE
    SYMBOL_SIZES "IsUpdateLinkStateCBActive=32")
add_agbcc_module(B6292_OVERWORLD_GETLINKPLAYERCOORDS overworld_b6292_getlinkplayercoords NO_APPEND
    SOURCE overworld DEFINES B6292_OVERWORLD_GETLINKPLAYERCOORDS
    SYMBOL_SIZES "GetLinkPlayerCoords=40")
add_agbcc_module(B6294_OVERWORLD_GETDESTINATIONWARPMAPHEADER overworld_b6294_getdestinationwarpmapheader NO_APPEND
    SOURCE overworld DEFINES B6294_OVERWORLD_GETDESTINATIONWARPMAPHEADER
    SYMBOL_SIZES "GetDestinationWarpMapHeader=36")
add_agbcc_module(B6294_OVERWORLD_GETCENTERSCREENMETATILEBEHAVIOR overworld_b6294_getcenterscreenmetatilebehavior NO_APPEND
    SOURCE overworld DEFINES B6294_OVERWORLD_GETCENTERSCREENMETATILEBEHAVIOR
    SYMBOL_SIZES "GetCenterScreenMetatileBehavior=36")
add_agbcc_module(B6294_OVERWORLD_GETSAVEDWARPREGIONMAPSECTIONID overworld_b6294_getsavedwarpregionmapsectionid NO_APPEND
    SOURCE overworld DEFINES B6294_OVERWORLD_GETSAVEDWARPREGIONMAPSECTIONID
    SYMBOL_SIZES "GetSavedWarpRegionMapSectionId=40")
add_agbcc_module(B6294_OVERWORLD_GETCURRENTREGIONMAPSECTIONID overworld_b6294_getcurrentregionmapsectionid NO_APPEND
    SOURCE overworld DEFINES B6294_OVERWORLD_GETCURRENTREGIONMAPSECTIONID
    SYMBOL_SIZES "GetCurrentRegionMapSectionId=40")
add_agbcc_module(B6294_OVERWORLD_GETCURRENTMAPBATTLESCENE overworld_b6294_getcurrentmapbattlescene NO_APPEND
    SOURCE overworld DEFINES B6294_OVERWORLD_GETCURRENTMAPBATTLESCENE
    SYMBOL_SIZES "GetCurrentMapBattleScene=40")
add_agbcc_module(B6294_OVERWORLD_CB1_OVERWORLD overworld_b6294_cb1_overworld NO_APPEND
    SOURCE overworld DEFINES B6294_OVERWORLD_CB1_OVERWORLD
    SYMBOL_SIZES "CB1_Overworld=32")
add_agbcc_module(B6294_OVERWORLD_CB2_RETURNTOFIELDCABLECLUB overworld_b6294_cb2_returntofieldcableclub NO_APPEND
    SOURCE overworld DEFINES B6294_OVERWORLD_CB2_RETURNTOFIELDCABLECLUB
    SYMBOL_SIZES "CB2_ReturnToFieldCableClub=36")
add_agbcc_module(B6296_OVERWORLD_RESETGAMESTATS overworld_b6296_resetgamestats NO_APPEND
    SOURCE overworld DEFINES B6296_OVERWORLD_RESETGAMESTATS
    SYMBOL_SIZES "ResetGameStats=28")
add_agbcc_module(B6296_OVERWORLD_SETWARPDESTINATIONTOMAPWARP overworld_b6296_setwarpdestinationtomapwarp NO_APPEND
    SOURCE overworld DEFINES B6296_OVERWORLD_SETWARPDESTINATIONTOMAPWARP
    SYMBOL_SIZES "SetWarpDestinationToMapWarp=32")
add_agbcc_module(B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL overworld_b6296_movementeventmodecb_normal NO_APPEND
    SOURCE overworld DEFINES B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL
    SYMBOL_SIZES "MovementEventModeCB_Normal=32")
add_agbcc_module(B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL_2 overworld_b6296_movementeventmodecb_normal_2 NO_APPEND
    SOURCE overworld DEFINES B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL_2
    SYMBOL_SIZES "MovementEventModeCB_Normal_2=32")
add_agbcc_module(B6298_OVERWORLD_APPLYNEWENCRYPTIONKEYTOGAMESTATS overworld_b6298_applynewencryptionkeytogamestats NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_APPLYNEWENCRYPTIONKEYTOGAMESTATS
    SYMBOL_SIZES "ApplyNewEncryptionKeyToGameStats=48")
add_agbcc_module(B6298_OVERWORLD_GETMAPLAYOUT overworld_b6298_getmaplayout NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_GETMAPLAYOUT
    SYMBOL_SIZES "GetMapLayout=40")
add_agbcc_module(B6298_OVERWORLD_SETWARPDESTINATION overworld_b6298_setwarpdestination NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_SETWARPDESTINATION
    SYMBOL_SIZES "SetWarpDestination=60")
add_agbcc_module(B6298_OVERWORLD_SETDYNAMICWARP overworld_b6298_setdynamicwarp NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_SETDYNAMICWARP
    SYMBOL_SIZES "SetDynamicWarp=52")
add_agbcc_module(B6298_OVERWORLD_SETDYNAMICWARPWITHCOORDS overworld_b6298_setdynamicwarpwithcoords NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_SETDYNAMICWARPWITHCOORDS
    SYMBOL_SIZES "SetDynamicWarpWithCoords=56")
add_agbcc_module(B6298_OVERWORLD_SETFIXEDDIVEWARP overworld_b6298_setfixeddivewarp NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_SETFIXEDDIVEWARP
    SYMBOL_SIZES "SetFixedDiveWarp=60")
add_agbcc_module(B6298_OVERWORLD_SETFIXEDHOLEWARP overworld_b6298_setfixedholewarp NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_SETFIXEDHOLEWARP
    SYMBOL_SIZES "SetFixedHoleWarp=60")
add_agbcc_module(B6298_OVERWORLD_OVERWORLD_SETFLASHLEVEL overworld_b6298_overworld_setflashlevel NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_OVERWORLD_SETFLASHLEVEL
    SYMBOL_SIZES "Overworld_SetFlashLevel=40")
add_agbcc_module(B6298_OVERWORLD_CHECKRFUKEEPALIVETIMER overworld_b6298_checkrfukeepalivetimer NO_APPEND
    SOURCE overworld DEFINES B6298_OVERWORLD_CHECKRFUKEEPALIVETIMER
    SYMBOL_SIZES "CheckRfuKeepAliveTimer=44")
add_agbcc_module(B6300_OVERWORLD_SETESCAPEWARP overworld_b6300_setescapewarp NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_SETESCAPEWARP
    SYMBOL_SIZES "SetEscapeWarp=64")
add_agbcc_module(B6300_OVERWORLD_SETCONTINUEGAMEWARP overworld_b6300_setcontinuegamewarp NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_SETCONTINUEGAMEWARP
    SYMBOL_SIZES "SetContinueGameWarp=64")
add_agbcc_module(B6300_OVERWORLD_OVERWORLD_ISBIKINGALLOWED overworld_b6300_overworld_isbikingallowed NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_OVERWORLD_ISBIKINGALLOWED
    SYMBOL_SIZES "Overworld_IsBikingAllowed=32")
add_agbcc_module(B6300_OVERWORLD_GETMAPMUSICFADEOUTSPEED overworld_b6300_getmapmusicfadeoutspeed NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_GETMAPMUSICFADEOUTSPEED
    SYMBOL_SIZES "GetMapMusicFadeoutSpeed=32")
add_agbcc_module(B6300_OVERWORLD_CB2_RETURNTOFIELDLOCAL overworld_b6300_cb2_returntofieldlocal NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_CB2_RETURNTOFIELDLOCAL
    SYMBOL_SIZES "CB2_ReturnToFieldLocal=36")
add_agbcc_module(B6300_OVERWORLD_INITOBJECTEVENTSLINK overworld_b6300_initobjecteventslink NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_INITOBJECTEVENTSLINK
    SYMBOL_SIZES "InitObjectEventsLink=40")
add_agbcc_module(B6300_OVERWORLD_OFFSETCAMERAFOCUSBYLINKPLAYERID overworld_b6300_offsetcamerafocusbylinkplayerid NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_OFFSETCAMERAFOCUSBYLINKPLAYERID
    SYMBOL_SIZES "OffsetCameraFocusByLinkPlayerId=48")
add_agbcc_module(B6300_OVERWORLD_CREATELINKPLAYERSPRITES overworld_b6300_createlinkplayersprites NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_CREATELINKPLAYERSPRITES
    SYMBOL_SIZES "CreateLinkPlayerSprites=60")
add_agbcc_module(B6300_OVERWORLD_ISSENDINGKEYSOVERCABLE overworld_b6300_issendingkeysovercable NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_ISSENDINGKEYSOVERCABLE
    SYMBOL_SIZES "IsSendingKeysOverCable=36")
add_agbcc_module(B6300_OVERWORLD_GETSPRITEFORLINKEDPLAYER overworld_b6300_getspriteforlinkedplayer NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_GETSPRITEFORLINKEDPLAYER
    SYMBOL_SIZES "GetSpriteForLinkedPlayer=32")
add_agbcc_module(B6300_OVERWORLD_GETLINKPLAYERFACINGDIRECTION overworld_b6300_getlinkplayerfacingdirection NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_GETLINKPLAYERFACINGDIRECTION
    SYMBOL_SIZES "GetLinkPlayerFacingDirection=32")
add_agbcc_module(B6300_OVERWORLD_GETLINKPLAYERELEVATION overworld_b6300_getlinkplayerelevation NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_GETLINKPLAYERELEVATION
    SYMBOL_SIZES "GetLinkPlayerElevation=36")
add_agbcc_module(B6300_OVERWORLD_GETLINKPLAYEROBJECTSTEPTIMER overworld_b6300_getlinkplayerobjectsteptimer NO_APPEND
    SOURCE overworld DEFINES B6300_OVERWORLD_GETLINKPLAYEROBJECTSTEPTIMER
    SYMBOL_SIZES "GetLinkPlayerObjectStepTimer=40")
add_agbcc_module(B6302_OVERWORLD_KEYINTERCB_DEFERTOEVENTSCRIPT overworld_b6302_keyintercb_defertoeventscript NO_APPEND
    SOURCE overworld DEFINES B6302_OVERWORLD_KEYINTERCB_DEFERTOEVENTSCRIPT
    SYMBOL_SIZES "KeyInterCB_DeferToEventScript=36")
add_agbcc_module(B6302_OVERWORLD_KEYINTERCB_DEFERTORECVQUEUE overworld_b6302_keyintercb_defertorecvqueue NO_APPEND
    SOURCE overworld DEFINES B6302_OVERWORLD_KEYINTERCB_DEFERTORECVQUEUE
    SYMBOL_SIZES "KeyInterCB_DeferToRecvQueue=36")
add_agbcc_module(B6302_OVERWORLD_KEYINTERCB_DEFERTOSENDQUEUE overworld_b6302_keyintercb_defertosendqueue NO_APPEND
    SOURCE overworld DEFINES B6302_OVERWORLD_KEYINTERCB_DEFERTOSENDQUEUE
    SYMBOL_SIZES "KeyInterCB_DeferToSendQueue=36")
add_agbcc_module(B6302_OVERWORLD_SETLINKPLAYEROBJECTRANGE overworld_b6302_setlinkplayerobjectrange NO_APPEND
    SOURCE overworld DEFINES B6302_OVERWORLD_SETLINKPLAYEROBJECTRANGE
    SYMBOL_SIZES "SetLinkPlayerObjectRange=48")
add_agbcc_module(B6304_OVERWORLD_SETGAMESTAT overworld_b6304_setgamestat NO_APPEND
    SOURCE overworld DEFINES B6304_OVERWORLD_SETGAMESTAT
    SYMBOL_SIZES "SetGameStat=52")
add_agbcc_module(B6304_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATEMOVEMENTTYPE overworld_b6304_overworld_seteventobjtemplatemovementtype NO_APPEND
    SOURCE overworld DEFINES B6304_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATEMOVEMENTTYPE
    SYMBOL_SIZES "Overworld_SetEventObjTemplateMovementType=52")
add_agbcc_module(B6304_OVERWORLD_OVERWORLD_CHANGEMUSICTO overworld_b6304_overworld_changemusicto NO_APPEND
    SOURCE overworld DEFINES B6304_OVERWORLD_OVERWORLD_CHANGEMUSICTO
    SYMBOL_SIZES "Overworld_ChangeMusicTo=44")
add_agbcc_module(B6304_OVERWORLD_OVERWORLD_MAPTYPEALLOWSTELEPORTANDFLY overworld_b6304_overworld_maptypeallowsteleportandfly NO_APPEND
    SOURCE overworld DEFINES B6304_OVERWORLD_OVERWORLD_MAPTYPEALLOWSTELEPORTANDFLY
    SYMBOL_SIZES "Overworld_MapTypeAllowsTeleportAndFly=32")
add_agbcc_module(B6304_OVERWORLD_AREALLPLAYERSINTRADINGSTATE overworld_b6304_areallplayersintradingstate NO_APPEND
    SOURCE overworld DEFINES B6304_OVERWORLD_AREALLPLAYERSINTRADINGSTATE
    SYMBOL_SIZES "AreAllPlayersInTradingState=56")
add_agbcc_module(B6304_OVERWORLD_ISANYPLAYERINTRADINGSTATE overworld_b6304_isanyplayerintradingstate NO_APPEND
    SOURCE overworld DEFINES B6304_OVERWORLD_ISANYPLAYERINTRADINGSTATE
    SYMBOL_SIZES "IsAnyPlayerInTradingState=56")
add_agbcc_module(B6304_OVERWORLD_INITLINKPLAYEREVENTOBJECTPOS overworld_b6304_initlinkplayereventobjectpos NO_APPEND
    SOURCE overworld DEFINES B6304_OVERWORLD_INITLINKPLAYEREVENTOBJECTPOS
    SYMBOL_SIZES "InitLinkPlayerEventObjectPos=64")
add_agbcc_module(B6306_OVERWORLD_INCREMENTGAMESTAT overworld_b6306_incrementgamestat NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_INCREMENTGAMESTAT
    SYMBOL_SIZES "IncrementGameStat=52")
add_agbcc_module(B6306_OVERWORLD_SETWARPDESTINATIONTOHEALLOCATION overworld_b6306_setwarpdestinationtoheallocation NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_SETWARPDESTINATIONTOHEALLOCATION
    SYMBOL_SIZES "SetWarpDestinationToHealLocation=56")
add_agbcc_module(B6306_OVERWORLD_SETLASTHEALLOCATIONWARP overworld_b6306_setlastheallocationwarp NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_SETLASTHEALLOCATIONWARP
    SYMBOL_SIZES "SetLastHealLocationWarp=64")
add_agbcc_module(B6306_OVERWORLD_SETCONTINUEGAMEWARPTOHEALLOCATION overworld_b6306_setcontinuegamewarptoheallocation NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_SETCONTINUEGAMEWARPTOHEALLOCATION
    SYMBOL_SIZES "SetContinueGameWarpToHealLocation=64")
add_agbcc_module(B6306_OVERWORLD_ISMAPTYPEOUTDOORS overworld_b6306_ismaptypeoutdoors NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_ISMAPTYPEOUTDOORS
    SYMBOL_SIZES "IsMapTypeOutdoors=36")
add_agbcc_module(B6306_OVERWORLD_CB2_OVERWORLD overworld_b6306_cb2_overworld NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_CB2_OVERWORLD
    SYMBOL_SIZES "CB2_Overworld=44")
add_agbcc_module(B6306_OVERWORLD_FIELDCB_FADETRYSHOWMAPPOPUP overworld_b6306_fieldcb_fadetryshowmappopup NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_FIELDCB_FADETRYSHOWMAPPOPUP
    SYMBOL_SIZES "FieldCB_FadeTryShowMapPopup=44")
add_agbcc_module(B6306_OVERWORLD_MOVEMENTSTATUSHANDLER_TRYADVANCESCRIPT overworld_b6306_movementstatushandler_tryadvancescript NO_APPEND
    SOURCE overworld DEFINES B6306_OVERWORLD_MOVEMENTSTATUSHANDLER_TRYADVANCESCRIPT
    SYMBOL_SIZES "MovementStatusHandler_TryAdvanceScript=56")
add_agbcc_module(B6308_OVERWORLD_ISDUMMYWARP overworld_b6308_isdummywarp NO_APPEND
    SOURCE overworld DEFINES B6308_OVERWORLD_ISDUMMYWARP
    SYMBOL_SIZES "IsDummyWarp=60")
add_agbcc_module(B6308_OVERWORLD_SETWARPDESTINATIONTOFIXEDHOLEWARP overworld_b6308_setwarpdestinationtofixedholewarp NO_APPEND
    SOURCE overworld DEFINES B6308_OVERWORLD_SETWARPDESTINATIONTOFIXEDHOLEWARP
    SYMBOL_SIZES "SetWarpDestinationToFixedHoleWarp=88")
add_agbcc_module(B6308_OVERWORLD_GETWARPDESTINATIONMUSIC overworld_b6308_getwarpdestinationmusic NO_APPEND
    SOURCE overworld DEFINES B6308_OVERWORLD_GETWARPDESTINATIONMUSIC
    SYMBOL_SIZES "GetWarpDestinationMusic=64")
add_agbcc_module(B6308_OVERWORLD_CHOOSEAMBIENTCRYSPECIES overworld_b6308_chooseambientcryspecies NO_APPEND
    SOURCE overworld DEFINES B6308_OVERWORLD_CHOOSEAMBIENTCRYSPECIES
    SYMBOL_SIZES "ChooseAmbientCrySpecies=72")
add_agbcc_module(B6308_OVERWORLD_PLAYERISATSOUTHEXIT overworld_b6308_playerisatsouthexit NO_APPEND
    SOURCE overworld DEFINES B6308_OVERWORLD_PLAYERISATSOUTHEXIT
    SYMBOL_SIZES "PlayerIsAtSouthExit=44")
add_agbcc_module(B6310_OVERWORLD_NOMUSICINSOTOPOLISWITHLEGENDARIES overworld_b6310_nomusicinsotopoliswithlegendaries NO_APPEND
    SOURCE overworld DEFINES B6310_OVERWORLD_NOMUSICINSOTOPOLISWITHLEGENDARIES
    SYMBOL_SIZES "NoMusicInSotopolisWithLegendaries=52")
add_agbcc_module(B6310_OVERWORLD_FLIPVERTICALANDCLEARFORCED overworld_b6310_flipverticalandclearforced NO_APPEND
    SOURCE overworld DEFINES B6310_OVERWORLD_FLIPVERTICALANDCLEARFORCED
    SYMBOL_SIZES "FlipVerticalAndClearForced=96")
add_agbcc_module(B6312_OVERWORLD_ISINFILTRATEDWEATHERINSTITUTE overworld_b6312_isinfiltratedweatherinstitute NO_APPEND
    SOURCE overworld DEFINES B6312_OVERWORLD_ISINFILTRATEDWEATHERINSTITUTE
    SYMBOL_SIZES "IsInfiltratedWeatherInstitute=48")
add_agbcc_module(B6312_OVERWORLD_ISINFLITRATEDSPACECENTER overworld_b6312_isinflitratedspacecenter NO_APPEND
    SOURCE overworld DEFINES B6312_OVERWORLD_ISINFLITRATEDSPACECENTER
    SYMBOL_SIZES "IsInflitratedSpaceCenter=68")
add_agbcc_module(B6312_OVERWORLD_MAP_POST_LOAD_HOOK_EXEC overworld_b6312_map_post_load_hook_exec NO_APPEND
    SOURCE overworld DEFINES B6312_OVERWORLD_MAP_POST_LOAD_HOOK_EXEC
    SYMBOL_SIZES "map_post_load_hook_exec=88")
add_agbcc_module(B6312_OVERWORLD_OVERWORLD_ISRECVQUEUEATMAX overworld_b6312_overworld_isrecvqueueatmax NO_APPEND
    SOURCE overworld DEFINES B6312_OVERWORLD_OVERWORLD_ISRECVQUEUEATMAX
    SYMBOL_SIZES "Overworld_IsRecvQueueAtMax=48")
add_agbcc_module(B6312_OVERWORLD_OVERWORLD_SENDKEYSTOLINKISRUNNING overworld_b6312_overworld_sendkeystolinkisrunning NO_APPEND
    SOURCE overworld DEFINES B6312_OVERWORLD_OVERWORLD_SENDKEYSTOLINKISRUNNING
    SYMBOL_SIZES "Overworld_SendKeysToLinkIsRunning=56")
add_agbcc_module(B6314_OVERWORLD_GETGAMESTAT overworld_b6314_getgamestat NO_APPEND
    SOURCE overworld DEFINES B6314_OVERWORLD_GETGAMESTAT
    SYMBOL_SIZES "GetGameStat=56")
add_agbcc_module(B6314_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATECOORDS overworld_b6314_overworld_seteventobjtemplatecoords NO_APPEND
    SOURCE overworld DEFINES B6314_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATECOORDS
    SYMBOL_SIZES "Overworld_SetEventObjTemplateCoords=60")
add_agbcc_module(B6314_OVERWORLD_GETMAPCONNECTION overworld_b6314_getmapconnection NO_APPEND
    SOURCE overworld DEFINES B6314_OVERWORLD_GETMAPCONNECTION
    SYMBOL_SIZES "GetMapConnection=56")
add_agbcc_module(B6316_OVERWORLD_LOADCURRENTMAPDATA overworld_b6316_loadcurrentmapdata NO_APPEND
    SOURCE overworld DEFINES B6316_OVERWORLD_LOADCURRENTMAPDATA
    SYMBOL_SIZES "LoadCurrentMapData=80")
add_agbcc_module(B6316_OVERWORLD_LOADSAVEBLOCKMAPHEADER overworld_b6316_loadsaveblockmapheader NO_APPEND
    SOURCE overworld DEFINES B6316_OVERWORLD_LOADSAVEBLOCKMAPHEADER
    SYMBOL_SIZES "LoadSaveblockMapHeader=64")
add_agbcc_module(B6316_OVERWORLD_SETDEFAULTFLASHLEVEL overworld_b6316_setdefaultflashlevel NO_APPEND
    SOURCE overworld DEFINES B6316_OVERWORLD_SETDEFAULTFLASHLEVEL
    SYMBOL_SIZES "SetDefaultFlashLevel=88")
add_agbcc_module(B6316_OVERWORLD_CB2_RETURNTOFIELDLINK overworld_b6316_cb2_returntofieldlink NO_APPEND
    SOURCE overworld DEFINES B6316_OVERWORLD_CB2_RETURNTOFIELDLINK
    SYMBOL_SIZES "CB2_ReturnToFieldLink=40")
add_agbcc_module(B6318_OVERWORLD_KEYINTERCB_READY overworld_b6318_keyintercb_ready NO_APPEND
    SOURCE overworld DEFINES B6318_OVERWORLD_KEYINTERCB_READY
    SYMBOL_SIZES "KeyInterCB_Ready=60")
add_agbcc_module(B6321_OVERWORLD_LOADEVENTOBJTEMPLATESFROMHEADER overworld_b6321_loadeventobjtemplatesfromheader NO_APPEND
    SOURCE overworld DEFINES B6321_OVERWORLD_LOADEVENTOBJTEMPLATESFROMHEADER
    SYMBOL_SIZES "LoadEventObjTemplatesFromHeader=76")
add_agbcc_module(B6332_OVERWORLD_DESTROYLINKPLAYEROBJECT overworld_b6332_destroylinkplayerobject NO_APPEND
    SOURCE overworld DEFINES B6332_OVERWORLD_DESTROYLINKPLAYEROBJECT
    SYMBOL_SIZES "DestroyLinkPlayerObject=76")
add_agbcc_module(B6335_OVERWORLD_SETPLAYERFACINGDIRECTION overworld_b6335_setplayerfacingdirection NO_APPEND
    SOURCE overworld DEFINES B6335_OVERWORLD_SETPLAYERFACINGDIRECTION
    SYMBOL_SIZES "SetPlayerFacingDirection=108")
add_agbcc_module(B6342_OVERWORLD_GETLINKSENDQUEUELENGTH overworld_b6342_getlinksendqueuelength NO_APPEND
    SOURCE overworld DEFINES B6342_OVERWORLD_GETLINKSENDQUEUELENGTH
    SYMBOL_SIZES "GetLinkSendQueueLength=52")
add_agbcc_module(B6358_OVERWORLD_CB2_LOADMAP2 overworld_b6358_cb2_loadmap2 NO_APPEND
    SOURCE overworld DEFINES B6358_OVERWORLD_CB2_LOADMAP2
    SYMBOL_SIZES "CB2_LoadMap2=40")
set(OVERWORLD_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/overworld_matching_partial.ld")
file(WRITE "${OVERWORLD_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08083fe8.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08083fe8)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08084024.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08084024)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_0808406c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_0808406c)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_080840a8.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_080840a8)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08084110.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08084110)\n"
    "    \"${C_BUILD_DIR}/overworld_b6296_resetgamestats.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6296_after_resetgamestats)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_incrementgamestat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_incrementgamestat)\n"
    "    \"${C_BUILD_DIR}/overworld_b6314_getgamestat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6314_after_getgamestat)\n"
    "    \"${C_BUILD_DIR}/overworld_b6304_setgamestat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6304_after_setgamestat)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_applynewencryptionkeytogamestats.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_applynewencryptionkeytogamestats)\n"
    "    \"${C_BUILD_DIR}/overworld_b6321_loadeventobjtemplatesfromheader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6321_after_loadeventobjtemplatesfromheader)\n"
    "    \"${C_BUILD_DIR}/overworld_b6314_overworld_seteventobjtemplatecoords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6314_after_overworld_seteventobjtemplatecoords)\n"
    "    \"${C_BUILD_DIR}/overworld_b6304_overworld_seteventobjtemplatemovementtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6304_after_overworld_seteventobjtemplatemovementtype)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08084308.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08084308)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_getmaplayout.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_getmaplayout)\n"
    "    \"${C_BUILD_DIR}/overworld_b6283_setwarpdata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6283_after_setwarpdata)\n"
    "    \"${C_BUILD_DIR}/overworld_b6308_isdummywarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6308_after_isdummywarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6283_overworld_getmapheaderbygroupandid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6283_after_overworld_getmapheaderbygroupandid)\n"
    "    \"${C_BUILD_DIR}/overworld_b6294_getdestinationwarpmapheader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6294_after_getdestinationwarpmapheader)\n"
    "    \"${C_BUILD_DIR}/overworld_b6316_loadcurrentmapdata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6316_after_loadcurrentmapdata)\n"
    "    \"${C_BUILD_DIR}/overworld_b6316_loadsaveblockmapheader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6316_after_loadsaveblockmapheader)\n"
    "    \"${C_BUILD_DIR}/overworld_warpintomap.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_warpintomap)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_setwarpdestination.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_setwarpdestination)\n"
    "    \"${C_BUILD_DIR}/overworld_b6296_setwarpdestinationtomapwarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6296_after_setwarpdestinationtomapwarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_setdynamicwarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_setdynamicwarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_setdynamicwarpwithcoords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_setdynamicwarpwithcoords)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtodynamicwarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtodynamicwarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_setwarpdestinationtoheallocation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_setwarpdestinationtoheallocation)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtolastheallocation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtolastheallocation)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_setlastheallocationwarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_setlastheallocationwarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_setescapewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_setescapewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtoescapewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtoescapewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_setfixeddivewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_setfixeddivewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtodivewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtodivewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_setfixedholewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_setfixedholewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6308_setwarpdestinationtofixedholewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6308_after_setwarpdestinationtofixedholewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtocontinuegamewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtocontinuegamewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_setcontinuegamewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_setcontinuegamewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_setcontinuegamewarptoheallocation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_setcontinuegamewarptoheallocation)\n"
    "    \"${C_BUILD_DIR}/overworld_b6288_setcontinuegamewarptodynamicwarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6288_after_setcontinuegamewarptodynamicwarp)\n"
    "    \"${C_BUILD_DIR}/overworld_b6314_getmapconnection.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6314_after_getmapconnection)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_080849c0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_080849c0)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_080849e0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_080849e0)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08084bd0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08084bd0)\n"
    "    \"${C_BUILD_DIR}/overworld_b6294_getcenterscreenmetatilebehavior.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6294_after_getcenterscreenmetatilebehavior)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_overworld_isbikingallowed.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_overworld_isbikingallowed)\n"
    "    \"${C_BUILD_DIR}/overworld_b6316_setdefaultflashlevel.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6316_after_setdefaultflashlevel)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_overworld_setflashlevel.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_overworld_setflashlevel)\n"
    "    \"${C_BUILD_DIR}/overworld_b6283_overworld_getflashlevel.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6283_after_overworld_getflashlevel)\n"
    "    \"${C_BUILD_DIR}/overworld_b6292_setcurrentmaplayout.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6292_after_setcurrentmaplayout)\n"
    "    \"${C_BUILD_DIR}/overworld_setobjecteventloadflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setobjecteventloadflag)\n"
    "    \"${C_BUILD_DIR}/overworld_getobjecteventloadflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getobjecteventloadflag)\n"
    "    \"${C_BUILD_DIR}/overworld_b6310_nomusicinsotopoliswithlegendaries.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6310_after_nomusicinsotopoliswithlegendaries)\n"
    "    \"${C_BUILD_DIR}/overworld_b6312_isinfiltratedweatherinstitute.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6312_after_isinfiltratedweatherinstitute)\n"
    "    \"${C_BUILD_DIR}/overworld_b6312_isinflitratedspacecenter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6312_after_isinflitratedspacecenter)\n"
    "    \"${C_BUILD_DIR}/overworld_b6308_getwarpdestinationmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6308_after_getwarpdestinationmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_resetmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_resetmapmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_setsavedmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_setsavedmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_clearsavedmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_clearsavedmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_b6304_overworld_changemusicto.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6304_after_overworld_changemusicto)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_getmapmusicfadeoutspeed.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_getmapmusicfadeoutspeed)\n"
    "    \"${C_BUILD_DIR}/overworld_bgmusicstopped.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bgmusicstopped)\n"
    "    \"${C_BUILD_DIR}/overworld_fadeoutmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_fadeoutmapmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_b6308_chooseambientcryspecies.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6308_after_chooseambientcryspecies)\n"
    "    \"${C_BUILD_DIR}/overworld_getmaptypebygroupandid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getmaptypebygroupandid)\n"
    "    \"${C_BUILD_DIR}/overworld_getmaptypebywarpdata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getmaptypebywarpdata)\n"
    "    \"${C_BUILD_DIR}/overworld_getcurrentmaptype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getcurrentmaptype)\n"
    "    \"${C_BUILD_DIR}/overworld_getlastusedwarpmaptype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getlastusedwarpmaptype)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_ismaptypeoutdoors.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_ismaptypeoutdoors)\n"
    "    \"${C_BUILD_DIR}/overworld_b6304_overworld_maptypeallowsteleportandfly.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6304_after_overworld_maptypeallowsteleportandfly)\n"
    "    \"${C_BUILD_DIR}/overworld_b6292_ismaptypeindoors.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6292_after_ismaptypeindoors)\n"
    "    \"${C_BUILD_DIR}/overworld_b6294_getsavedwarpregionmapsectionid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6294_after_getsavedwarpregionmapsectionid)\n"
    "    \"${C_BUILD_DIR}/overworld_b6294_getcurrentregionmapsectionid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6294_after_getcurrentregionmapsectionid)\n"
    "    \"${C_BUILD_DIR}/overworld_b6294_getcurrentmapbattlescene.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6294_after_getcurrentmapbattlescene)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_overworldbasic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_overworldbasic)\n"
    "    \"${C_BUILD_DIR}/overworld_b6292_isupdatelinkstatecbactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6292_after_isupdatelinkstatecbactive)\n"
    "    \"${C_BUILD_DIR}/overworld_b6294_cb1_overworld.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6294_after_cb1_overworld)\n"
    "    \"${C_BUILD_DIR}/overworld_overworldbasic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworldbasic)\n"
    "    \"${C_BUILD_DIR}/overworld_resetsafarizoneflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_resetsafarizoneflag)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_cb2_overworld.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_cb2_overworld)\n"
    "    \"${C_BUILD_DIR}/overworld_setmaincallback1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setmaincallback1)\n"
    "    \"${C_BUILD_DIR}/overworld_setunusedcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setunusedcallback)\n"
    "    \"${C_BUILD_DIR}/overworld_b6312_map_post_load_hook_exec.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6312_after_map_post_load_hook_exec)\n"
    "    \"${C_BUILD_DIR}/overworld_b6358_cb2_loadmap2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6358_after_cb2_loadmap2)\n"
    "    \"${C_BUILD_DIR}/overworld_b6294_cb2_returntofieldcableclub.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6294_after_cb2_returntofieldcableclub)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_cb2_returntofieldlocal.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_cb2_returntofieldlocal)\n"
    "    \"${C_BUILD_DIR}/overworld_b6316_cb2_returntofieldlink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6316_after_cb2_returntofieldlink)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08085afc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08085afc)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_returntofieldcontinuescript)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescriptplaymapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_returntofieldcontinuescriptplaymapmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_returntofieldscript_b50.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_returntofieldscript_b50)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_fieldcb_fadetryshowmappopup.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_fieldcb_fadetryshowmappopup)\n"
    "    \"${C_BUILD_DIR}/overworld_setfieldvblankcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setfieldvblankcallback)\n"
    "    \"${C_BUILD_DIR}/overworld_vblankcb_field.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_vblankcb_field)\n"
    "    \"${C_BUILD_DIR}/overworld_b6288_do_load_map_stuff_loop.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6288_after_do_load_map_stuff_loop)\n"
    "    \"${C_BUILD_DIR}/overworld_sub0808612c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub0808612c)\n"
    "    \"${C_BUILD_DIR}/overworld_sub080861c4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub080861c4)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_initobjecteventslink.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_initobjecteventslink)\n"
    "    \"${C_BUILD_DIR}/overworld_sub080863cc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub080863cc)\n"
    "    \"${C_BUILD_DIR}/overworld_setcameratotrackguestplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setcameratotrackguestplayer)\n"
    "    \"${C_BUILD_DIR}/overworld_setcameratotrackguestplayer_2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setcameratotrackguestplayer_2)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_offsetcamerafocusbylinkplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_offsetcamerafocusbylinkplayerid)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_createlinkplayersprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_createlinkplayersprites)\n"
    "    \"${C_BUILD_DIR}/overworld_resetallmultiplayerstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_resetallmultiplayerstate)\n"
    "    \"${C_BUILD_DIR}/overworld_clearallplayerkeys.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_clearallplayerkeys)\n"
    "    \"${C_BUILD_DIR}/overworld_setkeyinterceptcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setkeyinterceptcallback)\n"
    "    \"${C_BUILD_DIR}/overworld_b6298_checkrfukeepalivetimer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6298_after_checkrfukeepalivetimer)\n"
    "    \"${C_BUILD_DIR}/overworld_b6304_areallplayersintradingstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6304_after_areallplayersintradingstate)\n"
    "    \"${C_BUILD_DIR}/overworld_b6304_isanyplayerintradingstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6304_after_isanyplayerintradingstate)\n"
    "    \"${C_BUILD_DIR}/overworld_sub08086a50.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub08086a50)\n"
    "    \"${C_BUILD_DIR}/overworld_b6302_keyintercb_defertoeventscript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6302_after_keyintercb_defertoeventscript)\n"
    "    \"${C_BUILD_DIR}/overworld_b6302_keyintercb_defertorecvqueue.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6302_after_keyintercb_defertorecvqueue)\n"
    "    \"${C_BUILD_DIR}/overworld_b6302_keyintercb_defertosendqueue.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6302_after_keyintercb_defertosendqueue)\n"
    "    \"${C_BUILD_DIR}/overworld_keyintercb_donothingandkeepalive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_keyintercb_donothingandkeepalive)\n"
    "    \"${C_BUILD_DIR}/overworld_b6318_keyintercb_ready.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6318_after_keyintercb_ready)\n"
    "    \"${C_BUILD_DIR}/overworld_keyintercb_setter_b10.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_keyintercb_setter_b10)\n"
    "    \"${C_BUILD_DIR}/overworld_keyintercb_sendnothing2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_keyintercb_sendnothing2)\n"
    "    \"${C_BUILD_DIR}/overworld_keyintercb_sendexitroomkey.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_keyintercb_sendexitroomkey)\n"
    "    \"${C_BUILD_DIR}/overworld_keyintercb_sendnothing.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_keyintercb_sendnothing)\n"
    "    \"${C_BUILD_DIR}/overworld_isanyplayerexitingcableclub.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_isanyplayerexitingcableclub)\n"
    "    \"${C_BUILD_DIR}/overworld_setincableclubseat.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setincableclubseat)\n"
    "    \"${C_BUILD_DIR}/overworld_setlinkwaitingforscript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setlinkwaitingforscript)\n"
    "    \"${C_BUILD_DIR}/overworld_queueexitlinkroomkey.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_queueexitlinkroomkey)\n"
    "    \"${C_BUILD_DIR}/overworld_setstartedcableclubactivity.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setstartedcableclubactivity)\n"
    "    \"${C_BUILD_DIR}/overworld_iscableclubplayerunfrozen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_iscableclubplayerunfrozen)\n"
    "    \"${C_BUILD_DIR}/overworld_cableclub_state_cbc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cableclub_state_cbc)\n"
    "    \"${C_BUILD_DIR}/overworld_trygettileeventscript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_trygettileeventscript)\n"
    "    \"${C_BUILD_DIR}/overworld_b6308_playerisatsouthexit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6308_after_playerisatsouthexit)\n"
    "    \"${C_BUILD_DIR}/overworld_initlinkplayerqueuescript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_initlinkplayerqueuescript)\n"
    "    \"${C_BUILD_DIR}/overworld_initlinkroomstartmenuscript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_initlinkroomstartmenuscript)\n"
    "    \"${C_BUILD_DIR}/overworld_initmenubasedscript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_initmenubasedscript)\n"
    "    \"${C_BUILD_DIR}/overworld_createconfirmleavetraderoomprompt.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_createconfirmleavetraderoomprompt)\n"
    "    \"${C_BUILD_DIR}/overworld_sub08086ecc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub08086ecc)\n"
    "    \"${C_BUILD_DIR}/overworld_runterminatelinkscript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_runterminatelinkscript)\n"
    "    \"${C_BUILD_DIR}/overworld_b6312_overworld_isrecvqueueatmax.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6312_after_overworld_isrecvqueueatmax)\n"
    "    \"${C_BUILD_DIR}/overworld_b6312_overworld_sendkeystolinkisrunning.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6312_after_overworld_sendkeystolinkisrunning)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_issendingkeysovercable.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_issendingkeysovercable)\n"
    "    \"${C_BUILD_DIR}/overworld_b6342_getlinksendqueuelength.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6342_after_getlinksendqueuelength)\n"
    "    \"${C_BUILD_DIR}/overworld_zerolinkplayereventobject.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_zerolinkplayereventobject)\n"
    "    \"${C_BUILD_DIR}/overworld_clearlinkplayereventobjects.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_clearlinkplayereventobjects)\n"
    "    \"${C_BUILD_DIR}/overworld_zeroeventobject.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_zeroeventobject)\n"
    "    \"${C_BUILD_DIR}/overworld_b6304_initlinkplayereventobjectpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6304_after_initlinkplayereventobjectpos)\n"
    "    \"${C_BUILD_DIR}/overworld_b6302_setlinkplayerobjectrange.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6302_after_setlinkplayerobjectrange)\n"
    "    \"${C_BUILD_DIR}/overworld_b6332_destroylinkplayerobject.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6332_after_destroylinkplayerobject)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_getspriteforlinkedplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_getspriteforlinkedplayer)\n"
    "    \"${C_BUILD_DIR}/overworld_b6292_getlinkplayercoords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6292_after_getlinkplayercoords)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_getlinkplayerfacingdirection.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_getlinkplayerfacingdirection)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_getlinkplayerelevation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_getlinkplayerelevation)\n"
    "    \"${C_BUILD_DIR}/overworld_b6300_getlinkplayerobjectsteptimer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6300_after_getlinkplayerobjectsteptimer)\n"
    "    \"${C_BUILD_DIR}/overworld_b6335_setplayerfacingdirection.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6335_after_setplayerfacingdirection)\n"
    "    \"${C_BUILD_DIR}/overworld_b6296_movementeventmodecb_normal.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6296_after_movementeventmodecb_normal)\n"
    "    \"${C_BUILD_DIR}/overworld_movementeventmodecb_ignored.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_movementeventmodecb_ignored)\n"
    "    \"${C_BUILD_DIR}/overworld_b6296_movementeventmodecb_normal_2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6296_after_movementeventmodecb_normal_2)\n"
    "    \"${C_BUILD_DIR}/overworld_facinghandler_donothing.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_facinghandler_donothing)\n"
    "    \"${C_BUILD_DIR}/overworld_b6286_facinghandler_forcedfacingchange.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6286_after_facinghandler_forcedfacingchange)\n"
    "    \"${C_BUILD_DIR}/overworld_movementstatushandler_enterfreemode.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_movementstatushandler_enterfreemode)\n"
    "    \"${C_BUILD_DIR}/overworld_b6306_movementstatushandler_tryadvancescript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6306_after_movementstatushandler_tryadvancescript)\n"
    "    \"${C_BUILD_DIR}/overworld_b6310_flipverticalandclearforced.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.b6310_after_flipverticalandclearforced)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/overworld_matching.o"
    COMMAND ${LD} -r -T "${OVERWORLD_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/overworld_matching.o"
        "${ASM_BUILD_DIR}/overworld.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtodynamicwarp.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtolastheallocation.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtoescapewarp.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtodivewarp.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtocontinuegamewarp.o"
        "${C_BUILD_DIR}/overworld_setobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_getobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_getmaptypebygroupandid.o"
        "${C_BUILD_DIR}/overworld_getmaptypebywarpdata.o"
        "${C_BUILD_DIR}/overworld_getcurrentmaptype.o"
        "${C_BUILD_DIR}/overworld_getlastusedwarpmaptype.o"
        "${C_BUILD_DIR}/overworld_setmaincallback1.o"
        "${C_BUILD_DIR}/overworld_setunusedcallback.o"
        "${C_BUILD_DIR}/overworld_setfieldvblankcallback.o"
        "${C_BUILD_DIR}/overworld_setkeyinterceptcallback.o"
        "${C_BUILD_DIR}/overworld_isanyplayerexitingcableclub.o"
        "${C_BUILD_DIR}/overworld_setincableclubseat.o"
        "${C_BUILD_DIR}/overworld_setlinkwaitingforscript.o"
        "${C_BUILD_DIR}/overworld_setstartedcableclubactivity.o"
        "${C_BUILD_DIR}/overworld_iscableclubplayerunfrozen.o"
        "${C_BUILD_DIR}/overworld_trygettileeventscript.o"
        "${C_BUILD_DIR}/overworld_resetmapmusic.o"
        "${C_BUILD_DIR}/overworld_cb2_overworldbasic.o"
        "${C_BUILD_DIR}/overworld_resetsafarizoneflag.o"
        "${C_BUILD_DIR}/overworld_initlinkplayerqueuescript.o"
        "${C_BUILD_DIR}/overworld_fadeoutmapmusic.o"
        "${C_BUILD_DIR}/overworld_initlinkroomstartmenuscript.o"
        "${C_BUILD_DIR}/overworld_initmenubasedscript.o"
        "${C_BUILD_DIR}/overworld_sub08086ecc.o"
        "${C_BUILD_DIR}/overworld_createconfirmleavetraderoomprompt.o"
        "${C_BUILD_DIR}/overworld_runterminatelinkscript.o"
        "${C_BUILD_DIR}/overworld_overworldbasic.o"
        "${C_BUILD_DIR}/overworld_vblankcb_field.o"
        "${C_BUILD_DIR}/overworld_warpintomap.o"
        "${C_BUILD_DIR}/overworld_sub0808612c.o"
        "${C_BUILD_DIR}/overworld_sub080861c4.o"
        "${C_BUILD_DIR}/overworld_sub080863cc.o"
        "${C_BUILD_DIR}/overworld_zeroeventobject.o"
        "${C_BUILD_DIR}/overworld_keyintercb_donothingandkeepalive.o"
        "${C_BUILD_DIR}/overworld_sub08086a50.o"
        "${C_BUILD_DIR}/overworld_keyintercb_sendnothing2.o"
        "${C_BUILD_DIR}/overworld_keyintercb_sendnothing.o"
        "${C_BUILD_DIR}/overworld_movementeventmodecb_ignored.o"
        "${C_BUILD_DIR}/overworld_facinghandler_donothing.o"
        "${C_BUILD_DIR}/overworld_zerolinkplayereventobject.o"
        "${C_BUILD_DIR}/overworld_movementstatushandler_enterfreemode.o"
        "${C_BUILD_DIR}/overworld_bgmusicstopped.o"
        "${C_BUILD_DIR}/overworld_clearlinkplayereventobjects.o"
        "${C_BUILD_DIR}/overworld_setsavedmusic.o"
        "${C_BUILD_DIR}/overworld_clearsavedmusic.o"
        "${C_BUILD_DIR}/overworld_queueexitlinkroomkey.o"
        "${C_BUILD_DIR}/overworld_keyintercb_setter_b10.o"
        "${C_BUILD_DIR}/overworld_keyintercb_sendexitroomkey.o"
        "${C_BUILD_DIR}/overworld_cableclub_state_cbc.o"
        "${C_BUILD_DIR}/overworld_resetallmultiplayerstate.o"
        "${C_BUILD_DIR}/overworld_clearallplayerkeys.o"
        "${C_BUILD_DIR}/overworld_setcameratotrackguestplayer.o"
        "${C_BUILD_DIR}/overworld_setcameratotrackguestplayer_2.o"
        "${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescript.o"
        "${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescriptplaymapmusic.o"
        "${C_BUILD_DIR}/overworld_cb2_returntofieldscript_b50.o"
        "${C_BUILD_DIR}/overworld_bulk_08085afc.o"
        "${C_BUILD_DIR}/overworld_bulk_08084bd0.o"
        "${C_BUILD_DIR}/overworld_bulk_08084110.o"
        "${C_BUILD_DIR}/overworld_bulk_08083fe8.o"
        "${C_BUILD_DIR}/overworld_bulk_08084024.o"
        "${C_BUILD_DIR}/overworld_bulk_0808406c.o"
        "${C_BUILD_DIR}/overworld_bulk_080840a8.o"
        "${C_BUILD_DIR}/overworld_bulk_08084308.o"
        "${C_BUILD_DIR}/overworld_bulk_080849c0.o"
        "${C_BUILD_DIR}/overworld_bulk_080849e0.o"
        "${C_BUILD_DIR}/overworld_b6283_setwarpdata.o"
        "${C_BUILD_DIR}/overworld_b6283_overworld_getmapheaderbygroupandid.o"
        "${C_BUILD_DIR}/overworld_b6283_overworld_getflashlevel.o"
        "${C_BUILD_DIR}/overworld_b6286_facinghandler_forcedfacingchange.o"
        "${C_BUILD_DIR}/overworld_b6288_setcontinuegamewarptodynamicwarp.o"
        "${C_BUILD_DIR}/overworld_b6288_do_load_map_stuff_loop.o"
        "${C_BUILD_DIR}/overworld_b6292_setcurrentmaplayout.o"
        "${C_BUILD_DIR}/overworld_b6292_ismaptypeindoors.o"
        "${C_BUILD_DIR}/overworld_b6292_isupdatelinkstatecbactive.o"
        "${C_BUILD_DIR}/overworld_b6292_getlinkplayercoords.o"
        "${C_BUILD_DIR}/overworld_b6294_getdestinationwarpmapheader.o"
        "${C_BUILD_DIR}/overworld_b6294_getcenterscreenmetatilebehavior.o"
        "${C_BUILD_DIR}/overworld_b6294_getsavedwarpregionmapsectionid.o"
        "${C_BUILD_DIR}/overworld_b6294_getcurrentregionmapsectionid.o"
        "${C_BUILD_DIR}/overworld_b6294_getcurrentmapbattlescene.o"
        "${C_BUILD_DIR}/overworld_b6294_cb1_overworld.o"
        "${C_BUILD_DIR}/overworld_b6294_cb2_returntofieldcableclub.o"
        "${C_BUILD_DIR}/overworld_b6296_resetgamestats.o"
        "${C_BUILD_DIR}/overworld_b6296_setwarpdestinationtomapwarp.o"
        "${C_BUILD_DIR}/overworld_b6296_movementeventmodecb_normal.o"
        "${C_BUILD_DIR}/overworld_b6296_movementeventmodecb_normal_2.o"
        "${C_BUILD_DIR}/overworld_b6298_applynewencryptionkeytogamestats.o"
        "${C_BUILD_DIR}/overworld_b6298_getmaplayout.o"
        "${C_BUILD_DIR}/overworld_b6298_setwarpdestination.o"
        "${C_BUILD_DIR}/overworld_b6298_setdynamicwarp.o"
        "${C_BUILD_DIR}/overworld_b6298_setdynamicwarpwithcoords.o"
        "${C_BUILD_DIR}/overworld_b6298_setfixeddivewarp.o"
        "${C_BUILD_DIR}/overworld_b6298_setfixedholewarp.o"
        "${C_BUILD_DIR}/overworld_b6298_overworld_setflashlevel.o"
        "${C_BUILD_DIR}/overworld_b6298_checkrfukeepalivetimer.o"
        "${C_BUILD_DIR}/overworld_b6300_setescapewarp.o"
        "${C_BUILD_DIR}/overworld_b6300_setcontinuegamewarp.o"
        "${C_BUILD_DIR}/overworld_b6300_overworld_isbikingallowed.o"
        "${C_BUILD_DIR}/overworld_b6300_getmapmusicfadeoutspeed.o"
        "${C_BUILD_DIR}/overworld_b6300_cb2_returntofieldlocal.o"
        "${C_BUILD_DIR}/overworld_b6300_initobjecteventslink.o"
        "${C_BUILD_DIR}/overworld_b6300_offsetcamerafocusbylinkplayerid.o"
        "${C_BUILD_DIR}/overworld_b6300_createlinkplayersprites.o"
        "${C_BUILD_DIR}/overworld_b6300_issendingkeysovercable.o"
        "${C_BUILD_DIR}/overworld_b6300_getspriteforlinkedplayer.o"
        "${C_BUILD_DIR}/overworld_b6300_getlinkplayerfacingdirection.o"
        "${C_BUILD_DIR}/overworld_b6300_getlinkplayerelevation.o"
        "${C_BUILD_DIR}/overworld_b6300_getlinkplayerobjectsteptimer.o"
        "${C_BUILD_DIR}/overworld_b6302_keyintercb_defertoeventscript.o"
        "${C_BUILD_DIR}/overworld_b6302_keyintercb_defertorecvqueue.o"
        "${C_BUILD_DIR}/overworld_b6302_keyintercb_defertosendqueue.o"
        "${C_BUILD_DIR}/overworld_b6302_setlinkplayerobjectrange.o"
        "${C_BUILD_DIR}/overworld_b6304_setgamestat.o"
        "${C_BUILD_DIR}/overworld_b6304_overworld_seteventobjtemplatemovementtype.o"
        "${C_BUILD_DIR}/overworld_b6304_overworld_changemusicto.o"
        "${C_BUILD_DIR}/overworld_b6304_overworld_maptypeallowsteleportandfly.o"
        "${C_BUILD_DIR}/overworld_b6304_areallplayersintradingstate.o"
        "${C_BUILD_DIR}/overworld_b6304_isanyplayerintradingstate.o"
        "${C_BUILD_DIR}/overworld_b6304_initlinkplayereventobjectpos.o"
        "${C_BUILD_DIR}/overworld_b6306_incrementgamestat.o"
        "${C_BUILD_DIR}/overworld_b6306_setwarpdestinationtoheallocation.o"
        "${C_BUILD_DIR}/overworld_b6306_setlastheallocationwarp.o"
        "${C_BUILD_DIR}/overworld_b6306_setcontinuegamewarptoheallocation.o"
        "${C_BUILD_DIR}/overworld_b6306_ismaptypeoutdoors.o"
        "${C_BUILD_DIR}/overworld_b6306_cb2_overworld.o"
        "${C_BUILD_DIR}/overworld_b6306_fieldcb_fadetryshowmappopup.o"
        "${C_BUILD_DIR}/overworld_b6306_movementstatushandler_tryadvancescript.o"
        "${C_BUILD_DIR}/overworld_b6308_isdummywarp.o"
        "${C_BUILD_DIR}/overworld_b6308_setwarpdestinationtofixedholewarp.o"
        "${C_BUILD_DIR}/overworld_b6308_getwarpdestinationmusic.o"
        "${C_BUILD_DIR}/overworld_b6308_chooseambientcryspecies.o"
        "${C_BUILD_DIR}/overworld_b6308_playerisatsouthexit.o"
        "${C_BUILD_DIR}/overworld_b6310_nomusicinsotopoliswithlegendaries.o"
        "${C_BUILD_DIR}/overworld_b6310_flipverticalandclearforced.o"
        "${C_BUILD_DIR}/overworld_b6312_isinfiltratedweatherinstitute.o"
        "${C_BUILD_DIR}/overworld_b6312_isinflitratedspacecenter.o"
        "${C_BUILD_DIR}/overworld_b6312_map_post_load_hook_exec.o"
        "${C_BUILD_DIR}/overworld_b6312_overworld_isrecvqueueatmax.o"
        "${C_BUILD_DIR}/overworld_b6312_overworld_sendkeystolinkisrunning.o"
        "${C_BUILD_DIR}/overworld_b6314_getgamestat.o"
        "${C_BUILD_DIR}/overworld_b6314_overworld_seteventobjtemplatecoords.o"
        "${C_BUILD_DIR}/overworld_b6314_getmapconnection.o"
        "${C_BUILD_DIR}/overworld_b6316_loadcurrentmapdata.o"
        "${C_BUILD_DIR}/overworld_b6316_loadsaveblockmapheader.o"
        "${C_BUILD_DIR}/overworld_b6316_setdefaultflashlevel.o"
        "${C_BUILD_DIR}/overworld_b6316_cb2_returntofieldlink.o"
        "${C_BUILD_DIR}/overworld_b6318_keyintercb_ready.o"
        "${C_BUILD_DIR}/overworld_b6321_loadeventobjtemplatesfromheader.o"
        "${C_BUILD_DIR}/overworld_b6332_destroylinkplayerobject.o"
        "${C_BUILD_DIR}/overworld_b6335_setplayerfacingdirection.o"
        "${C_BUILD_DIR}/overworld_b6342_getlinksendqueuelength.o"
        "${C_BUILD_DIR}/overworld_b6358_cb2_loadmap2.o"
    DEPENDS "${ASM_BUILD_DIR}/overworld.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtodynamicwarp.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtolastheallocation.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtoescapewarp.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtodivewarp.o"
        "${C_BUILD_DIR}/overworld_setwarpdestinationtocontinuegamewarp.o"
        "${C_BUILD_DIR}/overworld_setobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_getobjecteventloadflag.o"
        "${C_BUILD_DIR}/overworld_getmaptypebygroupandid.o"
        "${C_BUILD_DIR}/overworld_getmaptypebywarpdata.o"
        "${C_BUILD_DIR}/overworld_getcurrentmaptype.o"
        "${C_BUILD_DIR}/overworld_getlastusedwarpmaptype.o"
        "${C_BUILD_DIR}/overworld_setmaincallback1.o"
        "${C_BUILD_DIR}/overworld_setunusedcallback.o"
        "${C_BUILD_DIR}/overworld_setfieldvblankcallback.o"
        "${C_BUILD_DIR}/overworld_setkeyinterceptcallback.o"
        "${C_BUILD_DIR}/overworld_isanyplayerexitingcableclub.o"
        "${C_BUILD_DIR}/overworld_setincableclubseat.o"
        "${C_BUILD_DIR}/overworld_setlinkwaitingforscript.o"
        "${C_BUILD_DIR}/overworld_setstartedcableclubactivity.o"
        "${C_BUILD_DIR}/overworld_iscableclubplayerunfrozen.o"
        "${C_BUILD_DIR}/overworld_trygettileeventscript.o"
        "${OVERWORLD_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/overworld_resetmapmusic.o"
        "${C_BUILD_DIR}/overworld_cb2_overworldbasic.o"
        "${C_BUILD_DIR}/overworld_resetsafarizoneflag.o"
        "${C_BUILD_DIR}/overworld_initlinkplayerqueuescript.o"
        "${C_BUILD_DIR}/overworld_fadeoutmapmusic.o"
        "${C_BUILD_DIR}/overworld_initlinkroomstartmenuscript.o"
        "${C_BUILD_DIR}/overworld_initmenubasedscript.o"
        "${C_BUILD_DIR}/overworld_sub08086ecc.o"
        "${C_BUILD_DIR}/overworld_createconfirmleavetraderoomprompt.o"
        "${C_BUILD_DIR}/overworld_runterminatelinkscript.o"
        "${C_BUILD_DIR}/overworld_overworldbasic.o"
        "${C_BUILD_DIR}/overworld_vblankcb_field.o"
        "${C_BUILD_DIR}/overworld_warpintomap.o"
        "${C_BUILD_DIR}/overworld_sub0808612c.o"
        "${C_BUILD_DIR}/overworld_sub080861c4.o"
        "${C_BUILD_DIR}/overworld_sub080863cc.o"
        "${C_BUILD_DIR}/overworld_zeroeventobject.o"
        "${C_BUILD_DIR}/overworld_keyintercb_donothingandkeepalive.o"
        "${C_BUILD_DIR}/overworld_sub08086a50.o"
        "${C_BUILD_DIR}/overworld_keyintercb_sendnothing2.o"
        "${C_BUILD_DIR}/overworld_keyintercb_sendnothing.o"
        "${C_BUILD_DIR}/overworld_movementeventmodecb_ignored.o"
        "${C_BUILD_DIR}/overworld_facinghandler_donothing.o"
        "${C_BUILD_DIR}/overworld_zerolinkplayereventobject.o"
        "${C_BUILD_DIR}/overworld_movementstatushandler_enterfreemode.o"
        "${C_BUILD_DIR}/overworld_bgmusicstopped.o"
        "${C_BUILD_DIR}/overworld_clearlinkplayereventobjects.o"
        "${C_BUILD_DIR}/overworld_setsavedmusic.o"
        "${C_BUILD_DIR}/overworld_clearsavedmusic.o"
        "${C_BUILD_DIR}/overworld_queueexitlinkroomkey.o"
        "${C_BUILD_DIR}/overworld_keyintercb_setter_b10.o"
        "${C_BUILD_DIR}/overworld_keyintercb_sendexitroomkey.o"
        "${C_BUILD_DIR}/overworld_cableclub_state_cbc.o"
        "${C_BUILD_DIR}/overworld_resetallmultiplayerstate.o"
        "${C_BUILD_DIR}/overworld_clearallplayerkeys.o"
        "${C_BUILD_DIR}/overworld_setcameratotrackguestplayer.o"
        "${C_BUILD_DIR}/overworld_setcameratotrackguestplayer_2.o"
        "${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescript.o"
        "${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescriptplaymapmusic.o"
        "${C_BUILD_DIR}/overworld_cb2_returntofieldscript_b50.o"
        "${C_BUILD_DIR}/overworld_bulk_08085afc.o"
        "${C_BUILD_DIR}/overworld_bulk_08084bd0.o"
        "${C_BUILD_DIR}/overworld_bulk_08084110.o"
        "${C_BUILD_DIR}/overworld_bulk_08083fe8.o"
        "${C_BUILD_DIR}/overworld_bulk_08084024.o"
        "${C_BUILD_DIR}/overworld_bulk_0808406c.o"
        "${C_BUILD_DIR}/overworld_bulk_080840a8.o"
        "${C_BUILD_DIR}/overworld_bulk_08084308.o"
        "${C_BUILD_DIR}/overworld_bulk_080849c0.o"
        "${C_BUILD_DIR}/overworld_bulk_080849e0.o"
        "${C_BUILD_DIR}/overworld_b6283_setwarpdata.o"
        "${C_BUILD_DIR}/overworld_b6283_overworld_getmapheaderbygroupandid.o"
        "${C_BUILD_DIR}/overworld_b6283_overworld_getflashlevel.o"
        "${C_BUILD_DIR}/overworld_b6286_facinghandler_forcedfacingchange.o"
        "${C_BUILD_DIR}/overworld_b6288_setcontinuegamewarptodynamicwarp.o"
        "${C_BUILD_DIR}/overworld_b6288_do_load_map_stuff_loop.o"
        "${C_BUILD_DIR}/overworld_b6292_setcurrentmaplayout.o"
        "${C_BUILD_DIR}/overworld_b6292_ismaptypeindoors.o"
        "${C_BUILD_DIR}/overworld_b6292_isupdatelinkstatecbactive.o"
        "${C_BUILD_DIR}/overworld_b6292_getlinkplayercoords.o"
        "${C_BUILD_DIR}/overworld_b6294_getdestinationwarpmapheader.o"
        "${C_BUILD_DIR}/overworld_b6294_getcenterscreenmetatilebehavior.o"
        "${C_BUILD_DIR}/overworld_b6294_getsavedwarpregionmapsectionid.o"
        "${C_BUILD_DIR}/overworld_b6294_getcurrentregionmapsectionid.o"
        "${C_BUILD_DIR}/overworld_b6294_getcurrentmapbattlescene.o"
        "${C_BUILD_DIR}/overworld_b6294_cb1_overworld.o"
        "${C_BUILD_DIR}/overworld_b6294_cb2_returntofieldcableclub.o"
        "${C_BUILD_DIR}/overworld_b6296_resetgamestats.o"
        "${C_BUILD_DIR}/overworld_b6296_setwarpdestinationtomapwarp.o"
        "${C_BUILD_DIR}/overworld_b6296_movementeventmodecb_normal.o"
        "${C_BUILD_DIR}/overworld_b6296_movementeventmodecb_normal_2.o"
        "${C_BUILD_DIR}/overworld_b6298_applynewencryptionkeytogamestats.o"
        "${C_BUILD_DIR}/overworld_b6298_getmaplayout.o"
        "${C_BUILD_DIR}/overworld_b6298_setwarpdestination.o"
        "${C_BUILD_DIR}/overworld_b6298_setdynamicwarp.o"
        "${C_BUILD_DIR}/overworld_b6298_setdynamicwarpwithcoords.o"
        "${C_BUILD_DIR}/overworld_b6298_setfixeddivewarp.o"
        "${C_BUILD_DIR}/overworld_b6298_setfixedholewarp.o"
        "${C_BUILD_DIR}/overworld_b6298_overworld_setflashlevel.o"
        "${C_BUILD_DIR}/overworld_b6298_checkrfukeepalivetimer.o"
        "${C_BUILD_DIR}/overworld_b6300_setescapewarp.o"
        "${C_BUILD_DIR}/overworld_b6300_setcontinuegamewarp.o"
        "${C_BUILD_DIR}/overworld_b6300_overworld_isbikingallowed.o"
        "${C_BUILD_DIR}/overworld_b6300_getmapmusicfadeoutspeed.o"
        "${C_BUILD_DIR}/overworld_b6300_cb2_returntofieldlocal.o"
        "${C_BUILD_DIR}/overworld_b6300_initobjecteventslink.o"
        "${C_BUILD_DIR}/overworld_b6300_offsetcamerafocusbylinkplayerid.o"
        "${C_BUILD_DIR}/overworld_b6300_createlinkplayersprites.o"
        "${C_BUILD_DIR}/overworld_b6300_issendingkeysovercable.o"
        "${C_BUILD_DIR}/overworld_b6300_getspriteforlinkedplayer.o"
        "${C_BUILD_DIR}/overworld_b6300_getlinkplayerfacingdirection.o"
        "${C_BUILD_DIR}/overworld_b6300_getlinkplayerelevation.o"
        "${C_BUILD_DIR}/overworld_b6300_getlinkplayerobjectsteptimer.o"
        "${C_BUILD_DIR}/overworld_b6302_keyintercb_defertoeventscript.o"
        "${C_BUILD_DIR}/overworld_b6302_keyintercb_defertorecvqueue.o"
        "${C_BUILD_DIR}/overworld_b6302_keyintercb_defertosendqueue.o"
        "${C_BUILD_DIR}/overworld_b6302_setlinkplayerobjectrange.o"
        "${C_BUILD_DIR}/overworld_b6304_setgamestat.o"
        "${C_BUILD_DIR}/overworld_b6304_overworld_seteventobjtemplatemovementtype.o"
        "${C_BUILD_DIR}/overworld_b6304_overworld_changemusicto.o"
        "${C_BUILD_DIR}/overworld_b6304_overworld_maptypeallowsteleportandfly.o"
        "${C_BUILD_DIR}/overworld_b6304_areallplayersintradingstate.o"
        "${C_BUILD_DIR}/overworld_b6304_isanyplayerintradingstate.o"
        "${C_BUILD_DIR}/overworld_b6304_initlinkplayereventobjectpos.o"
        "${C_BUILD_DIR}/overworld_b6306_incrementgamestat.o"
        "${C_BUILD_DIR}/overworld_b6306_setwarpdestinationtoheallocation.o"
        "${C_BUILD_DIR}/overworld_b6306_setlastheallocationwarp.o"
        "${C_BUILD_DIR}/overworld_b6306_setcontinuegamewarptoheallocation.o"
        "${C_BUILD_DIR}/overworld_b6306_ismaptypeoutdoors.o"
        "${C_BUILD_DIR}/overworld_b6306_cb2_overworld.o"
        "${C_BUILD_DIR}/overworld_b6306_fieldcb_fadetryshowmappopup.o"
        "${C_BUILD_DIR}/overworld_b6306_movementstatushandler_tryadvancescript.o"
        "${C_BUILD_DIR}/overworld_b6308_isdummywarp.o"
        "${C_BUILD_DIR}/overworld_b6308_setwarpdestinationtofixedholewarp.o"
        "${C_BUILD_DIR}/overworld_b6308_getwarpdestinationmusic.o"
        "${C_BUILD_DIR}/overworld_b6308_chooseambientcryspecies.o"
        "${C_BUILD_DIR}/overworld_b6308_playerisatsouthexit.o"
        "${C_BUILD_DIR}/overworld_b6310_nomusicinsotopoliswithlegendaries.o"
        "${C_BUILD_DIR}/overworld_b6310_flipverticalandclearforced.o"
        "${C_BUILD_DIR}/overworld_b6312_isinfiltratedweatherinstitute.o"
        "${C_BUILD_DIR}/overworld_b6312_isinflitratedspacecenter.o"
        "${C_BUILD_DIR}/overworld_b6312_map_post_load_hook_exec.o"
        "${C_BUILD_DIR}/overworld_b6312_overworld_isrecvqueueatmax.o"
        "${C_BUILD_DIR}/overworld_b6312_overworld_sendkeystolinkisrunning.o"
        "${C_BUILD_DIR}/overworld_b6314_getgamestat.o"
        "${C_BUILD_DIR}/overworld_b6314_overworld_seteventobjtemplatecoords.o"
        "${C_BUILD_DIR}/overworld_b6314_getmapconnection.o"
        "${C_BUILD_DIR}/overworld_b6316_loadcurrentmapdata.o"
        "${C_BUILD_DIR}/overworld_b6316_loadsaveblockmapheader.o"
        "${C_BUILD_DIR}/overworld_b6316_setdefaultflashlevel.o"
        "${C_BUILD_DIR}/overworld_b6316_cb2_returntofieldlink.o"
        "${C_BUILD_DIR}/overworld_b6318_keyintercb_ready.o"
        "${C_BUILD_DIR}/overworld_b6321_loadeventobjtemplatesfromheader.o"
        "${C_BUILD_DIR}/overworld_b6332_destroylinkplayerobject.o"
        "${C_BUILD_DIR}/overworld_b6335_setplayerfacingdirection.o"
        "${C_BUILD_DIR}/overworld_b6342_getlinksendqueuelength.o"
        "${C_BUILD_DIR}/overworld_b6358_cb2_loadmap2.o"
    VERBATIM)
