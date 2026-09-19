# Matching agbcc setup and C module registration.
# Included from the top-level CMakeLists.txt and intentionally uses its scope.

# BEGIN MATCHING AGBCC ITEM QUANTITY BATCH285
# Pin the pret/agbcc source revision and require an installed toolchain root.
set(AGBCC_EXPECTED_COMMIT
    "da598c1d918402c42c0c0d7128ba14567f3175e9")
set(AGBCC_DEFAULT_ROOT
    "/opt/pokeemerald-jp/agbcc-${AGBCC_EXPECTED_COMMIT}")
set(AGBCC_ROOT
    ""
    CACHE PATH
    "Path to an installed pinned pret/agbcc root")

find_program(PYTHON3_EXECUTABLE python3 REQUIRED)
find_program(ARM_NONE_EABI_CPP arm-none-eabi-gcc REQUIRED)

if(NOT AGBCC_ROOT AND DEFINED ENV{AGBCC_ROOT})
    set(AGBCC_ROOT "$ENV{AGBCC_ROOT}")
endif()

if(NOT AGBCC_ROOT AND EXISTS "${AGBCC_DEFAULT_ROOT}/bin/agbcc")
    set(AGBCC_ROOT "${AGBCC_DEFAULT_ROOT}")
endif()

if(NOT AGBCC_ROOT)
    message(FATAL_ERROR
        "matching agbcc root missing. Install pret/agbcc ${AGBCC_EXPECTED_COMMIT} under ${AGBCC_DEFAULT_ROOT}, or set AGBCC_ROOT.")
endif()

set(AGBCC_EXECUTABLE
    "${AGBCC_ROOT}/bin/agbcc")
set(AGBCC_ARM_COMPILER_NAME "agbcc_arm")
set(AGBCC_ARM_EXECUTABLE
    "${AGBCC_ROOT}/bin/${AGBCC_ARM_COMPILER_NAME}")
set(AGBCC_LIBRARY_DIR
    "${AGBCC_ROOT}/lib")
set(AGBCC_REVISION_FILE
    "${AGBCC_ROOT}/REVISION")

if(NOT EXISTS "${AGBCC_EXECUTABLE}")
    message(FATAL_ERROR
        "matching agbcc missing: ${AGBCC_EXECUTABLE}")
endif()
if(NOT EXISTS "${AGBCC_ARM_EXECUTABLE}")
    message(FATAL_ERROR
        "matching agbcc_arm missing: ${AGBCC_ARM_EXECUTABLE}")
endif()
if(NOT EXISTS "${AGBCC_LIBRARY_DIR}/libgcc.a"
        OR NOT EXISTS "${AGBCC_LIBRARY_DIR}/libc.a")
    message(FATAL_ERROR
        "matching agbcc libraries missing from: ${AGBCC_LIBRARY_DIR}")
endif()
if(NOT EXISTS "${AGBCC_REVISION_FILE}")
    message(FATAL_ERROR
        "matching agbcc revision marker missing: ${AGBCC_REVISION_FILE}")
endif()

file(READ "${AGBCC_REVISION_FILE}" AGBCC_ACTUAL_COMMIT)
string(STRIP "${AGBCC_ACTUAL_COMMIT}" AGBCC_ACTUAL_COMMIT)
if(NOT AGBCC_ACTUAL_COMMIT STREQUAL AGBCC_EXPECTED_COMMIT)
    message(FATAL_ERROR
        "pret/agbcc revision mismatch: expected=${AGBCC_EXPECTED_COMMIT} actual=${AGBCC_ACTUAL_COMMIT}")
endif()

set(C_BUILD_DIR "${CMAKE_BINARY_DIR}/c")
set(AGBCC_COMPILE_DRIVER
    "${CMAKE_SOURCE_DIR}/tools/build_deps/compile_agbcc.py")
set(AGBCC_PROJECT_INCLUDE_DIR
    "${CMAKE_SOURCE_DIR}/include")
file(GLOB_RECURSE AGBCC_PROJECT_HEADERS
    CONFIGURE_DEPENDS
    "${AGBCC_PROJECT_INCLUDE_DIR}/*.h")

set_property(DIRECTORY APPEND PROPERTY ADDITIONAL_CLEAN_FILES
    "${C_BUILD_DIR}")

macro(add_agbcc_module VAR_PREFIX MODULE_NAME)
    cmake_parse_arguments(AGBCC_MODULE
        "NO_APPEND;NO_O2;AGBCC_ARM;O1"
        "SOURCE"
        "SYMBOL_SIZES;DEFINES"
        ${ARGN})

    if(AGBCC_MODULE_SOURCE)
        set(${VAR_PREFIX}_C_SOURCE "${CMAKE_SOURCE_DIR}/src/${AGBCC_MODULE_SOURCE}.c")
    else()
        set(${VAR_PREFIX}_C_SOURCE "${CMAKE_SOURCE_DIR}/src/${MODULE_NAME}.c")
    endif()
    set(${VAR_PREFIX}_C_ASM "${C_BUILD_DIR}/${MODULE_NAME}.s")
    set(${VAR_PREFIX}_C_OBJECT "${C_BUILD_DIR}/${MODULE_NAME}.o")

    set(AGBCC_MODULE_SYMBOL_SIZE_ARGS)
    foreach(AGBCC_MODULE_SYMBOL_SIZE IN LISTS AGBCC_MODULE_SYMBOL_SIZES)
        list(APPEND AGBCC_MODULE_SYMBOL_SIZE_ARGS
            --symbol-size "${AGBCC_MODULE_SYMBOL_SIZE}")
    endforeach()

    set(AGBCC_MODULE_DEFINE_ARGS)
    foreach(AGBCC_MODULE_DEFINE IN LISTS AGBCC_MODULE_DEFINES)
        list(APPEND AGBCC_MODULE_DEFINE_ARGS
            --define "${AGBCC_MODULE_DEFINE}")
    endforeach()

    set(AGBCC_MODULE_OPT_ARGS)
    if(AGBCC_MODULE_NO_O2)
        list(APPEND AGBCC_MODULE_OPT_ARGS --no-o2)
    endif()
    if(AGBCC_MODULE_O1)
        if(AGBCC_MODULE_NO_O2)
            message(FATAL_ERROR "O1 and NO_O2 cannot be combined")
        endif()
        list(APPEND AGBCC_MODULE_OPT_ARGS --o1)
    endif()

    set(AGBCC_MODULE_COMPILER "${AGBCC_EXECUTABLE}")
    if(AGBCC_MODULE_AGBCC_ARM)
        if(AGBCC_MODULE_NO_O2)
            message(FATAL_ERROR "AGBCC_ARM and NO_O2 cannot be combined")
        endif()
        if(AGBCC_MODULE_O1)
            message(FATAL_ERROR "AGBCC_ARM and O1 cannot be combined")
        endif()
        set(AGBCC_MODULE_COMPILER "${AGBCC_ARM_EXECUTABLE}")
        list(APPEND AGBCC_MODULE_OPT_ARGS --agbcc-arm-profile)
    endif()

    add_custom_command(
        OUTPUT "${${VAR_PREFIX}_C_OBJECT}"
        BYPRODUCTS "${${VAR_PREFIX}_C_ASM}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${C_BUILD_DIR}"
        COMMAND "${PYTHON3_EXECUTABLE}"
            "${AGBCC_COMPILE_DRIVER}"
            --cpp "${ARM_NONE_EABI_CPP}"
            --include-dir "${AGBCC_PROJECT_INCLUDE_DIR}"
            --agbcc "${AGBCC_MODULE_COMPILER}"
            --as "${AS}"
            --source "${${VAR_PREFIX}_C_SOURCE}"
            --asm-output "${${VAR_PREFIX}_C_ASM}"
            --object-output "${${VAR_PREFIX}_C_OBJECT}"
            ${AGBCC_MODULE_OPT_ARGS}
            ${AGBCC_MODULE_DEFINE_ARGS}
            ${AGBCC_MODULE_SYMBOL_SIZE_ARGS}
        DEPENDS
            "${${VAR_PREFIX}_C_SOURCE}"
            ${AGBCC_PROJECT_HEADERS}
            "${AGBCC_COMPILE_DRIVER}"
            "${AGBCC_MODULE_COMPILER}"
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        VERBATIM)

    if(NOT AGBCC_MODULE_NO_APPEND)
        list(APPEND ALL_OBJECTS "${${VAR_PREFIX}_C_OBJECT}")
    endif()

    unset(AGBCC_MODULE_COMPILER)
    unset(AGBCC_MODULE_OPT_ARGS)
    unset(AGBCC_MODULE_SYMBOL_SIZE_ARGS)
    unset(AGBCC_MODULE_DEFINE_ARGS)
endmacro()

add_agbcc_module(ITEM_QUANTITY item_quantity NO_APPEND)

set(LINK_ASM_OBJECTS ${ASM_OBJECTS})
list(FIND LINK_ASM_OBJECTS
    "${ASM_BUILD_DIR}/item_suffix.o"
    ITEM_SUFFIX_OBJECT_INDEX)
if(ITEM_SUFFIX_OBJECT_INDEX EQUAL -1)
    message(FATAL_ERROR "item_suffix.o anchor missing from ASM_OBJECTS")
endif()
list(INSERT LINK_ASM_OBJECTS
    ${ITEM_SUFFIX_OBJECT_INDEX}
    "${ITEM_QUANTITY_C_OBJECT}")

set(ALL_OBJECTS ${LINK_ASM_OBJECTS} ${DATA_OBJECTS})
# END MATCHING AGBCC ITEM QUANTITY BATCH285

# BEGIN MATCHING AGBCC SCALAR MODULES
add_agbcc_module(RANDOM random)
add_agbcc_module(TRIG trig)
add_agbcc_module(PLAY_TIME play_time)
add_agbcc_module(HEAL_LOCATION heal_location
    SYMBOL_SIZES
        "GetHealLocationByMap=40"
        "GetHealLocation=32")
add_agbcc_module(BARD_MUSIC bard_music
    SYMBOL_SIZES
        "CalcWordPitch=20"
        "GetWordPhonemes=84")
add_agbcc_module(DYNAMIC_PLACEHOLDER dynamic_placeholder_text_util)
add_agbcc_module(COINS coins)
add_agbcc_module(TIME_EVENTS time_events
    SYMBOL_SIZES
        "IsMirageIslandPresent=76")
add_agbcc_module(LANDMARK landmark)
add_agbcc_module(CLEAR_SAVE_DATA_SCREEN clear_save_data_screen
    SYMBOL_SIZES
        "MainCB=16")
add_agbcc_module(ITEM_ICON item_icon
    SYMBOL_SIZES
        "AllocItemIconTemporaryBuffers=64"
        "CopyItemIconPicTo4x4Buffer=44"
        "AddItemIconSprite=196"
        "AddCustomItemIconSprite=200")
add_agbcc_module(HOF_PC hof_pc)
add_agbcc_module(CLOCK clock)
add_agbcc_module(FLDEFF_TELEPORT fldeff_teleport)

# fldeff_flash: matching-C whole-owner replacement.
add_agbcc_module(FLDEFF_FLASH fldeff_flash
    SYMBOL_SIZES
        "SetUpFieldMove_Flash=124"
        "hm2_flash=60"
        "FldEff_UseFlash=32"
        "CB2_ChangeMapMain=24"
        "VBC_ChangeMapVBlank=20"
        "c2_change_map=260"
        "TryDoMapTransition=92"
        "GetMapPairFadeToType=72"
        "GetMapPairFadeFromType=72"
        "DoExitCaveTransition=20"
        "Task_ExitCaveTransition1=28"
        "Task_ExitCaveTransition2=164"
        "Task_ExitCaveTransition3=72"
        "Task_ExitCaveTransition4=104"
        "Task_ExitCaveTransition5=52"
        "DoEnterCaveTransition=20"
        "Task_EnterCaveTransition1=28"
        "Task_EnterCaveTransition2=160"
        "Task_EnterCaveTransition3=100"
        "Task_EnterCaveTransition4=88")
add_agbcc_module(GYM_LEADER_REMATCH gym_leader_rematch
    SYMBOL_SIZES
        "UpdateGymLeaderRematchFromArray=248"
        "GetRematchIndex=52")
add_agbcc_module(FLDEFF_SWEETSCENT fldeff_sweetscent)
add_agbcc_module(OPTION_MENU option_menu SOURCE option_menu DEFINES OPTION_MENU
    SYMBOL_SIZES
        "MainCB2=24")
add_agbcc_module(COORD_EVENT_WEATHER coord_event_weather)
add_agbcc_module(MONEY money
    SYMBOL_SIZES
        "RemoveMoney=36"
        "PrintMoneyAmountInMoneyBox=32"
        "PrintMoneyAmount=60")
add_agbcc_module(BERRY_POWDER berry_powder
    SYMBOL_SIZES
        "HasEnoughBerryPowder=44")
add_agbcc_module(TASK task
    SYMBOL_SIZES
        "CreateTask=84"
        "InsertTask=152"
        "TaskDummy=4"
        "FuncIsActiveTask=56"
        "FindTaskIdByFunc=48")
add_agbcc_module(DECORATION_INVENTORY decoration_inventory
    SYMBOL_SIZES
        "ClearDecorationInventories=28"
        "GetFirstEmptyDecorSlot=72"
        "CheckHasDecoration=76"
        "DecorationCheckSpace=56")
add_agbcc_module(MAIL_DATA mail_data
    SYMBOL_SIZES
        "GiveMailToMon=396"
        "MailSpeciesToSpecies=36"
        "GiveMailToMon2=112"
        "TakeMailFromMon2=188")
add_agbcc_module(ALLOC alloc
    SYMBOL_SIZES
        "PutFirstMemBlockHeader=20"
        "AllocZeroedInternal=64")
add_agbcc_module(DMA3_MANAGER dma3_manager
    SYMBOL_SIZES
        "ClearDma3Requests=56"
        "ProcessDma3Requests=632"
        "RequestDma3Copy=152"
        "RequestDma3Fill=164"
        "CheckForSpaceForDma3Request=64")
add_agbcc_module(FIELD_DOOR field_door
    SYMBOL_SIZES
        "AnimateDoorFrame=100"
        "GetDoorGraphics=36"
        "StartDoorAnimationTask=100"
        "DrawClosedDoor=12"
        "StartDoorCloseAnimation=64"
        "cur_mapdata_get_door_x2_at=48"
        "FieldAnimateDoorClose=56"
        "FieldAnimateDoorOpen=56"
        "GetDoorSoundEffect=52"
        "ShouldUseMultiCorridorDoor=52")
add_agbcc_module(EVENT_DATA event_data
    SYMBOL_SIZES
        "IsNationalPokedexEnabled=68"
        "CanResetRTC=52")
add_agbcc_module(UTIL util
    SYMBOL_SIZES
        "LoadWordFromTwoHalfwords=16"
        "SetBgAffineStruct=44"
        "DoBgAffineSet=76"
        "CountTrailingZeroBits=40")
add_agbcc_module(POKEMON_ICON pokemon_icon
    SYMBOL_SIZES
        "GetIconSpecies=64"
        "GetIconSpeciesNoPersonality=88"
        "FreeAndDestroyMonIconSprite=12"
        "SpriteCB_MonIcon=12"
        "UpdateMonIconFrame=216"
        "SetPartyHPBarSprite=32")
add_agbcc_module(ROAMER roamer
    SYMBOL_SIZES
        "IsRoamerAt=64"
        "TryStartRoamerEncounter=60")
add_agbcc_module(LOAD_SAVE load_save
    SYMBOL_SIZES
        "SaveSerializedGame=16"
        "LoadSerializedGame=16")
add_agbcc_module(ROTATING_GATE rotating_gate
    SYMBOL_SIZES
        "GetCurrentMapRotatingGatePuzzleType=48"
        "RotatingGate_GetGateOrientation=28"
        "RotatingGate_CreateGate=232"
        "SpriteCallback_RotatingGate=128"
        "RotatingGate_InitPuzzle=24"
        "RotatingGate_InitPuzzleAndGraphics=32")
add_agbcc_module(ITEM_MENU_ICONS item_menu_icons
    SYMBOL_SIZES
        "UpdateSwitchPocketRotatingBallCoords=36")
add_agbcc_module(TEXT_WINDOW text_window
    SYMBOL_SIZES
        "LoadUserWindowBorderGfx_=24")
# END MATCHING AGBCC SCALAR MODULES

# BEGIN MATCHING AGBCC BULK BATCH358
set(BULK358_MODULES
    gpu_regs
    berry_fix_program_gfx
    reset_save_heap
    post_battle_event_funcs)

foreach(BULK358_MODULE IN LISTS BULK358_MODULES)
    add_agbcc_module(BULK358_${BULK358_MODULE} ${BULK358_MODULE})
endforeach()
# END MATCHING AGBCC BULK BATCH358

# BEGIN MATCHING AGBCC BULK BATCH360
add_agbcc_module(FIELD_MESSAGE_BOX field_message_box
    SYMBOL_SIZES
        "ShowFieldAutoScrollMessage=40"
        "ShowFieldMessageFromBuffer=36"
        "IsFieldMessageBoxHidden=28")
