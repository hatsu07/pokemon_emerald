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
    SOURCE overworld DEFINES B5774_OVERWORLD_ISCABLECLUBPLAYERUNFROZEN)
add_agbcc_module(B5916_OVERWORLD_RESETMAPMUSIC overworld_resetmapmusic NO_APPEND
    SOURCE overworld DEFINES B5916_OVERWORLD_RESETMAPMUSIC)
add_agbcc_module(B5917_OVERWORLD_CB2_OVERWORLDBASIC overworld_cb2_overworldbasic NO_APPEND
    SOURCE overworld DEFINES B5917_OVERWORLD_CB2_OVERWORLDBASIC)
add_agbcc_module(B5918_OVERWORLD_RESETSAFARIZONEFLAG overworld_resetsafarizoneflag NO_APPEND
    SOURCE overworld DEFINES B5918_OVERWORLD_RESETSAFARIZONEFLAG)
add_agbcc_module(B5921_OVERWORLD_INITLINKPLAYERQUEUESCRIPT overworld_initlinkplayerqueuescript NO_APPEND
    SOURCE overworld DEFINES B5921_OVERWORLD_INITLINKPLAYERQUEUESCRIPT)
add_agbcc_module(B5922_OVERWORLD_FADEOUTMAPMUSIC overworld_fadeoutmapmusic NO_APPEND
    SOURCE overworld DEFINES B5922_OVERWORLD_FADEOUTMAPMUSIC)
add_agbcc_module(B5923_OVERWORLD_INITLINKROOMSTARTMENUSCRIPT overworld_initlinkroomstartmenuscript NO_APPEND
    SOURCE overworld DEFINES B5923_OVERWORLD_INITLINKROOMSTARTMENUSCRIPT)
add_agbcc_module(B5924_OVERWORLD_INITMENUBASEDSCRIPT overworld_initmenubasedscript NO_APPEND
    SOURCE overworld DEFINES B5924_OVERWORLD_INITMENUBASEDSCRIPT)
add_agbcc_module(B5925_OVERWORLD_SUB08086ECC overworld_sub08086ecc NO_APPEND
    SOURCE overworld DEFINES B5925_OVERWORLD_SUB08086ECC)
add_agbcc_module(B5927_OVERWORLD_CREATECONFIRMLEAVETRADEROOMPROMPT overworld_createconfirmleavetraderoomprompt NO_APPEND
    SOURCE overworld DEFINES B5927_OVERWORLD_CREATECONFIRMLEAVETRADEROOMPROMPT)
add_agbcc_module(B5928_OVERWORLD_RUNTERMINATELINKSCRIPT overworld_runterminatelinkscript NO_APPEND
    SOURCE overworld DEFINES B5928_OVERWORLD_RUNTERMINATELINKSCRIPT)
add_agbcc_module(B5929_OVERWORLD_OVERWORLDBASIC overworld_overworldbasic NO_APPEND
    SOURCE overworld DEFINES B5929_OVERWORLD_OVERWORLDBASIC)
add_agbcc_module(B5930_OVERWORLD_VBLANKCB_FIELD overworld_vblankcb_field NO_APPEND
    SOURCE overworld DEFINES B5930_OVERWORLD_VBLANKCB_FIELD)
add_agbcc_module(B5931_OVERWORLD_WARPINTOMAP overworld_warpintomap NO_APPEND
    SOURCE overworld DEFINES B5931_OVERWORLD_WARPINTOMAP)
add_agbcc_module(B5932_OVERWORLD_SUB0808612C overworld_sub0808612c NO_APPEND
    SOURCE overworld DEFINES B5932_OVERWORLD_SUB0808612C)
add_agbcc_module(B5933_OVERWORLD_SUB080861C4 overworld_sub080861c4 NO_APPEND
    SOURCE overworld DEFINES B5933_OVERWORLD_SUB080861C4)
add_agbcc_module(B5934_OVERWORLD_SUB080863CC overworld_sub080863cc NO_APPEND
    SOURCE overworld DEFINES B5934_OVERWORLD_SUB080863CC)