add_agbcc_module(FLDEFF_STRENGTH fldeff_strength)
add_agbcc_module(SAFARI_ZONE safari_zone
    SYMBOL_SIZES
        "SafariZoneGetPokeblockInFront=48"
        "SafariZoneGetActivePokeblock=48"
        "GetInFrontFeederPokeblockAndSteps=64")
# END MATCHING AGBCC BULK BATCH360

# BEGIN MATCHING AGBCC SEMANTIC BATCH363V5
add_agbcc_module(POKEDEX_AREA_REGION_MAP pokedex_area_region_map)
add_agbcc_module(SAVE_LOCATION save_location
    SYMBOL_SIZES
        "TrySetMapSaveWarpStatus=20")
add_agbcc_module(BIRCH_PC birch_pc)
add_agbcc_module(POISON poison
    SYMBOL_SIZES
        "AnimSludgeProjectile_Step=28"
        "AnimAcidPoisonBubble_Step=28"
        "AnimBubbleEffectStep=68")
# END MATCHING AGBCC SEMANTIC BATCH363V5

# BEGIN MATCHING AGBCC SEMANTIC BATCH366
add_agbcc_module(SMOKESCREEN smokescreen)
add_agbcc_module(UNION_ROOM_PLAYER_AVATAR union_room_player_avatar
    SYMBOL_SIZES
        "IsPlayerStandingStill=32")
add_agbcc_module(MEVENT_NEWS mevent_news
    SYMBOL_SIZES
        "WonderNews_SetReward=88"
        "IncrementRewardCounter=52")
# END MATCHING AGBCC SEMANTIC BATCH366

# BEGIN MATCHING AGBCC SEMANTIC BATCH369
add_agbcc_module(MATH_UTIL math_util
    SYMBOL_SIZES
        "MathUtil_Div16=36"
        "MathUtil_Inv16Shift=32")
# END MATCHING AGBCC SEMANTIC BATCH369

# BEGIN MATCHING AGBCC SEMANTIC BATCH372
add_agbcc_module(FLDEFF_ESCALATOR fldeff_escalator
    SYMBOL_SIZES
        "IsEscalatorMoving=52")
add_agbcc_module(FLDEFF_SOFTBOILED fldeff_softboiled)
# END MATCHING AGBCC SEMANTIC BATCH372

# BEGIN MATCHING AGBCC BLIT HYBRID BATCH382
add_agbcc_module(BLIT_WRAPPER blit_wrapper SOURCE blit DEFINES BLIT_WRAPPER)
add_agbcc_module(BLIT_FILL4 blit_fill4 SOURCE blit DEFINES BLIT_FILL4)
add_agbcc_module(BLIT_FILL8 blit_fill8 SOURCE blit DEFINES BLIT_FILL8)
# END MATCHING AGBCC BLIT HYBRID BATCH382

# BEGIN MATCHING AGBCC MOSSDEEP GYM ROTATING TILE BATCH2193
add_agbcc_module(MOSSDEEP_GYM mossdeep_gym SOURCE mossdeep_gym DEFINES MOSSDEEP_GYM)
add_agbcc_module(MOSSDEEP_GYM_MOVE_EVENTS mossdeep_gym_move_events
    SOURCE rotating_tile_puzzle
    DEFINES MOSSDEEP_GYM_MOVE_EVENTS
    SYMBOL_SIZES
        "MossdeepGym_MoveEvents=344")
add_agbcc_module(MOSSDEEP_GYM_TURN_EVENTS mossdeep_gym_turn_events
    SOURCE rotating_tile_puzzle
    DEFINES MOSSDEEP_GYM_TURN_EVENTS)
add_agbcc_module(MOSSDEEP_GYM_ADD_EVENT_OBJECT mossdeep_gym_add_event_object SOURCE mossdeep_gym DEFINES MOSSDEEP_GYM_ADD_EVENT_OBJECT)
add_agbcc_module(MOSSDEEP_GYM_TURN_UNSAVED_ROTATING_TILE_OBJECT mossdeep_gym_turn_unsaved_rotating_tile_object
    SOURCE rotating_tile_puzzle
    DEFINES MOSSDEEP_GYM_TURN_UNSAVED_ROTATING_TILE_OBJECT)
# END MATCHING AGBCC MOSSDEEP GYM ROTATING TILE BATCH2193

# BEGIN MATCHING AGBCC CONFETTI UTIL BATCH2183
add_agbcc_module(CONFETTI_UTIL confetti_util
    SYMBOL_SIZES
        "ConfettiUtil_SetData=80")
# END MATCHING AGBCC CONFETTI UTIL BATCH2183

# BEGIN MATCHING AGBCC MYSTERY GIFT LINK HYBRID BATCH385
# END MATCHING AGBCC MYSTERY GIFT LINK HYBRID BATCH385

# BEGIN MATCHING AGBCC MYSTERY GIFT CLIENT HYBRID BATCH386
add_agbcc_module(MYSTERY_GIFT_CLIENT_INC_FLAG mystery_gift_client_inc_flag SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_INC_FLAG)
add_agbcc_module(MYSTERY_GIFT_CLIENT_GET_BUFFER mystery_gift_client_get_buffer SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_GET_BUFFER)
add_agbcc_module(MYSTERY_GIFT_CLIENT_SET_PARAM mystery_gift_client_set_param SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_SET_PARAM)
add_agbcc_module(MYSTERY_GIFT_CLIENT_SEND_WORD mystery_gift_client_send_word SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_SEND_WORD)
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_0 mystery_gift_client_mainseq_0 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_0)
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_1 mystery_gift_client_mainseq_1 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_1)
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_5 mystery_gift_client_mainseq_5 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_5)
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_6 mystery_gift_client_mainseq_6 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_6)
# END MATCHING AGBCC MYSTERY GIFT CLIENT HYBRID BATCH386

# BEGIN MATCHING AGBCC DIPLOMA REMAINING TWO C BATCH2198
add_agbcc_module(DIPLOMA_SETUP_CLEAR_SAVE_DATA_SCREEN diploma_setup_clear_save_data_screen
    SYMBOL_SIZES
        "SetupClearSaveDataScreen=468")
add_agbcc_module(DIPLOMA_FADE_AND_DO_RESET diploma_fade_and_do_reset)
add_agbcc_module(DIPLOMA_INIT_CLEAR_SAVE_DATA_SCREEN_WINDOWS diploma_init_clear_save_data_screen_windows)
# END MATCHING AGBCC DIPLOMA REMAINING TWO C BATCH2198

# Mystery Gift server prefix matching-C owner.
add_agbcc_module(MYSTERY_GIFT_SERVER_PREFIX mystery_gift_server_prefix
    SOURCE mystery_gift_server
    DEFINES MYSTERY_GIFT_SERVER_PREFIX
    SYMBOL_SIZES
        "mevent_srv_init_wnews=36"
        "mevent_srv_new_wcard=36"
        "mevent_srv_common_do_exec=60"
        "mevent_srv_init_common=84"
        "mevent_srv_free_resources=36"
        "mevent_srv_common_init_send=64")

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_1 BATCH388
add_agbcc_module(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_1 mystery_gift_server_common_mainseq_1 SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_1)
# END MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_1 BATCH388

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER RECV SEND BATCH2086
add_agbcc_module(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_2 mystery_gift_server_common_mainseq_2 SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_2
    SYMBOL_SIZES
        "common_mainseq_2=28"
)
add_agbcc_module(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_3 mystery_gift_server_common_mainseq_3 SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_3
    SYMBOL_SIZES
        "common_mainseq_3=28"
)
# END MATCHING AGBCC MYSTERY GIFT SERVER RECV SEND BATCH2086
# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER RUN EXEC BATCH2088
add_agbcc_module(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_4 mystery_gift_server_common_mainseq_4 SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_4
    SYMBOL_SIZES
        "common_mainseq_4=1400"
)
add_agbcc_module(MYSTERY_GIFT_SERVER_EXEC_COMMON mystery_gift_server_exec_common SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_EXEC_COMMON
    SYMBOL_SIZES
        "mevent_srv_exec_common=84"
)
# END MATCHING AGBCC MYSTERY GIFT SERVER RUN EXEC BATCH2088

# BEGIN MATCHING AGBCC EREADER UPDATE_TIMER BATCH389
add_agbcc_module(EREADER_SCREEN_UPDATE_TIMER ereader_screen_update_timer SOURCE ereader_screen DEFINES EREADER_SCREEN_UPDATE_TIMER)
# END MATCHING AGBCC EREADER UPDATE_TIMER BATCH389

# BEGIN MATCHING AGBCC EREADER RESET BATCH391
add_agbcc_module(EREADER_SCREEN_RESET ereader_screen_reset SOURCE ereader_screen DEFINES EREADER_SCREEN_RESET)
# END MATCHING AGBCC EREADER RESET BATCH391

# BEGIN MATCHING AGBCC EREADER OPEN_LINK BATCH392
add_agbcc_module(EREADER_SCREEN_OPEN_LINK ereader_screen_open_ereader_link SOURCE ereader_screen DEFINES EREADER_SCREEN_OPEN_LINK)
# END MATCHING AGBCC EREADER OPEN_LINK BATCH392

# BEGIN MATCHING AGBCC EREADER TRANSFER BATCH393
add_agbcc_module(EREADER_SCREEN_TRANSFER ereader_screen_transfer SOURCE ereader_screen DEFINES EREADER_SCREEN_TRANSFER)
# END MATCHING AGBCC EREADER TRANSFER BATCH393

# BEGIN MATCHING AGBCC EREADER LOAD BATCH394
add_agbcc_module(EREADER_SCREEN_LOAD ereader_screen_load SOURCE ereader_screen DEFINES EREADER_SCREEN_LOAD)
# END MATCHING AGBCC EREADER LOAD BATCH394

# BEGIN MATCHING AGBCC EREADER VALIDATE BATCH395
add_agbcc_module(EREADER_SCREEN_VALIDATE ereader_screen_validate_ereader_connection SOURCE ereader_screen DEFINES EREADER_SCREEN_VALIDATE)
# END MATCHING AGBCC EREADER VALIDATE BATCH395
# BEGIN MATCHING AGBCC EREADER IS_CHILD BATCH2078
add_agbcc_module(EREADER_SCREEN_IS_CHILD ereader_screen_is_child SOURCE ereader_screen DEFINES EREADER_SCREEN_IS_CHILD
    SYMBOL_SIZES
        "IsChildConnected=36"
)
# END MATCHING AGBCC EREADER IS_CHILD BATCH2078

# BEGIN MATCHING AGBCC EREADER TASK_ADD BATCH396
add_agbcc_module(EREADER_SCREEN_TASK_ADD ereader_screen_task_add SOURCE ereader_screen DEFINES EREADER_SCREEN_TASK_ADD)
# END MATCHING AGBCC EREADER TASK_ADD BATCH396
# BEGIN MATCHING AGBCC EREADER RESET_TIMER BATCH2078
add_agbcc_module(EREADER_SCREEN_RESET_TIMER ereader_screen_reset_timer SOURCE ereader_screen DEFINES EREADER_SCREEN_RESET_TIMER
    SYMBOL_SIZES
        "ResetTimer=8"
)
# END MATCHING AGBCC EREADER RESET_TIMER BATCH2078

# BEGIN MATCHING AGBCC EREADER TRY_RECEIVE_CARD BATCH397
add_agbcc_module(EREADER_SCREEN_TRY_RECEIVE_CARD ereader_screen_try_receive_card SOURCE ereader_screen DEFINES EREADER_SCREEN_TRY_RECEIVE_CARD)
# END MATCHING AGBCC EREADER TRY_RECEIVE_CARD BATCH397

# BEGIN MATCHING AGBCC EREADER TASK_MAIN BATCH398
add_agbcc_module(EREADER_SCREEN_TASK_MAIN ereader_screen_task_main SOURCE ereader_screen DEFINES EREADER_SCREEN_TASK_MAIN)
# END MATCHING AGBCC EREADER TASK_MAIN BATCH398

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS STORE_SPRITE_CALLBACK BATCH402
add_agbcc_module(BATTLE_ANIM_MONS_STORE_SPRITE_CALLBACK battle_anim_mons_store_sprite_callback SOURCE battle_anim_mons DEFINES BATTLE_ANIM_MONS_STORE_SPRITE_CALLBACK)
# END MATCHING AGBCC BATTLE_ANIM_MONS STORE_SPRITE_CALLBACK BATCH402

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS STORE_POINTER_IN_VARS BATCH404
add_agbcc_module(BATTLE_ANIM_MONS_STORE_POINTER_IN_VARS battle_anim_mons_store_pointer_in_vars SOURCE battle_anim_mons DEFINES BATTLE_ANIM_MONS_STORE_POINTER_IN_VARS)
# END MATCHING AGBCC BATTLE_ANIM_MONS STORE_POINTER_IN_VARS BATCH404

# BEGIN MATCHING AGBCC EVENT_OBJECT SINGLE_MOVEMENT BATCH405
add_agbcc_module(EVENT_OBJECT_SET_SINGLE_MOVEMENT event_object_set_single_movement SOURCE event_object_movement DEFINES EVENT_OBJECT_SET_SINGLE_MOVEMENT)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_FACE_DIRECTION event_object_movement_face_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FACE_DIRECTION)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_NPC_APPLY_DIRECTION event_object_movement_npc_apply_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_NPC_APPLY_DIRECTION)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DO_GO_ANIM event_object_movement_do_go_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DO_GO_ANIM)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_START_RUNNING_ANIM event_object_movement_start_running_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_START_RUNNING_ANIM)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_MINISTEP_STOP_ON_ARRIVAL event_object_movement_ministep_stop_on_arrival SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_MINISTEP_STOP_ON_ARRIVAL)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW_NPC event_object_movement_init_walk_slow_npc SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW_NPC)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW event_object_movement_init_walk_slow SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_UPDATE event_object_movement_walk_slow_update SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_UPDATE)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP0 event_object_movement_walk_slow_diagonal_up_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP1 event_object_movement_walk_slow_diagonal_up_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP0 event_object_movement_walk_slow_diagonal_up_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP1 event_object_movement_walk_slow_diagonal_up_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP0 event_object_movement_walk_slow_diagonal_down_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP1 event_object_movement_walk_slow_diagonal_down_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP0 event_object_movement_walk_slow_diagonal_down_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP1 event_object_movement_walk_slow_diagonal_down_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP0 event_object_movement_walk_slow_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP1 event_object_movement_walk_slow_down_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP0 event_object_movement_walk_slow_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP1 event_object_movement_walk_slow_up_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP0 event_object_movement_walk_slow_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP1 event_object_movement_walk_slow_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP0 event_object_movement_walk_slow_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP1 event_object_movement_walk_slow_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP0 event_object_movement_walk_normal_diagonal_up_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP1 event_object_movement_walk_normal_diagonal_up_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP0 event_object_movement_walk_normal_diagonal_up_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP1 event_object_movement_walk_normal_diagonal_up_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP0 event_object_movement_walk_normal_diagonal_down_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP1 event_object_movement_walk_normal_diagonal_down_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP0 event_object_movement_walk_normal_diagonal_down_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP1 event_object_movement_walk_normal_diagonal_down_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP0 event_object_movement_walk_normal_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP1 event_object_movement_walk_normal_down_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP0 event_object_movement_walk_normal_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP1 event_object_movement_walk_normal_up_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP0 event_object_movement_walk_normal_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP1 event_object_movement_walk_normal_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP0 event_object_movement_walk_normal_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP1 event_object_movement_walk_normal_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_INIT_JUMP event_object_movement_init_jump SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_INIT_JUMP)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_MAYBE_SHADOW_1 event_object_movement_maybe_shadow_1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_MAYBE_SHADOW_1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_UPDATE_JUMP_ANIM event_object_movement_update_jump_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_UPDATE_JUMP_ANIM)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM_STEP event_object_movement_do_jump_anim_step SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM_STEP)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM_STEP event_object_movement_do_jump_special_anim_step SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM_STEP)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM event_object_movement_do_jump_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM event_object_movement_do_jump_special_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DO_JUMP_IN_PLACE_ANIM event_object_movement_do_jump_in_place_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DO_JUMP_IN_PLACE_ANIM)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP0 event_object_movement_jump2_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP1 event_object_movement_jump2_down_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP0 event_object_movement_jump2_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP1 event_object_movement_jump2_up_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP0 event_object_movement_jump2_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP1 event_object_movement_jump2_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP0 event_object_movement_jump2_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP1 event_object_movement_jump2_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP1)
# END MATCHING AGBCC EVENT_OBJECT SINGLE_MOVEMENT BATCH405