add_agbcc_module(B5935_OVERWORLD_ZEROEVENTOBJECT overworld_zeroeventobject NO_APPEND
    SOURCE overworld DEFINES B5935_OVERWORLD_ZEROEVENTOBJECT)
add_agbcc_module(B5936_OVERWORLD_KEYINTERCB_DONOTHINGANDKEEPALIVE overworld_keyintercb_donothingandkeepalive NO_APPEND
    SOURCE overworld DEFINES B5936_OVERWORLD_KEYINTERCB_DONOTHINGANDKEEPALIVE)
add_agbcc_module(B5937_OVERWORLD_SUB08086A50 overworld_sub08086a50 NO_APPEND
    SOURCE overworld DEFINES B5937_OVERWORLD_SUB08086A50)
add_agbcc_module(B5938_OVERWORLD_KEYINTERCB_SENDNOTHING2 overworld_keyintercb_sendnothing2 NO_APPEND
    SOURCE overworld DEFINES B5938_OVERWORLD_KEYINTERCB_SENDNOTHING2)
add_agbcc_module(B5939_OVERWORLD_KEYINTERCB_SENDNOTHING overworld_keyintercb_sendnothing NO_APPEND
    SOURCE overworld DEFINES B5939_OVERWORLD_KEYINTERCB_SENDNOTHING)
add_agbcc_module(B5940_OVERWORLD_MOVEMENTEVENTMODECB_IGNORED overworld_movementeventmodecb_ignored NO_APPEND
    SOURCE overworld DEFINES B5940_OVERWORLD_MOVEMENTEVENTMODECB_IGNORED)
add_agbcc_module(B5941_OVERWORLD_FACINGHANDLER_DONOTHING overworld_facinghandler_donothing NO_APPEND
    SOURCE overworld DEFINES B5941_OVERWORLD_FACINGHANDLER_DONOTHING)
add_agbcc_module(B5942_OVERWORLD_ZEROLINKPLAYEREVENTOBJECT overworld_zerolinkplayereventobject NO_APPEND
    SOURCE overworld DEFINES B5942_OVERWORLD_ZEROLINKPLAYEREVENTOBJECT)
add_agbcc_module(B5943_OVERWORLD_MOVEMENTSTATUSHANDLER_ENTERFREEMODE overworld_movementstatushandler_enterfreemode NO_APPEND
    SOURCE overworld DEFINES B5943_OVERWORLD_MOVEMENTSTATUSHANDLER_ENTERFREEMODE)
add_agbcc_module(B5945_OVERWORLD_BGMUSICSTOPPED overworld_bgmusicstopped NO_APPEND
    SOURCE overworld DEFINES B5945_OVERWORLD_BGMUSICSTOPPED)
add_agbcc_module(B5946_OVERWORLD_CLEARLINKPLAYEREVENTOBJECTS overworld_clearlinkplayereventobjects NO_APPEND
    SOURCE overworld DEFINES B5946_OVERWORLD_CLEARLINKPLAYEREVENTOBJECTS)
add_agbcc_module(B5947_OVERWORLD_SETSAVEDMUSIC overworld_setsavedmusic NO_APPEND
    SOURCE overworld DEFINES B5947_OVERWORLD_SETSAVEDMUSIC)
add_agbcc_module(B5947_OVERWORLD_CLEARSAVEDMUSIC overworld_clearsavedmusic NO_APPEND
    SOURCE overworld DEFINES B5947_OVERWORLD_CLEARSAVEDMUSIC)
add_agbcc_module(B5948_OVERWORLD_QUEUEEXITLINKROOMKEY overworld_queueexitlinkroomkey NO_APPEND
    SOURCE overworld DEFINES B5948_OVERWORLD_QUEUEEXITLINKROOMKEY)
add_agbcc_module(B5949_OVERWORLD_SETTER_B10 overworld_keyintercb_setter_b10 NO_APPEND
    SOURCE overworld DEFINES B5949_OVERWORLD_SETTER_B10)
add_agbcc_module(B5949_OVERWORLD_SEND_EXIT_ROOM_KEY overworld_keyintercb_sendexitroomkey NO_APPEND
    SOURCE overworld DEFINES B5949_OVERWORLD_SEND_EXIT_ROOM_KEY)