# BEGIN MATCHING AGBCC EVENT_OBJECT INIT_MOVEMENT_DELAY BATCH406
add_agbcc_module(EVENT_OBJECT_INIT_MOVEMENT_DELAY event_object_init_movement_delay SOURCE event_object_movement DEFINES EVENT_OBJECT_INIT_MOVEMENT_DELAY)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DELAY_STEP1 event_object_movement_delay_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DELAY_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DELAY1_STEP0 event_object_movement_delay1_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DELAY1_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DELAY2_STEP0 event_object_movement_delay2_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DELAY2_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DELAY4_STEP0 event_object_movement_delay4_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DELAY4_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DELAY8_STEP0 event_object_movement_delay8_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DELAY8_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DELAY16_STEP0 event_object_movement_delay16_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DELAY16_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP0 event_object_movement_walk_fast_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP1 event_object_movement_walk_fast_down_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP0 event_object_movement_walk_fast_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP1 event_object_movement_walk_fast_up_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP0 event_object_movement_walk_fast_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP1 event_object_movement_walk_fast_left_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP0 event_object_movement_walk_fast_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP1 event_object_movement_walk_fast_right_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP1)
add_agbcc_module(INIT_MOVE_IN_PLACE event_object_movement_init_move_in_place SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_INIT_MOVE_IN_PLACE)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_STEP1 event_object_movement_walk_in_place_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_STEP1 event_object_movement_walk_in_place_slow_step1 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_STEP1)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_DOWN_STEP0 event_object_movement_walk_in_place_slow_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_UP_STEP0 event_object_movement_walk_in_place_slow_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_LEFT_STEP0 event_object_movement_walk_in_place_slow_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_RIGHT_STEP0 event_object_movement_walk_in_place_slow_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_DOWN_STEP0 event_object_movement_walk_in_place_normal_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_UP_STEP0 event_object_movement_walk_in_place_normal_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_LEFT_STEP0 event_object_movement_walk_in_place_normal_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_RIGHT_STEP0 event_object_movement_walk_in_place_normal_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_DOWN_STEP0 event_object_movement_walk_in_place_fast_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_UP_STEP0 event_object_movement_walk_in_place_fast_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_LEFT_STEP0 event_object_movement_walk_in_place_fast_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_RIGHT_STEP0 event_object_movement_walk_in_place_fast_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_DOWN_STEP0 event_object_movement_walk_in_place_fastest_down_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_DOWN_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_UP_STEP0 event_object_movement_walk_in_place_fastest_up_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_UP_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_LEFT_STEP0 event_object_movement_walk_in_place_fastest_left_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_LEFT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_RIGHT_STEP0 event_object_movement_walk_in_place_fastest_right_step0 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_RIGHT_STEP0)
add_agbcc_module(EVENT_OBJECT_MOVEMENT_RIDE_WATER_CURRENT event_object_movement_ride_water_current SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_RIDE_WATER_CURRENT
    SYMBOL_SIZES
        "MovementAction_RideWaterCurrentDown_Step1=32"
        "MovementAction_RideWaterCurrentUp_Step1=32"
        "MovementAction_RideWaterCurrentLeft_Step1=32"
        "MovementAction_RideWaterCurrentRight_Step1=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_FASTEST event_object_movement_walk_fastest SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_FASTEST
    SYMBOL_SIZES
        "MovementAction_WalkFastestDown_Step1=32"
        "MovementAction_WalkFastestUp_Step1=32"
        "MovementAction_WalkFastestLeft_Step1=32"
        "MovementAction_WalkFastestRight_Step1=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_SLIDE event_object_movement_slide SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_SLIDE
    SYMBOL_SIZES
        "MovementAction_SlideDown_Step1=32"
        "MovementAction_SlideUp_Step1=32"
        "MovementAction_SlideLeft_Step1=32"
        "MovementAction_SlideRight_Step1=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_PLAYER_RUN event_object_movement_player_run SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_PLAYER_RUN
    SYMBOL_SIZES
        "MovementAction_PlayerRunDown_Step0=32"
        "MovementAction_PlayerRunDown_Step1=32"
        "MovementAction_PlayerRunUp_Step0=32"
        "MovementAction_PlayerRunUp_Step1=32"
        "MovementAction_PlayerRunLeft_Step0=32"
        "MovementAction_PlayerRunLeft_Step1=32"
        "MovementAction_PlayerRunRight_Step0=32"
        "MovementAction_PlayerRunRight_Step1=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_START_SPRITE_ANIM event_object_movement_start_sprite_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_START_SPRITE_ANIM
    SYMBOL_SIZES
        "StartSpriteAnimInDirection=44"
        "MovementAction_StartAnimInDirection_Step0=24"
        "MovementAction_WaitSpriteAnim=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP_SPECIAL event_object_movement_jump_special SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP_SPECIAL
    SYMBOL_SIZES
        "InitJumpSpecial=52"
        "MovementAction_JumpSpecialDown_Step0=32"
        "MovementAction_JumpSpecialDown_Step1=40"
        "MovementAction_JumpSpecialUp_Step0=32"
        "MovementAction_JumpSpecialUp_Step1=40"
        "MovementAction_JumpSpecialLeft_Step0=32"
        "MovementAction_JumpSpecialLeft_Step1=40"
        "MovementAction_JumpSpecialRight_Step0=32"
        "MovementAction_JumpSpecialRight_Step1=40")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_FACE_PLAYER_LOCK event_object_movement_face_player_lock SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FACE_PLAYER_LOCK
    SYMBOL_SIZES
        "MovementAction_FacePlayer_Step0=92"
        "MovementAction_FaceAwayPlayer_Step0=100"
        "MovementAction_LockFacingDirection_Step0=16"
        "MovementAction_UnlockFacingDirection_Step0=16")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP_REGULAR event_object_movement_jump_regular SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP_REGULAR
    SYMBOL_SIZES
        "MovementAction_JumpDown_Step0=44"
        "MovementAction_JumpDown_Step1=44"
        "MovementAction_JumpUp_Step0=44"
        "MovementAction_JumpUp_Step1=44"
        "MovementAction_JumpLeft_Step0=44"
        "MovementAction_JumpLeft_Step1=44"
        "MovementAction_JumpRight_Step0=44"
        "MovementAction_JumpRight_Step1=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE event_object_movement_jump_in_place SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE
    SYMBOL_SIZES
        "MovementAction_JumpInPlaceDown_Step0=44"
        "MovementAction_JumpInPlaceDown_Step1=44"
        "MovementAction_JumpInPlaceUp_Step0=44"
        "MovementAction_JumpInPlaceUp_Step1=44"
        "MovementAction_JumpInPlaceLeft_Step0=44"
        "MovementAction_JumpInPlaceLeft_Step1=44"
        "MovementAction_JumpInPlaceRight_Step0=44"
        "MovementAction_JumpInPlaceRight_Step1=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE_ALTERNATING event_object_movement_jump_in_place_alternating SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE_ALTERNATING
    SYMBOL_SIZES
        "MovementAction_JumpInPlaceDownUp_Step0=44"
        "MovementAction_JumpInPlaceDownUp_Step1=44"
        "MovementAction_JumpInPlaceUpDown_Step0=44"
        "MovementAction_JumpInPlaceUpDown_Step1=44"
        "MovementAction_JumpInPlaceLeftRight_Step0=44"
        "MovementAction_JumpInPlaceLeftRight_Step1=44"
        "MovementAction_JumpInPlaceRightLeft_Step0=44"
        "MovementAction_JumpInPlaceRightLeft_Step1=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_FACE_ORIGINAL_SIMPLE_FLAGS event_object_movement_face_original_simple_flags SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FACE_ORIGINAL_SIMPLE_FLAGS
    SYMBOL_SIZES
        "MovementAction_FaceOriginalDirection_Step0=24"
        "MovementAction_NurseJoyBowDown_Step0=16"
        "MovementAction_EnableJumpLandingGroundEffect_Step0=16"
        "MovementAction_DisableJumpLandingGroundEffect_Step0=16"
        "MovementAction_DisableAnimation_Step0=16")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_RESTORE_ANIMATION_VISIBILITY event_object_movement_restore_animation_visibility SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_RESTORE_ANIMATION_VISIBILITY
    SYMBOL_SIZES
        "MovementAction_RestoreAnimation_Step0=44"
        "MovementAction_SetInvisible_Step0=16"
        "MovementAction_SetVisible_Step0=16")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_EMOTES event_object_movement_emotes SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_EMOTES
    SYMBOL_SIZES
        "MovementAction_EmoteExclamationMark_Step0=36"
        "MovementAction_EmoteQuestionMark_Step0=36"
        "MovementAction_EmoteHeart_Step0=36")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_REVEAL_TRAINER event_object_movement_reveal_trainer SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_REVEAL_TRAINER
    SYMBOL_SIZES
        "MovementAction_RevealTrainer_Step0=68"
        "MovementAction_RevealTrainer_Step1=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_BREAK_OBSTACLES event_object_movement_break_obstacles SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_BREAK_OBSTACLES
    SYMBOL_SIZES
        "MovementAction_RockSmashBreak_Step0=28"
        "MovementAction_RockSmashBreak_Step1=36"
        "MovementAction_RockSmashBreak_Step2=60"
        "MovementAction_CutTree_Step0=28"
        "MovementAction_CutTree_Step1=36"
        "MovementAction_CutTree_Step2=60")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_FIXED_PRIORITY event_object_movement_fixed_priority SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FIXED_PRIORITY
    SYMBOL_SIZES
        "MovementAction_SetFixedPriority_Step0=16"
        "MovementAction_ClearFixedPriority_Step0=16")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_AFFINE_ANIM event_object_movement_affine_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_AFFINE_ANIM
    SYMBOL_SIZES
        "MovementAction_InitAffineAnim_Step0=48"
        "MovementAction_ClearAffineAnim_Step0=48")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_FIXED_PRIORITY event_object_movement_reflection_visibility SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_REFLECTION_VISIBILITY
    SYMBOL_SIZES
        "MovementAction_HideReflection_Step0=12"
        "MovementAction_ShowReflection_Step0=16")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_DOWN_START_AFFINE event_object_movement_walk_down_start_affine SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_DOWN_START_AFFINE
    SYMBOL_SIZES
        "MovementAction_WalkDownStartAffine_Step0=52"
        "MovementAction_WalkDownStartAffine_Step1=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_DOWN_AFFINE event_object_movement_walk_down_affine SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_DOWN_AFFINE
    SYMBOL_SIZES
        "MovementAction_WalkDownAffine_Step0=52"
        "MovementAction_WalkDownAffine_Step1=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_LEFT_AFFINE event_object_movement_walk_left_affine SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_LEFT_AFFINE
    SYMBOL_SIZES
        "MovementAction_WalkLeftAffine_Step0=52"
        "MovementAction_WalkLeftAffine_Step1=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_WALK_RIGHT_AFFINE event_object_movement_walk_right_affine SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_WALK_RIGHT_AFFINE
    SYMBOL_SIZES
        "MovementAction_WalkRightAffine_Step0=52"
        "MovementAction_WalkRightAffine_Step1=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_FACE_DIRECTION event_object_movement_acro_wheelie_face_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_FACE_DIRECTION
    SYMBOL_SIZES
        "AcroWheelieFaceDirection=64"
        "MovementAction_AcroWheelieFaceDown_Step0=16"
        "MovementAction_AcroWheelieFaceUp_Step0=16"
        "MovementAction_AcroWheelieFaceLeft_Step0=16"
        "MovementAction_AcroWheelieFaceRight_Step0=16")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_ACRO_POP_END_UNUSED event_object_movement_acro_pop_end_unused SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_ACRO_POP_END_UNUSED
    SYMBOL_SIZES
        "MovementAction_AcroPopWheelieDown_Step0=36"
        "MovementAction_AcroPopWheelieUp_Step0=36"
        "MovementAction_AcroPopWheelieLeft_Step0=36"
        "MovementAction_AcroPopWheelieRight_Step0=36"
        "MovementAction_AcroEndWheelieFaceDown_Step0=36"
        "MovementAction_AcroEndWheelieFaceUp_Step0=36"
        "MovementAction_AcroEndWheelieFaceLeft_Step0=36"
        "MovementAction_AcroEndWheelieFaceRight_Step0=36"
        "MovementAction_UnusedAcroActionDown_Step0=36"
        "MovementAction_UnusedAcroActionUp_Step0=36"
        "MovementAction_UnusedAcroActionLeft_Step0=36"
        "MovementAction_UnusedAcroActionRight_Step0=36")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_FIGURE8 event_object_movement_figure8 SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FIGURE8
    SYMBOL_SIZES
        "InitFigure8Anim=28"
        "DoFigure8Anim=56"
        "MovementAction_Figure8_Step0=32"
        "MovementAction_Figure8_Step1=32")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_HOP_JUMP event_object_movement_acro_wheelie_hop_jump SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_HOP_JUMP
    SYMBOL_SIZES
        "InitAcroWheelieJump=68"
        "MovementAction_AcroWheelieHopFaceDown_Step0=44"
        "MovementAction_AcroWheelieHopFaceDown_Step1=44"
        "MovementAction_AcroWheelieHopFaceUp_Step0=44"
        "MovementAction_AcroWheelieHopFaceUp_Step1=44"
        "MovementAction_AcroWheelieHopFaceLeft_Step0=44"
        "MovementAction_AcroWheelieHopFaceLeft_Step1=44"
        "MovementAction_AcroWheelieHopFaceRight_Step0=44"
        "MovementAction_AcroWheelieHopFaceRight_Step1=44"
        "MovementAction_AcroWheelieHopDown_Step0=44"
        "MovementAction_AcroWheelieHopDown_Step1=44"
        "MovementAction_AcroWheelieHopUp_Step0=44"
        "MovementAction_AcroWheelieHopUp_Step1=44"
        "MovementAction_AcroWheelieHopLeft_Step0=44"
        "MovementAction_AcroWheelieHopLeft_Step1=44"
        "MovementAction_AcroWheelieHopRight_Step0=44"
        "MovementAction_AcroWheelieHopRight_Step1=44"
        "MovementAction_AcroWheelieJumpDown_Step0=44"
        "MovementAction_AcroWheelieJumpDown_Step1=44"
        "MovementAction_AcroWheelieJumpUp_Step0=44"
        "MovementAction_AcroWheelieJumpUp_Step1=44"
        "MovementAction_AcroWheelieJumpLeft_Step0=44"
        "MovementAction_AcroWheelieJumpLeft_Step1=44"
        "MovementAction_AcroWheelieJumpRight_Step0=44"
        "MovementAction_AcroWheelieJumpRight_Step1=44")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_IN_PLACE_POP event_object_movement_acro_wheelie_in_place_pop SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_IN_PLACE_POP
    SYMBOL_SIZES
        "MovementAction_AcroWheelieInPlaceDown_Step0=56"
        "MovementAction_AcroWheelieInPlaceUp_Step0=56"
        "MovementAction_AcroWheelieInPlaceLeft_Step0=56"
        "MovementAction_AcroWheelieInPlaceRight_Step0=56"
        "InitAcroPopWheelie=56"
        "MovementAction_AcroPopWheelieMoveDown_Step0=32"
        "MovementAction_AcroPopWheelieMoveDown_Step1=32"
        "MovementAction_AcroPopWheelieMoveUp_Step0=32"
        "MovementAction_AcroPopWheelieMoveUp_Step1=32"
        "MovementAction_AcroPopWheelieMoveLeft_Step0=32"
        "MovementAction_AcroPopWheelieMoveLeft_Step1=32"
        "MovementAction_AcroPopWheelieMoveRight_Step0=32"
        "MovementAction_AcroPopWheelieMoveRight_Step1=32")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_MOVE_END event_object_movement_acro_wheelie_move_end SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_MOVE_END
    SYMBOL_SIZES
        "InitAcroWheelieMove=48"
        "MovementAction_AcroWheelieMoveDown_Step0=32"
        "MovementAction_AcroWheelieMoveDown_Step1=32"
        "MovementAction_AcroWheelieMoveUp_Step0=32"
        "MovementAction_AcroWheelieMoveUp_Step1=32"
        "MovementAction_AcroWheelieMoveLeft_Step0=32"
        "MovementAction_AcroWheelieMoveLeft_Step1=32"
        "MovementAction_AcroWheelieMoveRight_Step0=32"
        "MovementAction_AcroWheelieMoveRight_Step1=32"
        "InitAcroEndWheelie=56"
        "MovementAction_AcroEndWheelieMoveDown_Step0=32"
        "MovementAction_AcroEndWheelieMoveDown_Step1=32"
        "MovementAction_AcroEndWheelieMoveUp_Step0=32"
        "MovementAction_AcroEndWheelieMoveUp_Step1=32"
        "MovementAction_AcroEndWheelieMoveLeft_Step0=32"
        "MovementAction_AcroEndWheelieMoveLeft_Step1=32"
        "MovementAction_AcroEndWheelieMoveRight_Step0=32"
        "MovementAction_AcroEndWheelieMoveRight_Step1=32")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_LEVITATE_ANIM_VISIBILITY event_object_movement_levitate_anim_visibility SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_LEVITATE_ANIM_VISIBILITY
    SYMBOL_SIZES
        "MovementAction_Levitate_Step0=20"
        "MovementAction_StopLevitate_Step0=24"
        "MovementAction_DestroyExtraTaskIfAtTop_Step0=36"
        "EventObjectMovement_MovementAction_Finish=4"
        "MovementAction_PauseSpriteAnim=16"
        "UpdateEventObjectSpriteAnimPause=28"
        "TryEnableEventObjectAnim=48"
        "UpdateEventObjectVisibility=24")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_OFFSCREEN_SPRITE_VISIBILITY event_object_movement_offscreen_sprite_visibility SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_OFFSCREEN_SPRITE_VISIBILITY
    SYMBOL_SIZES
        "UpdateObjectEventOffscreen=224"
        "UpdateEventObjSpriteVisibility=40")
# END MATCHING AGBCC EVENT_OBJECT INIT_MOVEMENT_DELAY BATCH406

# BEGIN MATCHING AGBCC EVENT_OBJECT INIT_FIGURE8_SPRITE BATCH407
add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_PREFIX event_object_movement_ground_effect_prefix
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_PREFIX
    SYMBOL_SIZES
        "GetAllGroundEffectFlags_OnSpawn=72"
        "GetAllGroundEffectFlags_OnBeginStep=88"
        "GetAllGroundEffectFlags_OnFinishStep=80"
        "EventObjectUpdateMetatileBehaviors=40"
        "GetGroundEffectFlags_Reflection=92"
        "GetGroundEffectFlags_TallGrassOnSpawn=32"
        "GetGroundEffectFlags_LongGrassOnSpawn=32"
        "EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FLAG_HELPERS event_object_movement_ground_effect_flag_helpers SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FLAG_HELPERS
    SYMBOL_SIZES
        "GetGroundEffectFlags_LongGrassOnBeginStep=32"
        "GetGroundEffectFlags_Tracks=64"
        "GetGroundEffectFlags_SandHeap=80"
        "GetGroundEffectFlags_ShallowFlowingWater=100"
        "GetGroundEffectFlags_Puddle=48"
        "GetGroundEffectFlags_Ripple=32"
        "GetGroundEffectFlags_ShortGrass=80"
        "GetGroundEffectFlags_HotSprings=80"
        "GetGroundEffectFlags_Seaweed=32")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_LANDING event_object_movement_ground_effect_jump_landing SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_LANDING
    SYMBOL_SIZES
        "GetGroundEffectFlags_JumpLanding=92")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_REFLECTION_HELPERS event_object_movement_reflection_helpers SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_REFLECTION_HELPERS
    SYMBOL_SIZES
        "EventObjectCheckForReflectiveSurface=336"
        "GetReflectionTypeByMetatileBehavior=48")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_LEDGE_JUMP event_object_movement_ledge_jump SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_LEDGE_JUMP
    SYMBOL_SIZES
        "GetLedgeJumpDirection=92")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_LONG_GRASS_ZCOORD event_object_movement_long_grass_zcoord SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_LONG_GRASS_ZCOORD
    SYMBOL_SIZES
        "SetEventObjectSpriteOamTableForLongGrass=92"
        "IsZCoordMismatchAt=60"
        "UpdateEventObjectZCoordAndPriority=92"
        "InitObjectPriorityByZCoord=76"
        "ElevationToPriority=16"
        "EventObjectUpdateZCoord=84")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_SUBPRIORITY_FRONTIER event_object_movement_subpriority_frontier SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_SUBPRIORITY_FRONTIER
    SYMBOL_SIZES
        "SetObjectSubpriorityByZCoord=72"
        "EventObjectUpdateSubpriority=28"
        "AreZCoordsCompatible=32")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TALL_LONG_GRASS event_object_movement_ground_effect_tall_long_grass SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TALL_LONG_GRASS
    SYMBOL_SIZES
        "GroundEffect_SpawnOnTallGrass=76"
        "GroundEffect_StepOnTallGrass=76"
        "GroundEffect_SpawnOnLongGrass=76"
        "GroundEffect_StepOnLongGrass=76")


add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_REFLECTION_WRAPPERS event_object_movement_ground_effect_reflection_wrappers SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_REFLECTION_WRAPPERS
    SYMBOL_SIZES
        "GroundEffect_WaterReflection=12"
        "GroundEffect_IceReflection=12"
        "GroundEffect_FlowingWater=16")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACKS_NONE event_object_movement_ground_effect_tracks_none SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACKS_NONE
    SYMBOL_SIZES
        "DoTracksGroundEffect_None=4")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACK_DISPATCH event_object_movement_ground_effect_track_dispatch SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACK_DISPATCH
    SYMBOL_SIZES
        "GroundEffect_SandTracks=44"
        "EventObjectMovement_GroundEffect_DeepSandTracks=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FOOTPRINTS_BIKE_TRACKS event_object_movement_ground_effect_footprints_bike_tracks SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FOOTPRINTS_BIKE_TRACKS
    SYMBOL_SIZES
        "DoTracksGroundEffect_Footprints=80"
        "DoTracksGroundEffect_BikeTireTracks=80")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_RIPPLE_PUDDLE_SANDHEAP event_object_movement_ground_effect_ripple_puddle_sandheap SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_RIPPLE_PUDDLE_SANDHEAP
    SYMBOL_SIZES
        "EventObjectMovement_GroundEffect_Ripple=12"
        "GroundEffect_StepOnPuddle=16"
        "GroundEffect_SandHeap=16")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_FAMILY event_object_movement_ground_effect_jump_family SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_FAMILY
    SYMBOL_SIZES
        "GroundEffect_JumpOnTallGrass=88"
        "GroundEffect_JumpOnLongGrass=40"
        "GroundEffect_JumpOnShallowWater=48"
        "GroundEffect_JumpOnWater=48"
        "GroundEffect_JumpLandingDust=48")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_SHORT_GRASS_HOT_SPRINGS event_object_movement_ground_effect_short_grass_hot_springs SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_SHORT_GRASS_HOT_SPRINGS
    SYMBOL_SIZES
        "GroundEffect_ShortGrass=16"
        "GroundEffect_HotSprings=16")








add_agbcc_module(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_DISPATCH event_object_movement_ground_effect_dispatch SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_DISPATCH
    SYMBOL_SIZES
        "GroundEffect_Seaweed=32"
        "DoFlaggedGroundEffects=92"
        "filters_out_some_ground_effects=56"
        "FilterOutStepOnPuddleGroundEffectIfJumping=28"
        "DoGroundEffects_OnSpawn=76"
        "DoGroundEffects_OnBeginStep=84"
        "DoGroundEffects_OnFinishStep=84")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_FREEZE_UNFREEZE event_object_movement_freeze_unfreeze SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FREEZE_UNFREEZE
    SYMBOL_SIZES
        "FreezeEventObject=144"
        "FreezeEventObjects=60"
        "FreezeEventObjectsExceptOne=68"
        "UnfreezeEventObject=104"
        "UnfreezeEventObjects=48")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_MINISTEP_STEPS event_object_movement_ministep_steps SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_MINISTEP_STEPS
    SYMBOL_SIZES
        "Step1=32"
        "Step2=36"
        "Step3=40"
        "Step4=36"
        "Step8=36")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_NPC_MINISTEP event_object_movement_npc_ministep SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_NPC_MINISTEP
    SYMBOL_SIZES
        "oamt_npc_ministep_reset=20"
        "obj_npc_ministep=104"
        "SetWalkSlowSpriteData=16"
        "UpdateWalkSlowAnim=60")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_FIGURE8_OFFSETS event_object_movement_figure8_offsets SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FIGURE8_OFFSETS
    SYMBOL_SIZES
        "GetFigure8YOffset=20"
        "GetFigure8XOffset=20")







add_agbcc_module(EVENT_OBJECT_MOVEMENT_LOCK_ANIM event_object_movement_lock_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_LOCK_ANIM
    SYMBOL_SIZES
        "MovementAction_LockAnim_Step0=160"
        "MovementAction_UnlockAnim_Step0=136"
        "FindLockedObjectEventIndex=44")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_LEVITATE_TASK event_object_movement_levitate_task SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_LEVITATE_TASK
    SYMBOL_SIZES
        "CreateLevitateMovementTask=64"
        "ApplyLevitateMovement=96"
        "DestroyLevitateMovementTask=48")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_FREEZE_FLY event_object_movement_freeze_fly SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FREEZE_FLY
    SYMBOL_SIZES
        "FreezeObjectEventsExceptTwo=76"
        "MovementAction_FlyUp_Step0=16"
        "MovementAction_FlyUp_Step1=36"
        "MovementAction_FlyDown_Step0=20"
        "MovementAction_FlyDown_Step1=28"
        "MovementAction_Finish=4")

add_agbcc_module(EVENT_OBJECT_MOVEMENT_FIELD_EFFECT_OBJECT_HELPERS event_object_movement_field_effect_object_helpers SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FIELD_EFFECT_OBJECT_HELPERS
    SYMBOL_SIZES
        "StartFieldEffectForObjectEvent=40"
        "DoShadowFieldEffect=28"
        "DoRippleFieldEffect=60")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_UNION_ROOM_VIRTUAL_ANIM event_object_movement_union_room_virtual_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_UNION_ROOM_VIRTUAL_ANIM
    SYMBOL_SIZES
        "MoveUnionRoomObjectUp=60"
        "MoveUnionRoomObjectDown=56"
        "VirtualObject_UpdateAnim=76"
        "IsVirtualObjectAnimating=52")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_VIRTUAL_OBJECTS event_object_movement_virtual_objects SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_VIRTUAL_OBJECTS
    SYMBOL_SIZES
        "DestroyVirtualObjects=60"
        "GetVirtualObjectSpriteId=76"
        "TurnVirtualObject=60"
        "SetVirtualObjectGraphics=144"
        "SetVirtualObjectInvisibility=72"
        "IsVirtualObjectInvisible=56"
        "SetVirtualObjectSpriteAnim=48")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_VISIBILITY event_object_movement_visibility SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_VISIBILITY
    SYMBOL_SIZES
        "UpdateEventObjectSpriteVisibility=244"
        "UpdateEventObjectSpriteSubpriorityAndVisibility=40")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_DELAY_SPRITE_ANIM event_object_movement_delay_sprite_anim SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DELAY_SPRITE_ANIM
    SYMBOL_SIZES
        "SetMovementDelay=4"
        "WaitForMovementDelay=24"
        "SetAndStartSpriteAnim=40"
        "SpriteAnimEnded=24")
add_agbcc_module(EVENT_OBJECT_MOVEMENT_FIGURE8_JUMP event_object_movement_figure8_jump SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FIGURE8_JUMP
    SYMBOL_SIZES
        "AnimateSpriteInFigure8=200"
        "GetJumpY=28"
        "SetJumpSpriteData=32"
        "DoJumpSpriteMovement=136"
        "DoJumpSpecialSpriteMovement=148")
add_agbcc_module(EVENT_OBJECT_INIT_FIGURE8_SPRITE event_object_init_figure8_sprite SOURCE event_object_movement DEFINES EVENT_OBJECT_INIT_FIGURE8_SPRITE)
# END MATCHING AGBCC EVENT_OBJECT INIT_FIGURE8_SPRITE BATCH407

# BEGIN MATCHING AGBCC FIELD_EFFECT POKEBALL_GLOW_EFFECT5 BATCH408
add_agbcc_module(FIELD_EFFECT_SCRIPT_INTERPRETER field_effect_script_interpreter
    SYMBOL_SIZES
        "FieldEffectStart=72"
        "FieldEffectCmd_loadtiles=20"
        "FieldEffectCmd_loadfadedpal=20"
        "FieldEffectCmd_loadpal=20"
        "FieldEffectCmd_callnative=20"
        "FieldEffectCmd_end=4"
        "FieldEffectCmd_loadgfx_callnative=40"
        "FieldEffectCmd_loadtiles_callnative=36"
        "FieldEffectCmd_loadfadedpal_callnative=36"
        "FieldEffectScript_ReadWord=24"
        "FieldEffectScript_LoadTiles=48"
        "FieldEffectScript_LoadFadedPalette=40"
        "FieldEffectScript_LoadPalette=24"
        "FieldEffectScript_CallNative=28")

add_agbcc_module(FIELD_EFFECT_RESOURCE_ACTIVE_LIST field_effect_resource_active_list
    SYMBOL_SIZES
        "FieldEffectFreeGraphicsResources=36"
        "FieldEffectStop=24"
        "FieldEffectFreeTilesIfUnused=100"
        "FieldEffectFreePaletteIfUnused=88"
        "FieldEffectActiveListClear=36"
        "FieldEffectActiveListAdd=44"
        "FieldEffectActiveListRemove=48"
        "FieldEffectActiveListContains=44")

add_agbcc_module(FIELD_EFFECT_TRAINER_MON_SPRITE field_effect_trainer_mon_sprite
    SYMBOL_SIZES
        "CreateTrainerSprite=160"
        "LoadTrainerGfx_TrainerCard=56"
        "AddNewGameBirchObject=64"
        "CreateMonSprite_PicBox=100"
        "CreateMonSprite_FieldMove=136"
        "FreeResourcesAndDestroySprite=44")

add_agbcc_module(FIELD_EFFECT_PALETTE_RGB field_effect_palette_rgb
    SYMBOL_SIZES
        "MultiplyInvertedPaletteRGBComponents=140"
        "MultiplyPaletteRGBComponents=120")

add_agbcc_module(FIELD_EFFECT_POKECENTER_HOF field_effect_pokecenter_hof
    SYMBOL_SIZES
        "FldEff_PokecenterHeal=68"
        "Task_PokecenterHeal=48"
        "PokecenterHealEffect_Init=60"
        "PokecenterHealEffect_WaitForBallPlacement=60"
        "PokecenterHealEffect_WaitForBallFlashing=40"
        "PokecenterHealEffect_WaitForSoundAndEnd=64"
        "FldEff_HallOfFameRecord=60"
        "Task_HallOfFameRecord=48"
        "HallOfFameRecordEffect_Init=116"
        "HallOfFameRecordEffect_WaitForBallPlacement=48"
        "HallOfFameRecordEffect_WaitForBallFlashing=40"
        "HallOfFameRecordEffect_WaitForSoundAndEnd=64")

add_agbcc_module(FIELD_EFFECT_POKEBALL_GLOW field_effect_pokeball_glow SOURCE field_effect_pokeball_glow DEFINES FIELD_EFFECT_POKEBALL_GLOW
    SYMBOL_SIZES
        "CreatePokeballGlowSprite=84"
        "SpriteCB_PokeballGlowEffect=28"
        "PokeballGlowEffect_PlaceBalls=152"
        "PokeballGlowEffect_TryPlaySe=52"
        "PokeballGlowEffect_Flash1=320"
        "PokeballGlowEffect_Flash2=244"
        "PokeballGlowEffect_WaitAfterFlash=28")

add_agbcc_module(FIELD_EFFECT_POKEBALL_GLOW_MONITOR field_effect_pokeball_glow_monitor SOURCE field_effect_pokeball_glow DEFINES FIELD_EFFECT_POKEBALL_GLOW_MONITOR
    SYMBOL_SIZES
        "PokeballGlowEffect_Dummy=8"
        "PokeballGlowEffect_WaitForSound=36"
        "PokeballGlowEffect_Idle=4"
        "SpriteCB_PokeballGlow=40"
        "CreatePokecenterMonitorSprite=92"
        "SpriteCB_PokecenterMonitor=64"
        "CreateHofMonitorSprite=132"
        "SpriteCB_HallOfFameMonitor=108")

add_agbcc_module(FIELD_EFFECT_FLY field_effect_fly
    SYMBOL_SIZES
        "ReturnToFieldFromFlyMapSelect=32"
        "FieldCallback_UseFly=40"
        "Task_UseFly=128"
        "FieldCallback_FlyIntoMap=104"
        "Task_FlyIntoMap=92")

add_agbcc_module(FIELD_EFFECT_FALL_WARP field_effect_fall_warp
    SYMBOL_SIZES
        "FieldCB_FallWarpExit=44"
        "Task_FallWarpFieldEffect=56"
        "FallWarpEffect_Init=168"
        "FallWarpEffect_WaitWeather=28"
        "FallWarpEffect_StartFall=116"
        "FallWarpEffect_Fall=184"
        "FallWarpEffect_Land=28"
        "FallWarpEffect_CameraShake=64"
        "FallWarpEffect_End=52")

add_agbcc_module(FIELD_EFFECT_ESCALATOR_WARP field_effect_escalator_warp
    SYMBOL_SIZES
        "StartEscalatorWarp=60"
        "Task_EscalatorWarpOut=56"
        "EscalatorWarpOut_Init=32"
        "EscalatorWarpOut_WaitForPlayer=112"
        "EscalatorWarpOut_Up_Ride=36"
        "EscalatorWarpOut_Up_End=16"
        "EscalatorWarpOut_Down_Ride=36"
        "EscalatorWarpOut_Down_End=16"
        "RideUpEscalatorOut=76"
        "RideDownEscalatorOut=76"
        "FadeOutAtEndOfEscalator=16"
        "WarpAtEndOfEscalator=84"
        "FieldCallback_EscalatorWarpIn=40"
        "Task_EscalatorWarpIn=56"
        "EscalatorWarpIn_Init=124"
        "EscalatorWarpIn_Down_Init=64"
        "EscalatorWarpIn_Down_Ride=96"
        "EscalatorWarpIn_Up_Init=64"
        "EscalatorWarpIn_Up_Ride=96"
        "EscalatorWarpIn_WaitForMovement=36"
        "EscalatorWarpIn_End=88")