add_agbcc_module(B5950_OVERWORLD_CABLECLUB_STATE_CBC overworld_cableclub_state_cbc NO_APPEND
    SOURCE overworld DEFINES B5950_OVERWORLD_CABLECLUB_STATE_CBC)
add_agbcc_module(B5951_OVERWORLD_RESET_ALL_MULTIPLAYER_STATE overworld_resetallmultiplayerstate NO_APPEND
    SOURCE overworld DEFINES B5951_OVERWORLD_RESET_ALL_MULTIPLAYER_STATE)
add_agbcc_module(B5952_OVERWORLD_CLEAR_ALL_PLAYER_KEYS overworld_clearallplayerkeys NO_APPEND
    SOURCE overworld DEFINES B5952_OVERWORLD_CLEAR_ALL_PLAYER_KEYS)
add_agbcc_module(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST overworld_setcameratotrackguestplayer NO_APPEND
    SOURCE overworld DEFINES B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST)
add_agbcc_module(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST_2 overworld_setcameratotrackguestplayer_2 NO_APPEND
    SOURCE overworld DEFINES B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST_2)
add_agbcc_module(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT overworld_cb2_returntofieldcontinuescript NO_APPEND
    SOURCE overworld DEFINES B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT)
add_agbcc_module(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_MUSIC overworld_cb2_returntofieldcontinuescriptplaymapmusic NO_APPEND
    SOURCE overworld DEFINES B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_MUSIC)
add_agbcc_module(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_B50 overworld_cb2_returntofieldscript_b50 NO_APPEND
    SOURCE overworld DEFINES B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_B50)
add_agbcc_module(B5955_OVERWORLD_BULK_08085AFC overworld_bulk_08085afc NO_APPEND
    SOURCE overworld DEFINES B5955_OVERWORLD_BULK_08085AFC)
add_agbcc_module(B5957_OVERWORLD_BULK_08084BD0 overworld_bulk_08084bd0 NO_APPEND
    SOURCE overworld DEFINES B5957_OVERWORLD_BULK_08084BD0)
add_agbcc_module(B5958_OVERWORLD_BULK_08084110 overworld_bulk_08084110 NO_APPEND
    SOURCE overworld DEFINES B5958_OVERWORLD_BULK_08084110)
add_agbcc_module(B5959_OVERWORLD_BULK_08083FE8 overworld_bulk_08083fe8 NO_APPEND
    SOURCE overworld DEFINES B5959_OVERWORLD_BULK_08083FE8)
add_agbcc_module(B5959_OVERWORLD_BULK_08084024 overworld_bulk_08084024 NO_APPEND
    SOURCE overworld DEFINES B5959_OVERWORLD_BULK_08084024)
add_agbcc_module(B5959_OVERWORLD_BULK_0808406C overworld_bulk_0808406c NO_APPEND
    SOURCE overworld DEFINES B5959_OVERWORLD_BULK_0808406C)