add_agbcc_module(FIELD_EFFECT_WATERFALL field_effect_waterfall
    SYMBOL_SIZES
        "FldEff_UseWaterfall=56"
        "Task_UseWaterfall=76"
        "WaterfallFieldEffect_Init=32"
        "WaterfallFieldEffect_ShowMon=60"
        "WaterfallFieldEffect_WaitForShowMon=36"
        "WaterfallFieldEffect_RideUp=40"
        "WaterfallFieldEffect_ContinueRideOrEnd=88")

add_agbcc_module(FIELD_EFFECT_DIVE field_effect_dive
    SYMBOL_SIZES
        "FldEff_UseDive=60"
        "Task_UseDive=56"
        "DiveFieldEffect_Init=20"
        "DiveFieldEffect_ShowMon=40"
        "DiveFieldEffect_TryWarp=88")

add_agbcc_module(FIELD_EFFECT_LAVARIDGE_GYM_B1F_WARP field_effect_lavaridge_gym_b1f_warp SOURCE field_effect_lavaridge_gym_b1f_warp DEFINES FIELD_EFFECT_LAVARIDGE_GYM_B1F_WARP
    SYMBOL_SIZES
        "StartLavaridgeGymB1FWarp=24"
        "Task_LavaridgeGymB1FWarp=92"
        "LavaridgeGymB1FWarpEffect_Init=56"
        "LavaridgeGymB1FWarpEffect_CameraShake=52"
        "LavaridgeGymB1FWarpEffect_Launch=76"
        "LavaridgeGymB1FWarpEffect_Rise=244"
        "LavaridgeGymB1FWarpEffect_FadeOut=28"
        "LavaridgeGymB1FWarpEffect_Warp=84"
        "FieldCB_LavaridgeGymB1FWarpExit=40"
        "Task_LavaridgeGymB1FWarpExit=92"
        "LavaridgeGymB1FWarpExitEffect_Init=48"
        "LavaridgeGymB1FWarpExitEffect_StartPopOut=76"
        "LavaridgeGymB1FWarpExitEffect_PopOut=84"
        "LavaridgeGymB1FWarpExitEffect_End=56")

add_agbcc_module(FIELD_EFFECT_LAVARIDGE_GYM_1F_WARP field_effect_lavaridge_gym_1f_warp SOURCE field_effect_lavaridge_gym_b1f_warp DEFINES FIELD_EFFECT_LAVARIDGE_GYM_1F_WARP
    SYMBOL_SIZES
        "FldEff_LavaridgeGymWarp=100"
        "SpriteCB_AshLaunch=28"
        "StartLavaridgeGym1FWarp=24"
        "Task_LavaridgeGym1FWarp=92"
        "LavaridgeGym1FWarpEffect_Init=48"
        "LavaridgeGym1FWarpEffect_AshPuff=124"
        "LavaridgeGym1FWarpEffect_Disappear=56"
        "LavaridgeGym1FWarpEffect_FadeOut=40"
        "LavaridgeGym1FWarpEffect_Warp=84"
        "FldEff_PopOutOfAsh=100"
        "SpriteCB_AshPuff=28")

add_agbcc_module(FIELD_EFFECT_ESCAPE_ROPE field_effect_escape_rope
    SYMBOL_SIZES
        "StartEscapeRopeFieldEffect=28"
        "Task_EscapeRopeWarpOut=48"
        "EscapeRopeWarpOutEffect_Init=32"
        "EscapeRopeWarpOutEffect_Spin=276"
        "FieldCallback_EscapeRopeWarpIn=76"
        "Task_EscapeRopeWarpIn=48"
        "EscapeRopeWarpInEffect_Init=36"
        "EscapeRopeWarpInEffect_Spin=224")

add_agbcc_module(FIELD_EFFECT_TELEPORT_WARP field_effect_teleport_warp
    SYMBOL_SIZES
        "FldEff_TeleportWarpOut=20"
        "Task_TeleportWarpOut=48"
        "TeleportWarpOutFieldEffect_Init=40"
        "TeleportWarpOutFieldEffect_SpinGround=144"
        "TeleportWarpOutFieldEffect_SpinExit=212"
        "TeleportWarpOutFieldEffect_End=104"
        "FieldCallback_TeleportWarpIn=80"
        "Task_TeleportWarpIn=48"
        "TeleportWarpInFieldEffect_Init=140"
        "TeleportWarpInFieldEffect_SpinEnter=260"
        "TeleportWarpInFieldEffect_SpinGround=140")

add_agbcc_module(FIELD_MOVE_SHOW_MON_OUTDOORS field_move_show_mon_outdoors SOURCE field_move_show_mon_outdoors DEFINES FIELD_MOVE_SHOW_MON_OUTDOORS
    SYMBOL_SIZES
        "FldEff_FieldMoveShowMon=92"
        "FldEff_FieldMoveShowMonInit=92"
        "Task_FieldMoveShowMonOutdoors=48"
        "FieldMoveShowMonOutdoorsEffect_Init=116"
        "FieldMoveShowMonOutdoorsEffect_LoadGfx=104"
        "FieldMoveShowMonOutdoorsEffect_CreateBanner=140"
        "FieldMoveShowMonOutdoorsEffect_WaitForMon=48"
        "FieldMoveShowMonOutdoorsEffect_ShrinkBanner=84"
        "FieldMoveShowMonOutdoorsEffect_RestoreBg=72"
        "FieldMoveShowMonOutdoorsEffect_End=84"
        "VBlankCB_FieldMoveShowMonOutdoors=104"
        "LoadFieldMoveOutdoorStreaksTilemap=64")

add_agbcc_module(FIELD_MOVE_SHOW_MON_INDOORS field_move_show_mon_indoors SOURCE field_move_show_mon_outdoors DEFINES FIELD_MOVE_SHOW_MON_INDOORS
    SYMBOL_SIZES
        "Task_FieldMoveShowMonIndoors=48"
        "FieldMoveShowMonIndoorsEffect_Init=60"
        "FieldMoveShowMonIndoorsEffect_LoadGfx=108"
        "FieldMoveShowMonIndoorsEffect_SlideBannerOn=80"
        "FieldMoveShowMonIndoorsEffect_WaitForMon=48"
        "FieldMoveShowMonIndoorsEffect_RestoreBg=56"
        "FieldMoveShowMonIndoorsEffect_SlideBannerOff=32"
        "FieldMoveShowMonIndoorsEffect_End=124"
        "VBlankCB_FieldMoveShowMonIndoors=72"
        "AnimateIndoorShowMonBg=16"
        "SlideIndoorBannerOnscreen=184"
        "SlideIndoorBannerOffscreen=112")

add_agbcc_module(FIELD_MOVE_MON_SPRITE field_move_mon_sprite SOURCE field_move_show_mon_outdoors DEFINES FIELD_MOVE_MON_SPRITE
    SYMBOL_SIZES
        "InitFieldMoveMonSprite=96"
        "SpriteCB_FieldMoveMonSlideOnscreen=68"
        "SpriteCB_FieldMoveMonWaitAfterCry=28"
        "SpriteCB_FieldMoveMonSlideOffscreen=36")

add_agbcc_module(SURF_FIELD_EFFECT field_effect_surf
    SYMBOL_SIZES
        "FldEff_UseSurf=64"
        "Task_SurfFieldEffect=48"
        "SurfFieldEffect_Init=96"
        "SurfFieldEffect_FieldMovePose=76"
        "SurfFieldEffect_ShowMon=72"
        "SurfFieldEffect_JumpOnSurfBlob=124"
        "SurfFieldEffect_End=116")

add_agbcc_module(RAYQUAZA_SPOTLIGHT_NPC_FLY_OUT field_effect_rayquaza_spotlight_npc_fly_out
    SYMBOL_SIZES
        "FldEff_RayquazaSpotlight=308"
        "FldEff_NPCFlyOut=92"
        "SpriteCB_NPCFlyOut=124")

add_agbcc_module(FLY_OUT_FIELD_EFFECT field_effect_fly_out SOURCE field_effect_fly_out DEFINES FLY_OUT_FIELD_EFFECT
    SYMBOL_SIZES
        "FldEff_UseFly=48"
        "Task_FlyOut=48"
        "FlyOutFieldEffect_FieldMovePose=88"
        "FlyOutFieldEffect_ShowMon=68"
        "FlyOutFieldEffect_BirdLeaveBall=88"
        "FlyOutFieldEffect_WaitBirdLeave=68"
        "FlyOutFieldEffect_BirdSwoopDown=84"
        "FlyOutFieldEffect_JumpOnBird=136"
        "FlyOutFieldEffect_FlyOffWithBird=92"
        "FlyOutFieldEffect_WaitFlyOff=32"
        "FlyOutFieldEffect_End=48"
        "CreateFlyBirdSprite=68"
        "GetFlyBirdAnimCompleted=28"
        "StartFlyBirdSwoopDown=60"
        "SetFlyBirdPlayerSpriteId=28"
        "SpriteCB_FlyBirdLeaveBall=192"
        "SpriteCB_FlyBirdSwoopDown=116")

add_agbcc_module(FLY_IN_FIELD_EFFECT field_effect_fly_in SOURCE field_effect_fly_out DEFINES FLY_IN_FIELD_EFFECT
    SYMBOL_SIZES
        "SpriteCB_FlyBirdReturnToBall=228"
        "StartFlyBirdReturnToBall=44"
        "FldEff_FlyIn=20"
        "Task_FlyIn=48"
        "FlyInFieldEffect_BirdSwoopDown=180"
        "FlyInFieldEffect_FlyInWithBird=108"
        "FlyInFieldEffect_JumpOffBird=84"
        "FlyInFieldEffect_FieldMovePose=120"
        "FlyInFieldEffect_BirdReturnToBall=56"
        "FlyInFieldEffect_WaitBirdReturn=56"
        "FlyInFieldEffect_End=124")

add_agbcc_module(DEOXYS_ROCK_DESTROY_FIELD_EFFECT field_effect_deoxys_rock_destroy SOURCE field_effect_deoxys_rock_destroy DEFINES DEOXYS_ROCK_DESTROY_FIELD_EFFECT
    SYMBOL_SIZES
        "FldEff_DestroyDeoxysRock=96"
        "Task_DeoxysRockCameraShake=148"
        "StartEndingDeoxysRockCameraShake=24"
        "Task_DestroyDeoxysRock=64"
        "DestroyDeoxysRockEffect_CameraShake=44"
        "DestroyDeoxysRockEffect_RockFragments=136"
        "DestroyDeoxysRockEffect_WaitAndEnd=72"
        "CreateDeoxysRockFragments=148")

add_agbcc_module(DEOXYS_ROCK_MOVE_FIELD_EFFECT field_effect_deoxys_rock_move SOURCE field_effect_deoxys_rock_destroy DEFINES DEOXYS_ROCK_MOVE_FIELD_EFFECT
    SYMBOL_SIZES
        "SpriteCB_DeoxysRockFragment=112"
        "FldEff_MoveDeoxysRock=180"
        "Task_MoveDeoxysRock=220")

add_agbcc_module(SCANLINE_EFFECT_CORE scanline_effect
    SYMBOL_SIZES
        "ScanlineEffect_Stop=64"
        "ScanlineEffect_Clear=64"
        "ScanlineEffect_SetParams=112"
        "ScanlineEffect_InitHBlankDmaTransfer=140"
        "CopyValue16Bit=32"
        "CopyValue32Bit=32"
        "TaskFunc_UpdateWavePerFrame=456"
        "GenerateWave=72"
        "ScanlineEffect_InitWave=300")

add_agbcc_module(OPTION_MENU_SETTINGS_CORE option_menu_settings SOURCE option_menu DEFINES OPTION_MENU_SETTINGS_CORE
    SYMBOL_SIZES
        "MainCB2=24"
        "VBlankCB=20"
        "CB2_InitOptionMenu=864"
        "Task_OptionMenuFadeIn=48"
        "Task_OptionMenuProcessInput=504"
        "Task_OptionMenuSave=164"
        "Task_OptionMenuFadeOut=48"
        "HighlightOptionMenuItem=48"
        "DrawOptionMenuChoice=116"
        "TextSpeed_ProcessInput=92"
        "TextSpeed_DrawChoices=84"
        "BattleScene_ProcessInput=40"
        "BattleScene_DrawChoices=92"
        "BattleStyle_ProcessInput=40"
        "BattleStyle_DrawChoices=92"
        "Sound_ProcessInput=48"
        "Sound_DrawChoices=104"
        "FrameType_ProcessInput=176"
        "FrameType_DrawChoices=240"
        "ButtonMode_ProcessInput=92"
        "ButtonMode_DrawChoices=128"
        "DrawHeaderText=52"
        "DrawOptionMenuTexts=92"
        "DrawBgWindowFrames=380"
)
# END MATCHING AGBCC FIELD_EFFECT POKEBALL_GLOW_EFFECT5 BATCH408

# BEGIN MATCHING AGBCC FIELD_EFFECT_HELPERS GET_SURF_BLOB_BOB_STATE BATCH409
add_agbcc_module(FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE field_effect_helpers_get_surf_blob_bob_state SOURCE field_effect_helpers DEFINES FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE)
# END MATCHING AGBCC FIELD_EFFECT_HELPERS GET_SURF_BLOB_BOB_STATE BATCH409

# BEGIN MATCHING AGBCC FIELD_EFFECT_HELPERS INIT_RAYQUAZA_FIGURE8 BATCH410
add_agbcc_module(FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8 field_effect_helpers_init_rayquaza_figure8 SOURCE field_effect_helpers DEFINES FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8)
# END MATCHING AGBCC FIELD_EFFECT_HELPERS INIT_RAYQUAZA_FIGURE8 BATCH410

add_agbcc_module(FIELD_EFFECT_HELPERS_AFTER_INIT_RAYQUAZA_FIGURE8 field_effect_helpers_after_init_rayquaza_figure8_c
    SOURCE field_effect_helpers
    DEFINES FIELD_EFFECT_HELPERS_AFTER_INIT_RAYQUAZA_FIGURE8
    SYMBOL_SIZES
        "AnimateRayquazaInFigure8=216"
        "UpdateRayquazaSpotlightEffect=532"
        "UpdateJumpImpactEffect=60"
        "WaitFieldEffectSpriteAnim=44"
        "UpdateGrassFieldEffectSubpriority=200")

# BEGIN MATCHING AGBCC FIELD_WEATHER LOAD_DROUGHT_WEATHER_PALETTE BATCH411
add_agbcc_module(FIELD_WEATHER_LOAD_DROUGHT_WEATHER_PALETTE field_weather_load_drought_palette)
# END MATCHING AGBCC FIELD_WEATHER LOAD_DROUGHT_WEATHER_PALETTE BATCH411

# BEGIN MATCHING AGBCC RECORD_MIXING STORE_PTR_IN_TASK_DATA BATCH413
add_agbcc_module(RECORD_MIXING_STORE_PTR_IN_TASK_DATA record_mixing_store_ptr_in_task_data SOURCE record_mixing DEFINES RECORD_MIXING_STORE_PTR_IN_TASK_DATA)
# END MATCHING AGBCC RECORD_MIXING STORE_PTR_IN_TASK_DATA BATCH413

# BEGIN MATCHING AGBCC SCRIPT NATIVE CONTROL BATCH414
add_agbcc_module(SCRIPT_NATIVE_CONTROL script_native_control SOURCE script DEFINES SCRIPT_NATIVE_CONTROL)
# END MATCHING AGBCC SCRIPT NATIVE CONTROL BATCH414
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_RUN_COMMAND BATCH2071
add_agbcc_module(SCRIPT_RUN_COMMAND script_run_command SOURCE script DEFINES SCRIPT_RUN_COMMAND
    SYMBOL_SIZES
        "RunScriptCommand=136"
)

# BEGIN MATCHING AGBCC FIELD WEATHER RESET DROUGHT PALETTE LOADING BATCH2586
add_agbcc_module(FIELD_WEATHER_RESET_DROUGHT_PALETTE_LOADING field_weather_reset_drought_palette_loading
    SYMBOL_SIZES
        "ResetDroughtWeatherPaletteLoading=32"
)
# END MATCHING AGBCC FIELD WEATHER RESET DROUGHT PALETTE LOADING BATCH2586

# BEGIN MATCHING AGBCC FIELD WEATHER LOAD DROUGHT PALETTES BATCH2588
add_agbcc_module(FIELD_WEATHER_LOAD_DROUGHT_PALETTES field_weather_load_drought_palettes
    SYMBOL_SIZES
        "LoadDroughtWeatherPalettes=60"
)
# END MATCHING AGBCC FIELD WEATHER LOAD DROUGHT PALETTES BATCH2588

# BEGIN MATCHING AGBCC FIELD WEATHER SET DROUGHT COLOR MAP BATCH2591
add_agbcc_module(FIELD_WEATHER_SET_DROUGHT_COLOR_MAP field_weather_set_drought_color_map
    SYMBOL_SIZES
        "SetDroughtColorMap=16"
)
# END MATCHING AGBCC FIELD WEATHER SET DROUGHT COLOR MAP BATCH2591

# BEGIN MATCHING AGBCC FIELD WEATHER DROUGHT STATE INIT BATCH2593
add_agbcc_module(FIELD_WEATHER_DROUGHT_STATE_INIT field_weather_drought_state_init
    SYMBOL_SIZES
        "DroughtStateInit=44"
)
# END MATCHING AGBCC FIELD WEATHER DROUGHT STATE INIT BATCH2593

# BEGIN MATCHING AGBCC FIELD WEATHER DROUGHT STATE RUN BATCH2595
add_agbcc_module(FIELD_WEATHER_DROUGHT_STATE_RUN field_weather_drought_state_run
    SYMBOL_SIZES
        "DroughtStateRun=264"
)
# END MATCHING AGBCC FIELD WEATHER DROUGHT STATE RUN BATCH2595

# BEGIN MATCHING AGBCC FIELD WEATHER SET BLEND COEFFS BATCH2597
add_agbcc_module(FIELD_WEATHER_SET_BLEND_COEFFS field_weather_set_blend_coeffs
    SYMBOL_SIZES
        "Weather_SetBlendCoeffs=64"
)
# END MATCHING AGBCC FIELD WEATHER SET BLEND COEFFS BATCH2597

# BEGIN MATCHING AGBCC FIELD WEATHER SET TARGET BLEND COEFFS BATCH2599
add_agbcc_module(FIELD_WEATHER_SET_TARGET_BLEND_COEFFS field_weather_set_target_blend_coeffs
    SYMBOL_SIZES
        "Weather_SetTargetBlendCoeffs=68"
)
# END MATCHING AGBCC FIELD WEATHER SET TARGET BLEND COEFFS BATCH2599

# BEGIN MATCHING AGBCC FIELD WEATHER UPDATE BLEND BATCH2601
add_agbcc_module(FIELD_WEATHER_UPDATE_BLEND field_weather_update_blend
    SYMBOL_SIZES
        "Weather_UpdateBlend=204"
)
# END MATCHING AGBCC FIELD WEATHER UPDATE BLEND BATCH2601

# BEGIN MATCHING AGBCC FIELD WEATHER SET FIELD WEATHER BATCH2605
add_agbcc_module(FIELD_WEATHER_SET_FIELD_WEATHER field_weather_set_field_weather
    SYMBOL_SIZES
        "SetFieldWeather=152"
)
# END MATCHING AGBCC FIELD WEATHER SET FIELD WEATHER BATCH2605

# BEGIN MATCHING AGBCC FIELD WEATHER GET CURRENT WEATHER BATCH2607
add_agbcc_module(FIELD_WEATHER_GET_CURRENT_WEATHER field_weather_get_current_weather
    SYMBOL_SIZES
        "GetCurrentWeather=16"
)
# END MATCHING AGBCC FIELD WEATHER GET CURRENT WEATHER BATCH2607

# BEGIN MATCHING AGBCC FIELD WEATHER SET RAIN STRENGTH FROM SOUND EFFECT BATCH2609
add_agbcc_module(FIELD_WEATHER_SET_RAIN_STRENGTH_FROM_SOUND_EFFECT field_weather_set_rain_strength_from_sound_effect
    SYMBOL_SIZES
        "SetRainStrengthFromSoundEffect=92"
)
# END MATCHING AGBCC FIELD WEATHER SET RAIN STRENGTH FROM SOUND EFFECT BATCH2609

# BEGIN MATCHING AGBCC FIELD WEATHER PLAY RAIN STOPPING SOUND EFFECT BATCH2611
add_agbcc_module(FIELD_WEATHER_PLAY_RAIN_STOPPING_SOUND_EFFECT field_weather_play_rain_stopping_sound_effect
    SYMBOL_SIZES
        "PlayRainStoppingSoundEffect=68"
)
# END MATCHING AGBCC FIELD WEATHER PLAY RAIN STOPPING SOUND EFFECT BATCH2611

# BEGIN MATCHING AGBCC FIELD WEATHER IS WEATHER CHANGE COMPLETE BATCH2613
add_agbcc_module(FIELD_WEATHER_IS_WEATHER_CHANGE_COMPLETE field_weather_is_weather_change_complete
    SYMBOL_SIZES
        "IsWeatherChangeComplete=20"
)
# END MATCHING AGBCC FIELD WEATHER IS WEATHER CHANGE COMPLETE BATCH2613

# BEGIN MATCHING AGBCC FIELD WEATHER SET PAL STATE SCREEN FADING OUT BATCH2615
add_agbcc_module(FIELD_WEATHER_SET_PAL_STATE_SCREEN_FADING_OUT field_weather_set_pal_state_screen_fading_out
    SYMBOL_SIZES
        "SetWeatherPalStateScreenFadingOut=20"
)
# END MATCHING AGBCC FIELD WEATHER SET PAL STATE SCREEN FADING OUT BATCH2615

# BEGIN MATCHING AGBCC FIELD WEATHER SET PAL STATE IDLE BATCH2617
add_agbcc_module(FIELD_WEATHER_SET_PAL_STATE_IDLE field_weather_set_pal_state_idle
    SYMBOL_SIZES
        "SetWeatherPalStateIdle=20"
)
# END MATCHING AGBCC FIELD WEATHER SET PAL STATE IDLE BATCH2617

# BEGIN MATCHING AGBCC FIELD WEATHER PRESERVE PALETTE BATCH2619
add_agbcc_module(FIELD_WEATHER_PRESERVE_PALETTE field_weather_preserve_palette
    SYMBOL_SIZES
        "PreservePaletteInWeather=48"
)
# END MATCHING AGBCC FIELD WEATHER PRESERVE PALETTE BATCH2619

# BEGIN MATCHING AGBCC FIELD WEATHER RESET PRESERVED PALETTES BATCH2621
add_agbcc_module(FIELD_WEATHER_RESET_PRESERVED_PALETTES field_weather_reset_preserved_palettes
    SYMBOL_SIZES
        "ResetPreservedPalettesInWeather=16"
)
# END MATCHING AGBCC FIELD WEATHER RESET PRESERVED PALETTES BATCH2621
# END MATCHING AGBCC SCRIPT SCRIPT_RUN_COMMAND BATCH2071
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_INIT_CONTEXT BATCH2071
add_agbcc_module(SCRIPT_INIT_CONTEXT script_init_context SOURCE script DEFINES SCRIPT_INIT_CONTEXT
    SYMBOL_SIZES
        "InitScriptContext=60"
        "SetupBytecodeScript=12"
)
# END MATCHING AGBCC SCRIPT SCRIPT_INIT_CONTEXT BATCH2071

# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL SPRITE_SET_INVISIBLE BATCH416
add_agbcc_module(BATTLE_GFX_SFX_UTIL_SPRITE_SET_INVISIBLE battle_gfx_sfx_util_sprite_set_invisible)
# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL SHADOW CALLBACKS BATCH2570
add_agbcc_module(BATTLE_GFX_SFX_UTIL_SHADOW_CALLBACKS battle_gfx_sfx_util_shadow_callbacks
    SYMBOL_SIZES
        "SetBattlerShadowSpriteCallback=140"
        "HideBattlerShadowSprite=52"
)
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL SHADOW CALLBACKS BATCH2570
# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL FILL AROUND WINDOWS BATCH2572
add_agbcc_module(BATTLE_GFX_SFX_UTIL_FILL_AROUND_WINDOWS battle_gfx_sfx_util_fill_around_windows
    SYMBOL_SIZES
        "FillAroundBattleWindows=112"
)
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL FILL AROUND WINDOWS BATCH2572
# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL CLEAR TEMPORARY SPECIES BATCH2574
add_agbcc_module(BATTLE_GFX_SFX_UTIL_CLEAR_TEMPORARY_SPECIES battle_gfx_sfx_util_clear_temporary_species
    SYMBOL_SIZES
        "ClearTemporarySpeciesSpriteData=56"
)
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL CLEAR TEMPORARY SPECIES BATCH2574
# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL ALLOCATE MON SPRITES GFX BATCH2582
add_agbcc_module(BATTLE_GFX_SFX_UTIL_ALLOCATE_MON_SPRITES_GFX battle_gfx_sfx_util_allocate_mon_sprites_gfx
    SYMBOL_SIZES
        "AllocateMonSpritesGfx=216"
)
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL ALLOCATE MON SPRITES GFX BATCH2582
# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL FREE MON SPRITES GFX BATCH2579
add_agbcc_module(BATTLE_GFX_SFX_UTIL_FREE_MON_SPRITES_GFX battle_gfx_sfx_util_free_mon_sprites_gfx
    SYMBOL_SIZES
        "FreeMonSpritesGfx=124"
)
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL FREE MON SPRITES GFX BATCH2579
# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL SHOULD PLAY NORMAL CRY BATCH2577
add_agbcc_module(BATTLE_GFX_SFX_UTIL_SHOULD_PLAY_NORMAL_CRY battle_gfx_sfx_util_should_play_normal_cry
    SYMBOL_SIZES
        "ShouldPlayNormalMonCry=80"
)
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL SHOULD PLAY NORMAL CRY BATCH2577
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL SPRITE_SET_INVISIBLE BATCH416

add_agbcc_module(RECORD_MIXING_RECEIVE_PREFIX record_mixing_receive_prefix
    SOURCE record_mixing
    DEFINES RECORD_MIXING_RECEIVE_PREFIX
    SYMBOL_SIZES
        "GetMultiplayerId_=16"
        "GetPlayerRecvBuffer=16"
        "ShufflePlayerIndices=148"
        "ReceiveOldManData=128"
        "ReceiveBattleTowerData=200"
        "ReceiveLilycoveLadyData=136")
# BEGIN MATCHING AGBCC RECORD_MIXING GET_DAYCARE_MAIL_ITEM_ID BATCH417
add_agbcc_module(RECORD_MIXING_GET_DAYCARE_MAIL_ITEM_ID record_mixing_get_daycare_mail_item_id SOURCE record_mixing DEFINES RECORD_MIXING_GET_DAYCARE_MAIL_ITEM_ID)
# END MATCHING AGBCC RECORD_MIXING GET_DAYCARE_MAIL_ITEM_ID BATCH417

# BEGIN MATCHING AGBCC SCRIPT SCRIPT_READ_WORD BATCH419
add_agbcc_module(SCRIPT_READ_WORD script_read_word SOURCE script DEFINES SCRIPT_READ_WORD)
# END MATCHING AGBCC SCRIPT SCRIPT_READ_WORD BATCH419

# BEGIN MATCHING AGBCC SCRIPT SCRIPT_PUSH BATCH420
add_agbcc_module(SCRIPT_PUSH script_push SOURCE script DEFINES SCRIPT_PUSH)
# END MATCHING AGBCC SCRIPT SCRIPT_PUSH BATCH420
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_POP BATCH2071
add_agbcc_module(SCRIPT_POP script_pop SOURCE script DEFINES SCRIPT_POP
    SYMBOL_SIZES
        "ScriptPop=36"
)
# END MATCHING AGBCC SCRIPT SCRIPT_POP BATCH2071

# BEGIN MATCHING AGBCC SCRIPT JUMP_CALL_RETURN BATCH422
add_agbcc_module(SCRIPT_JUMP_CALL_RETURN script_jump_call_return SOURCE script DEFINES SCRIPT_JUMP_CALL_RETURN)
# END MATCHING AGBCC SCRIPT JUMP_CALL_RETURN BATCH422
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_READ_HALFWORD BATCH2071
add_agbcc_module(SCRIPT_READ_HALFWORD script_read_halfword SOURCE script DEFINES SCRIPT_READ_HALFWORD
    SYMBOL_SIZES
        "ScriptReadHalfword=24"
)
# END MATCHING AGBCC SCRIPT SCRIPT_READ_HALFWORD BATCH2071
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_CONTEXT_TAIL BATCH2073
add_agbcc_module(SCRIPT_CONTEXT_TAIL script_context_tail SOURCE script DEFINES SCRIPT_CONTEXT_TAIL
    SYMBOL_SIZES
        "ScriptContext2_Enable=12"
        "ScriptContext2_Disable=12"
        "ScriptContext2_IsEnabled=12"
        "ScriptContext1_IsScriptSetUp=28"
        "ScriptContext1_Init=40"
        "ScriptContext2_RunScript=60"
        "ScriptContext1_SetupScript=56"
        "ScriptContext1_Stop=12"
        "EnableBothScriptContexts=20"
        "ScriptContext2_RunNewScript=56"
)
# END MATCHING AGBCC SCRIPT SCRIPT_CONTEXT_TAIL BATCH2073
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_MAP_DISPATCH BATCH2073
add_agbcc_module(SCRIPT_MAP_DISPATCH script_map_dispatch SOURCE script DEFINES SCRIPT_MAP_DISPATCH
    SYMBOL_SIZES
        "MapHeaderGetScriptTable=64"
        "MapHeaderRunScriptType=24"
        "MapHeaderCheckScriptTable=96"
        "RunOnLoadMapScript=12"
        "RunOnTransitionMapScript=12"
        "RunOnResumeMapScript=12"
        "RunOnReturnToFieldMapScript=12"
        "RunOnDiveWarpMapScript=12"
        "TryRunOnFrameMapScript=28"
        "TryRunOnWarpIntoMapScript=20"
)
# END MATCHING AGBCC SCRIPT SCRIPT_MAP_DISPATCH BATCH2073
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_RAM_TAIL BATCH2075
add_agbcc_module(SCRIPT_RAM_TAIL script_ram_tail SOURCE script DEFINES SCRIPT_RAM_TAIL
    SYMBOL_SIZES
        "CalculateRamScriptChecksum=36"
        "ClearRamScript=44"
        "InitRamScript=140"
        "GetRamScript=112"
        "ValidateSavedRamScript=76"
        "GetSavedRamScriptIfValid=92"
        "InitRamScript_NoEventObject=44"
)
# END MATCHING AGBCC SCRIPT SCRIPT_RAM_TAIL BATCH2075

# BEGIN MATCHING AGBCC CONTEST GET_STAR_TILE_OFFSET BATCH425
add_agbcc_module(CONTEST_GET_STAR_TILE_OFFSET contest_get_star_tile_offset)
# END MATCHING AGBCC CONTEST GET_STAR_TILE_OFFSET BATCH425

# BEGIN MATCHING AGBCC MYSTERY_GIFT_MENU GET_MYSTERY_GIFT_BASE_BLOCK BATCH426
add_agbcc_module(MYSTERY_GIFT_MENU_GET_MYSTERY_GIFT_BASE_BLOCK mystery_gift_menu_get_base_block)
# END MATCHING AGBCC MYSTERY_GIFT_MENU GET_MYSTERY_GIFT_BASE_BLOCK BATCH426

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_0 BATCH427
add_agbcc_module(MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_0 mystery_gift_server_common_mainseq_0 SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_COMMON_MAINSEQ_0)
# END MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_0 BATCH427

# BEGIN MATCHING AGBCC FIELD_CAMERA OFFSET BATCH431
add_agbcc_module(FIELD_CAMERA_OFFSET field_camera_offset)
# END MATCHING AGBCC FIELD_CAMERA OFFSET BATCH431

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER FIRST_NONNULL_ELSE_SECOND BATCH433
add_agbcc_module(MYSTERY_GIFT_SERVER_FIRST_NONNULL_ELSE_SECOND mystery_gift_server_first_nonnull SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_FIRST_NONNULL_ELSE_SECOND)
# END MATCHING AGBCC MYSTERY GIFT SERVER FIRST_NONNULL_ELSE_SECOND BATCH433

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMPARE_POINTERS BATCH434
add_agbcc_module(MYSTERY_GIFT_SERVER_COMPARE_POINTERS mystery_gift_server_compare_pointers SOURCE mystery_gift_server DEFINES MYSTERY_GIFT_SERVER_COMPARE_POINTERS)
# END MATCHING AGBCC MYSTERY GIFT SERVER COMPARE_POINTERS BATCH434
# BEGIN MATCHING AGBCC WALDA_PHRASE PREFIX
add_agbcc_module(WALDA_PHRASE_PREFIX walda_phrase_prefix
    SOURCE walda_phrase
    DEFINES WALDA_PHRASE_PREFIX
    SYMBOL_SIZES
        "TryBufferWaldaPhrase=40"
        "DoWaldaNamingScreen=56"
        "CB2_HandleGivenWaldaPhrase=124"
        "GetWaldaPhraseInputCase=44"
        "TryGetWallpaperWithWaldaPhrase=124"
        "TryCalculateWallpaper=248"
        "RotateWallpaperDataLeft=76"
        "MaskWallpaperData=48")
# END MATCHING AGBCC WALDA_PHRASE PREFIX
# BEGIN MATCHING AGBCC WALDA_PHRASE GET_SET_HELPERS BATCH437_V2
add_agbcc_module(WALDA_PHRASE_MATCHING walda_phrase)
# END MATCHING AGBCC WALDA_PHRASE GET_SET_HELPERS BATCH437_V2