add_agbcc_module(B5960_OVERWORLD_BULK_080840A8 overworld_bulk_080840a8 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_080840A8)
add_agbcc_module(B5960_OVERWORLD_BULK_08084308 overworld_bulk_08084308 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_08084308)
add_agbcc_module(B5960_OVERWORLD_BULK_080849C0 overworld_bulk_080849c0 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_080849C0)
add_agbcc_module(B5960_OVERWORLD_BULK_080849E0 overworld_bulk_080849e0 NO_APPEND
    SOURCE overworld DEFINES B5960_OVERWORLD_BULK_080849E0)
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
    "    \"${C_BUILD_DIR}/overworld_bulk_08084308.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08084308)\n"
    "    \"${C_BUILD_DIR}/overworld_warpintomap.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_warpintomap)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtodynamicwarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtodynamicwarp)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtolastheallocation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtolastheallocation)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtoescapewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtoescapewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtodivewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtodivewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_setwarpdestinationtocontinuegamewarp.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setwarpdestinationtocontinuegamewarp)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_080849c0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_080849c0)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_080849e0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_080849e0)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08084bd0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08084bd0)\n"
    "    \"${C_BUILD_DIR}/overworld_setobjecteventloadflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setobjecteventloadflag)\n"
    "    \"${C_BUILD_DIR}/overworld_getobjecteventloadflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getobjecteventloadflag)\n"
    "    \"${C_BUILD_DIR}/overworld_resetmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_resetmapmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_setsavedmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_setsavedmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_clearsavedmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_clearsavedmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_bgmusicstopped.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bgmusicstopped)\n"
    "    \"${C_BUILD_DIR}/overworld_fadeoutmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworld_fadeoutmapmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_getmaptypebygroupandid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getmaptypebygroupandid)\n"
    "    \"${C_BUILD_DIR}/overworld_getmaptypebywarpdata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getmaptypebywarpdata)\n"
    "    \"${C_BUILD_DIR}/overworld_getcurrentmaptype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getcurrentmaptype)\n"
    "    \"${C_BUILD_DIR}/overworld_getlastusedwarpmaptype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_getlastusedwarpmaptype)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_overworldbasic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_overworldbasic)\n"
    "    \"${C_BUILD_DIR}/overworld_overworldbasic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_overworldbasic)\n"
    "    \"${C_BUILD_DIR}/overworld_resetsafarizoneflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_resetsafarizoneflag)\n"
    "    \"${C_BUILD_DIR}/overworld_setmaincallback1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setmaincallback1)\n"
    "    \"${C_BUILD_DIR}/overworld_setunusedcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setunusedcallback)\n"
    "    \"${C_BUILD_DIR}/overworld_bulk_08085afc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_bulk_08085afc)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescript.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_returntofieldcontinuescript)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_returntofieldcontinuescriptplaymapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_returntofieldcontinuescriptplaymapmusic)\n"
    "    \"${C_BUILD_DIR}/overworld_cb2_returntofieldscript_b50.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_cb2_returntofieldscript_b50)\n"
    "    \"${C_BUILD_DIR}/overworld_setfieldvblankcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setfieldvblankcallback)\n"
    "    \"${C_BUILD_DIR}/overworld_vblankcb_field.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_vblankcb_field)\n"
    "    \"${C_BUILD_DIR}/overworld_sub0808612c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub0808612c)\n"
    "    \"${C_BUILD_DIR}/overworld_sub080861c4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub080861c4)\n"
    "    \"${C_BUILD_DIR}/overworld_sub080863cc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub080863cc)\n"
    "    \"${C_BUILD_DIR}/overworld_setcameratotrackguestplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setcameratotrackguestplayer)\n"
    "    \"${C_BUILD_DIR}/overworld_setcameratotrackguestplayer_2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setcameratotrackguestplayer_2)\n"
    "    \"${C_BUILD_DIR}/overworld_resetallmultiplayerstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_resetallmultiplayerstate)\n"
    "    \"${C_BUILD_DIR}/overworld_clearallplayerkeys.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_clearallplayerkeys)\n"
    "    \"${C_BUILD_DIR}/overworld_setkeyinterceptcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_setkeyinterceptcallback)\n"
    "    \"${C_BUILD_DIR}/overworld_sub08086a50.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_sub08086a50)\n"
    "    \"${C_BUILD_DIR}/overworld_keyintercb_donothingandkeepalive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_keyintercb_donothingandkeepalive)\n"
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
    "    \"${C_BUILD_DIR}/overworld_zerolinkplayereventobject.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_zerolinkplayereventobject)\n"
    "    \"${C_BUILD_DIR}/overworld_clearlinkplayereventobjects.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_clearlinkplayereventobjects)\n"
    "    \"${C_BUILD_DIR}/overworld_zeroeventobject.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_zeroeventobject)\n"
    "    \"${C_BUILD_DIR}/overworld_movementeventmodecb_ignored.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_movementeventmodecb_ignored)\n"
    "    \"${C_BUILD_DIR}/overworld_facinghandler_donothing.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_facinghandler_donothing)\n"
    "    \"${C_BUILD_DIR}/overworld_movementstatushandler_enterfreemode.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/overworld.o\"(.text.overworld_after_movementstatushandler_enterfreemode)\n"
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
    VERBATIM)