# BEGIN MATCHING AGBCC CONTEST LINK UTIL COMPLETE BATCH2104
add_agbcc_module(CONTEST_LINK_UTIL_MATCHING contest_link_util
    SYMBOL_SIZES
        "Task_LinkContest_StartCommunicationEm=304"
        "Task_LinkContest_StartCommunicateRngEm=28"
        "Task_LinkContest_StartCommunicateLeaderIdsEm=28"
        "Task_LinkContest_StartCommunicateCategoryEm=28"
        "Task_LinkContest_SetUpContestEm=420"
        "Task_LinkContest_CalculateRound1Em=44"
        "Task_LinkContest_CalculateTurnOrderEm=40"
        "Task_LinkContest_CommunicateMonsEm=200"
        "Task_LinkContest_CommunicateRngEm=164"
        "Task_LinkContest_CommunicateLeaderIdsEm=208"
        "Task_LinkContest_CommunicateCategoryEm=208"
        "Task_LinkContest_CommunicateAIMonsEm=180")
# END MATCHING AGBCC CONTEST LINK UTIL COMPLETE BATCH2104

# BEGIN MATCHING AGBCC EVENT_OBJECT DIRECTION_ACTIONS BATCH439
add_agbcc_module(EVENT_OBJECT_DIRECTION_ACTIONS event_object_movement_direction_actions SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS)
add_agbcc_module(EVENT_OBJECT_DIRECTION_ACTIONS_STANDARD event_object_movement_direction_actions_standard SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_STANDARD)
add_agbcc_module(EVENT_OBJECT_FACE_OPPOSITE_DIRECTION event_object_movement_face_opposite_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FACE_OPPOSITE_DIRECTION)
add_agbcc_module(EVENT_OBJECT_DIRECTION_ACTIONS_ACRO event_object_movement_direction_actions_acro SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_ACRO)
add_agbcc_module(EVENT_OBJECT_GET_OPPOSITE_DIRECTION event_object_movement_get_opposite_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GET_OPPOSITE_DIRECTION)
add_agbcc_module(EVENT_OBJECT_FACING_DIRECTION_PAIR event_object_movement_facing_direction_pair SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FACING_DIRECTION_PAIR)
add_agbcc_module(EVENT_OBJECT_STATE_TO_DIRECTION event_object_movement_state_to_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_STATE_TO_DIRECTION)
add_agbcc_module(EVENT_OBJECT_EXEC_HELD_MOVEMENT_ACTION event_object_movement_exec_held_action SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_EXEC_HELD_ACTION)
add_agbcc_module(EVENT_OBJECT_EXEC_SINGLE_MOVEMENT_ACTION event_object_movement_exec_single_action SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_EXEC_SINGLE_ACTION)
# END MATCHING AGBCC EVENT_OBJECT DIRECTION_ACTIONS BATCH439

add_agbcc_module(UNION_ROOM_PARTNER_TRAINER_CARD union_room_partner_trainer_card SOURCE union_room DEFINES UNION_ROOM_PARTNER_TRAINER_CARD)

# BEGIN MATCHING AGBCC UNION ROOM START SCRIPT INTERACTION SUB706
add_agbcc_module(UNION_ROOM_START_SCRIPT_INTERACTION union_room_start_script_interaction SOURCE union_room DEFINES UNION_ROOM_START_SCRIPT_INTERACTION
    SYMBOL_SIZES
        "StartScriptInteraction=16")
# BEGIN MATCHING AGBCC UNION ROOM ACTIVE PARTNERS BATCH2083
add_agbcc_module(UNION_ROOM_ACTIVE_PARTNERS_INFO union_room_active_partners_info SOURCE union_room DEFINES UNION_ROOM_ACTIVE_PARTNERS_INFO
    SYMBOL_SIZES
        "GetActivePartnersInfo=68"
)
# END MATCHING AGBCC UNION ROOM ACTIVE PARTNERS BATCH2083
# END MATCHING AGBCC UNION ROOM START SCRIPT INTERACTION SUB706

# BEGIN MATCHING AGBCC POKEDEX FULL C
# Pokedex is fully materialized in src/pokedex.c.
add_agbcc_module(POKEDEX pokedex)
# END MATCHING AGBCC POKEDEX FULL C

# BEGIN MATCHING AGBCC POKEMON STORAGE FIRST49
add_agbcc_module(POKEMON_STORAGE_FIRST49 pokemon_storage_system
    SYMBOL_SIZES
        "CountMonsInBox=52"
        "GetFirstFreeBoxSpot=52"
        "CountPartyNonEggMons=72"
        "CountPartyAliveNonEggMonsExcept=92"
        "CountPartyAliveNonEggMons_IgnoreVar0x8004Slot=24"
        "CountPartyMons=56"
        "StringCopyAndFillWithSpaces=44"
        "UnusedWriteRectCpu=124"
        "UnusedWriteRectDma=196"
        "Task_PokemonStorageSystemPC=784"
        "ShowPokemonStorageSystemPC=48"
        "FieldCb_ReturnToPcMenu=84"
        "CreatePokemonStorageMainMenu=136"
        "Cb2_ExitPSS=44"
        "StorageSystemGetNextMonIndex=204"
        "ResetPokemonStorageSystem=120"
        "LoadChooseBoxMenuGfx=168"
        "FreeChooseBoxMenu=68"
        "CreateChooseBoxMenuSprites=16"
        "DestroyChooseBoxMenuSprites=12"
        "HandleBoxChooseSelectionInput=104"
        "ChooseBoxMenu_CreateSprites=480"
        "ChooseBoxMenu_DestroySprites=108"
        "ChooseBoxMenu_MoveRight=52"
        "ChooseBoxMenu_MoveLeft=48"
        "PrintChooseBoxMenuInfo=136"
        "RenderChooseBoxMenuInfoToTiles=104"
        "SpriteCB_ChooseBoxArrow=52"
        "VblankCb_PSS=44"
        "Cb2_PSS=32"
        "Cb2_EnterPSS=120"
        "Cb2_ReturnToPSS=100"
        "ResetAllBgCoords=72"
        "ResetForPokeStorage=132"
        "InitStartingPosData=48"
        "SetMonIconTransparency=52"
        "SetPSSCallback=40"
        "Cb_InitPSS=516"
        "Cb_ShowPSS=76"
        "Cb_ReshowPSS=180"
        "Cb_MainPSS=1276"
        "Cb_ShowPartyPokemon=64"
        "Cb_HidePartyPokemon=124"
        "Cb_OnSelectedMon=812"
        "Cb_MoveMon=92"
        "Cb_PlaceMon=92"
        "Cb_ShiftMon=72"
        "Cb_WithdrawMon=232"
        "Cb_DepositMenu=316")
# END MATCHING AGBCC POKEMON STORAGE FIRST49

# mystery_gift_client_free_resources: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_FREE_RESOURCES mystery_gift_client_free_resources SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_FREE_RESOURCES)

# mystery_gift_client_jmp_buffer: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_JMP_BUFFER mystery_gift_client_jmp_buffer SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_JMP_BUFFER)

# mystery_gift_client_mainseq_7: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_7 mystery_gift_client_mainseq_7 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_7)

# mystery_gift_client_exec: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_EXEC mystery_gift_client_exec SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_EXEC)

# blit_rect4: matching-C replacement.
add_agbcc_module(BLIT_RECT4 blit_rect4 SOURCE blit DEFINES BLIT_RECT4)

# blit_rect4_to8: matching-C replacement.
add_agbcc_module(BLIT_RECT4_TO8 blit_rect4_to8 SOURCE blit DEFINES BLIT_RECT4_TO8)

# mystery_gift_client_do_init: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_DO_INIT mystery_gift_client_do_init SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_DO_INIT)

# mystery_gift_client_mainseq_2: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_2 mystery_gift_client_mainseq_2 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_2)

# mystery_gift_client_mainseq_3: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_3 mystery_gift_client_mainseq_3 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_3)

# mystery_gift_client_init: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_INIT mystery_gift_client_init SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_INIT)
# mystery_gift_client_mainseq_4: matching-C replacement.
add_agbcc_module(MYSTERY_GIFT_CLIENT_MAINSEQ_4 mystery_gift_client_mainseq_4 SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_MAINSEQ_4)
# Mystery Gift client execution wrapper.
add_agbcc_module(MYSTERY_GIFT_CLIENT_DO_EXEC mystery_gift_client_do_exec SOURCE mystery_gift_client DEFINES MYSTERY_GIFT_CLIENT_DO_EXEC)

# lottery_corner: matching-C replacement.
add_agbcc_module(LOTTERY_CORNER lottery_corner)

# diploma_show: matching-C replacement.
add_agbcc_module(DIPLOMA_SHOW diploma_show)

# diploma_vblank: matching-C replacement.
add_agbcc_module(DIPLOMA_VBLANK diploma_vblank
    SYMBOL_SIZES
        "VBlankCB=12")

# Trader matching-C owner.
add_agbcc_module(TRADER trader)

# Script movement matching-C owner.
add_agbcc_module(SCRIPT_MOVEMENT script_movement)

# Dragon battle-animation matching-C owner.
add_agbcc_module(BATTLE_ANIM_DRAGON battle_anim_dragon)

# Bug battle-animation matching-C owner.
add_agbcc_module(BATTLE_ANIM_BUG battle_anim_bug)

# Braille puzzles matching-C owner.
add_agbcc_module(BRAILLE_PUZZLES braille_puzzles)

# Mail reader matching-C text owner.
add_agbcc_module(MAIL mail)

# Reshow battle screen matching-C owner.
add_agbcc_module(RESHOW_BATTLE_SCREEN reshow_battle_screen)

# Field special scene matching-C owner.
add_agbcc_module(FIELD_SPECIAL_SCENE field_special_scene)

# Consolidated Mystery Gift link matching-C owner.
add_agbcc_module(MYSTERY_GIFT_LINK mystery_gift_link)

# field_poison poison/whiteout prefix: matching-C split-owner replacement.
add_agbcc_module(FIELD_POISON_PREFIX field_poison
    SYMBOL_SIZES
        "IsMonValidSpecies=36"
        "AllMonsFainted=52"
        "FaintFromFieldPoison=76"
        "MonFaintedFromPoison=72"
        "Task_WhiteOut=216"
        "ExecuteWhiteOut=24"
        "DoPoisonFieldEffect=132")

# pokemon_size_record: matching-C split-owner replacement.
add_agbcc_module(POKEMON_SIZE_RECORD pokemon_size_record
    SYMBOL_SIZES
        "GetMonSizeHash=164"
        "TranslateBigMonSizeTableIndex=48"
        "GetMonSize=116"
        "FormatMonSizeRecord=80"
        "CompareMonSize=144"
        "GetMonSizeRecordInfo=108"
        "InitSeedotSizeRecord=20"
        "GetSeedotSizeRecordInfo=28"
        "CompareSeedotSize=40"
        "InitLotadSizeRecord=20"
        "GetLotadSizeRecordInfo=28"
        "CompareLotadSize=44")

# give_gift_ribbon_to_party: matching-C replacement.
add_agbcc_module(GIVE_GIFT_RIBBON_TO_PARTY give_gift_ribbon_to_party
    SYMBOL_SIZES
        "GiveGiftRibbonToParty=156")

# dewford_trend: matching-C whole-owner replacement.
add_agbcc_module(DEWFORD_TREND dewford_trend
    SYMBOL_SIZES
        "InitDewfordTrend=172"
        "UpdateDewfordTrendPerDay=344"
        "TrySetTrendyPhrase=300"
        "SortTrends=120"
        "ReceiveEasyChatPairsData=284"
        "BufferTrendyPhraseString=48"
        "TrendyPhraseIsOld=104"
        "GetDewfordHallPaintingNameIndex=40"
        "CompareTrends=208"
        "SeedTrendRng=136"
        "SB1ContainsWords=64"
        "IsEasyChatPairEqual=44"
        "GetEqualEasyChatPairIndex=64")

# battle_anim_status_effects flashing-circle prefix: matching-C replacement.
add_agbcc_module(BATTLE_ANIM_STATUS_FLASHING_CIRCLE battle_anim_status_effects_flashing_circle
    SYMBOL_SIZES
        "Task_FlashingCircleImpacts=324"
        "Task_UpdateFlashingCircleImpacts=144"
        "AnimFlashingCircleImpact=52"
        "AnimFlashingCircleImpact_Step=124")

# battle_anim_status_effects Frozen Ice Cube group: matching-C replacement.
add_agbcc_module(BATTLE_ANIM_STATUS_FROZEN_ICE_CUBE battle_anim_status_effects_frozen_ice_cube
    SYMBOL_SIZES
        "AnimTask_FrozenIceCube=220"
        "AnimTask_FrozenIceCube_Step1=80"
        "AnimTask_FrozenIceCube_Step2=176"
        "AnimTask_FrozenIceCube_Step3=84"
        "AnimTask_FrozenIceCube_Step4=104")

# battle_anim_status_effects stat-change animation: matching-C replacement.
add_agbcc_module(BATTLE_ANIM_STATUS_STATS_CHANGE battle_anim_status_effects_stats_change
    SYMBOL_SIZES
        "AnimTask_StatsChange=472")

# battle_anim_status_effects status launcher: matching-C replacement.
# The old internal-only Task_DoStatusAnimation_CheckDone ASM symbol is
# naturally consolidated into Task_DoStatusAnimation by C.
add_agbcc_module(BATTLE_ANIM_STATUS_LAUNCHER battle_anim_status_effects_status_launcher
    SYMBOL_SIZES
        "LaunchStatusAnimation=80"
        "Task_DoStatusAnimation=88")

# mon_markings menu-tile buffering prefix: matching-C replacement.
add_agbcc_module(MON_MARKINGS_MENU_TILE_BUFFER mon_markings_menu_tile_buffer
    SYMBOL_SIZES
        "BufferMenuWindowTiles=72"
        "BufferMenuFrameTiles=304"
        "BufferMonMarkingsMenuTiles=20")

# mon_markings menu interaction group: matching-C replacement.
add_agbcc_module(MON_MARKINGS_MENU_INTERACTION mon_markings_menu_interaction
    SYMBOL_SIZES
        "OpenMonMarkingsMenu=84"
        "FreeMonMarkingsMenu=172"
        "HandleMonMarkingsMenuInput=220")

# mon_markings sprite callbacks/helpers: matching-C replacement.
add_agbcc_module(MON_MARKINGS_SPRITE_HELPERS mon_markings_sprite_helpers
    SYMBOL_SIZES
        "TaskDummy7=4"
        "SpriteCB_Marking=60"
        "SpriteCB_MonMarkingAllCombos=24"
        "CreateMonMarkingAllCombosSprite=32"
        "CreateMonMarkingComboSprite=32"
        "CreateMonMarkingSprite=176"
        "UpdateMonMarkingTiles=28")

# mon_markings menu sprite creation: matching-C replacement.
add_agbcc_module(MON_MARKINGS_MENU_SPRITES mon_markings_menu_sprites
    SYMBOL_SIZES
        "CreateMonMarkingsMenuSprites=700")

# Pokedex cry screen: unified functional translation unit.
# Keep this as one C owner rather than one C file per historical ASM split.
add_agbcc_module(POKEDEX_CRY_SCREEN pokedex_cry_screen
    SYMBOL_SIZES
        "LoadCryWaveformWindow=264"
        "UpdateCryWaveformWindow=216"
        "CryScreenPlayButton=84"
        "PlayCryScreenCry=32"
        "BufferCryWaveformSegment=100"
        "DrawWaveformFlatline=60"
        "AdvancePlayhead=96"
        "DrawWaveformSegment=364"
        "DrawWaveformWindow=16"
        "ShiftWaveformOver=44"
        "LoadCryMeter=196"
        "FreeCryScreen=88"
        "SpriteCB_CryMeterNeedle=440"
        "SetCryMeterNeedleTarget=48")

# Pokedex area screen: growing matching-C functional translation unit.
add_agbcc_module(POKEDEX_AREA_SCREEN pokedex_area_screen
    SYMBOL_SIZES
        "ResetDrawAreaGlowState=20"
        "DrawAreaGlow=216"
        "FindMapsWithMon=452"
        "SetAreaHasMon=96"
        "SetSpecialMapHasMon=208"
        "GetRegionMapSectionId=20"
        "MapHasMon=140"
        "MonListHasMon=56"
        "BuildAreaGlowTilemap=996"
        "StartAreaGlow=148"
        "DoAreaGlow=380"
        "ResetPokedexAreaMapBg=28"
        "CB2_BeginEvolutionScene=16"
        "CB2_EvolutionSceneUpdate=28"
        "CB2_TradeEvolutionSceneUpdate=28"
        "EvoDummyFunc=4"
        "EvoScene_IsMonAnimFinished=48")

# BEGIN MATCHING AGBCC PALETTE UTIL
add_agbcc_module(PALETTE_UTIL palette_util
    SYMBOL_SIZES
        "RouletteFlash_Reset=20"
        "RouletteFlash_Add=132"
        "RouletteFlash_Remove=52"
        "RouletteFlash_FadePalette=520"
        "RouletteFlash_FlashPalette=144"
        "RouletteFlash_Run=108"
        "RouletteFlash_Enable=84"
        "RouletteFlash_Stop=160"
        "InitPulseBlend=44"
        "InitPulseBlendPaletteSettings=108"
        "ClearPulseBlendPalettesSettings=124"
        "UnloadUsedPulseBlendPalettes=88"
        "MarkUsedPulseBlendPalettes=128"
        "UnmarkUsedPulseBlendPalettes=296"
        "UpdatePulseBlend=440"
        "FillTilemapRect=80"
        "SetTilemapRect=80"
        "FillTilemapRect_Unused=140"
        "SetTilemapRect_Unused=140")
# END MATCHING AGBCC PALETTE UTIL

# BEGIN MATCHING AGBCC ROULETTE LIFECYCLE BATCH2022B
add_agbcc_module(ROULETTE roulette
    SYMBOL_SIZES
        "CB2_Roulette=44"
        "VBlankCB_Roulette=292"
        "InitRouletteBgAndWindows=144"
        "FreeRoulette=88"
        "InitRouletteTableData=348"
        "CB2_LoadRoulette=584"
        "Task_SpinWheel=148"
        "Task_StartPlaying=108"
        "Task_AskKeepPlaying=84"
        "Task_ContinuePlaying=44"
        "Task_StopPlaying=36"
        "UpdateGridSelectionRect=428"
        "UpdateGridSelection=40"
        "Task_StartHandleBetGridInput=68"
        "Task_SelectFirstEmptySquare=216"
        "CanMoveSelectionInDir=196"
        "ProcessBetGridInput=512"
        "Task_StartSpin=88"
        "Task_PlaceBet=124"
        "Task_HandleBetGridInput=188"
        "Task_SlideGridOffscreen=144"
        "GetRandomForBallTravelDistance=440"
        "Task_InitBallRoll=536"
        "Task_RollBall=120"
        "Task_RecordBallHit=256"
        "Task_SlideGridOnscreen=164"
        "Task_FlashBallOnWinningSquare=136"
        "Task_TryIncrementWins=156"
        "Task_PrintSpinResult=232"
        "Task_GivePayout=148"
        "Task_PrintPayout=168"
        "Task_EndTurn=152"
        "Task_TryPrintEndTurnMsg=436"
        "Task_ClearBoard=216"
        "ExitRoulette=152"
        "Task_ExitRoulette=124"
        "Task_WaitForNextTask=132"
        "StartTaskAfterDelayOrInput=120"
        "ResetBallDataForNewSpin=124"
        "ResetHits=96"
        "RecordHit=280"
        "IsHitInBetSelection=156"
        "FlashSelectionOnWheel=632"
        "DrawGridBackground=604"
        "GetMultiplier=188"
        "UpdateWheelPosition=176"
        "Task_ShowMinBetYesNo=32"
        "Task_FadeToRouletteGame=52"
        "Task_AcceptMinBet=100"
        "Task_DeclineMinBet=36"
        "Task_NotEnoughForMinBet=80"
        "Task_PrintMinBet=152"
        "Task_PrintRouletteEntryMsg=324"
        "PlayRoulette=68"
        "LoadOrFreeMiscSpritePalettesAndSheets=84"
        "CreateWheelIconSprite=112"
        "CreateGridSprites=364"
        "DestroyGridSprites=52"
        "ShowHideGridIcons=268"
        "CreateGridBallSprites=188"
        "ShowHideGridBalls=280"
        "ShowHideWinSlotCursor=148"
        "CreateWheelIconSprites=156"
        "SpriteCB_WheelIcon=148"
        "Roulette_CreateInterfaceSprites=512"
        "SetCreditDigits=256"
        "GetMultiplierAnimId=188"
        "SetMultiplierSprite=92"
        "SetBallCounterNumLeft=480"
        "SpriteCB_GridSquare=16"
        "CreateWheelCenterSprite=128"
        "SpriteCB_WheelCenter=44"
        "CreateWheelBallSprites=120"
        "HideWheelBalls=136"
        "UpdateBallRelativeWheelAngle=76"
        "UpdateSlotBelowBall=52"
        "GetBallDistanceToSlotMidpoint=60"
        "UpdateBallPos=268"
        "SpriteCB_BallLandInSlot=108"
        "SpriteCB_UnstickBall_ShroomishBallFall=280"
        "SpriteCB_UnstickBall_Shroomish=400"
        "SpriteCB_UnstickBall_TaillowDrop=172"
        "SpriteCB_UnstickBall_TaillowPickUp=216"
        "SpriteCB_UnstickBall_Taillow=64"
        "SpriteCB_UnstickBall=64"
        "SpriteCB_RollBall_TryLandAdjacent=188"
        "SpriteCB_RollBall_TryLand=428"
        "SpriteCB_RollBall_Slow=260"
        "SpriteCB_RollBall_Medium=196"
        "SpriteCB_RollBall_Fast=212"
        "SpriteCB_RollBall_Start=48"
        "CreateShroomishSprite=476"
        "CreateTaillowSprite=364"
        "SetBallStuck=588"
        "SpriteCB_ShroomishExit=96"
        "SpriteCB_ShroomishShakeScreen=196"
        "SpriteCB_ShroomishFall=204"
        "SpriteCB_Shroomish=308"
        "SpriteCB_TaillowShadow_Flash=28"
        "SpriteCB_Taillow_FlyAway=128"
        "SpriteCB_Taillow_PickUpBall=168"
        "SpriteCB_Taillow_FlyIn=320"
        "SpriteCB_TaillowShadow_FlyIn=124"
        "SpriteCB_Taillow=192")
# END MATCHING AGBCC ROULETTE LIFECYCLE BATCH2022B

# Braille font matching-C owner.
add_agbcc_module(BRAILLE_FONT braille
    SYMBOL_SIZES
        "DecompressGlyph_Braille=100")

# GBA MultiBoot matching-C owner.
add_agbcc_module(MULTIBOOT_OWNER multiboot
    SYMBOL_SIZES
        "MultiBootMain=1008"
        "MultiBootSend=76"
        "MultiBootStartProbe=36"
        "MultiBootStartMaster=196"
        "MultiBootCheckComplete=20"
        "MultiBootHandShake=236")

# Matching-C Mirage Tower owner.
add_agbcc_module(MIRAGE_TOWER_TAIL mirage_tower
    SYMBOL_SIZES
        "IsMirageTowerVisible=44")

# Berry Fix multiboot frontend.
add_agbcc_module(BERRY_FIX_PROGRAM berry_fix_program
    SYMBOL_SIZES
        "CB2_BerryFixProgram=12"
        "Task_BerryFixProgram=452")

# BATCH2129_BATTLE_TENT_FULL_C_OWNER
add_agbcc_module(BATTLE_TENT battle_tent
    SYMBOL_SIZES
        "SlateportTent_SelectInitialRentalMons=16"
        "SlateportTent_SwapRentalMons=12")
# END BATCH2129_BATTLE_TENT_FULL_C_OWNER

# BATCH2135_TITLE_SCREEN_FULL_C_OWNER
add_agbcc_module(TITLE_SCREEN title_screen)
# END BATCH2135_TITLE_SCREEN_FULL_C_OWNER

# BATCH2139_SIIRTC_FULL_C_OWNER
add_agbcc_module(SIIRTC siirtc NO_O2
    SYMBOL_SIZES
        "SiiRtcProbe=216")
# END BATCH2139_SIIRTC_FULL_C_OWNER

# BATCH2143_LIBRFU_INTR_FULL_C_OWNER
add_agbcc_module(LIBRFU_INTR librfu_intr AGBCC_ARM)
# END BATCH2143_LIBRFU_INTR_FULL_C_OWNER

# BATCH2147_AGB_FLASH_THREE_TU_C_OWNER
add_agbcc_module(AGB_FLASH agb_flash O1
    SYMBOL_SIZES
        "ReadFlashId=156"
        "SetFlashTimerIntr=60"
        "SetReadFlash1=64"
        "ReadFlash_Core=36"
        "VerifyFlashSector_Core=48")
add_agbcc_module(AGB_FLASH_1M agb_flash_1m O1
    SYMBOL_SIZES
        "WaitForFlashWrite_Common=160")
add_agbcc_module(AGB_FLASH_MX agb_flash_mx O1
    SYMBOL_SIZES
        "ProgramFlashSector_MX=164")
# END BATCH2147_AGB_FLASH_THREE_TU_C_OWNER

# BATCH2150_LIBRFU_SIO32ID_C_OWNER
add_agbcc_module(LIBRFU_SIO32ID librfu_sio32id)
# END BATCH2150_LIBRFU_SIO32ID_C_OWNER

# BATCH2156_LIBISAGBPRN_C_OWNER
add_agbcc_module(LIBISAGBPRN libisagbprn NO_O2
    SYMBOL_SIZES
        "AGBPutcInternal=236"
        "AGBPrintf=68")
# END BATCH2156_LIBISAGBPRN_C_OWNER

# BATCH2159_DECOMPRESS_C_OWNER
add_agbcc_module(DECOMPRESS decompress
    SYMBOL_SIZES
        "LZDecompressVram=12"
        "LZDecompressWram=12"
        "DecompressPicFromTable=56"
        "GetDecompressedDataSize=20"
        "DecompressPicFromTable_2=56"
        "DecompressPicFromTable_DontHandleDeoxys=40")
# END BATCH2159_DECOMPRESS_C_OWNER

# BATCH2162_RTC_C_OWNER
add_agbcc_module(RTC rtc
    SYMBOL_SIZES
        "IsLeapYear=52"
        "RtcGetDayCount=60"
        "RtcReset=20"
        "FormatDecimalTime=56"
        "FormatHexTime=56"
        "FormatDecimalDate=56"
        "FormatHexDate=56"
        "CalcTimeDifference=104")
# END BATCH2162_RTC_C_OWNER

# BATCH2166_POKENAV_MENU_HANDLER_C_OWNER
add_agbcc_module(POKENAV_MENU_HANDLER pokenav_menu_handler
    SYMBOL_SIZES
        "PokenavCallback_Init_MainMenuCursorOnMatchCall=56"
        "PokenavCallback_Init_MainMenuCursorOnRibbons=52"
        "PokenavCallback_Init_ConditionMenu=48"
        "GetMenuHandlerCallback=20"
        "HandleMainMenuInputTutorial=104"
        "HandleMainMenuInputEndTutorial=120"
        "HandleCantOpenRibbonsInput=60"
        "GetPokenavMenuType=16"
        "GetCurrentMenuItemId=16"
        "GetHelpBarTextId=16")
# END BATCH2166_POKENAV_MENU_HANDLER_C_OWNER

# BATCH2170_BATTLE_ANIM_SOUND_TASKS_C_OWNER
add_agbcc_module(BATTLE_ANIM_SOUND_TASKS battle_anim_sound_tasks)
# END BATCH2170_BATTLE_ANIM_SOUND_TASKS_C_OWNER

# BATCH2174_DIGIT_OBJ_UTIL_C_OWNER
add_agbcc_module(DIGIT_OBJ_UTIL digit_obj_util
    SYMBOL_SIZES
        "DigitObjUtil_Init=116"
        "DigitObjUtil_PrintNumOn=108"
        "DrawNumObjsMinusInFront=348"
        "CB2_UnusedBattleInit=16")
# END BATCH2174_DIGIT_OBJ_UTIL_C_OWNER

# BEGIN MATCHING AGBCC EVENT_OBJ_LOCK OWNER
add_agbcc_module(EVENT_OBJ_LOCK_MATCHING event_obj_lock
    SYMBOL_SIZES
        "walkrun_is_standing_still=28"
        "Task_FreezePlayer=32"
        "IsFreezePlayerFinished=36"
        "ScriptFreezeEventObjects=24"
        "Task_FreezeSelectedObjectAndPlayer=124"
        "IsFreezeSelectedObjectAndPlayerFinished=36"
        "LockSelectedEventObject=84"
        "ScriptUnfreezeEventObjects=48"
        "ReleaseSelectedObjectAndPlayer=80"
        "Special_FaceSelectedObjectToPlayer=40"
        "Special_ClearSelectedObjectHeldMovement=32"
        "Task_FreezeObjectAndPlayer=116"
        "FreezeForApproachingTrainers=260"
        "IsFreezeForApproachingTrainersFinished=36")
# END MATCHING AGBCC EVENT_OBJ_LOCK OWNER

# BEGIN MATCHING AGBCC BATTLE_PALACE OWNER
add_agbcc_module(BATTLE_PALACE_MATCHING battle_palace
    SYMBOL_SIZES
        "CallBattlePalaceFunction=32"
        "InitPalaceChallenge=184"
        "GetPalaceData=172"
        "SetPalaceData=204"
        "GetPalaceCommentId=112"
        "SetPalaceOpponent=48"
        "BufferOpponentIntroSpeech=44"
        "IncrementPalaceStreak=104"
        "SavePalaceChallenge=68"
        "SetRandomPalacePrize=144"
        "GivePalacePrize=88")
# END MATCHING AGBCC BATTLE_PALACE OWNER

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS PREFIX
add_agbcc_module(BATTLE_ANIM_MONS_PREFIX battle_anim_mons_prefix
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_PREFIX
    SYMBOL_SIZES
        "GetBattlerSpriteCoord=332"
        "GetBattlerYDelta=488"
        "GetBattlerElevation=108"
        "GetBattlerSpriteFinal_Y=160"
        "GetBattlerSpriteCoord2=140"
        "GetBattlerSpriteDefault_Y=20"
        "GetSubstituteSpriteDefault_Y=68"
        "GetBattlerYCoordWithElevation=176"
        "GetAnimBattlerSpriteId=148")
# END MATCHING AGBCC BATTLE_ANIM_MONS PREFIX

# BEGIN MAP_NAME_POPUP_C_OWNER
add_agbcc_module(MAP_NAME_POPUP_C_OWNER map_name_popup
    SYMBOL_SIZES
        "StartMenu_ShowMapNamePopup=16"
        "ShowMapNamePopup=152"
        "Task_MapNamePopUpWindow=248"
        "HideMapNamePopUpWindow=60"
        "ShowMapNamePopUpWindow=200"
        "DrawMapNamePopUpFrame=360"
        "LoadMapNamePopUpWindowBg=200")
# END MAP_NAME_POPUP_C_OWNER

# BEGIN BATTLE_UTIL2_C_OWNER
add_agbcc_module(BATTLE_UTIL2_C_OWNER battle_util2
    SYMBOL_SIZES
        "AllocateBattleResources=256"
        "FreeBattleResources=204"
        "AdjustFriendshipOnBattleFaint=232"
        "SwitchPartyOrderInGameMulti=128"
        "BattlePalace_TryEscapeStatus=508")
# END BATTLE_UTIL2_C_OWNER

# BEGIN FIELD_REGION_MAP_C_OWNER
add_agbcc_module(FIELD_REGION_MAP_C_OWNER field_region_map
    SYMBOL_SIZES
        "FieldInitRegionMap=56"
        "MCB2_InitRegionMapRegisters=156"
        "VBCB_FieldUpdateRegionMap=20"
        "MCB2_FieldUpdateRegionMap=28"
        "FieldUpdateRegionMap=396"
        "PrintRegionMapSecName=72")
# END FIELD_REGION_MAP_C_OWNER

# BEGIN FLDEFF_ROCKSMASH_C_OWNER
add_agbcc_module(FLDEFF_ROCKSMASH_C_OWNER fldeff_rocksmash
    SYMBOL_SIZES
        "CheckObjectGraphicsInFrontOfPlayer=84"
        "oei_task_add=36"
        "Task_DoFieldMove_Init=144"
        "Task_DoFieldMove_ShowMonAfterPose=76"
        "Task_DoFieldMove_WaitForMon=164"
        "Task_DoFieldMove_RunFunc=56"
        "SetUpFieldMove_RockSmash=112"
        "FieldCallback_RockSmash=32"
        "FldEff_UseRockSmash=48"
        "FldEff_UseRockSmashFinish=24"
        "SetUpFieldMove_Dig=52"
        "FieldCallback_Dig=32"
        "FldEff_UseDig=60"
        "FldEff_UseDigFinish=64")
# END FLDEFF_ROCKSMASH_C_OWNER

# BEGIN NEW_GAME_C_OWNER
add_agbcc_module(NEW_GAME_C_OWNER new_game
    SYMBOL_SIZES
        "SetTrainerId=16"
        "GetTrainerId=24"
        "CopyTrainerId=28"
        "InitPlayerTrainerId=44"
        "SetDefaultOptions=84"
        "ClearPokedexFlags=48"
        "ClearAllContestWinnerPics=64"
        "ClearFrontierRecord=76"
        "WarpToTruck=32"
        "Sav2_ClearSetDefault=16"
        "ResetMenuAndMonGlobals=36"
        "NewGameInitData=300"
        "ResetMiniGamesResults=84")
# END NEW_GAME_C_OWNER

# BEGIN SAVE_FAILED_SCREEN_C_OWNER
add_agbcc_module(SAVE_FAILED_SCREEN_C_OWNER save_failed_screen
    SYMBOL_SIZES
        "SaveFailedScreenTextPrint=76"
        "DoSaveFailedScreen=56"
        "VBlankCB_SaveFailedScreen=20"
        "CB2_SaveFailedScreen=684"
        "CB2_WipeSave=264"
        "CB2_GameplayCannotBeContinued=80"
        "CB2_FadeAndReturnToTitleScreen=72"
        "CB2_ReturnToTitleScreen=44"
        "VBlankCB_UpdateClockGraphics=192"
        "VerifySectorWipe=64"
        "WipeSector=88"
        "WipeSectors=60")
# END SAVE_FAILED_SCREEN_C_OWNER
