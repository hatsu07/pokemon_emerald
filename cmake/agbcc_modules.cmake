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
        "SOURCE;ASM_POSTPROCESS"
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

    set(AGBCC_MODULE_ASM_POSTPROCESS_ARGS)
    if(AGBCC_MODULE_ASM_POSTPROCESS)
        list(APPEND AGBCC_MODULE_ASM_POSTPROCESS_ARGS
            --asm-postprocess "${AGBCC_MODULE_ASM_POSTPROCESS}")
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
            ${AGBCC_MODULE_ASM_POSTPROCESS_ARGS}
            ${AGBCC_MODULE_OPT_ARGS}
            ${AGBCC_MODULE_DEFINE_ARGS}
            ${AGBCC_MODULE_SYMBOL_SIZE_ARGS}
        DEPENDS
            "${${VAR_PREFIX}_C_SOURCE}"
            ${AGBCC_PROJECT_HEADERS}
            "${AGBCC_COMPILE_DRIVER}"
            ${AGBCC_MODULE_ASM_POSTPROCESS}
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
add_agbcc_module(MYSTERY_EVENT_SCRIPT mystery_event_script NO_APPEND
    SYMBOL_SIZES
        "MEScrCmd_setstatus=16"
        "MEScrCmd_setenigmaberry=200"
        "MEScrCmd_initramscript=104"
        "MEScrCmd_setrecordmixinggift=44"
        "MEScrCmd_checksum=72"
        "MEScrCmd_crc=76")
add_agbcc_module(WALLCLOCK_CANDIDATE wallclock NO_APPEND
    SYMBOL_SIZES
        "WallClockVblankCallback=20"
        "WallClockMainCallback=28"
        "CalcMinHandDelta=40"
        "AdvanceClock=156"
        "UpdateClockPeriod=72"
        "InitClockWithRtc=124")
add_custom_target(wallclock_candidate DEPENDS "${WALLCLOCK_CANDIDATE_C_OBJECT}")

# Canonical metatile behavior owner; full unlinked static proof passed.
add_agbcc_module(METATILE_BEHAVIOR_CANDIDATE metatile_behavior NO_APPEND)
add_custom_target(metatile_behavior_candidate DEPENDS "${METATILE_BEHAVIOR_CANDIDATE_C_OBJECT}")

# Prospective canonical reset RTC screen owner. Raw linker placement remains
# active until the full owner has static proof.
add_agbcc_module(RESET_RTC_SCREEN_CANDIDATE reset_rtc_screen NO_APPEND)
add_custom_target(reset_rtc_screen_candidate DEPENDS "${RESET_RTC_SCREEN_CANDIDATE_C_OBJECT}")

# Prospective canonical region map owner. Raw linker placement remains active
# until the full owner has static proof.
add_agbcc_module(REGION_MAP_CANDIDATE region_map NO_APPEND)
add_custom_target(region_map_candidate DEPENDS "${REGION_MAP_CANDIDATE_C_OBJECT}")

# SetFlagInVar is materialized from the canonical field-specials owner.
add_agbcc_module(FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK field_tasks_task_run_per_step_callback NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK)
add_custom_target(field_tasks_task_run_per_step_callback_candidate
    DEPENDS "${FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_RUN_TIME_BASED_EVENTS field_tasks_run_time_based_events NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_RUN_TIME_BASED_EVENTS)
add_custom_target(field_tasks_run_time_based_events_candidate
    DEPENDS "${FIELD_TASKS_RUN_TIME_BASED_EVENTS_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_TASK_RUN_TIME_BASED_EVENTS field_tasks_task_run_time_based_events NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_TASK_RUN_TIME_BASED_EVENTS)
add_custom_target(field_tasks_task_run_time_based_events_candidate
    DEPENDS "${FIELD_TASKS_TASK_RUN_TIME_BASED_EVENTS_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_SET_UP field_tasks_set_up NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SET_UP)
add_custom_target(field_tasks_set_up_candidate
    DEPENDS "${FIELD_TASKS_SET_UP_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_ACTIVATE_PER_STEP_CALLBACK field_tasks_activate_per_step_callback NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_ACTIVATE_PER_STEP_CALLBACK)
add_custom_target(field_tasks_activate_per_step_callback_candidate
    DEPENDS "${FIELD_TASKS_ACTIVATE_PER_STEP_CALLBACK_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_RESET_ARGS field_tasks_reset_args NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_RESET_ARGS)
add_custom_target(field_tasks_reset_args_candidate
    DEPENDS "${FIELD_TASKS_RESET_ARGS_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_DUMMY_PER_STEP_CALLBACK field_tasks_dummy_per_step_callback NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_DUMMY_PER_STEP_CALLBACK)
add_custom_target(field_tasks_dummy_per_step_callback_candidate
    DEPENDS "${FIELD_TASKS_DUMMY_PER_STEP_CALLBACK_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_GET_PACIFIDLOG_OFFSETS field_tasks_get_pacifidlog_offsets NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_GET_PACIFIDLOG_OFFSETS)
add_custom_target(field_tasks_get_pacifidlog_offsets_candidate
    DEPENDS "${FIELD_TASKS_GET_PACIFIDLOG_OFFSETS_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_UPDATE_HALF_SUBMERGED field_tasks_update_half_submerged NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_UPDATE_HALF_SUBMERGED)
add_custom_target(field_tasks_update_half_submerged_candidate
    DEPENDS "${FIELD_TASKS_UPDATE_HALF_SUBMERGED_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_UPDATE_FULLY_SUBMERGED field_tasks_update_fully_submerged NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_UPDATE_FULLY_SUBMERGED)
add_custom_target(field_tasks_update_fully_submerged_candidate
    DEPENDS "${FIELD_TASKS_UPDATE_FULLY_SUBMERGED_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_UPDATE_FLOATING field_tasks_update_floating NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_UPDATE_FLOATING)
add_custom_target(field_tasks_update_floating_candidate
    DEPENDS "${FIELD_TASKS_UPDATE_FLOATING_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_STANDING_ON_NEW_PACIFIDLOG field_tasks_standing_on_new_pacifidlog NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_STANDING_ON_NEW_PACIFIDLOG)
add_custom_target(field_tasks_standing_on_new_pacifidlog_candidate
    DEPENDS "${FIELD_TASKS_STANDING_ON_NEW_PACIFIDLOG_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_STANDING_ON_SAME_PACIFIDLOG field_tasks_standing_on_same_pacifidlog NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_STANDING_ON_SAME_PACIFIDLOG)
add_custom_target(field_tasks_standing_on_same_pacifidlog_candidate
    DEPENDS "${FIELD_TASKS_STANDING_ON_SAME_PACIFIDLOG_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_PACIFIDLOG_PER_STEP field_tasks_pacifidlog_per_step NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_PACIFIDLOG_PER_STEP)
add_custom_target(field_tasks_pacifidlog_per_step_candidate
    DEPENDS "${FIELD_TASKS_PACIFIDLOG_PER_STEP_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_SET_LOWERED_FORTREE field_tasks_set_lowered_fortree NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SET_LOWERED_FORTREE)
add_custom_target(field_tasks_set_lowered_fortree_candidate
    DEPENDS "${FIELD_TASKS_SET_LOWERED_FORTREE_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_SET_NORMAL_FORTREE field_tasks_set_normal_fortree NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SET_NORMAL_FORTREE)
add_custom_target(field_tasks_set_normal_fortree_candidate
    DEPENDS "${FIELD_TASKS_SET_NORMAL_FORTREE_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_COORD_IN_ICE_PUZZLE field_tasks_coord_in_ice_puzzle NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_COORD_IN_ICE_PUZZLE)
add_custom_target(field_tasks_coord_in_ice_puzzle_candidate
    DEPENDS "${FIELD_TASKS_COORD_IN_ICE_PUZZLE_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_MARK_ICE_PUZZLE_COORD field_tasks_mark_ice_puzzle_coord NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_MARK_ICE_PUZZLE_COORD)
add_custom_target(field_tasks_mark_ice_puzzle_coord_candidate
    DEPENDS "${FIELD_TASKS_MARK_ICE_PUZZLE_COORD_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_IS_ICE_PUZZLE_COORD_VISITED field_tasks_is_ice_puzzle_coord_visited NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_IS_ICE_PUZZLE_COORD_VISITED)
add_custom_target(field_tasks_is_ice_puzzle_coord_visited_candidate
    DEPENDS "${FIELD_TASKS_IS_ICE_PUZZLE_COORD_VISITED_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_SET_SOOTOPOLIS_CRACKED_ICE field_tasks_set_sootopolis_cracked_ice NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SET_SOOTOPOLIS_CRACKED_ICE)
add_custom_target(field_tasks_set_sootopolis_cracked_ice_candidate
    DEPENDS "${FIELD_TASKS_SET_SOOTOPOLIS_CRACKED_ICE_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_SOOTOPOLIS_ICE_PER_STEP field_tasks_sootopolis_ice_per_step NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SOOTOPOLIS_ICE_PER_STEP)
add_custom_target(field_tasks_sootopolis_ice_per_step_candidate
    DEPENDS "${FIELD_TASKS_SOOTOPOLIS_ICE_PER_STEP_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_ASH_GRASS_PER_STEP field_tasks_ash_grass_per_step NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_ASH_GRASS_PER_STEP)
add_custom_target(field_tasks_ash_grass_per_step_candidate
    DEPENDS "${FIELD_TASKS_ASH_GRASS_PER_STEP_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_SET_CRACKED_FLOOR_HOLE field_tasks_set_cracked_floor_hole NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SET_CRACKED_FLOOR_HOLE)
add_custom_target(field_tasks_set_cracked_floor_hole_candidate
    DEPENDS "${FIELD_TASKS_SET_CRACKED_FLOOR_HOLE_C_OBJECT}")
add_agbcc_module(FIELD_TASKS_CRACKED_FLOOR_PER_STEP field_tasks_cracked_floor_per_step NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_CRACKED_FLOOR_PER_STEP)
add_custom_target(field_tasks_cracked_floor_per_step_candidate
    DEPENDS "${FIELD_TASKS_CRACKED_FLOOR_PER_STEP_C_OBJECT}")

add_agbcc_module(FIELD_TASKS_SET_MUDDY_SLOPE_METATILE field_tasks_set_muddy_slope_metatile NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SET_MUDDY_SLOPE_METATILE)
add_custom_target(field_tasks_set_muddy_slope_metatile_candidate
    DEPENDS "${FIELD_TASKS_SET_MUDDY_SLOPE_METATILE_C_OBJECT}")

add_agbcc_module(FIELD_TASKS_TASK_MUDDY_SLOPE field_tasks_task_muddy_slope NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_TASK_MUDDY_SLOPE)
add_custom_target(field_tasks_task_muddy_slope_candidate
    DEPENDS "${FIELD_TASKS_TASK_MUDDY_SLOPE_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_CLEAR_PLAYER_INPUT field_control_avatar_clear_player_input NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_CLEAR_PLAYER_INPUT)
add_custom_target(field_control_avatar_clear_player_input_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_CLEAR_PLAYER_INPUT_C_OBJECT}")
add_agbcc_module(FIELD_CONTROL_AVATAR_GET_PLAYER_POSITION field_control_avatar_get_player_position NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_PLAYER_POSITION)
add_custom_target(field_control_avatar_get_player_position_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_PLAYER_POSITION_C_OBJECT}")
add_agbcc_module(FIELD_CONTROL_AVATAR_GET_IN_FRONT_POSITION field_control_avatar_get_in_front_position NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_IN_FRONT_POSITION)
add_custom_target(field_control_avatar_get_in_front_position_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_IN_FRONT_POSITION_C_OBJECT}")
add_agbcc_module(FIELD_CONTROL_AVATAR_GET_CURRENT_METATILE_BEHAVIOR field_control_avatar_get_current_metatile_behavior NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_CURRENT_METATILE_BEHAVIOR)
add_custom_target(field_control_avatar_get_current_metatile_behavior_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_CURRENT_METATILE_BEHAVIOR_C_OBJECT}")
add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_START_INTERACTION_SCRIPT field_control_avatar_try_start_interaction_script NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_START_INTERACTION_SCRIPT)
add_custom_target(field_control_avatar_try_start_interaction_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_START_INTERACTION_SCRIPT_C_OBJECT}")
add_agbcc_module(FIELD_CONTROL_AVATAR_GET_INTERACTION_SCRIPT field_control_avatar_get_interaction_script NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_INTERACTION_SCRIPT)
add_custom_target(field_control_avatar_get_interaction_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_INTERACTION_SCRIPT_C_OBJECT}")
add_agbcc_module(FIELD_CONTROL_AVATAR_GET_INTERACTED_LINK_PLAYER_SCRIPT field_control_avatar_get_interacted_link_player_script NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_INTERACTED_LINK_PLAYER_SCRIPT)
add_custom_target(field_control_avatar_get_interacted_link_player_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_INTERACTED_LINK_PLAYER_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_DOWN_SCRIPT field_control_avatar_try_setup_dive_down_script NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TrySetupDiveDownScript=52"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_DOWN_SCRIPT)
add_custom_target(field_control_avatar_try_setup_dive_down_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_DOWN_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_EMERGE_SCRIPT field_control_avatar_try_setup_dive_emerge_script NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TrySetupDiveEmergeScript=64"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_EMERGE_SCRIPT)
add_custom_target(field_control_avatar_try_setup_dive_emerge_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_EMERGE_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_START_STEP_BASED_SCRIPT field_control_avatar_try_start_step_based_script NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryStartStepBasedScript=92"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_START_STEP_BASED_SCRIPT)
add_custom_target(field_control_avatar_try_start_step_based_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_START_STEP_BASED_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_START_COORD_EVENT_SCRIPT field_control_avatar_try_start_coord_event_script NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryStartCoordEventScript=52"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_START_COORD_EVENT_SCRIPT)
add_custom_target(field_control_avatar_try_start_coord_event_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_START_COORD_EVENT_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_START_MISC_WALKING_SCRIPTS field_control_avatar_try_start_misc_walking_scripts NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryStartMiscWalkingScripts=136"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_START_MISC_WALKING_SCRIPTS)
add_custom_target(field_control_avatar_try_start_misc_walking_scripts_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_START_MISC_WALKING_SCRIPTS_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_START_STEP_COUNT_SCRIPT field_control_avatar_try_start_step_count_script NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryStartStepCountScript=316"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_START_STEP_COUNT_SCRIPT)
add_custom_target(field_control_avatar_try_start_step_count_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_START_STEP_COUNT_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_CLEAR_HAPPINESS_STEP_COUNTER field_control_avatar_clear_happiness_step_counter NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "Unref_ClearHappinessStepCounter=20"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_CLEAR_HAPPINESS_STEP_COUNTER)
add_custom_target(field_control_avatar_clear_happiness_step_counter_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_CLEAR_HAPPINESS_STEP_COUNTER_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_UPDATE_HAPPINESS_STEP_COUNTER field_control_avatar_update_happiness_step_counter NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "UpdateHappinessStepCounter=60"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_UPDATE_HAPPINESS_STEP_COUNTER)
add_custom_target(field_control_avatar_update_happiness_step_counter_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_UPDATE_HAPPINESS_STEP_COUNTER_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_CLEAR_POISON_STEP_COUNTER field_control_avatar_clear_poison_step_counter NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "ClearPoisonStepCounter=20"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_CLEAR_POISON_STEP_COUNTER)
add_custom_target(field_control_avatar_clear_poison_step_counter_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_CLEAR_POISON_STEP_COUNTER_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_UPDATE_POISON_STEP_COUNTER field_control_avatar_update_poison_step_counter NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "UpdatePoisonStepCounter=72"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_UPDATE_POISON_STEP_COUNTER)
add_custom_target(field_control_avatar_update_poison_step_counter_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_UPDATE_POISON_STEP_COUNTER_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_RESTART_WILD_ENCOUNTER_IMMUNITY_STEPS field_control_avatar_restart_wild_encounter_immunity_steps NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "RestartWildEncounterImmunitySteps=12"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_RESTART_WILD_ENCOUNTER_IMMUNITY_STEPS)
add_custom_target(field_control_avatar_restart_wild_encounter_immunity_steps_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_RESTART_WILD_ENCOUNTER_IMMUNITY_STEPS_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_CHECK_STANDARD_WILD_ENCOUNTER field_control_avatar_check_standard_wild_encounter NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "CheckStandardWildEncounter=80"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_CHECK_STANDARD_WILD_ENCOUNTER)
add_custom_target(field_control_avatar_check_standard_wild_encounter_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_CHECK_STANDARD_WILD_ENCOUNTER_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_ARROW_WARP field_control_avatar_try_arrow_warp NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryArrowWarp=100"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_ARROW_WARP)
add_custom_target(field_control_avatar_try_arrow_warp_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_ARROW_WARP_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_START_WARP_EVENT_SCRIPT field_control_avatar_try_start_warp_event_script NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryStartWarpEventScript=248"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_START_WARP_EVENT_SCRIPT)
add_custom_target(field_control_avatar_try_start_warp_event_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_START_WARP_EVENT_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_IS_WARP_METATILE_BEHAVIOR field_control_avatar_is_warp_metatile_behavior NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "IsWarpMetatileBehavior=160"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_IS_WARP_METATILE_BEHAVIOR)
add_custom_target(field_control_avatar_is_warp_metatile_behavior_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_IS_WARP_METATILE_BEHAVIOR_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_IS_ARROW_WARP_METATILE_BEHAVIOR field_control_avatar_is_arrow_warp_metatile_behavior NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "IsArrowWarpMetatileBehavior=88"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_IS_ARROW_WARP_METATILE_BEHAVIOR)
add_custom_target(field_control_avatar_is_arrow_warp_metatile_behavior_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_IS_ARROW_WARP_METATILE_BEHAVIOR_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_MAP_POSITION field_control_avatar_get_warp_event_at_map_position NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "GetWarpEventAtMapPosition=36"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_MAP_POSITION)
add_custom_target(field_control_avatar_get_warp_event_at_map_position_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_MAP_POSITION_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_SETUP_WARP field_control_avatar_setup_warp NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "SetupWarp=200"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_SETUP_WARP)
add_custom_target(field_control_avatar_setup_warp_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_SETUP_WARP_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_DOOR_WARP field_control_avatar_try_door_warp NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryDoorWarp=140"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_DOOR_WARP)
add_custom_target(field_control_avatar_try_door_warp_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_DOOR_WARP_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_POSITION field_control_avatar_get_warp_event_at_position NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "GetWarpEventAtPosition=72"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_POSITION)
add_custom_target(field_control_avatar_get_warp_event_at_position_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_POSITION_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_RUN_COORD_EVENT_SCRIPT field_control_avatar_try_run_coord_event_script NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TryRunCoordEventScript=64"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_RUN_COORD_EVENT_SCRIPT)
add_custom_target(field_control_avatar_try_run_coord_event_script_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_RUN_COORD_EVENT_SCRIPT_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_POSITION field_control_avatar_get_coord_event_script_at_position NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "GetCoordEventScriptAtPosition=104"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_POSITION)
add_custom_target(field_control_avatar_get_coord_event_script_at_position_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_POSITION_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_MAP_POSITION field_control_avatar_get_coord_event_script_at_map_position NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "GetCoordEventScriptAtMapPosition=40"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_MAP_POSITION)
add_custom_target(field_control_avatar_get_coord_event_script_at_map_position_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_MAP_POSITION_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_BACKGROUND_EVENT_AT_POSITION field_control_avatar_get_background_event_at_position NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "GetBackgroundEventAtPosition=80"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_BACKGROUND_EVENT_AT_POSITION)
add_custom_target(field_control_avatar_get_background_event_at_position_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_BACKGROUND_EVENT_AT_POSITION_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_DIVE_WARP field_control_avatar_dive_warp NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "dive_warp=124"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_DIVE_WARP)
add_custom_target(field_control_avatar_dive_warp_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_DIVE_WARP_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_TRY_SET_DIVE_WARP field_control_avatar_try_set_dive_warp NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "TrySetDiveWarp=152"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_TRY_SET_DIVE_WARP)
add_custom_target(field_control_avatar_try_set_dive_warp_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_TRY_SET_DIVE_WARP_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_EVENT_OBJECT_SCRIPT_POINTER_PLAYER_FACING field_control_avatar_get_event_object_script_pointer_player_facing NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "GetEventObjectScriptPointerPlayerFacing=60"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_EVENT_OBJECT_SCRIPT_POINTER_PLAYER_FACING)
add_custom_target(field_control_avatar_get_event_object_script_pointer_player_facing_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_GET_EVENT_OBJECT_SCRIPT_POINTER_PLAYER_FACING_C_OBJECT}")

add_agbcc_module(FIELD_CONTROL_AVATAR_SET_CABLE_CLUB_WARP field_control_avatar_set_cable_club_warp NO_APPEND
    SOURCE field_control_avatar
    SYMBOL_SIZES
        "SetCableClubWarp=68"
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_SET_CABLE_CLUB_WARP)
add_custom_target(field_control_avatar_set_cable_club_warp_candidate
    DEPENDS "${FIELD_CONTROL_AVATAR_SET_CABLE_CLUB_WARP_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SET_FLAG_IN_VAR field_specials_set_flag_in_var NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_FLAG_IN_VAR)
add_agbcc_module(FIELD_SPECIALS_GET_WEEK_COUNT field_specials_get_week_count NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_WEEK_COUNT)
add_custom_target(field_specials_get_week_count_candidate
    DEPENDS "${FIELD_SPECIALS_GET_WEEK_COUNT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_GET_LEAD_MON_FRIENDSHIP_SCORE field_specials_get_lead_mon_friendship_score NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_LEAD_MON_FRIENDSHIP_SCORE)
add_custom_target(field_specials_get_lead_mon_friendship_score_candidate
    DEPENDS "${FIELD_SPECIALS_GET_LEAD_MON_FRIENDSHIP_SCORE_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_CB2_FIELD_SHOW_REGION_MAP field_specials_cb2_field_show_region_map NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CB2_FIELD_SHOW_REGION_MAP)
add_custom_target(field_specials_cb2_field_show_region_map_candidate
    DEPENDS "${FIELD_SPECIALS_CB2_FIELD_SHOW_REGION_MAP_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_FIELD_SHOW_REGION_MAP field_specials_field_show_region_map NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FIELD_SHOW_REGION_MAP)
add_custom_target(field_specials_field_show_region_map_candidate
    DEPENDS "${FIELD_SPECIALS_FIELD_SHOW_REGION_MAP_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_DO_LOTTERY_CORNER_COMPUTER_EFFECT field_specials_do_lottery_corner_computer_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_DO_LOTTERY_CORNER_COMPUTER_EFFECT)
add_custom_target(field_specials_do_lottery_corner_computer_effect_candidate
    DEPENDS "${FIELD_SPECIALS_DO_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_TASK_PC_TURN_ON_EFFECT field_specials_task_pc_turn_on_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_PC_TURN_ON_EFFECT)
add_custom_target(field_specials_task_pc_turn_on_effect_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_PC_TURN_ON_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_PC_TURN_ON_EFFECT_0 field_specials_pc_turn_on_effect_0 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PC_TURN_ON_EFFECT_0)
add_custom_target(field_specials_pc_turn_on_effect_0_candidate
    DEPENDS "${FIELD_SPECIALS_PC_TURN_ON_EFFECT_0_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_PC_TURN_ON_EFFECT_1 field_specials_pc_turn_on_effect_1 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PC_TURN_ON_EFFECT_1)
add_custom_target(field_specials_pc_turn_on_effect_1_candidate
    DEPENDS "${FIELD_SPECIALS_PC_TURN_ON_EFFECT_1_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_DO_PC_TURN_OFF_EFFECT field_specials_do_pc_turn_off_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_DO_PC_TURN_OFF_EFFECT)
add_custom_target(field_specials_do_pc_turn_off_effect_candidate
    DEPENDS "${FIELD_SPECIALS_DO_PC_TURN_OFF_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_PC_TURN_OFF_EFFECT field_specials_pc_turn_off_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PC_TURN_OFF_EFFECT)
add_custom_target(field_specials_pc_turn_off_effect_candidate
    DEPENDS "${FIELD_SPECIALS_PC_TURN_OFF_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_DO_PC_TURN_ON_EFFECT field_specials_do_pc_turn_on_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_DO_PC_TURN_ON_EFFECT)
add_custom_target(field_specials_do_pc_turn_on_effect_candidate
    DEPENDS "${FIELD_SPECIALS_DO_PC_TURN_ON_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_TASK_LOTTERY_CORNER_COMPUTER_EFFECT field_specials_task_lottery_corner_computer_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_LOTTERY_CORNER_COMPUTER_EFFECT)
add_custom_target(field_specials_task_lottery_corner_computer_effect_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_LOTTERY_CORNER_COMPUTER_EFFECT field_specials_lottery_corner_computer_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_LOTTERY_CORNER_COMPUTER_EFFECT)
add_custom_target(field_specials_lottery_corner_computer_effect_candidate
    DEPENDS "${FIELD_SPECIALS_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_END_LOTTERY_CORNER_COMPUTER_EFFECT field_specials_end_lottery_corner_computer_effect NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_END_LOTTERY_CORNER_COMPUTER_EFFECT)
add_custom_target(field_specials_end_lottery_corner_computer_effect_candidate
    DEPENDS "${FIELD_SPECIALS_END_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_RESET_TRICK_HOUSE_END_ROOM_FLAG field_specials_reset_trick_house_end_room_flag NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_RESET_TRICK_HOUSE_END_ROOM_FLAG)
add_custom_target(field_specials_reset_trick_house_end_room_flag_candidate
    DEPENDS "${FIELD_SPECIALS_RESET_TRICK_HOUSE_END_ROOM_FLAG_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_SET_TRICK_HOUSE_END_ROOM_FLAG field_specials_set_trick_house_end_room_flag NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_TRICK_HOUSE_END_ROOM_FLAG)
add_custom_target(field_specials_set_trick_house_end_room_flag_candidate
    DEPENDS "${FIELD_SPECIALS_SET_TRICK_HOUSE_END_ROOM_FLAG_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_SET_PC_BOX_TO_SEND_MON field_specials_set_pc_box_to_send_mon NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_PC_BOX_TO_SEND_MON
    SYMBOL_SIZES SetPCBoxToSendMon=12)
add_custom_target(field_specials_set_pc_box_to_send_mon_candidate
    DEPENDS "${FIELD_SPECIALS_SET_PC_BOX_TO_SEND_MON_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_GET_PC_BOX_TO_SEND_MON field_specials_get_pc_box_to_send_mon NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_PC_BOX_TO_SEND_MON
    SYMBOL_SIZES GetPCBoxToSendMon=12)
add_custom_target(field_specials_get_pc_box_to_send_mon_candidate
    DEPENDS "${FIELD_SPECIALS_GET_PC_BOX_TO_SEND_MON_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SHOULD_SHOW_BOX_WAS_FULL_MESSAGE field_specials_should_show_box_was_full_message NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_SHOW_BOX_WAS_FULL_MESSAGE
    SYMBOL_SIZES ShouldShowBoxWasFullMessage=68)
add_custom_target(field_specials_should_show_box_was_full_message_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_SHOW_BOX_WAS_FULL_MESSAGE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_IS_DESTINATION_BOX_FULL field_specials_is_destination_box_full NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IS_DESTINATION_BOX_FULL
    SYMBOL_SIZES IsDestinationBoxFull=132)
add_custom_target(field_specials_is_destination_box_full_candidate
    DEPENDS "${FIELD_SPECIALS_IS_DESTINATION_BOX_FULL_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_CREATE_UNUSUAL_WEATHER_EVENT field_specials_create_unusual_weather_event NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CREATE_UNUSUAL_WEATHER_EVENT
    SYMBOL_SIZES CreateUnusualWeatherEvent=144)
add_custom_target(field_specials_create_unusual_weather_event_candidate
    DEPENDS "${FIELD_SPECIALS_CREATE_UNUSUAL_WEATHER_EVENT_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_GET_UNUSUAL_WEATHER_MAP_NAME_AND_TYPE field_specials_get_unusual_weather_map_name_and_type NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_UNUSUAL_WEATHER_MAP_NAME_AND_TYPE
    SYMBOL_SIZES GetUnusualWeatherMapNameAndType=60)
add_custom_target(field_specials_get_unusual_weather_map_name_and_type_candidate
    DEPENDS "${FIELD_SPECIALS_GET_UNUSUAL_WEATHER_MAP_NAME_AND_TYPE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_UNUSUAL_WEATHER_HAS_EXPIRED field_specials_unusual_weather_has_expired NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UNUSUAL_WEATHER_HAS_EXPIRED
    SYMBOL_SIZES UnusualWeatherHasExpired=212)
add_custom_target(field_specials_unusual_weather_has_expired_candidate
    DEPENDS "${FIELD_SPECIALS_UNUSUAL_WEATHER_HAS_EXPIRED_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_UNUSED_SET_WEATHER_SUNNY field_specials_unused_set_weather_sunny NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UNUSED_SET_WEATHER_SUNNY
    SYMBOL_SIZES Unused_SetWeatherSunny=12)
add_custom_target(field_specials_unused_set_weather_sunny_candidate
    DEPENDS "${FIELD_SPECIALS_UNUSED_SET_WEATHER_SUNNY_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_GET_MART_EMPLOYEE_OBJECT_EVENT_ID field_specials_get_mart_employee_object_event_id NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_MART_EMPLOYEE_OBJECT_EVENT_ID
    SYMBOL_SIZES GetMartEmployeeObjectEventId=80)
add_custom_target(field_specials_get_mart_employee_object_event_id_candidate
    DEPENDS "${FIELD_SPECIALS_GET_MART_EMPLOYEE_OBJECT_EVENT_ID_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_IS_TRAINER_REGISTERED field_specials_is_trainer_registered NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IS_TRAINER_REGISTERED
    SYMBOL_SIZES IsTrainerRegistered=52)
add_custom_target(field_specials_is_trainer_registered_candidate
    DEPENDS "${FIELD_SPECIALS_IS_TRAINER_REGISTERED_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SHOULD_DISTRIBUTE_EON_TICKET field_specials_should_distribute_eon_ticket NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_DISTRIBUTE_EON_TICKET
    SYMBOL_SIZES ShouldDistributeEonTicket=32)
add_custom_target(field_specials_should_distribute_eon_ticket_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_DISTRIBUTE_EON_TICKET_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_BATTLE_TOWER_RECONNECT_LINK field_specials_battle_tower_reconnect_link NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BATTLE_TOWER_RECONNECT_LINK
    SYMBOL_SIZES BattleTowerReconnectLink=52)
add_custom_target(field_specials_battle_tower_reconnect_link_candidate
    DEPENDS "${FIELD_SPECIALS_BATTLE_TOWER_RECONNECT_LINK_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER field_specials_link_retire_status_with_battle_tower_partner NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER
    SYMBOL_SIZES LinkRetireStatusWithBattleTowerPartner=20)
add_custom_target(field_specials_link_retire_status_with_battle_tower_partner_candidate
    DEPENDS "${FIELD_SPECIALS_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_TASK_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER field_specials_task_link_retire_status_with_battle_tower_partner NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER
    SYMBOL_SIZES Task_LinkRetireStatusWithBattleTowerPartner=604)
add_custom_target(field_specials_task_link_retire_status_with_battle_tower_partner_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SCRIPT_DO_RAYQUAZA_SCENE field_specials_script_do_rayquaza_scene NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCRIPT_DO_RAYQUAZA_SCENE
    SYMBOL_SIZES Script_DoRayquazaScene=52)
add_custom_target(field_specials_script_do_rayquaza_scene_candidate
    DEPENDS "${FIELD_SPECIALS_SCRIPT_DO_RAYQUAZA_SCENE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_LOOP_WING_FLAP_SE field_specials_loop_wing_flap_se NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_LOOP_WING_FLAP_SE
    SYMBOL_SIZES LoopWingFlapSE=24)
add_custom_target(field_specials_loop_wing_flap_se_candidate
    DEPENDS "${FIELD_SPECIALS_LOOP_WING_FLAP_SE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_TASK_LOOP_WING_FLAP_SE field_specials_task_loop_wing_flap_se NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_LOOP_WING_FLAP_SE
    SYMBOL_SIZES Task_LoopWingFlapSE=92)
add_custom_target(field_specials_task_loop_wing_flap_se_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_LOOP_WING_FLAP_SE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_CLOSE_BATTLE_PIKE_CURTAIN field_specials_close_battle_pike_curtain NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CLOSE_BATTLE_PIKE_CURTAIN
    SYMBOL_SIZES CloseBattlePikeCurtain=48)
add_custom_target(field_specials_close_battle_pike_curtain_candidate
    DEPENDS "${FIELD_SPECIALS_CLOSE_BATTLE_PIKE_CURTAIN_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_TASK_CLOSE_BATTLE_PIKE_CURTAIN field_specials_task_close_battle_pike_curtain NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_CLOSE_BATTLE_PIKE_CURTAIN
    SYMBOL_SIZES Task_CloseBattlePikeCurtain=184)
add_custom_target(field_specials_task_close_battle_pike_curtain_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_CLOSE_BATTLE_PIKE_CURTAIN_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_GET_BATTLE_PYRAMID_HINT field_specials_get_battle_pyramid_hint NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_BATTLE_PYRAMID_HINT
    SYMBOL_SIZES GetBattlePyramidHint=56)
add_custom_target(field_specials_get_battle_pyramid_hint_candidate
    DEPENDS "${FIELD_SPECIALS_GET_BATTLE_PYRAMID_HINT_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_RESET_HEAL_LOCATION_FROM_DEWFORD field_specials_reset_heal_location_from_dewford NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_RESET_HEAL_LOCATION_FROM_DEWFORD
    SYMBOL_SIZES ResetHealLocationFromDewford=32)
add_custom_target(field_specials_reset_heal_location_from_dewford_candidate
    DEPENDS "${FIELD_SPECIALS_RESET_HEAL_LOCATION_FROM_DEWFORD_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_IN_POKEMON_CENTER field_specials_in_pokemon_center NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IN_POKEMON_CENTER
    SYMBOL_SIZES InPokemonCenter=80)
add_custom_target(field_specials_in_pokemon_center_candidate
    DEPENDS "${FIELD_SPECIALS_IN_POKEMON_CENTER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_RESET_FAN_CLUB field_specials_reset_fan_club NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_RESET_FAN_CLUB
    SYMBOL_SIZES ResetFanClub=32)
add_custom_target(field_specials_reset_fan_club_candidate
    DEPENDS "${FIELD_SPECIALS_RESET_FAN_CLUB_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_TRY_LOSE_FANS_FROM_PLAY_TIME_AFTER_LINK_BATTLE field_specials_try_lose_fans_from_play_time_after_link_battle NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TRY_LOSE_FANS_FROM_PLAY_TIME_AFTER_LINK_BATTLE
    SYMBOL_SIZES TryLoseFansFromPlayTimeAfterLinkBattle=48)
add_custom_target(field_specials_try_lose_fans_from_play_time_after_link_battle_candidate
    DEPENDS "${FIELD_SPECIALS_TRY_LOSE_FANS_FROM_PLAY_TIME_AFTER_LINK_BATTLE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_UPDATE_TRAINER_FAN_CLUB_GAME_CLEAR field_specials_update_trainer_fan_club_game_clear NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UPDATE_TRAINER_FAN_CLUB_GAME_CLEAR
    SYMBOL_SIZES UpdateTrainerFanClubGameClear=124)
add_custom_target(field_specials_update_trainer_fan_club_game_clear_candidate
    DEPENDS "${FIELD_SPECIALS_UPDATE_TRAINER_FAN_CLUB_GAME_CLEAR_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_TRY_GAIN_NEW_FAN_FROM_COUNTER field_specials_try_gain_new_fan_from_counter NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TRY_GAIN_NEW_FAN_FROM_COUNTER
    SYMBOL_SIZES TryGainNewFanFromCounter=152)
add_custom_target(field_specials_try_gain_new_fan_from_counter_candidate
    DEPENDS "${FIELD_SPECIALS_TRY_GAIN_NEW_FAN_FROM_COUNTER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_PLAYER_GAIN_RANDOM_TRAINER_FAN field_specials_player_gain_random_trainer_fan NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PLAYER_GAIN_RANDOM_TRAINER_FAN
    SYMBOL_SIZES PlayerGainRandomTrainerFan=140)
add_custom_target(field_specials_player_gain_random_trainer_fan_candidate
    DEPENDS "${FIELD_SPECIALS_PLAYER_GAIN_RANDOM_TRAINER_FAN_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_PLAYER_LOSE_RANDOM_TRAINER_FAN field_specials_player_lose_random_trainer_fan NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PLAYER_LOSE_RANDOM_TRAINER_FAN
    SYMBOL_SIZES PlayerLoseRandomTrainerFan=168)
add_custom_target(field_specials_player_lose_random_trainer_fan_candidate
    DEPENDS "${FIELD_SPECIALS_PLAYER_LOSE_RANDOM_TRAINER_FAN_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_GET_NUM_MOVED_LILYCOVE_FAN_CLUB_MEMBERS field_specials_get_num_moved_lilycove_fan_club_members NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_NUM_MOVED_LILYCOVE_FAN_CLUB_MEMBERS
    SYMBOL_SIZES GetNumMovedLilycoveFanClubMembers=64)
add_custom_target(field_specials_get_num_moved_lilycove_fan_club_members_candidate
    DEPENDS "${FIELD_SPECIALS_GET_NUM_MOVED_LILYCOVE_FAN_CLUB_MEMBERS_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_UPDATE_MOVED_LILYCOVE_FAN_CLUB_MEMBERS field_specials_update_moved_lilycove_fan_club_members NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UPDATE_MOVED_LILYCOVE_FAN_CLUB_MEMBERS
    SYMBOL_SIZES UpdateMovedLilycoveFanClubMembers=120)
add_custom_target(field_specials_update_moved_lilycove_fan_club_members_candidate
    DEPENDS "${FIELD_SPECIALS_UPDATE_MOVED_LILYCOVE_FAN_CLUB_MEMBERS_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SHOULD_MOVE_LILYCOVE_FAN_CLUB_MEMBER field_specials_should_move_lilycove_fan_club_member NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_MOVE_LILYCOVE_FAN_CLUB_MEMBER
    SYMBOL_SIZES ShouldMoveLilycoveFanClubMember=36)
add_custom_target(field_specials_should_move_lilycove_fan_club_member_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_MOVE_LILYCOVE_FAN_CLUB_MEMBER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SET_INITIAL_FANS_OF_PLAYER field_specials_set_initial_fans_of_player NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_INITIAL_FANS_OF_PLAYER
    SYMBOL_SIZES SetInitialFansOfPlayer=48)
add_custom_target(field_specials_set_initial_fans_of_player_candidate
    DEPENDS "${FIELD_SPECIALS_SET_INITIAL_FANS_OF_PLAYER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_BUFFER_STREAK_TRAINER_TEXT field_specials_buffer_streak_trainer_text NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_STREAK_TRAINER_TEXT
    SYMBOL_SIZES BufferStreakTrainerText=124)
add_custom_target(field_specials_buffer_streak_trainer_text_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_STREAK_TRAINER_TEXT_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_BUFFER_FAN_CLUB_TRAINER_NAME field_specials_buffer_fan_club_trainer_name NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_FAN_CLUB_TRAINER_NAME
    SYMBOL_SIZES BufferFanClubTrainerName_=204)
add_custom_target(field_specials_buffer_fan_club_trainer_name_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_FAN_CLUB_TRAINER_NAME_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_UPDATE_TRAINER_FANS_AFTER_LINK_BATTLE field_specials_update_trainer_fans_after_link_battle NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UPDATE_TRAINER_FANS_AFTER_LINK_BATTLE
    SYMBOL_SIZES UpdateTrainerFansAfterLinkBattle=52)
add_custom_target(field_specials_update_trainer_fans_after_link_battle_candidate
    DEPENDS "${FIELD_SPECIALS_UPDATE_TRAINER_FANS_AFTER_LINK_BATTLE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_DID_PLAYER_GET_FIRST_FANS field_specials_did_player_get_first_fans NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_DID_PLAYER_GET_FIRST_FANS
    SYMBOL_SIZES DidPlayerGetFirstFans=28)
add_custom_target(field_specials_did_player_get_first_fans_candidate
    DEPENDS "${FIELD_SPECIALS_DID_PLAYER_GET_FIRST_FANS_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SET_PLAYER_GOT_FIRST_FANS field_specials_set_player_got_first_fans NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_PLAYER_GOT_FIRST_FANS
    SYMBOL_SIZES SetPlayerGotFirstFans=28)
add_custom_target(field_specials_set_player_got_first_fans_candidate
    DEPENDS "${FIELD_SPECIALS_SET_PLAYER_GOT_FIRST_FANS_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SCRIPT_TRY_GAIN_NEW_FAN_FROM_COUNTER field_specials_script_try_gain_new_fan_from_counter NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCRIPT_TRY_GAIN_NEW_FAN_FROM_COUNTER
    SYMBOL_SIZES Script_TryGainNewFanFromCounter=24)
add_custom_target(field_specials_script_try_gain_new_fan_from_counter_candidate
    DEPENDS "${FIELD_SPECIALS_SCRIPT_TRY_GAIN_NEW_FAN_FROM_COUNTER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_LEAD_MON_HAS_EFFORT_RIBBON field_specials_lead_mon_has_effort_ribbon NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_LEAD_MON_HAS_EFFORT_RIBBON
    SYMBOL_SIZES LeadMonHasEffortRibbon=40)
add_custom_target(field_specials_lead_mon_has_effort_ribbon_candidate
    DEPENDS "${FIELD_SPECIALS_LEAD_MON_HAS_EFFORT_RIBBON_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_GIVE_LEAD_MON_EFFORT_RIBBON field_specials_give_lead_mon_effort_ribbon NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GIVE_LEAD_MON_EFFORT_RIBBON
    SYMBOL_SIZES GiveLeadMonEffortRibbon=88)
add_custom_target(field_specials_give_lead_mon_effort_ribbon_candidate
    DEPENDS "${FIELD_SPECIALS_GIVE_LEAD_MON_EFFORT_RIBBON_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_ARE_LEAD_MON_EVS_MAXED_OUT field_specials_are_lead_mon_evs_maxed_out NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_ARE_LEAD_MON_EVS_MAXED_OUT
    SYMBOL_SIZES Special_AreLeadMonEVsMaxedOut=52)
add_custom_target(field_specials_are_lead_mon_evs_maxed_out_candidate
    DEPENDS "${FIELD_SPECIALS_ARE_LEAD_MON_EVS_MAXED_OUT_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_TRY_UPDATE_RUSTURF_TUNNEL_STATE field_specials_try_update_rusturf_tunnel_state NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TRY_UPDATE_RUSTURF_TUNNEL_STATE
    SYMBOL_SIZES TryUpdateRusturfTunnelState=96)
add_custom_target(field_specials_try_update_rusturf_tunnel_state_candidate
    DEPENDS "${FIELD_SPECIALS_TRY_UPDATE_RUSTURF_TUNNEL_STATE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SET_SHOAL_ITEM_FLAG field_specials_set_shoal_item_flag NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_SHOAL_ITEM_FLAG
    SYMBOL_SIZES SetShoalItemFlag=16)
add_custom_target(field_specials_set_shoal_item_flag_candidate
    DEPENDS "${FIELD_SPECIALS_SET_SHOAL_ITEM_FLAG_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_PUT_ZIGZAGOON_IN_PLAYER_PARTY field_specials_put_zigzagoon_in_player_party NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PUT_ZIGZAGOON_IN_PLAYER_PARTY
    SYMBOL_SIZES PutZigzagoonInPlayerParty=108)
add_custom_target(field_specials_put_zigzagoon_in_player_party_candidate
    DEPENDS "${FIELD_SPECIALS_PUT_ZIGZAGOON_IN_PLAYER_PARTY_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_IS_STARTER_IN_PARTY field_specials_is_starter_in_party NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IS_STARTER_IN_PARTY
    SYMBOL_SIZES IsStarterInParty=88)
add_custom_target(field_specials_is_starter_in_party_candidate
    DEPENDS "${FIELD_SPECIALS_IS_STARTER_IN_PARTY_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SCRIPT_CHECK_FREE_POKEMON_STORAGE_SPACE field_specials_script_check_free_pokemon_storage_space NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCRIPT_CHECK_FREE_POKEMON_STORAGE_SPACE
    SYMBOL_SIZES ScriptCheckFreePokemonStorageSpace=16)
add_custom_target(field_specials_script_check_free_pokemon_storage_space_candidate
    DEPENDS "${FIELD_SPECIALS_SCRIPT_CHECK_FREE_POKEMON_STORAGE_SPACE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_IS_POKERUS_IN_PARTY field_specials_is_pokerus_in_party NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IS_POKERUS_IN_PARTY
    SYMBOL_SIZES IsPokerusInParty=32)
add_custom_target(field_specials_is_pokerus_in_party_candidate
    DEPENDS "${FIELD_SPECIALS_IS_POKERUS_IN_PARTY_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SHAKE_CAMERA field_specials_shake_camera NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHAKE_CAMERA
    SYMBOL_SIZES ShakeCamera=92)
add_custom_target(field_specials_shake_camera_candidate
    DEPENDS "${FIELD_SPECIALS_SHAKE_CAMERA_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_TASK_SHAKE_CAMERA field_specials_task_shake_camera NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_SHAKE_CAMERA
    SYMBOL_SIZES Task_ShakeCamera=100)
add_custom_target(field_specials_task_shake_camera_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_SHAKE_CAMERA_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_STOP_CAMERA_SHAKE field_specials_stop_camera_shake NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_STOP_CAMERA_SHAKE
    SYMBOL_SIZES StopCameraShake=20)
add_custom_target(field_specials_stop_camera_shake_candidate
    DEPENDS "${FIELD_SPECIALS_STOP_CAMERA_SHAKE_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_FOUND_BLACK_GLASSES field_specials_found_black_glasses NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FOUND_BLACK_GLASSES
    SYMBOL_SIZES FoundBlackGlasses=20)
add_custom_target(field_specials_found_black_glasses_candidate
    DEPENDS "${FIELD_SPECIALS_FOUND_BLACK_GLASSES_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SET_ROUTE119_WEATHER field_specials_set_route119_weather NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_ROUTE119_WEATHER
    SYMBOL_SIZES SetRoute119Weather=32)
add_custom_target(field_specials_set_route119_weather_candidate
    DEPENDS "${FIELD_SPECIALS_SET_ROUTE119_WEATHER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SET_ROUTE123_WEATHER field_specials_set_route123_weather NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_ROUTE123_WEATHER
    SYMBOL_SIZES SetRoute123Weather=32)
add_custom_target(field_specials_set_route123_weather_candidate
    DEPENDS "${FIELD_SPECIALS_SET_ROUTE123_WEATHER_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_GET_LEAD_MON_INDEX field_specials_get_lead_mon_index NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_LEAD_MON_INDEX
    SYMBOL_SIZES GetLeadMonIndex=88)
add_custom_target(field_specials_get_lead_mon_index_candidate
    DEPENDS "${FIELD_SPECIALS_GET_LEAD_MON_INDEX_C_OBJECT}")

add_agbcc_module(FIELD_SPECIALS_SCRIPT_GET_PARTY_MON_SPECIES field_specials_script_get_party_mon_species NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCRIPT_GET_PARTY_MON_SPECIES
    SYMBOL_SIZES ScriptGetPartyMonSpecies=40)
add_custom_target(field_specials_script_get_party_mon_species_candidate
    DEPENDS "${FIELD_SPECIALS_SCRIPT_GET_PARTY_MON_SPECIES_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TRY_INIT_BATTLE_TOWER_AWARD_MAN_OBJECT_EVENT field_specials_try_init_battle_tower_award_man_object_event NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TRY_INIT_BATTLE_TOWER_AWARD_MAN_OBJECT_EVENT
    SYMBOL_SIZES TryInitBattleTowerAwardManObjectEvent=4)
add_custom_target(field_specials_try_init_battle_tower_award_man_object_event_candidate
    DEPENDS "${FIELD_SPECIALS_TRY_INIT_BATTLE_TOWER_AWARD_MAN_OBJECT_EVENT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_DAYS_UNTIL_PACIFIDLOG_TM_AVAILABLE field_specials_get_days_until_pacifidlog_tm_available NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_DAYS_UNTIL_PACIFIDLOG_TM_AVAILABLE
    SYMBOL_SIZES GetDaysUntilPacifidlogTMAvailable=72)
add_custom_target(field_specials_get_days_until_pacifidlog_tm_available_candidate
    DEPENDS "${FIELD_SPECIALS_GET_DAYS_UNTIL_PACIFIDLOG_TM_AVAILABLE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SET_PACIFIDLOG_TM_RECEIVED_DAY field_specials_set_pacifidlog_tm_received_day NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_PACIFIDLOG_TM_RECEIVED_DAY
    SYMBOL_SIZES SetPacifidlogTMReceivedDay=28)
add_custom_target(field_specials_set_pacifidlog_tm_received_day_candidate
    DEPENDS "${FIELD_SPECIALS_SET_PACIFIDLOG_TM_RECEIVED_DAY_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_MON_OT_NAME_MATCHES_PLAYER field_specials_mon_ot_name_matches_player NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_MON_OT_NAME_MATCHES_PLAYER
    SYMBOL_SIZES MonOTNameMatchesPlayer=68)
add_custom_target(field_specials_mon_ot_name_matches_player_candidate
    DEPENDS "${FIELD_SPECIALS_MON_OT_NAME_MATCHES_PLAYER_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_BUFFER_LOTTO_TICKET_NUMBER field_specials_buffer_lotto_ticket_number NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_LOTTO_TICKET_NUMBER
    SYMBOL_SIZES BufferLottoTicketNumber=168)
add_custom_target(field_specials_buffer_lotto_ticket_number_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_LOTTO_TICKET_NUMBER_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_MYSTERY_GIFT_CARD_STAT field_specials_get_mystery_gift_card_stat NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_MYSTERY_GIFT_CARD_STAT
    SYMBOL_SIZES GetMysteryGiftCardStat=108)
add_custom_target(field_specials_get_mystery_gift_card_stat_candidate
    DEPENDS "${FIELD_SPECIALS_GET_MYSTERY_GIFT_CARD_STAT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_BUFFER_TMHM_MOVE_NAME field_specials_buffer_tmhm_move_name NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_TMHM_MOVE_NAME
    SYMBOL_SIZES BufferTMHMMoveName=72)
add_custom_target(field_specials_buffer_tmhm_move_name_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_TMHM_MOVE_NAME_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_IS_BAD_EGG_IN_PARTY field_specials_is_bad_egg_in_party NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IS_BAD_EGG_IN_PARTY
    SYMBOL_SIZES IsBadEggInParty=64)
add_custom_target(field_specials_is_bad_egg_in_party_candidate
    DEPENDS "${FIELD_SPECIALS_IS_BAD_EGG_IN_PARTY_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_IN_MULTI_BATTLE_ROOM field_specials_in_multi_battle_room NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IN_MULTI_BATTLE_ROOM
    SYMBOL_SIZES InMultiBattleRoom=52)
add_custom_target(field_specials_in_multi_battle_room_candidate
    DEPENDS "${FIELD_SPECIALS_IN_MULTI_BATTLE_ROOM_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_OFFSET_CAMERA_FOR_BATTLE field_specials_offset_camera_for_battle NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_OFFSET_CAMERA_FOR_BATTLE
    SYMBOL_SIZES OffsetCameraForBattle=20)
add_custom_target(field_specials_offset_camera_for_battle_candidate
    DEPENDS "${FIELD_SPECIALS_OFFSET_CAMERA_FOR_BATTLE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SET_DEPARTMENT_STORE_FLOOR_VAR field_specials_set_department_store_floor_var NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_DEPARTMENT_STORE_FLOOR_VAR
    SYMBOL_SIZES SetDepartmentStoreFloorVar=96)
add_custom_target(field_specials_set_department_store_floor_var_candidate
    DEPENDS "${FIELD_SPECIALS_SET_DEPARTMENT_STORE_FLOOR_VAR_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_DEPT_STORE_DEFAULT_FLOOR_CHOICE field_specials_get_dept_store_default_floor_choice NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_DEPT_STORE_DEFAULT_FLOOR_CHOICE
    SYMBOL_SIZES GetDeptStoreDefaultFloorChoice=132)
add_custom_target(field_specials_get_dept_store_default_floor_choice_candidate
    DEPENDS "${FIELD_SPECIALS_GET_DEPT_STORE_DEFAULT_FLOOR_CHOICE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHAKE_SCREEN_IN_ELEVATOR field_specials_shake_screen_in_elevator NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHAKE_SCREEN_IN_ELEVATOR
    SYMBOL_SIZES ShakeScreenInElevator=124)
add_custom_target(field_specials_shake_screen_in_elevator_candidate
    DEPENDS "${FIELD_SPECIALS_SHAKE_SCREEN_IN_ELEVATOR_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TASK_MOVE_ELEVATOR field_specials_task_move_elevator NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_MOVE_ELEVATOR
    SYMBOL_SIZES Task_MoveElevator=108)
add_custom_target(field_specials_task_move_elevator_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_MOVE_ELEVATOR_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_DEPT_STORE_ELEVATOR_FLOOR_SELECT field_specials_show_dept_store_elevator_floor_select NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_DEPT_STORE_ELEVATOR_FLOOR_SELECT
    SYMBOL_SIZES ShowDeptStoreElevatorFloorSelect=120)
add_custom_target(field_specials_show_dept_store_elevator_floor_select_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_DEPT_STORE_ELEVATOR_FLOOR_SELECT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_CLOSE_DEPT_STORE_ELEVATOR_WINDOW field_specials_close_dept_store_elevator_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CLOSE_DEPT_STORE_ELEVATOR_WINDOW
    SYMBOL_SIZES CloseDeptStoreElevatorWindow=28)
add_custom_target(field_specials_close_dept_store_elevator_window_candidate
    DEPENDS "${FIELD_SPECIALS_CLOSE_DEPT_STORE_ELEVATOR_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_SPECIAL field_specials_move_elevator_window_lights_special NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_SPECIAL
    SYMBOL_SIZES FieldSpecial_MoveElevatorWindowLights=84)
add_custom_target(field_specials_move_elevator_window_lights_special_candidate
    DEPENDS "${FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_SPECIAL_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_TASK field_specials_move_elevator_window_lights_task NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_TASK
    SYMBOL_SIZES MoveElevatorWindowLights=280)
add_custom_target(field_specials_move_elevator_window_lights_task_candidate
    DEPENDS "${FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_TASK_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_BUFFER_VARS_FOR_IV_RATER field_specials_buffer_vars_for_iv_rater NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_VARS_FOR_IV_RATER
    SYMBOL_SIZES BufferVarsForIVRater=232)
add_custom_target(field_specials_buffer_vars_for_iv_rater_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_VARS_FOR_IV_RATER_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_WARP0_IN_POKECENTER field_specials_warp0_in_pokecenter NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_WARP0_IN_POKECENTER
    SYMBOL_SIZES warp0_in_pokecenter=80)
add_custom_target(field_specials_warp0_in_pokecenter_candidate
    DEPENDS "${FIELD_SPECIALS_WARP0_IN_POKECENTER_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_PLAYER_NOT_AT_TRAINER_HILL_ENTRANCE field_specials_player_not_at_trainer_hill_entrance NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PLAYER_NOT_AT_TRAINER_HILL_ENTRANCE
    SYMBOL_SIZES PlayerNotAtTrainerHillEntrance=36)
add_custom_target(field_specials_player_not_at_trainer_hill_entrance_candidate
    DEPENDS "${FIELD_SPECIALS_PLAYER_NOT_AT_TRAINER_HILL_ENTRANCE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_UPDATE_FRONTIER_MANIAC field_specials_update_frontier_maniac NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UPDATE_FRONTIER_MANIAC
    SYMBOL_SIZES UpdateFrontierManiac=44)
add_custom_target(field_specials_update_frontier_maniac_candidate
    DEPENDS "${FIELD_SPECIALS_UPDATE_FRONTIER_MANIAC_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_FRONTIER_MANIAC_MESSAGE field_specials_show_frontier_maniac_message NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_FRONTIER_MANIAC_MESSAGE
    SYMBOL_SIZES ShowFrontierManiacMessage=352)
add_custom_target(field_specials_show_frontier_maniac_message_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_FRONTIER_MANIAC_MESSAGE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_BUFFER_BATTLE_TOWER_ELEVATOR_FLOORS field_specials_buffer_battle_tower_elevator_floors NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_BATTLE_TOWER_ELEVATOR_FLOORS
    SYMBOL_SIZES BufferBattleTowerElevatorFloors=168)
add_custom_target(field_specials_buffer_battle_tower_elevator_floors_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_BATTLE_TOWER_ELEVATOR_FLOORS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_SCROLLABLE_MULTICHOICE field_specials_show_scrollable_multichoice NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_SCROLLABLE_MULTICHOICE
    SYMBOL_SIZES ShowScrollableMultichoice=436)
add_custom_target(field_specials_show_scrollable_multichoice_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_SCROLLABLE_MULTICHOICE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TASK_SHOW_SCROLLABLE_MULTICHOICE field_specials_task_show_scrollable_multichoice NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_SHOW_SCROLLABLE_MULTICHOICE
    SYMBOL_SIZES Task_ShowScrollableMultichoice=284)
add_custom_target(field_specials_task_show_scrollable_multichoice_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_SHOW_SCROLLABLE_MULTICHOICE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_INIT_SCROLLABLE_MULTICHOICE field_specials_init_scrollable_multichoice NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_INIT_SCROLLABLE_MULTICHOICE
    SYMBOL_SIZES InitScrollableMultichoice=64)
add_custom_target(field_specials_init_scrollable_multichoice_candidate
    DEPENDS "${FIELD_SPECIALS_INIT_SCROLLABLE_MULTICHOICE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_MOVE_CURSOR field_specials_scrollable_multichoice_move_cursor NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_MOVE_CURSOR
    SYMBOL_SIZES ScrollableMultichoice_MoveCursor=128)
add_custom_target(field_specials_scrollable_multichoice_move_cursor_candidate
    DEPENDS "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_MOVE_CURSOR_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_PROCESS_INPUT field_specials_scrollable_multichoice_process_input NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_PROCESS_INPUT
    SYMBOL_SIZES ScrollableMultichoice_ProcessInput=132)
add_custom_target(field_specials_scrollable_multichoice_process_input_candidate
    DEPENDS "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_PROCESS_INPUT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_CLOSE_SCROLLABLE_MULTICHOICE field_specials_close_scrollable_multichoice NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CLOSE_SCROLLABLE_MULTICHOICE
    SYMBOL_SIZES CloseScrollableMultichoice=144)
add_custom_target(field_specials_close_scrollable_multichoice_candidate
    DEPENDS "${FIELD_SPECIALS_CLOSE_SCROLLABLE_MULTICHOICE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_WAIT_RETURN_TO_LIST field_specials_task_scrollable_multichoice_wait_return_to_list NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_WAIT_RETURN_TO_LIST
    SYMBOL_SIZES Task_ScrollableMultichoice_WaitReturnToList=48)
add_custom_target(field_specials_task_scrollable_multichoice_wait_return_to_list_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_WAIT_RETURN_TO_LIST_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_TRY_RETURN_TO_LIST field_specials_scrollable_multichoice_try_return_to_list NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_TRY_RETURN_TO_LIST
    SYMBOL_SIZES ScrollableMultichoice_TryReturnToList=52)
add_custom_target(field_specials_scrollable_multichoice_try_return_to_list_candidate
    DEPENDS "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_TRY_RETURN_TO_LIST_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_RETURN_TO_LIST field_specials_task_scrollable_multichoice_return_to_list NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_RETURN_TO_LIST
    SYMBOL_SIZES Task_ScrollableMultichoice_ReturnToList=48)
add_custom_target(field_specials_task_scrollable_multichoice_return_to_list_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_RETURN_TO_LIST_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_UPDATE_SCROLL_ARROWS field_specials_scrollable_multichoice_update_scroll_arrows NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_UPDATE_SCROLL_ARROWS
    SYMBOL_SIZES ScrollableMultichoice_UpdateScrollArrows=164)
add_custom_target(field_specials_scrollable_multichoice_update_scroll_arrows_candidate
    DEPENDS "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_UPDATE_SCROLL_ARROWS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REMOVE_SCROLL_ARROWS field_specials_scrollable_multichoice_remove_scroll_arrows NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REMOVE_SCROLL_ARROWS
    SYMBOL_SIZES ScrollableMultichoice_RemoveScrollArrows=48)
add_custom_target(field_specials_scrollable_multichoice_remove_scroll_arrows_candidate
    DEPENDS "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REMOVE_SCROLL_ARROWS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_GLASS_WORKSHOP_MENU field_specials_show_glass_workshop_menu NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_GLASS_WORKSHOP_MENU
    SYMBOL_SIZES ShowGlassWorkshopMenu=4)
add_custom_target(field_specials_show_glass_workshop_menu_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_GLASS_WORKSHOP_MENU_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SET_BATTLE_TOWER_LINK_PLAYER_GFX set_battle_tower_link_player_gfx NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_BATTLE_TOWER_LINK_PLAYER_GFX
    SYMBOL_SIZES SetBattleTowerLinkPlayerGfx=76)
add_custom_target(set_battle_tower_link_player_gfx_candidate
    DEPENDS "${FIELD_SPECIALS_SET_BATTLE_TOWER_LINK_PLAYER_GFX_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_NATURE_GIRL_MESSAGE show_nature_girl_message NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_NATURE_GIRL_MESSAGE
    SYMBOL_SIZES ShowNatureGirlMessage=60)
add_custom_target(show_nature_girl_message_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_NATURE_GIRL_MESSAGE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_UPDATE_FRONTIER_GAMBLER update_frontier_gambler NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UPDATE_FRONTIER_GAMBLER
    SYMBOL_SIZES UpdateFrontierGambler=44)
add_custom_target(update_frontier_gambler_candidate
    DEPENDS "${FIELD_SPECIALS_UPDATE_FRONTIER_GAMBLER_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_LOOKING_MESSAGE show_frontier_gambler_looking_message NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_LOOKING_MESSAGE
    SYMBOL_SIZES ShowFrontierGamblerLookingMessage=52)
add_custom_target(show_frontier_gambler_looking_message_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_LOOKING_MESSAGE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_GO_MESSAGE show_frontier_gambler_go_message NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_GO_MESSAGE
    SYMBOL_SIZES ShowFrontierGamblerGoMessage=36)
add_custom_target(show_frontier_gambler_go_message_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_GO_MESSAGE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_FRONTIER_GAMBLER_SET_WON_OR_LOST frontier_gambler_set_won_or_lost NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FRONTIER_GAMBLER_SET_WON_OR_LOST
    SYMBOL_SIZES FrontierGamblerSetWonOrLost=132)
add_custom_target(frontier_gambler_set_won_or_lost_candidate
    DEPENDS "${FIELD_SPECIALS_FRONTIER_GAMBLER_SET_WON_OR_LOST_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_BATTLE_POINTS_WINDOW show_battle_points_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_BATTLE_POINTS_WINDOW
    SYMBOL_SIZES ShowBattlePointsWindow=136)
add_custom_target(show_battle_points_window_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_BATTLE_POINTS_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_UPDATE_BATTLE_POINTS_WINDOW update_battle_points_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UPDATE_BATTLE_POINTS_WINDOW
    SYMBOL_SIZES UpdateBattlePointsWindow=72)
add_custom_target(update_battle_points_window_candidate
    DEPENDS "${FIELD_SPECIALS_UPDATE_BATTLE_POINTS_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_CLOSE_BATTLE_POINTS_WINDOW close_battle_points_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CLOSE_BATTLE_POINTS_WINDOW
    SYMBOL_SIZES CloseBattlePointsWindow=28)
add_custom_target(close_battle_points_window_candidate
    DEPENDS "${FIELD_SPECIALS_CLOSE_BATTLE_POINTS_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TAKE_FRONTIER_BATTLE_POINTS take_frontier_battle_points NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TAKE_FRONTIER_BATTLE_POINTS
    SYMBOL_SIZES TakeFrontierBattlePoints=44)
add_custom_target(take_frontier_battle_points_candidate
    DEPENDS "${FIELD_SPECIALS_TAKE_FRONTIER_BATTLE_POINTS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GIVE_FRONTIER_BATTLE_POINTS give_frontier_battle_points NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GIVE_FRONTIER_BATTLE_POINTS
    SYMBOL_SIZES GiveFrontierBattlePoints=52)
add_custom_target(give_frontier_battle_points_candidate
    DEPENDS "${FIELD_SPECIALS_GIVE_FRONTIER_BATTLE_POINTS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_FRONTIER_BATTLE_POINTS get_frontier_battle_points NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_FRONTIER_BATTLE_POINTS
    SYMBOL_SIZES GetFrontierBattlePoints=20)
add_custom_target(get_frontier_battle_points_candidate
    DEPENDS "${FIELD_SPECIALS_GET_FRONTIER_BATTLE_POINTS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW show_frontier_exchange_corner_item_icon_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW
    SYMBOL_SIZES ShowFrontierExchangeCornerItemIconWindow=44)
add_custom_target(show_frontier_exchange_corner_item_icon_window_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_CLOSE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW close_frontier_exchange_corner_item_icon_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CLOSE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW
    SYMBOL_SIZES CloseFrontierExchangeCornerItemIconWindow=28)
add_custom_target(close_frontier_exchange_corner_item_icon_window_candidate
    DEPENDS "${FIELD_SPECIALS_CLOSE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_FILL_FRONTIER_EXCHANGE_CORNER_WINDOW_AND_ITEM_ICON fill_frontier_exchange_corner_window_and_item_icon NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FILL_FRONTIER_EXCHANGE_CORNER_WINDOW_AND_ITEM_ICON
    SYMBOL_SIZES FillFrontierExchangeCornerWindowAndItemIcon=372)
add_custom_target(fill_frontier_exchange_corner_window_and_item_icon_candidate
    DEPENDS "${FIELD_SPECIALS_FILL_FRONTIER_EXCHANGE_CORNER_WINDOW_AND_ITEM_ICON_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON show_frontier_exchange_corner_item_icon NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON
    SYMBOL_SIZES ShowFrontierExchangeCornerItemIcon=112)
add_custom_target(show_frontier_exchange_corner_item_icon_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_HIDE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON hide_frontier_exchange_corner_item_icon NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_HIDE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON
    SYMBOL_SIZES HideFrontierExchangeCornerItemIcon=56)
add_custom_target(hide_frontier_exchange_corner_item_icon_candidate
    DEPENDS "${FIELD_SPECIALS_HIDE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_BUFFER_BATTLE_FRONTIER_TUTOR_MOVE_NAME buffer_battle_frontier_tutor_move_name NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_BATTLE_FRONTIER_TUTOR_MOVE_NAME
    SYMBOL_SIZES BufferBattleFrontierTutorMoveName=100)
add_custom_target(buffer_battle_frontier_tutor_move_name_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_BATTLE_FRONTIER_TUTOR_MOVE_NAME_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_WINDOW show_battle_frontier_tutor_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_WINDOW
    SYMBOL_SIZES ShowBattleFrontierTutorWindow=64)
add_custom_target(show_battle_frontier_tutor_window_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_MOVE_DESCRIPTION show_battle_frontier_tutor_move_description NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_MOVE_DESCRIPTION
    SYMBOL_SIZES ShowBattleFrontierTutorMoveDescription=132)
add_custom_target(show_battle_frontier_tutor_move_description_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_MOVE_DESCRIPTION_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_CLOSE_BATTLE_FRONTIER_TUTOR_WINDOW close_battle_frontier_tutor_window NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CLOSE_BATTLE_FRONTIER_TUTOR_WINDOW
    SYMBOL_SIZES CloseBattleFrontierTutorWindow=28)
add_custom_target(close_battle_frontier_tutor_window_candidate
    DEPENDS "${FIELD_SPECIALS_CLOSE_BATTLE_FRONTIER_TUTOR_WINDOW_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REDRAW_PERSISTENT_MENU scrollable_multichoice_redraw_persistent_menu NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REDRAW_PERSISTENT_MENU
    SYMBOL_SIZES ScrollableMultichoice_RedrawPersistentMenu=224)
add_custom_target(scrollable_multichoice_redraw_persistent_menu_candidate
    DEPENDS "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REDRAW_PERSISTENT_MENU_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_BATTLE_FRONTIER_TUTOR_MOVE_INDEX get_battle_frontier_tutor_move_index NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_BATTLE_FRONTIER_TUTOR_MOVE_INDEX
    SYMBOL_SIZES GetBattleFrontierTutorMoveIndex=148)
add_custom_target(get_battle_frontier_tutor_move_index_candidate
    DEPENDS "${FIELD_SPECIALS_GET_BATTLE_FRONTIER_TUTOR_MOVE_INDEX_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_CLOSE_PERSISTENT_MENU scrollable_multichoice_close_persistent_menu NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_CLOSE_PERSISTENT_MENU
    SYMBOL_SIZES ScrollableMultichoice_ClosePersistentMenu=128)
add_custom_target(scrollable_multichoice_close_persistent_menu_candidate
    DEPENDS "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_CLOSE_PERSISTENT_MENU_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_DO_DEOXYS_ROCK_INTERACTION do_deoxys_rock_interaction NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_DO_DEOXYS_ROCK_INTERACTION
    SYMBOL_SIZES DoDeoxysRockInteraction=20)
add_custom_target(do_deoxys_rock_interaction_candidate
    DEPENDS "${FIELD_SPECIALS_DO_DEOXYS_ROCK_INTERACTION_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TASK_DEOXYS_ROCK_INTERACTION task_deoxys_rock_interaction NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_DEOXYS_ROCK_INTERACTION
    SYMBOL_SIZES Task_DeoxysRockInteraction=216)
add_custom_target(task_deoxys_rock_interaction_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_DEOXYS_ROCK_INTERACTION_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_CHANGE_DEOXYS_ROCK_LEVEL change_deoxys_rock_level NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CHANGE_DEOXYS_ROCK_LEVEL
    SYMBOL_SIZES ChangeDeoxysRockLevel=172)
add_custom_target(change_deoxys_rock_level_candidate
    DEPENDS "${FIELD_SPECIALS_CHANGE_DEOXYS_ROCK_LEVEL_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_WAIT_FOR_DEOXYS_ROCK_MOVEMENT wait_for_deoxys_rock_movement NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_WAIT_FOR_DEOXYS_ROCK_MOVEMENT
    SYMBOL_SIZES WaitForDeoxysRockMovement=36)
add_custom_target(wait_for_deoxys_rock_movement_candidate
    DEPENDS "${FIELD_SPECIALS_WAIT_FOR_DEOXYS_ROCK_MOVEMENT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_INCREMENT_BIRTH_ISLAND_ROCK_STEP_COUNT increment_birth_island_rock_step_count NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_INCREMENT_BIRTH_ISLAND_ROCK_STEP_COUNT
    SYMBOL_SIZES IncrementBirthIslandRockStepCount=76)
add_custom_target(increment_birth_island_rock_step_count_candidate
    DEPENDS "${FIELD_SPECIALS_INCREMENT_BIRTH_ISLAND_ROCK_STEP_COUNT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SET_DEOXYS_ROCK_PALETTE set_deoxys_rock_palette NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_DEOXYS_ROCK_PALETTE
    SYMBOL_SIZES SetDeoxysRockPalette=52)
add_custom_target(set_deoxys_rock_palette_candidate
    DEPENDS "${FIELD_SPECIALS_SET_DEOXYS_ROCK_PALETTE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SPECIAL_SHOW_DIPLOMA special_show_diploma NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SPECIAL_SHOW_DIPLOMA
    SYMBOL_SIZES Special_ShowDiploma=20)
add_custom_target(special_show_diploma_candidate
    DEPENDS "${FIELD_SPECIALS_SPECIAL_SHOW_DIPLOMA_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SPECIAL_VIEW_WALL_CLOCK special_view_wall_clock NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SPECIAL_VIEW_WALL_CLOCK
    SYMBOL_SIZES Special_ViewWallClock=36)
add_custom_target(special_view_wall_clock_candidate
    DEPENDS "${FIELD_SPECIALS_SPECIAL_VIEW_WALL_CLOCK_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_RESET_CYCLING_ROAD_CHALLENGE_DATA reset_cycling_road_challenge_data NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_RESET_CYCLING_ROAD_CHALLENGE_DATA
    SYMBOL_SIZES ResetCyclingRoadChallengeData=32)
add_custom_target(reset_cycling_road_challenge_data_candidate
    DEPENDS "${FIELD_SPECIALS_RESET_CYCLING_ROAD_CHALLENGE_DATA_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SPECIAL_BEGIN_CYCLING_ROAD_CHALLENGE special_begin_cycling_road_challenge NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SPECIAL_BEGIN_CYCLING_ROAD_CHALLENGE
    SYMBOL_SIZES Special_BeginCyclingRoadChallenge=40)
add_custom_target(special_begin_cycling_road_challenge_candidate
    DEPENDS "${FIELD_SPECIALS_SPECIAL_BEGIN_CYCLING_ROAD_CHALLENGE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_PLAYER_AVATAR_BIKE get_player_avatar_bike NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_PLAYER_AVATAR_BIKE
    SYMBOL_SIZES GetPlayerAvatarBike=40)
add_custom_target(get_player_avatar_bike_candidate
    DEPENDS "${FIELD_SPECIALS_GET_PLAYER_AVATAR_BIKE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_DETERMINE_CYCLING_ROAD_RESULTS determine_cycling_road_results NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_DETERMINE_CYCLING_ROAD_RESULTS
    SYMBOL_SIZES DetermineCyclingRoadResults=272)
add_custom_target(determine_cycling_road_results_candidate
    DEPENDS "${FIELD_SPECIALS_DETERMINE_CYCLING_ROAD_RESULTS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_FINISH_CYCLING_ROAD_CHALLENGE finish_cycling_road_challenge NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FINISH_CYCLING_ROAD_CHALLENGE
    SYMBOL_SIZES FinishCyclingRoadChallenge=48)
add_custom_target(finish_cycling_road_challenge_candidate
    DEPENDS "${FIELD_SPECIALS_FINISH_CYCLING_ROAD_CHALLENGE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_RECORD_CYCLING_ROAD_RESULTS record_cycling_road_results NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_RECORD_CYCLING_ROAD_RESULTS
    SYMBOL_SIZES RecordCyclingRoadResults=96)
add_custom_target(record_cycling_road_results_candidate
    DEPENDS "${FIELD_SPECIALS_RECORD_CYCLING_ROAD_RESULTS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_RECORDED_CYCLING_ROAD_RESULTS get_recorded_cycling_road_results NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_RECORDED_CYCLING_ROAD_RESULTS
    SYMBOL_SIZES GetRecordedCyclingRoadResults=72)
add_custom_target(get_recorded_cycling_road_results_candidate
    DEPENDS "${FIELD_SPECIALS_GET_RECORDED_CYCLING_ROAD_RESULTS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_UPDATE_CYCLING_ROAD_STATE update_cycling_road_state NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_UPDATE_CYCLING_ROAD_STATE
    SYMBOL_SIZES UpdateCyclingRoadState=76)
add_custom_target(update_cycling_road_state_candidate
    DEPENDS "${FIELD_SPECIALS_UPDATE_CYCLING_ROAD_STATE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SET_SS_TIDAL_FLAG set_ss_tidal_flag NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SET_SS_TIDAL_FLAG
    SYMBOL_SIZES SetSSTidalFlag=32)
add_custom_target(set_ss_tidal_flag_candidate
    DEPENDS "${FIELD_SPECIALS_SET_SS_TIDAL_FLAG_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_RESET_SS_TIDAL_FLAG reset_ss_tidal_flag NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_RESET_SS_TIDAL_FLAG
    SYMBOL_SIZES ResetSSTidalFlag=16)
add_custom_target(reset_ss_tidal_flag_candidate
    DEPENDS "${FIELD_SPECIALS_RESET_SS_TIDAL_FLAG_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_COUNT_SS_TIDAL_STEP count_ss_tidal_step NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_COUNT_SS_TIDAL_STEP
    SYMBOL_SIZES CountSSTidalStep=60)
add_custom_target(count_ss_tidal_step_candidate
    DEPENDS "${FIELD_SPECIALS_COUNT_SS_TIDAL_STEP_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_SS_TIDAL_LOCATION get_ss_tidal_location NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_SS_TIDAL_LOCATION
    SYMBOL_SIZES GetSSTidalLocation=220)
add_custom_target(get_ss_tidal_location_candidate
    DEPENDS "${FIELD_SPECIALS_GET_SS_TIDAL_LOCATION_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOULD_DO_WALLY_CALL should_do_wally_call NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_DO_WALLY_CALL
    SYMBOL_SIZES ShouldDoWallyCall=72)
add_custom_target(should_do_wally_call_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_DO_WALLY_CALL_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOULD_DO_WINONA_CALL should_do_winona_call NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_DO_WINONA_CALL
    SYMBOL_SIZES ShouldDoWinonaCall=72)
add_custom_target(should_do_winona_call_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_DO_WINONA_CALL_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOULD_DO_SCOTT_CALL should_do_scott_call NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_DO_SCOTT_CALL
    SYMBOL_SIZES ShouldDoScottCall=72)
add_custom_target(should_do_scott_call_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_DO_SCOTT_CALL_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOULD_DO_ROXANNE_CALL should_do_roxanne_call NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_DO_ROXANNE_CALL
    SYMBOL_SIZES ShouldDoRoxanneCall=72)
add_custom_target(should_do_roxanne_call_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_DO_ROXANNE_CALL_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOULD_DO_RIVAL_RAYQUAZA_CALL should_do_rival_rayquaza_call NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOULD_DO_RIVAL_RAYQUAZA_CALL
    SYMBOL_SIZES ShouldDoRivalRayquazaCall=72)
add_custom_target(should_do_rival_rayquaza_call_candidate
    DEPENDS "${FIELD_SPECIALS_SHOULD_DO_RIVAL_RAYQUAZA_CALL_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_LINK_PARTNER_NAMES get_link_partner_names NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_LINK_PARTNER_NAMES
    SYMBOL_SIZES GetLinkPartnerNames=96)
add_custom_target(get_link_partner_names_candidate
    DEPENDS "${FIELD_SPECIALS_GET_LINK_PARTNER_NAMES_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SPAWN_LINK_PARTNER_EVENT_OBJECT spawn_link_partner_event_object NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SPAWN_LINK_PARTNER_EVENT_OBJECT
    SYMBOL_SIZES SpawnLinkPartnerEventObject=396)
add_custom_target(spawn_link_partner_event_object_candidate
    DEPENDS "${FIELD_SPECIALS_SPAWN_LINK_PARTNER_EVENT_OBJECT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_LOAD_LINK_PARTNER_EVENT_OBJECT_SPRITE_PALETTE load_link_partner_event_object_sprite_palette NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_LOAD_LINK_PARTNER_EVENT_OBJECT_SPRITE_PALETTE
    SYMBOL_SIZES LoadLinkPartnerEventObjectSpritePalette=196)
add_custom_target(load_link_partner_event_object_sprite_palette_candidate
    DEPENDS "${FIELD_SPECIALS_LOAD_LINK_PARTNER_EVENT_OBJECT_SPRITE_PALETTE_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_1 mauville_gym_special_1 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_1
    SYMBOL_SIZES MauvilleGymSpecial1=80)
add_custom_target(mauville_gym_special_1_candidate
    DEPENDS "${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_1_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_2 mauville_gym_special_2 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_2
    SYMBOL_SIZES MauvilleGymSpecial2=528)
add_custom_target(mauville_gym_special_2_candidate
    DEPENDS "${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_2_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_3 mauville_gym_special_3 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_3
    SYMBOL_SIZES MauvilleGymSpecial3=404)
add_custom_target(mauville_gym_special_3_candidate
    DEPENDS "${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_3_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_1 petalburg_gym_special_1 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_1
    SYMBOL_SIZES PetalburgGymSpecial1=44)
add_custom_target(petalburg_gym_special_1_candidate
    DEPENDS "${FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_1_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_TASK_PETALBURG_GYM task_petalburg_gym NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_TASK_PETALBURG_GYM
    SYMBOL_SIZES Task_PetalburgGym=102)
add_custom_target(task_petalburg_gym_candidate
    DEPENDS "${FIELD_SPECIALS_TASK_PETALBURG_GYM_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_PETALBURG_GYM_FUNC petalburg_gym_func NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PETALBURG_GYM_FUNC
    SYMBOL_SIZES PetalburgGymFunc=300)
add_custom_target(petalburg_gym_func_candidate
    DEPENDS "${FIELD_SPECIALS_PETALBURG_GYM_FUNC_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_2 petalburg_gym_special_2 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_2
    SYMBOL_SIZES PetalburgGymSpecial2=28)
add_custom_target(petalburg_gym_special_2_candidate
    DEPENDS "${FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_2_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_SHOW_FIELD_MESSAGE_STRING_VAR4 show_field_message_string_var4 NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SHOW_FIELD_MESSAGE_STRING_VAR4
    SYMBOL_SIZES ShowFieldMessageStringVar4=16)
add_custom_target(show_field_message_string_var4_candidate
    DEPENDS "${FIELD_SPECIALS_SHOW_FIELD_MESSAGE_STRING_VAR4_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_STORE_PLAYER_COORDS_IN_VARS store_player_coords_in_vars NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_STORE_PLAYER_COORDS_IN_VARS
    SYMBOL_SIZES StorePlayerCoordsInVars=32)
add_custom_target(store_player_coords_in_vars_candidate
    DEPENDS "${FIELD_SPECIALS_STORE_PLAYER_COORDS_IN_VARS_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_PLAYER_TRAINER_ID_ONES_DIGIT get_player_trainer_id_ones_digit NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_PLAYER_TRAINER_ID_ONES_DIGIT
    SYMBOL_SIZES GetPlayerTrainerIdOnesDigit=32)
add_custom_target(get_player_trainer_id_ones_digit_candidate
    DEPENDS "${FIELD_SPECIALS_GET_PLAYER_TRAINER_ID_ONES_DIGIT_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_PLAYER_BIG_GUY_GIRL_STRING get_player_big_guy_girl_string NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_PLAYER_BIG_GUY_GIRL_STRING
    SYMBOL_SIZES GetPlayerBigGuyGirlString=56)
add_custom_target(get_player_big_guy_girl_string_candidate
    DEPENDS "${FIELD_SPECIALS_GET_PLAYER_BIG_GUY_GIRL_STRING_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_RIVAL_SON_DAUGHTER_STRING get_rival_son_daughter_string NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_RIVAL_SON_DAUGHTER_STRING
    SYMBOL_SIZES GetRivalSonDaughterString=56)
add_custom_target(get_rival_son_daughter_string_candidate
    DEPENDS "${FIELD_SPECIALS_GET_RIVAL_SON_DAUGHTER_STRING_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_GET_BATTLE_OUTCOME get_battle_outcome NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_BATTLE_OUTCOME
    SYMBOL_SIZES GetBattleOutcome=12)
add_custom_target(get_battle_outcome_candidate
    DEPENDS "${FIELD_SPECIALS_GET_BATTLE_OUTCOME_C_OBJECT}"
)

add_agbcc_module(FIELD_SPECIALS_CABLE_CAR_WARP cable_car_warp NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CABLE_CAR_WARP
    SYMBOL_SIZES CableCarWarp=60)
add_custom_target(cable_car_warp_candidate
    DEPENDS "${FIELD_SPECIALS_CABLE_CAR_WARP_C_OBJECT}"
)
add_agbcc_module(FIELD_SPECIALS_CHECK_LEAD_MON_COOL field_specials_check_lead_mon_cool NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CHECK_LEAD_MON_COOL
    SYMBOL_SIZES CheckLeadMonCool=44)
add_custom_target(field_specials_check_lead_mon_cool_candidate
    DEPENDS "${FIELD_SPECIALS_CHECK_LEAD_MON_COOL_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_CHECK_LEAD_MON_BEAUTY field_specials_check_lead_mon_beauty NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CHECK_LEAD_MON_BEAUTY)
add_custom_target(field_specials_check_lead_mon_beauty_candidate
    DEPENDS "${FIELD_SPECIALS_CHECK_LEAD_MON_BEAUTY_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_CHECK_LEAD_MON_CUTE field_specials_check_lead_mon_cute NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CHECK_LEAD_MON_CUTE)
add_custom_target(field_specials_check_lead_mon_cute_candidate
    DEPENDS "${FIELD_SPECIALS_CHECK_LEAD_MON_CUTE_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_CHECK_LEAD_MON_SMART field_specials_check_lead_mon_smart NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CHECK_LEAD_MON_SMART)
add_custom_target(field_specials_check_lead_mon_smart_candidate
    DEPENDS "${FIELD_SPECIALS_CHECK_LEAD_MON_SMART_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_CHECK_LEAD_MON_TOUGH field_specials_check_lead_mon_tough NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_CHECK_LEAD_MON_TOUGH)
add_custom_target(field_specials_check_lead_mon_tough_candidate
    DEPENDS "${FIELD_SPECIALS_CHECK_LEAD_MON_TOUGH_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_IS_GRASS_TYPE_IN_PARTY field_specials_is_grass_type_in_party NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_IS_GRASS_TYPE_IN_PARTY)
add_custom_target(field_specials_is_grass_type_in_party_candidate
    DEPENDS "${FIELD_SPECIALS_IS_GRASS_TYPE_IN_PARTY_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_SPAWN_CAMERA_OBJECT field_specials_spawn_camera_object NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_SPAWN_CAMERA_OBJECT)
add_custom_target(field_specials_spawn_camera_object_candidate
    DEPENDS "${FIELD_SPECIALS_SPAWN_CAMERA_OBJECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_REMOVE_CAMERA_OBJECT field_specials_remove_camera_object NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_REMOVE_CAMERA_OBJECT)
add_custom_target(field_specials_remove_camera_object_candidate
    DEPENDS "${FIELD_SPECIALS_REMOVE_CAMERA_OBJECT_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_GET_POKEBLOCK_NAME_BY_MON_NATURE field_specials_get_pokeblock_name_by_mon_nature NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_POKEBLOCK_NAME_BY_MON_NATURE)
add_custom_target(field_specials_get_pokeblock_name_by_mon_nature_candidate
    DEPENDS "${FIELD_SPECIALS_GET_POKEBLOCK_NAME_BY_MON_NATURE_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_GET_SECRET_BASE_NEARBY_MAP_NAME field_specials_get_secret_base_nearby_map_name NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_SECRET_BASE_NEARBY_MAP_NAME)
add_custom_target(field_specials_get_secret_base_nearby_map_name_candidate
    DEPENDS "${FIELD_SPECIALS_GET_SECRET_BASE_NEARBY_MAP_NAME_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_GET_BEST_BATTLE_TOWER_STREAK field_specials_get_best_battle_tower_streak NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_BEST_BATTLE_TOWER_STREAK)
add_custom_target(field_specials_get_best_battle_tower_streak_candidate
    DEPENDS "${FIELD_SPECIALS_GET_BEST_BATTLE_TOWER_STREAK_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_BUFFER_EREADER_TRAINER_NAME field_specials_buffer_ereader_trainer_name NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_BUFFER_EREADER_TRAINER_NAME)
add_custom_target(field_specials_buffer_ereader_trainer_name_candidate
    DEPENDS "${FIELD_SPECIALS_BUFFER_EREADER_TRAINER_NAME_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_GET_SLOT_MACHINE_ID field_specials_get_slot_machine_id NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_GET_SLOT_MACHINE_ID)
add_custom_target(field_specials_get_slot_machine_id_candidate
    DEPENDS "${FIELD_SPECIALS_GET_SLOT_MACHINE_ID_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_1_KEY field_specials_found_abandoned_ship_room_1_key NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_1_KEY)
add_custom_target(field_specials_found_abandoned_ship_room_1_key_candidate
    DEPENDS "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_1_KEY_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_2_KEY field_specials_found_abandoned_ship_room_2_key NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_2_KEY)
add_custom_target(field_specials_found_abandoned_ship_room_2_key_candidate
    DEPENDS "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_2_KEY_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_4_KEY field_specials_found_abandoned_ship_room_4_key NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_4_KEY)
add_custom_target(field_specials_found_abandoned_ship_room_4_key_candidate
    DEPENDS "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_4_KEY_C_OBJECT}")
add_agbcc_module(FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_6_KEY field_specials_found_abandoned_ship_room_6_key NO_APPEND
    SOURCE field_specials
    DEFINES FIELD_SPECIALS_FUNCTION_MODE FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_6_KEY)
add_custom_target(field_specials_found_abandoned_ship_room_6_key_candidate
    DEPENDS "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_6_KEY_C_OBJECT}")

set(LINK_ASM_OBJECTS ${ASM_OBJECTS})
# field_tasks is fully C-owned.  Historical suffix paths can disappear with
# the legacy ASM owner, so they must not be mandatory configure-time anchors.
list(REMOVE_ITEM LINK_ASM_OBJECTS
    "${ASM_BUILD_DIR}/field_tasks.o"
    "${ASM_BUILD_DIR}/field_tasks_after_task_run_per_step_callback.o"
    "${ASM_BUILD_DIR}/field_tasks_after_run_time_based_events.o"
    "${ASM_BUILD_DIR}/field_tasks_after_task_run_time_based_events.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_up.o"
    "${ASM_BUILD_DIR}/field_tasks_after_activate_per_step_callback.o"
    "${ASM_BUILD_DIR}/field_tasks_after_reset_args.o"
    "${ASM_BUILD_DIR}/field_tasks_after_dummy_per_step_callback.o"
    "${ASM_BUILD_DIR}/field_tasks_after_get_pacifidlog_offsets.o"
    "${ASM_BUILD_DIR}/field_tasks_after_update_half_submerged.o"
    "${ASM_BUILD_DIR}/field_tasks_after_coord_in_ice_puzzle.o"
    "${ASM_BUILD_DIR}/field_tasks_after_mark_ice_puzzle_coord.o"
    "${ASM_BUILD_DIR}/field_tasks_after_is_ice_puzzle_coord_visited.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_sootopolis_cracked_ice.o"
    "${ASM_BUILD_DIR}/field_tasks_after_sootopolis_ice_per_step.o"
    "${ASM_BUILD_DIR}/field_tasks_after_ash_grass_per_step.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_cracked_floor_hole.o"
    "${ASM_BUILD_DIR}/field_tasks_after_cracked_floor_per_step.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_muddy_slope_metatile.o")
# field_control_avatar is fully C-owned. Historical wrapper paths can
# disappear with the legacy ASM owner, so they are no longer mandatory
# configure-time anchors. Link order itself is fixed by
# FIELD_CONTROL_AVATAR_TEXT_PLACEMENT.
list(REMOVE_ITEM LINK_ASM_OBJECTS
    "${ASM_BUILD_DIR}/field_control_avatar.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_clear_player_input.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_player_position.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_in_front_position.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_current_metatile_behavior.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_try_start_interaction_script.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interaction_script.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interacted_link_player_script.o")

# These 35 modules are defined before LINK_ASM_OBJECTS is finalized.
# The remaining six front/interaction modules are defined later and appended
# to ALL_OBJECTS in the Batch4666 dependency block.
list(APPEND LINK_ASM_OBJECTS
    "${FIELD_CONTROL_AVATAR_CLEAR_PLAYER_INPUT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_PLAYER_POSITION_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_IN_FRONT_POSITION_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_CURRENT_METATILE_BEHAVIOR_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_START_INTERACTION_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_INTERACTION_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_INTERACTED_LINK_PLAYER_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_DOWN_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_EMERGE_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_START_STEP_BASED_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_START_COORD_EVENT_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_START_MISC_WALKING_SCRIPTS_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_START_STEP_COUNT_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_CLEAR_HAPPINESS_STEP_COUNTER_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_UPDATE_HAPPINESS_STEP_COUNTER_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_CLEAR_POISON_STEP_COUNTER_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_UPDATE_POISON_STEP_COUNTER_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_RESTART_WILD_ENCOUNTER_IMMUNITY_STEPS_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_CHECK_STANDARD_WILD_ENCOUNTER_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_ARROW_WARP_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_START_WARP_EVENT_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_IS_WARP_METATILE_BEHAVIOR_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_IS_ARROW_WARP_METATILE_BEHAVIOR_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_MAP_POSITION_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_SETUP_WARP_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_DOOR_WARP_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_POSITION_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_RUN_COORD_EVENT_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_POSITION_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_MAP_POSITION_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_BACKGROUND_EVENT_AT_POSITION_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_DIVE_WARP_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_TRY_SET_DIVE_WARP_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_EVENT_OBJECT_SCRIPT_POINTER_PLAYER_FACING_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_SET_CABLE_CLUB_WARP_C_OBJECT}")
# field_tasks link order is controlled by FIELD_TASKS_TEXT_PLACEMENT.
# This list only supplies the C object build dependencies.
list(APPEND LINK_ASM_OBJECTS
    "${FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK_C_OBJECT}"
    "${FIELD_TASKS_RUN_TIME_BASED_EVENTS_C_OBJECT}"
    "${FIELD_TASKS_TASK_RUN_TIME_BASED_EVENTS_C_OBJECT}"
    "${FIELD_TASKS_SET_UP_C_OBJECT}"
    "${FIELD_TASKS_ACTIVATE_PER_STEP_CALLBACK_C_OBJECT}"
    "${FIELD_TASKS_RESET_ARGS_C_OBJECT}"
    "${FIELD_TASKS_DUMMY_PER_STEP_CALLBACK_C_OBJECT}"
    "${FIELD_TASKS_GET_PACIFIDLOG_OFFSETS_C_OBJECT}"
    "${FIELD_TASKS_SET_PACIFIDLOG_BRIDGE_METATILES_C_OBJECT}"
    "${FIELD_TASKS_UPDATE_HALF_SUBMERGED_C_OBJECT}"
    "${FIELD_TASKS_UPDATE_FULLY_SUBMERGED_C_OBJECT}"
    "${FIELD_TASKS_UPDATE_FLOATING_C_OBJECT}"
    "${FIELD_TASKS_STANDING_ON_NEW_PACIFIDLOG_C_OBJECT}"
    "${FIELD_TASKS_STANDING_ON_SAME_PACIFIDLOG_C_OBJECT}"
    "${FIELD_TASKS_PACIFIDLOG_PER_STEP_C_OBJECT}"
    "${FIELD_TASKS_SET_LOWERED_FORTREE_C_OBJECT}"
    "${FIELD_TASKS_SET_NORMAL_FORTREE_C_OBJECT}"
    "${FIELD_TASKS_FORTREE_BRIDGE_PER_STEP_CALLBACK_C_OBJECT}"
    "${FIELD_TASKS_COORD_IN_ICE_PUZZLE_C_OBJECT}"
    "${FIELD_TASKS_MARK_ICE_PUZZLE_COORD_C_OBJECT}"
    "${FIELD_TASKS_IS_ICE_PUZZLE_COORD_VISITED_C_OBJECT}"
    "${FIELD_TASKS_SET_SOOTOPOLIS_CRACKED_ICE_C_OBJECT}"
    "${FIELD_TASKS_SOOTOPOLIS_ICE_PER_STEP_C_OBJECT}"
    "${FIELD_TASKS_ASH_GRASS_PER_STEP_C_OBJECT}"
    "${FIELD_TASKS_SET_CRACKED_FLOOR_HOLE_C_OBJECT}"
    "${FIELD_TASKS_CRACKED_FLOOR_PER_STEP_C_OBJECT}"
    "${FIELD_TASKS_SET_MUDDY_SLOPE_METATILE_C_OBJECT}"
    "${FIELD_TASKS_TASK_MUDDY_SLOPE_C_OBJECT}")
list(APPEND LINK_ASM_OBJECTS "${MYSTERY_EVENT_SCRIPT_C_OBJECT}")
# item_quantity is linked directly by the JP C-only linker layout.
list(APPEND LINK_ASM_OBJECTS "${ITEM_QUANTITY_C_OBJECT}")
# wallclock is a proven whole-owner C replacement. The C object is
# linked directly; no ASM anchor object is required.
list(APPEND LINK_ASM_OBJECTS
    "${WALLCLOCK_CANDIDATE_C_OBJECT}")
# metatile_behavior is a proven whole-owner C replacement. The C object is
# linked directly; no ASM anchor object is required.
list(APPEND LINK_ASM_OBJECTS
    "${METATILE_BEHAVIOR_CANDIDATE_C_OBJECT}")
# reset_rtc_screen is a proven whole-owner C replacement. The C object is
# linked directly; no ASM anchor object is required.
list(APPEND LINK_ASM_OBJECTS
    "${RESET_RTC_SCREEN_CANDIDATE_C_OBJECT}")
# region_map is a proven whole-owner C replacement. The C object is
# linked directly; no ASM anchor object is required.
list(APPEND LINK_ASM_OBJECTS
    "${REGION_MAP_CANDIDATE_C_OBJECT}")
# field_specials is now fully replaced by C objects. Insert the replacement
# block immediately before text.o, which followed field_specials.o in the
# original ASM object order.
list(FIND LINK_ASM_OBJECTS
    "${ASM_BUILD_DIR}/text.o"
    FIELD_SPECIALS_INSERT_INDEX)
if(FIELD_SPECIALS_INSERT_INDEX EQUAL -1)
    message(FATAL_ERROR "text.o anchor missing from ASM_OBJECTS")
endif()
list(INSERT LINK_ASM_OBJECTS
    ${FIELD_SPECIALS_INSERT_INDEX}
    "${FIELD_SPECIALS_SPECIAL_SHOW_DIPLOMA_C_OBJECT}"
    "${FIELD_SPECIALS_SPECIAL_VIEW_WALL_CLOCK_C_OBJECT}"
    "${FIELD_SPECIALS_RESET_CYCLING_ROAD_CHALLENGE_DATA_C_OBJECT}"
    "${FIELD_SPECIALS_SPECIAL_BEGIN_CYCLING_ROAD_CHALLENGE_C_OBJECT}"
    "${FIELD_SPECIALS_GET_PLAYER_AVATAR_BIKE_C_OBJECT}"
    "${FIELD_SPECIALS_DETERMINE_CYCLING_ROAD_RESULTS_C_OBJECT}"
    "${FIELD_SPECIALS_FINISH_CYCLING_ROAD_CHALLENGE_C_OBJECT}"
    "${FIELD_SPECIALS_RECORD_CYCLING_ROAD_RESULTS_C_OBJECT}"
    "${FIELD_SPECIALS_GET_RECORDED_CYCLING_ROAD_RESULTS_C_OBJECT}"
    "${FIELD_SPECIALS_UPDATE_CYCLING_ROAD_STATE_C_OBJECT}"
    "${FIELD_SPECIALS_SET_SS_TIDAL_FLAG_C_OBJECT}"
    "${FIELD_SPECIALS_RESET_SS_TIDAL_FLAG_C_OBJECT}"
    "${FIELD_SPECIALS_COUNT_SS_TIDAL_STEP_C_OBJECT}"
    "${FIELD_SPECIALS_GET_SS_TIDAL_LOCATION_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_DO_WALLY_CALL_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_DO_WINONA_CALL_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_DO_SCOTT_CALL_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_DO_ROXANNE_CALL_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_DO_RIVAL_RAYQUAZA_CALL_C_OBJECT}"
    "${FIELD_SPECIALS_GET_LINK_PARTNER_NAMES_C_OBJECT}"
    "${FIELD_SPECIALS_SPAWN_LINK_PARTNER_EVENT_OBJECT_C_OBJECT}"
    "${FIELD_SPECIALS_LOAD_LINK_PARTNER_EVENT_OBJECT_SPRITE_PALETTE_C_OBJECT}"
    "${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_1_C_OBJECT}"
    "${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_2_C_OBJECT}"
    "${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_3_C_OBJECT}"
    "${FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_1_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_PETALBURG_GYM_C_OBJECT}"
    "${FIELD_SPECIALS_PETALBURG_GYM_FUNC_C_OBJECT}"
    "${FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_2_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_FIELD_MESSAGE_STRING_VAR4_C_OBJECT}"
    "${FIELD_SPECIALS_STORE_PLAYER_COORDS_IN_VARS_C_OBJECT}"
    "${FIELD_SPECIALS_GET_PLAYER_TRAINER_ID_ONES_DIGIT_C_OBJECT}"
    "${FIELD_SPECIALS_GET_PLAYER_BIG_GUY_GIRL_STRING_C_OBJECT}"
    "${FIELD_SPECIALS_GET_RIVAL_SON_DAUGHTER_STRING_C_OBJECT}"
    "${FIELD_SPECIALS_GET_BATTLE_OUTCOME_C_OBJECT}"
    "${FIELD_SPECIALS_CABLE_CAR_WARP_C_OBJECT}"
    "${FIELD_SPECIALS_SET_FLAG_IN_VAR_C_OBJECT}"
    "${FIELD_SPECIALS_GET_WEEK_COUNT_C_OBJECT}"
    "${FIELD_SPECIALS_GET_LEAD_MON_FRIENDSHIP_SCORE_C_OBJECT}"
    "${FIELD_SPECIALS_CB2_FIELD_SHOW_REGION_MAP_C_OBJECT}"
    "${FIELD_SPECIALS_FIELD_SHOW_REGION_MAP_C_OBJECT}"
    "${FIELD_SPECIALS_DO_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_PC_TURN_ON_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_PC_TURN_ON_EFFECT_0_C_OBJECT}"
    "${FIELD_SPECIALS_PC_TURN_ON_EFFECT_1_C_OBJECT}"
    "${FIELD_SPECIALS_DO_PC_TURN_OFF_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_PC_TURN_OFF_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_DO_PC_TURN_ON_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_END_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}"
    "${FIELD_SPECIALS_RESET_TRICK_HOUSE_END_ROOM_FLAG_C_OBJECT}"
    "${FIELD_SPECIALS_SET_TRICK_HOUSE_END_ROOM_FLAG_C_OBJECT}"
    "${FIELD_SPECIALS_CHECK_LEAD_MON_COOL_C_OBJECT}"
    "${FIELD_SPECIALS_CHECK_LEAD_MON_BEAUTY_C_OBJECT}"
    "${FIELD_SPECIALS_CHECK_LEAD_MON_CUTE_C_OBJECT}"
    "${FIELD_SPECIALS_CHECK_LEAD_MON_SMART_C_OBJECT}"
    "${FIELD_SPECIALS_CHECK_LEAD_MON_TOUGH_C_OBJECT}"
    "${FIELD_SPECIALS_IS_GRASS_TYPE_IN_PARTY_C_OBJECT}"
    "${FIELD_SPECIALS_SPAWN_CAMERA_OBJECT_C_OBJECT}"
    "${FIELD_SPECIALS_REMOVE_CAMERA_OBJECT_C_OBJECT}"
    "${FIELD_SPECIALS_GET_POKEBLOCK_NAME_BY_MON_NATURE_C_OBJECT}"
    "${FIELD_SPECIALS_GET_SECRET_BASE_NEARBY_MAP_NAME_C_OBJECT}"
    "${FIELD_SPECIALS_GET_BEST_BATTLE_TOWER_STREAK_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_EREADER_TRAINER_NAME_C_OBJECT}"
    "${FIELD_SPECIALS_GET_SLOT_MACHINE_ID_C_OBJECT}"
    "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_1_KEY_C_OBJECT}"
    "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_2_KEY_C_OBJECT}"
    "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_4_KEY_C_OBJECT}"
    "${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_6_KEY_C_OBJECT}"
    "${FIELD_SPECIALS_LEAD_MON_HAS_EFFORT_RIBBON_C_OBJECT}"
    "${FIELD_SPECIALS_GIVE_LEAD_MON_EFFORT_RIBBON_C_OBJECT}"
    "${FIELD_SPECIALS_ARE_LEAD_MON_EVS_MAXED_OUT_C_OBJECT}"
    "${FIELD_SPECIALS_TRY_UPDATE_RUSTURF_TUNNEL_STATE_C_OBJECT}"
    "${FIELD_SPECIALS_SET_SHOAL_ITEM_FLAG_C_OBJECT}"
    "${FIELD_SPECIALS_PUT_ZIGZAGOON_IN_PLAYER_PARTY_C_OBJECT}"
    "${FIELD_SPECIALS_IS_STARTER_IN_PARTY_C_OBJECT}"
    "${FIELD_SPECIALS_SCRIPT_CHECK_FREE_POKEMON_STORAGE_SPACE_C_OBJECT}"
    "${FIELD_SPECIALS_IS_POKERUS_IN_PARTY_C_OBJECT}"
    "${FIELD_SPECIALS_SHAKE_CAMERA_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_SHAKE_CAMERA_C_OBJECT}"
    "${FIELD_SPECIALS_STOP_CAMERA_SHAKE_C_OBJECT}"
    "${FIELD_SPECIALS_FOUND_BLACK_GLASSES_C_OBJECT}"
    "${FIELD_SPECIALS_SET_ROUTE119_WEATHER_C_OBJECT}"
    "${FIELD_SPECIALS_SET_ROUTE123_WEATHER_C_OBJECT}"
    "${FIELD_SPECIALS_GET_LEAD_MON_INDEX_C_OBJECT}"
    "${FIELD_SPECIALS_SCRIPT_GET_PARTY_MON_SPECIES_C_OBJECT}"
    "${FIELD_SPECIALS_TRY_INIT_BATTLE_TOWER_AWARD_MAN_OBJECT_EVENT_C_OBJECT}"
    "${FIELD_SPECIALS_GET_DAYS_UNTIL_PACIFIDLOG_TM_AVAILABLE_C_OBJECT}"
    "${FIELD_SPECIALS_SET_PACIFIDLOG_TM_RECEIVED_DAY_C_OBJECT}"
    "${FIELD_SPECIALS_MON_OT_NAME_MATCHES_PLAYER_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_LOTTO_TICKET_NUMBER_C_OBJECT}"
    "${FIELD_SPECIALS_GET_MYSTERY_GIFT_CARD_STAT_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_TMHM_MOVE_NAME_C_OBJECT}"
    "${FIELD_SPECIALS_IS_BAD_EGG_IN_PARTY_C_OBJECT}"
    "${FIELD_SPECIALS_IN_MULTI_BATTLE_ROOM_C_OBJECT}"
    "${FIELD_SPECIALS_OFFSET_CAMERA_FOR_BATTLE_C_OBJECT}"
    "${FIELD_SPECIALS_SET_DEPARTMENT_STORE_FLOOR_VAR_C_OBJECT}"
    "${FIELD_SPECIALS_GET_DEPT_STORE_DEFAULT_FLOOR_CHOICE_C_OBJECT}"
    "${FIELD_SPECIALS_SHAKE_SCREEN_IN_ELEVATOR_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_MOVE_ELEVATOR_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_DEPT_STORE_ELEVATOR_FLOOR_SELECT_C_OBJECT}"
    "${FIELD_SPECIALS_CLOSE_DEPT_STORE_ELEVATOR_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_SPECIAL_C_OBJECT}"
    "${FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_TASK_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_VARS_FOR_IV_RATER_C_OBJECT}"
    "${FIELD_SPECIALS_WARP0_IN_POKECENTER_C_OBJECT}"
    "${FIELD_SPECIALS_PLAYER_NOT_AT_TRAINER_HILL_ENTRANCE_C_OBJECT}"
    "${FIELD_SPECIALS_UPDATE_FRONTIER_MANIAC_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_FRONTIER_MANIAC_MESSAGE_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_BATTLE_TOWER_ELEVATOR_FLOORS_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_SCROLLABLE_MULTICHOICE_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_SHOW_SCROLLABLE_MULTICHOICE_C_OBJECT}"
    "${FIELD_SPECIALS_INIT_SCROLLABLE_MULTICHOICE_C_OBJECT}"
    "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_MOVE_CURSOR_C_OBJECT}"
    "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_PROCESS_INPUT_C_OBJECT}"
    "${FIELD_SPECIALS_CLOSE_SCROLLABLE_MULTICHOICE_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_WAIT_RETURN_TO_LIST_C_OBJECT}"
    "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_TRY_RETURN_TO_LIST_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_RETURN_TO_LIST_C_OBJECT}"
    "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_UPDATE_SCROLL_ARROWS_C_OBJECT}"
    "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REMOVE_SCROLL_ARROWS_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_GLASS_WORKSHOP_MENU_C_OBJECT}"
    "${FIELD_SPECIALS_SET_BATTLE_TOWER_LINK_PLAYER_GFX_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_NATURE_GIRL_MESSAGE_C_OBJECT}"
    "${FIELD_SPECIALS_UPDATE_FRONTIER_GAMBLER_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_LOOKING_MESSAGE_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_GO_MESSAGE_C_OBJECT}"
    "${FIELD_SPECIALS_FRONTIER_GAMBLER_SET_WON_OR_LOST_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_BATTLE_POINTS_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_UPDATE_BATTLE_POINTS_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_CLOSE_BATTLE_POINTS_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_TAKE_FRONTIER_BATTLE_POINTS_C_OBJECT}"
    "${FIELD_SPECIALS_GIVE_FRONTIER_BATTLE_POINTS_C_OBJECT}"
    "${FIELD_SPECIALS_GET_FRONTIER_BATTLE_POINTS_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_CLOSE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_FILL_FRONTIER_EXCHANGE_CORNER_WINDOW_AND_ITEM_ICON_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_C_OBJECT}"
    "${FIELD_SPECIALS_HIDE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_BATTLE_FRONTIER_TUTOR_MOVE_NAME_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_MOVE_DESCRIPTION_C_OBJECT}"
    "${FIELD_SPECIALS_CLOSE_BATTLE_FRONTIER_TUTOR_WINDOW_C_OBJECT}"
    "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REDRAW_PERSISTENT_MENU_C_OBJECT}"
    "${FIELD_SPECIALS_GET_BATTLE_FRONTIER_TUTOR_MOVE_INDEX_C_OBJECT}"
    "${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_CLOSE_PERSISTENT_MENU_C_OBJECT}"
    "${FIELD_SPECIALS_DO_DEOXYS_ROCK_INTERACTION_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_DEOXYS_ROCK_INTERACTION_C_OBJECT}"
    "${FIELD_SPECIALS_CHANGE_DEOXYS_ROCK_LEVEL_C_OBJECT}"
    "${FIELD_SPECIALS_WAIT_FOR_DEOXYS_ROCK_MOVEMENT_C_OBJECT}"
    "${FIELD_SPECIALS_INCREMENT_BIRTH_ISLAND_ROCK_STEP_COUNT_C_OBJECT}"
    "${FIELD_SPECIALS_SET_DEOXYS_ROCK_PALETTE_C_OBJECT}"
    "${FIELD_SPECIALS_SET_PC_BOX_TO_SEND_MON_C_OBJECT}"
    "${FIELD_SPECIALS_GET_PC_BOX_TO_SEND_MON_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_SHOW_BOX_WAS_FULL_MESSAGE_C_OBJECT}"
    "${FIELD_SPECIALS_IS_DESTINATION_BOX_FULL_C_OBJECT}"
    "${FIELD_SPECIALS_CREATE_UNUSUAL_WEATHER_EVENT_C_OBJECT}"
    "${FIELD_SPECIALS_GET_UNUSUAL_WEATHER_MAP_NAME_AND_TYPE_C_OBJECT}"
    "${FIELD_SPECIALS_UNUSUAL_WEATHER_HAS_EXPIRED_C_OBJECT}"
    "${FIELD_SPECIALS_UNUSED_SET_WEATHER_SUNNY_C_OBJECT}"
    "${FIELD_SPECIALS_GET_MART_EMPLOYEE_OBJECT_EVENT_ID_C_OBJECT}"
    "${FIELD_SPECIALS_IS_TRAINER_REGISTERED_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_DISTRIBUTE_EON_TICKET_C_OBJECT}"
    "${FIELD_SPECIALS_BATTLE_TOWER_RECONNECT_LINK_C_OBJECT}"
    "${FIELD_SPECIALS_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER_C_OBJECT}"
    "${FIELD_SPECIALS_SCRIPT_DO_RAYQUAZA_SCENE_C_OBJECT}"
    "${FIELD_SPECIALS_LOOP_WING_FLAP_SE_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_LOOP_WING_FLAP_SE_C_OBJECT}"
    "${FIELD_SPECIALS_CLOSE_BATTLE_PIKE_CURTAIN_C_OBJECT}"
    "${FIELD_SPECIALS_TASK_CLOSE_BATTLE_PIKE_CURTAIN_C_OBJECT}"
    "${FIELD_SPECIALS_GET_BATTLE_PYRAMID_HINT_C_OBJECT}"
    "${FIELD_SPECIALS_RESET_HEAL_LOCATION_FROM_DEWFORD_C_OBJECT}"
    "${FIELD_SPECIALS_IN_POKEMON_CENTER_C_OBJECT}"
    "${FIELD_SPECIALS_RESET_FAN_CLUB_C_OBJECT}"
    "${FIELD_SPECIALS_TRY_LOSE_FANS_FROM_PLAY_TIME_AFTER_LINK_BATTLE_C_OBJECT}"
    "${FIELD_SPECIALS_UPDATE_TRAINER_FAN_CLUB_GAME_CLEAR_C_OBJECT}"
    "${FIELD_SPECIALS_TRY_GAIN_NEW_FAN_FROM_COUNTER_C_OBJECT}"
    "${FIELD_SPECIALS_PLAYER_GAIN_RANDOM_TRAINER_FAN_C_OBJECT}"
    "${FIELD_SPECIALS_PLAYER_LOSE_RANDOM_TRAINER_FAN_C_OBJECT}"
    "${FIELD_SPECIALS_GET_NUM_MOVED_LILYCOVE_FAN_CLUB_MEMBERS_C_OBJECT}"
    "${FIELD_SPECIALS_UPDATE_MOVED_LILYCOVE_FAN_CLUB_MEMBERS_C_OBJECT}"
    "${FIELD_SPECIALS_SHOULD_MOVE_LILYCOVE_FAN_CLUB_MEMBER_C_OBJECT}"
    "${FIELD_SPECIALS_SET_INITIAL_FANS_OF_PLAYER_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_STREAK_TRAINER_TEXT_C_OBJECT}"
    "${FIELD_SPECIALS_BUFFER_FAN_CLUB_TRAINER_NAME_C_OBJECT}"
    "${FIELD_SPECIALS_UPDATE_TRAINER_FANS_AFTER_LINK_BATTLE_C_OBJECT}"
    "${FIELD_SPECIALS_DID_PLAYER_GET_FIRST_FANS_C_OBJECT}"
    "${FIELD_SPECIALS_SET_PLAYER_GOT_FIRST_FANS_C_OBJECT}"
    "${FIELD_SPECIALS_SCRIPT_TRY_GAIN_NEW_FAN_FROM_COUNTER_C_OBJECT}"
    )

set(ALL_OBJECTS ${LINK_ASM_OBJECTS} ${DATA_OBJECTS})

# BEGIN FLDEFF CUT SETUP
add_agbcc_module(FLDEFF_CUT_SET_UP_FIELD_MOVE_CUT fldeff_cut_set_up_field_move_cut NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_SET_UP_FIELD_MOVE_CUT
    SYMBOL_SIZES "SetUpFieldMove_Cut=824")
list(REMOVE_ITEM ALL_OBJECTS "${ASM_BUILD_DIR}/fldeff_cut.o")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_SET_UP_FIELD_MOVE_CUT_C_OBJECT}")
# END FLDEFF CUT SETUP

# BEGIN FLDEFF CUT GRASS CORE
add_agbcc_module(FLDEFF_CUT_LONG_GRASS fldeff_cut_long_grass
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_LONG_GRASS
    SYMBOL_SIZES
        "SetCutGrassMetatile=248"
        "GetLongGrassCaseAt=84"
        "SetCutGrassMetatiles=408"
        "HandleLongGrassOnHyper=620"
        "CutGrassSpriteCallback1=20"
        "CutGrassSpriteCallback2=92"
        "CutGrassSpriteCallbackEnd=108"
        "FixLongGrassMetatilesWindowTop=124"
        "FixLongGrassMetatilesWindowBottom=156")
# END FLDEFF CUT GRASS CORE

add_agbcc_module(FLDEFF_CUT_FIELD_CALLBACK_CUT_GRASS fldeff_cut_field_callback_cut_grass NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_FIELD_CALLBACK_CUT_GRASS
    SYMBOL_SIZES "FieldCallback_CutGrass=28")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_FIELD_CALLBACK_CUT_GRASS_C_OBJECT}")

add_agbcc_module(FLDEFF_CUT_FLDEFF_USE_CUT_ON_GRASS fldeff_cut_fldeff_use_cut_on_grass NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_FLDEFF_USE_CUT_ON_GRASS
    SYMBOL_SIZES "FldEff_UseCutOnGrass=36")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_FLDEFF_USE_CUT_ON_GRASS_C_OBJECT}")

add_agbcc_module(FLDEFF_CUT_FIELD_CALLBACK_CUT_TREE fldeff_cut_field_callback_cut_tree NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_FIELD_CALLBACK_CUT_TREE
    SYMBOL_SIZES "FieldCallback_CutTree=24")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_FIELD_CALLBACK_CUT_TREE_C_OBJECT}")

add_agbcc_module(FLDEFF_CUT_FLDEFF_USE_CUT_ON_TREE fldeff_cut_fldeff_use_cut_on_tree NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_FLDEFF_USE_CUT_ON_TREE
    SYMBOL_SIZES "FldEff_UseCutOnTree=36")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_FLDEFF_USE_CUT_ON_TREE_C_OBJECT}")

add_agbcc_module(FLDEFF_CUT_START_CUT_GRASS_FIELD_EFFECT fldeff_cut_start_cut_grass_field_effect NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_START_CUT_GRASS_FIELD_EFFECT
    SYMBOL_SIZES "StartCutGrassFieldEffect=18")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_START_CUT_GRASS_FIELD_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_CUT_FLDEFF_CUT_GRASS fldeff_cut_fldeff_cut_grass NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_FLDEFF_CUT_GRASS
    SYMBOL_SIZES "FldEff_CutGrass=272")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_FLDEFF_CUT_GRASS_C_OBJECT}")

add_agbcc_module(FLDEFF_CUT_START_CUT_TREE_FIELD_EFFECT fldeff_cut_start_cut_tree_field_effect NO_APPEND
    SOURCE fldeff_cut
    DEFINES FLDEFF_CUT_FUNCTION_MODE FLDEFF_CUT_START_CUT_TREE_FIELD_EFFECT
    SYMBOL_SIZES "StartCutTreeFieldEffect=22")
list(APPEND ALL_OBJECTS "${FLDEFF_CUT_START_CUT_TREE_FIELD_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_COMPUTER_SCREEN_OPEN_EFFECT fldeff_misc_computer_screen_open_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_COMPUTER_SCREEN_OPEN_EFFECT
    SYMBOL_SIZES "ComputerScreenOpenEffect=40")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_COMPUTER_SCREEN_OPEN_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_TASK_COMPUTER_SCREEN_OPEN_EFFECT fldeff_misc_task_computer_screen_open_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_TASK_COMPUTER_SCREEN_OPEN_EFFECT
    SYMBOL_SIZES "Task_ComputerScreenOpenEffect=364")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_TASK_COMPUTER_SCREEN_OPEN_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_TASK_COMPUTER_SCREEN_CLOSE_EFFECT fldeff_misc_task_computer_screen_close_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_TASK_COMPUTER_SCREEN_CLOSE_EFFECT
    SYMBOL_SIZES "Task_ComputerScreenCloseEffect=352")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_TASK_COMPUTER_SCREEN_CLOSE_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SET_CURRENT_SECRET_BASE fldeff_misc_set_current_secret_base NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SET_CURRENT_SECRET_BASE
    SYMBOL_SIZES "SetCurrentSecretBase=28")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SET_CURRENT_SECRET_BASE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_ADJUST_SECRET_POWER_SPRITE_PIXEL_OFFSETS fldeff_misc_adjust_secret_power_sprite_pixel_offsets NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_ADJUST_SECRET_POWER_SPRITE_PIXEL_OFFSETS
    SYMBOL_SIZES "AdjustSecretPowerSpritePixelOffsets=140")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_ADJUST_SECRET_POWER_SPRITE_PIXEL_OFFSETS_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SET_UP_FIELD_MOVE_SECRET_POWER fldeff_misc_set_up_field_move_secret_power NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SET_UP_FIELD_MOVE_SECRET_POWER
    SYMBOL_SIZES "SetUpFieldMove_SecretPower=216")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SET_UP_FIELD_MOVE_SECRET_POWER_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_CAVE fldeff_misc_field_callback_secret_base_cave NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_CAVE
    SYMBOL_SIZES "FieldCallback_SecretBaseCave=32")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_CAVE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_CAVE fldeff_misc_fldeff_use_secret_power_cave NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_CAVE
    SYMBOL_SIZES "FldEff_UseSecretPowerCave=44")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_CAVE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_START_SECRET_BASE_CAVE_FIELD_EFFECT fldeff_misc_start_secret_base_cave_field_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_START_SECRET_BASE_CAVE_FIELD_EFFECT
    SYMBOL_SIZES "StartSecretBaseCaveFieldEffect=20")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_START_SECRET_BASE_CAVE_FIELD_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FLDEFF_SECRET_POWER_CAVE fldeff_misc_fldeff_secret_power_cave NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FLDEFF_SECRET_POWER_CAVE
    SYMBOL_SIZES "FldEff_SecretPowerCave=80")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FLDEFF_SECRET_POWER_CAVE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_START_SECRET_BASE_TREE_FIELD_EFFECT fldeff_misc_start_secret_base_tree_field_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_START_SECRET_BASE_TREE_FIELD_EFFECT
    SYMBOL_SIZES "StartSecretBaseTreeFieldEffect=20")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_START_SECRET_BASE_TREE_FIELD_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FLDEFF_SECRET_POWER_TREE_EFFECT fldeff_misc_fldeff_secret_power_tree_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FLDEFF_SECRET_POWER_TREE_EFFECT
    SYMBOL_SIZES "FldEff_SecretPowerTree=144")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FLDEFF_SECRET_POWER_TREE_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_1 fldeff_misc_tree_entrance_sprite_callback_1 NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_1
    SYMBOL_SIZES "TreeEntranceSpriteCallback1=44")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_1_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_2 fldeff_misc_tree_entrance_sprite_callback_2 NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_2
    SYMBOL_SIZES "TreeEntranceSpriteCallback2=56")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_2_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_END fldeff_misc_tree_entrance_sprite_callback_end NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_END
    SYMBOL_SIZES "TreeEntranceSpriteCallbackEnd=16")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_TREE_ENTRANCE_SPRITE_CALLBACK_END_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_TREE fldeff_misc_field_callback_secret_base_tree NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_TREE
    SYMBOL_SIZES "FieldCallback_SecretBaseTree=32")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_TREE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_TREE fldeff_misc_fldeff_use_secret_power_tree NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_TREE
    SYMBOL_SIZES "FldEff_UseSecretPowerTree=44")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_TREE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_START_SECRET_BASE_SHRUB_FIELD_EFFECT fldeff_misc_start_secret_base_shrub_field_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_START_SECRET_BASE_SHRUB_FIELD_EFFECT
    SYMBOL_SIZES "StartSecretBaseShrubFieldEffect=20")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_START_SECRET_BASE_SHRUB_FIELD_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FLDEFF_SECRET_POWER_SHRUB fldeff_misc_fldeff_secret_power_shrub NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FLDEFF_SECRET_POWER_SHRUB
    SYMBOL_SIZES "FldEff_SecretPowerShrub=80")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FLDEFF_SECRET_POWER_SHRUB_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_1 fldeff_misc_shrub_entrance_sprite_callback_1 NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_1
    SYMBOL_SIZES "ShrubEntranceSpriteCallback1=28")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_1_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_2 fldeff_misc_cave_entrance_sprite_callback_2 NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_2
    SYMBOL_SIZES "CaveEntranceSpriteCallback2=48")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_2_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_END fldeff_misc_shrub_entrance_sprite_callback_end NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_END
    SYMBOL_SIZES "ShrubEntranceSpriteCallbackEnd=16")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_END_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FLDEFF_SECRET_BASE_PC_TURN_ON fldeff_misc_fldeff_secret_base_pc_turn_on NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FLDEFF_SECRET_BASE_PC_TURN_ON
    SYMBOL_SIZES "FldEff_SecretBasePCTurnOn=72")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FLDEFF_SECRET_BASE_PC_TURN_ON_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_TASK_SECRET_BASE_PC_TURN_ON fldeff_misc_task_secret_base_pc_turn_on NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_TASK_SECRET_BASE_PC_TURN_ON
    SYMBOL_SIZES "Task_SecretBasePCTurnOn=220")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_TASK_SECRET_BASE_PC_TURN_ON_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_DO_SECRET_BASE_PC_TURN_OFF_EFFECT fldeff_misc_do_secret_base_pc_turn_off_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_DO_SECRET_BASE_PC_TURN_OFF_EFFECT
    SYMBOL_SIZES "DoSecretBasePCTurnOffEffect=104")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_DO_SECRET_BASE_PC_TURN_OFF_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FIELD_POISON_EFFECT fldeff_misc_field_poison_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FIELD_POISON_EFFECT
    SYMBOL_SIZES
        "Task_FieldPoisonEffect=112"
        "FldEffPoison_Start=24"
        "FldEffPoison_IsActive=20")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FIELD_POISON_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_RECORD_MIXING_SPRITE fldeff_misc_record_mixing_sprite NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_RECORD_MIXING_SPRITE
    SYMBOL_SIZES
        "CreateRecordMixingSprite=104"
        "DestroyRecordMixingSprite=60")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_RECORD_MIXING_SPRITE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_GLITTER_MAT_SPARKLE fldeff_misc_glitter_mat_sparkle NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_GLITTER_MAT_SPARKLE
    SYMBOL_SIZES
        "SpriteCB_GlitterMatSparkle=44"
        "DoSecretBaseGlitterMatSparkle=172")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_GLITTER_MAT_SPARKLE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SAND_PILLAR_DECORATION_CLUSTER fldeff_misc_sand_pillar_decoration_cluster NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SAND_PILLAR_DECORATION_CLUSTER
    SYMBOL_SIZES
        "FldEff_SandPillar=296"
        "SpriteCB_SandPillar_BreakTop=128"
        "SpriteCB_SandPillar_BreakBase=68"
        "SpriteCB_SandPillar_End=16"
        "InteractWithShieldOrTVDecoration=364"
        "IsLargeBreakableDecoration=84")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SAND_PILLAR_DECORATION_CLUSTER_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_BREAKABLE_DOOR fldeff_misc_breakable_door NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_BREAKABLE_DOOR
    SYMBOL_SIZES
        "DoSecretBaseBreakableDoorEffect=80"
        "Task_ShatterSecretBaseBreakableDoor=64"
        "ShatterSecretBaseBreakableDoor=88")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_BREAKABLE_DOOR_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SECRET_BASE_MUSIC_NOTE_MAT fldeff_misc_secret_base_music_note_mat NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SECRET_BASE_MUSIC_NOTE_MAT
    SYMBOL_SIZES
        "Task_SecretBaseMusicNoteMatSound=388"
        "PlaySecretBaseMusicNoteMatSound=52")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SECRET_BASE_MUSIC_NOTE_MAT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SECRET_BASE_BALLOON fldeff_misc_secret_base_balloon NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SECRET_BASE_BALLOON
    SYMBOL_SIZES
        "PopSecretBaseBalloon=72"
        "Task_PopSecretBaseBalloon=128"
        "DoBalloonSoundEffect=80"
        "FldEff_NopA700=4"
        "FldEff_NopA6FC=4")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SECRET_BASE_BALLOON_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_1 fldeff_misc_cave_entrance_sprite_callback_1 NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_1
    SYMBOL_SIZES "CaveEntranceSpriteCallback1=28")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_1_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_2 fldeff_misc_shrub_entrance_sprite_callback_2 NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_2
    SYMBOL_SIZES "ShrubEntranceSpriteCallback2=48")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_SHRUB_ENTRANCE_SPRITE_CALLBACK_2_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_END fldeff_misc_cave_entrance_sprite_callback_end NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_END
    SYMBOL_SIZES "CaveEntranceSpriteCallbackEnd=16")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_CAVE_ENTRANCE_SPRITE_CALLBACK_END_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_SHRUB fldeff_misc_field_callback_secret_base_shrub NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_SHRUB
    SYMBOL_SIZES "FieldCallback_SecretBaseShrub=32")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FIELD_CALLBACK_SECRET_BASE_SHRUB_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_SHRUB fldeff_misc_fldeff_use_secret_power_shrub NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_SHRUB
    SYMBOL_SIZES "FldEff_UseSecretPowerShrub=44")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_FLDEFF_USE_SECRET_POWER_SHRUB_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_COMPUTER_SCREEN_CLOSE_EFFECT fldeff_misc_computer_screen_close_effect NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_COMPUTER_SCREEN_CLOSE_EFFECT
    SYMBOL_SIZES "ComputerScreenCloseEffect=40")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_COMPUTER_SCREEN_CLOSE_EFFECT_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_IS_COMPUTER_SCREEN_OPEN_EFFECT_ACTIVE fldeff_misc_is_computer_screen_open_effect_active NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_IS_COMPUTER_SCREEN_OPEN_EFFECT_ACTIVE
    SYMBOL_SIZES "IsComputerScreenOpenEffectActive=20")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_IS_COMPUTER_SCREEN_OPEN_EFFECT_ACTIVE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_IS_COMPUTER_SCREEN_CLOSE_EFFECT_ACTIVE fldeff_misc_is_computer_screen_close_effect_active NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_IS_COMPUTER_SCREEN_CLOSE_EFFECT_ACTIVE
    SYMBOL_SIZES "IsComputerScreenCloseEffectActive=20")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_IS_COMPUTER_SCREEN_CLOSE_EFFECT_ACTIVE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_CREATE_COMPUTER_SCREEN_EFFECT_TASK fldeff_misc_create_computer_screen_effect_task NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_CREATE_COMPUTER_SCREEN_EFFECT_TASK
    SYMBOL_SIZES "CreateComputerScreenEffectTask=76")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_CREATE_COMPUTER_SCREEN_EFFECT_TASK_C_OBJECT}")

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
        "IsPlayerStandingStill=32"
        "WaitUnionRoomPlayerEnterExitMovement=108"
        "AnimateUnionRoomPlayerDespawn=92"
        "SetTilesAroundUnionRoomPlayersPassable=56"
        "DespawnGroupLeaderAndMembers=32"
        "UpdateUnionRoomGroupSprites=64")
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
add_agbcc_module(BLIT_ALL blit_wrapper
    SOURCE blit
)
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
add_agbcc_module(MYSTERY_GIFT_CLIENT_ALL mystery_gift_client_do_init
    SOURCE mystery_gift_client
)








# END MATCHING AGBCC MYSTERY GIFT CLIENT HYBRID BATCH386

# BEGIN MATCHING AGBCC DIPLOMA REMAINING TWO C BATCH2198
add_agbcc_module(DIPLOMA_SETUP_CLEAR_SAVE_DATA_SCREEN diploma_setup_clear_save_data_screen
    SYMBOL_SIZES
        "SetupClearSaveDataScreen=468")
add_agbcc_module(DIPLOMA_FADE_AND_DO_RESET diploma_fade_and_do_reset)
add_agbcc_module(DIPLOMA_INIT_CLEAR_SAVE_DATA_SCREEN_WINDOWS diploma_init_clear_save_data_screen_windows)
# END MATCHING AGBCC DIPLOMA REMAINING TWO C BATCH2198

# Mystery Gift server prefix matching-C owner.
# Mystery Gift card/news view matching-C owner.
add_agbcc_module(MYSTERY_GIFT_VIEW mystery_gift_view
    SYMBOL_SIZES
        BufferCardText=692
)

add_agbcc_module(MYSTERY_GIFT_SERVER_ALL mystery_gift_server_prefix
    SOURCE mystery_gift_server
    SYMBOL_SIZES
        "mevent_srv_init_wnews=36"
        "mevent_srv_new_wcard=36"
        "mevent_srv_common_do_exec=60"
        "mevent_srv_init_common=84"
        "mevent_srv_free_resources=36"
        "mevent_srv_common_init_send=64"
        "common_mainseq_2=28"
        "common_mainseq_3=28"
        "common_mainseq_4=1400"
        "mevent_srv_exec_common=84"
)


# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_1 BATCH388

# END MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_1 BATCH388

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER RECV SEND BATCH2086


# END MATCHING AGBCC MYSTERY GIFT SERVER RECV SEND BATCH2086
# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER RUN EXEC BATCH2088


# END MATCHING AGBCC MYSTERY GIFT SERVER RUN EXEC BATCH2088

# BEGIN MATCHING AGBCC EREADER UPDATE_TIMER BATCH389
add_agbcc_module(EREADER_SCREEN_ALL ereader_screen_load
    SOURCE ereader_screen
    SYMBOL_SIZES
        "IsChildConnected=36"
        "ResetTimer=8"
)

# END MATCHING AGBCC EREADER UPDATE_TIMER BATCH389

# BEGIN MATCHING AGBCC EREADER RESET BATCH391

# END MATCHING AGBCC EREADER RESET BATCH391

# BEGIN MATCHING AGBCC EREADER OPEN_LINK BATCH392

# END MATCHING AGBCC EREADER OPEN_LINK BATCH392

# BEGIN MATCHING AGBCC EREADER TRANSFER BATCH393

# END MATCHING AGBCC EREADER TRANSFER BATCH393

# BEGIN MATCHING AGBCC EREADER LOAD BATCH394

# END MATCHING AGBCC EREADER LOAD BATCH394

# BEGIN MATCHING AGBCC EREADER VALIDATE BATCH395

# END MATCHING AGBCC EREADER VALIDATE BATCH395
# BEGIN MATCHING AGBCC EREADER IS_CHILD BATCH2078

# END MATCHING AGBCC EREADER IS_CHILD BATCH2078

# BEGIN MATCHING AGBCC EREADER TASK_ADD BATCH396

# END MATCHING AGBCC EREADER TASK_ADD BATCH396
# BEGIN MATCHING AGBCC EREADER RESET_TIMER BATCH2078

# END MATCHING AGBCC EREADER RESET_TIMER BATCH2078

# BEGIN MATCHING AGBCC EREADER TRY_RECEIVE_CARD BATCH397

# END MATCHING AGBCC EREADER TRY_RECEIVE_CARD BATCH397

# BEGIN MATCHING AGBCC EREADER TASK_MAIN BATCH398

# END MATCHING AGBCC EREADER TASK_MAIN BATCH398

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS STORE_SPRITE_CALLBACK BATCH402








add_agbcc_module(BATTLE_ANIM_MONS_MIDDLE battle_anim_mons_middle
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_MIDDLE
    SYMBOL_SIZES
        "StoreSpriteCallbackInData6=8"
        "SetCallbackToStoredInData6=16"
        "TranslateSpriteInCircleOverDuration=96"
        "TranslateSpriteInGrowingCircleOverDuration=124"
        "TranslateSpriteInLissajousCurve=136"
        "TranslateSpriteInEllipseOverDuration=96"
        "WaitAnimForDuration=32"
        "AnimPosToTranslateLinear=28"
        "ConvertPosDataToTranslateLinearData=80"
        "TranslateSpriteLinear=48"
        "TranslateSpriteLinearFixedPoint=60"
        "TranslateSpriteLinearFixedPointIconFrame=68"
        "TranslateSpriteToBattleTargetPos=68"
        "TranslateMonSpriteLinear=80"
        "TranslateMonSpriteLinearFixedPoint=92"
        "TranslateSpriteLinearAndFlicker=112"
        "DestroySpriteAndMatrix=20"
        "TranslateSpriteToBattleAttackerPos=68"
        "ResetPaletteStructAndDestroySpriteAndMatrix=24"
        "RunStoredCallbackWhenAffineAnimEnds=28"
        "RunStoredCallbackWhenAnimEnds=28"
        "DestroyAnimSpriteAndDisableBlend=32"
        "DestroyAnimVisualTaskAndDisableBlend=36"
        "SetSpriteCoordsToAnimAttackerCoords=44"
        "SetAnimSpriteInitialXOffset=112"
        "InitAnimArcTranslation=44"
        "TranslateAnimHorizontalArc=52"
        "TranslateAnimVerticalArc=52"
        "SetSpritePrimaryCoordsFromSecondaryCoords=24"
        "InitSpritePosToAnimTarget=76"
        "InitSpritePosToAnimAttacker=100"
        "GetBattlerSide=20"
        "GetBattlerPosition=16"
        "GetBattlerAtPosition=60"
        "IsBattlerSpritePresent=144"
        "IsDoubleBattle=16"
        "GetBattleAnimBg1Data=96"
        "GetBattleAnimBgData=108"
        "GetBgDataForTransform=108"
        "ClearBattleAnimBg=88"
        "AnimLoadCompressedBgGfx=80"
        "InitAnimBgTilemapBuffer=56"
        "AnimLoadCompressedBgTilemap=24"
        "AnimLoadCompressedBgTilemapHandleContest=52"
        "GetBattleBgPaletteNum=24"
        "UpdateAnimBg3ScreenSize=64"
        "Trade_MoveSelectedMonToTarget=40"
        "InitSpriteDataForLinearTranslation=64"
        "InitAnimLinearTranslation=152"
        "InitAndRunAnimFastLinearTranslation=40"
        "StartAnimLinearTranslation_SetCornerVecX=40"
        "AnimTranslateLinear=92"
        "AnimTranslateLinear_WithFollowup=28"
        "AnimTranslateLinear_WithFollowup_SetCornerVecX=32"
        "InitAnimLinearTranslationWithSpeed=44"
        "InitAnimLinearTranslationWithSpeedAndPos=40"
        "InitAnimFastLinearTranslation=152"
        "StartAnimLinearTranslation=40"
        "AnimFastTranslateLinear=92"
        "AnimFastTranslateLinearWaitEnd=28"
        "InitAnimFastLinearTranslationWithSpeed=44"
        "InitAnimFastLinearTranslationWithSpeedAndPos=40"
        "SetSpriteRotScale=132"
        "ShouldRotScaleSpeciesBeFlipped=56"
        "PrepareBattlerSpriteForRotScale=212"
        "ResetSpriteRotScale=92"
        "SetBattlerSpriteYOffsetFromRotation=64"
        "TrySetSpriteRotScale=188"
        "ResetSpriteRotScale_PreserveAffine=64"
        "ArcTan2_=24"
        "ArcTan2Neg=24"
        "SetGreyscaleOrOriginalPalette=160"
        "GetBattlePalettesMask=280"
        "GetBattleMonSpritePalettesMask=232"
        "GetSpritePalIdxByBattler=8"
        "GetBattlerAtPosition_=20"
        "AnimSpriteOnMonPos=88"
        "TranslateAnimSpriteToTargetMonLocation=140"
        "AnimThrowProjectile=112"
        "AnimThrowProjectile_Step=28"
        "AnimTravelDiagonally=176"
        "CloneBattlerSpriteWithBlend=116"
        "obj_delete_but_dont_free_vram=24"
        "AnimTask_AlphaFadeIn=136"
        "AnimTask_AlphaFadeIn_Step=156"
        "AnimTask_BlendMonInAndOut=92"
        "AnimTask_BlendMonInAndOutSetup=40"
        "AnimTask_BlendMonInAndOutStep=152"
        "AnimTask_BlendPalInAndOutByTag=72"
        "PrepareAffineAnimInTaskData=56"
        "RunAffineAnimFromTaskData=312"
        "SetBattlerSpriteYOffsetFromYScale=84"
        "SetBattlerSpriteYOffsetFromOtherYScale=88"
        "GetBattlerYDeltaFromSpriteId=304"
        "StorePointerInVars=8"
)


# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS POST_POINTER_CORE
add_agbcc_module(BATTLE_ANIM_MONS_POST_POINTER_CORE battle_anim_mons_post_pointer_core
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_POST_POINTER_CORE
    SYMBOL_SIZES
        "LoadPointerFromVars=12"
        "PrepareEruptAnimTaskData=108"
        "UpdateEruptAnimTask=120"
        "AnimTask_GetFrustrationPowerLevel=52"
)

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS PRIORITY HELPERS
add_agbcc_module(BATTLE_ANIM_MONS_PRIORITY_HELPERS battle_anim_mons_priority_helpers
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_PRIORITY_HELPERS
    SYMBOL_SIZES
        "SetPriorityForVisibleBattlers=260"
        "InitPrioritiesForVisibleBattlers=108"
        "GetBattlerSpriteSubpriority=68"
        "GetBattlerSpriteBGPriority=60"
        "GetBattlerSpriteBGPriorityRank=48"
)

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS CREATE ADDITIONAL MON
add_agbcc_module(BATTLE_ANIM_MONS_CREATE_ADDITIONAL_MON battle_anim_mons_create_additional_mon
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_CREATE_ADDITIONAL_MON
    SYMBOL_SIZES
        "CreateAdditionalMonSpriteForMoveAnim=636"
)

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS SPRITE COORD UTILS
add_agbcc_module(BATTLE_ANIM_MONS_SPRITE_COORD_UTILS battle_anim_mons_sprite_coord_utils
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_SPRITE_COORD_UTILS
    SYMBOL_SIZES
        "DestroySpriteAndFreeResources_=12"
        "GetBattlerSpriteCoordAttr=776"
        "SetAverageBattlerPositions=164"
        "CreateInvisibleSpriteCopy=164"
)

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS LINEAR FLICKER SPARKLE
add_agbcc_module(BATTLE_ANIM_MONS_LINEAR_FLICKER_SPARKLE battle_anim_mons_linear_flicker_sparkle
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_LINEAR_FLICKER_SPARKLE
    SYMBOL_SIZES
        "AnimTranslateLinearAndFlicker_Flipped=128"
        "AnimTranslateLinearAndFlicker=120"
        "AnimSpinningSparkle=96"
)

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS PUNCH TRACE
add_agbcc_module(BATTLE_ANIM_MONS_PUNCH_TRACE battle_anim_mons_punch_trace
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_PUNCH_TRACE
    SYMBOL_SIZES
        "AnimTask_AttackerPunchWithTrace=232"
        "AnimTask_AttackerPunchWithTrace_Step=204"
        "CreateBattlerTrace=132"
        "AnimBattlerTrace=52"
)

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS WEATHER BALL
add_agbcc_module(BATTLE_ANIM_MONS_WEATHER_BALL battle_anim_mons_weather_ball
    SOURCE battle_anim_mons
    DEFINES BATTLE_ANIM_MONS_WEATHER_BALL
    SYMBOL_SIZES
        "AnimWeatherBallUp=88"
        "AnimWeatherBallUp_Step=92"
        "AnimWeatherBallDown=108"
)
# END MATCHING AGBCC BATTLE_ANIM_MONS WEATHER BALL
# END MATCHING AGBCC BATTLE_ANIM_MONS PUNCH TRACE
# END MATCHING AGBCC BATTLE_ANIM_MONS LINEAR FLICKER SPARKLE
# END MATCHING AGBCC BATTLE_ANIM_MONS SPRITE COORD UTILS
# END MATCHING AGBCC BATTLE_ANIM_MONS CREATE ADDITIONAL MON
# END MATCHING AGBCC BATTLE_ANIM_MONS PRIORITY HELPERS
# END MATCHING AGBCC BATTLE_ANIM_MONS POST_POINTER CORE

# END MATCHING AGBCC BATTLE_ANIM_MONS STORE_SPRITE_CALLBACK BATCH402

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS STORE_POINTER_IN_VARS BATCH404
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

add_agbcc_module(FIELD_EFFECT_POKEBALL_GLOW_ALL field_effect_pokeball_glow
    SOURCE field_effect_pokeball_glow
    SYMBOL_SIZES
        "CreatePokeballGlowSprite=84"
        "SpriteCB_PokeballGlowEffect=28"
        "PokeballGlowEffect_PlaceBalls=152"
        "PokeballGlowEffect_TryPlaySe=52"
        "PokeballGlowEffect_Flash1=320"
        "PokeballGlowEffect_Flash2=244"
        "PokeballGlowEffect_WaitAfterFlash=28"
        "PokeballGlowEffect_Dummy=8"
        "PokeballGlowEffect_WaitForSound=36"
        "PokeballGlowEffect_Idle=4"
        "SpriteCB_PokeballGlow=40"
        "CreatePokecenterMonitorSprite=92"
        "SpriteCB_PokecenterMonitor=64"
        "CreateHofMonitorSprite=132"
        "SpriteCB_HallOfFameMonitor=108"
)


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

add_agbcc_module(FIELD_EFFECT_LAVARIDGE_GYM_WARP_ALL field_effect_lavaridge_gym_b1f_warp
    SOURCE field_effect_lavaridge_gym_b1f_warp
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
        "LavaridgeGymB1FWarpExitEffect_End=56"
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
        "SpriteCB_AshPuff=28"
)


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

add_agbcc_module(FIELD_MOVE_SHOW_MON field_move_show_mon_outdoors
    SOURCE field_move_show_mon_outdoors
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
        "LoadFieldMoveOutdoorStreaksTilemap=64"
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
        "SlideIndoorBannerOffscreen=112"
        "InitFieldMoveMonSprite=96"
        "SpriteCB_FieldMoveMonSlideOnscreen=68"
        "SpriteCB_FieldMoveMonWaitAfterCry=28"
        "SpriteCB_FieldMoveMonSlideOffscreen=36"
)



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

add_agbcc_module(FIELD_EFFECT_FLY_OUT_IN field_effect_fly_out
    SOURCE field_effect_fly_out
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
        "SpriteCB_FlyBirdSwoopDown=116"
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
        "FlyInFieldEffect_End=124"
)


add_agbcc_module(FIELD_EFFECT_DEOXYS_ROCK field_effect_deoxys_rock_destroy
    SOURCE field_effect_deoxys_rock_destroy
    SYMBOL_SIZES
        "FldEff_DestroyDeoxysRock=96"
        "Task_DeoxysRockCameraShake=148"
        "StartEndingDeoxysRockCameraShake=24"
        "Task_DestroyDeoxysRock=64"
        "DestroyDeoxysRockEffect_CameraShake=44"
        "DestroyDeoxysRockEffect_RockFragments=136"
        "DestroyDeoxysRockEffect_WaitAndEnd=72"
        "CreateDeoxysRockFragments=148"
        "SpriteCB_DeoxysRockFragment=112"
        "FldEff_MoveDeoxysRock=180"
        "Task_MoveDeoxysRock=220"
)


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
add_agbcc_module(FIELD_EFFECT_HELPERS_C_OWNER field_effect_helpers
    SOURCE field_effect_helpers
    SYMBOL_SIZES
        "GetSurfBlob_DontSyncAnim=12"
        "CreateBobbingEffect=132"
        "UpdateSparkleFieldEffect=80"
        "AnimateRayquazaInFigure8=216"
        "UpdateRayquazaSpotlightEffect=532"
        "UpdateJumpImpactEffect=60"
        "WaitFieldEffectSpriteAnim=44"
        "UpdateGrassFieldEffectSubpriority=200"
        "LoadObjectReflectionPalette=112"
        "LoadObjectRegularReflectionPalette=92"
        "FindTallGrassFieldEffectSpriteId=144"
        "FadeFootprintsTireTracks_Step0=36"
        "FadeFootprintsTireTracks_Step1=76"
        "UpdateAshFieldEffect_Step0=48"
        "UpdateAshFieldEffect_Step2=40")

# END MATCHING AGBCC FIELD_EFFECT_HELPERS GET_SURF_BLOB_BOB_STATE BATCH409

# BEGIN MATCHING AGBCC FIELD_EFFECT_HELPERS INIT_RAYQUAZA_FIGURE8 BATCH410

# END MATCHING AGBCC FIELD_EFFECT_HELPERS INIT_RAYQUAZA_FIGURE8 BATCH410




# BEGIN MATCHING AGBCC RECORD_MIXING STORE_PTR_IN_TASK_DATA BATCH413
# BEGIN RECORD_MIXING_C_OWNER
add_agbcc_module(RECORD_MIXING_C_OWNER record_mixing
    SYMBOL_SIZES
        "RecordMixingPlayerSpotTriggered=16"
        "SetSrcLookupPointers=168"
        "PrepareExchangePacketForJapaneseRubySapphire=180"
        "PrepareExchangePacketForRubySapphire=212"
        "PrepareExchangePacket=308"
        "ReceiveExchangePacket=404"
        "PrintTextOnRecordMixing=52"
        "Task_RecordMixing_SoundEffect=52"
        "Task_RecordMixing_Main=456"
        "Task_MixingRecordsRecv=584"
        "Task_SendPacket=196"
        "Task_CopyReceiveBuffer=316"
        "Task_WaitReceivePacket=52"
        "Task_ReceivePacket=52"
        "Task_SendPacket_SwitchToReceive=40"
        "LoadPtrFromTaskData=12"
        "StorePtrInTaskData=8"
        "GetMultiplayerId_=16"
        "GetPlayerRecvBuffer=16"
        "ShufflePlayerIndices=148"
        "ReceiveOldManData=128"
        "ReceiveBattleTowerData=200"
        "ReceiveLilycoveLadyData=136"
        "GetDaycareMailItemId=8"
        "SwapDaycareMail=136"
        "CalculateDaycareMailRandSum=40"
        "GetDaycareMailRandSum=12"
        "ReceiveDaycareMailData=1056"
)
add_agbcc_module(RECORD_MIXING_GIFT_ITEM record_mixing_gift_item NO_APPEND
    SYMBOL_SIZES
        "ReceiveGiftItem=152"
        "Task_DoRecordMixing=424"
        "GetSavedApprentices=336"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_GIFT_ITEM_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_APPRENTICE_SAVED record_mixing_apprentice_saved NO_APPEND
    SYMBOL_SIZES
        "IsApprenticeAlreadySaved=76"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_APPRENTICE_SAVED_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_PLAYER_HALL_RECORDS record_mixing_player_hall_records NO_APPEND
    SYMBOL_SIZES
        "GetPlayerHallRecords=444"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_PLAYER_HALL_RECORDS_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_HALL_RECORDS_FILL record_mixing_hall_records_fill NO_APPEND
    SYMBOL_SIZES
        "FillWinStreakRecords1P=76"
        "FillWinStreakRecords2P=76"
        "SaveHighestWinStreakRecords=136"
        "ReceiveRankingHallRecords=76"
        "GetRecordMixingDaycareMail=92"
        "SanitizeEmeraldBattleTowerRecord=84"
        "SanitizeRubyBattleTowerRecord=76"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_HALL_RECORDS_FILL_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK record_mixing_sound_check NO_APPEND
    SYMBOL_SIZES
        "CB2_SoundCheckMenu=24"
        "VBlankCB_SoundCheckMenu=44"
        "CB2_StartSoundCheckMenu=392"
        "Task_InitSoundCheckMenu_CreateWindows=336"
        "Task_HandleDrawingSoundCheckMenuText=148"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_MENU_INPUT record_mixing_sound_check_menu_input NO_APPEND
    SYMBOL_SIZES
        "Task_ProcessSoundCheckMenuInput=496"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_MENU_INPUT_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_POST_INPUT record_mixing_sound_check_post_input NO_APPEND
    SYMBOL_SIZES
        "Task_ProcessSoundCheckMenuInputAndRedraw=48"
        "Task_ExitToTitleScreen=64"
        "HighlightSelectedWindow=64"
        "PrintSoundNumber=80"
        "PrintPaddedString=116"
        "Task_DrawSubmenu=180"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_POST_INPUT_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_DRIVER_PAIR record_mixing_sound_check_driver NO_APPEND)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_DRIVER_PAIR_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_DRIVER_PARAM record_mixing_sound_check_driver_param NO_APPEND
    SYMBOL_SIZES
        "AdjustSelectedDriverParam=104"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_DRIVER_PARAM_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_DRIVER_TEXT record_mixing_sound_check_driver_text NO_APPEND
    SYMBOL_SIZES
        "PrintDriverTestMenuText=180"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_DRIVER_TEXT_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_SIGNED_NUMBER record_mixing_sound_check_signed_number NO_APPEND)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_SIGNED_NUMBER_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_PAN record_mixing_sound_check_pan NO_APPEND
    SYMBOL_SIZES
        "Task_DrawPanTestMenu=160"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_PAN_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_PAN_INPUT record_mixing_sound_check_pan_input NO_APPEND)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_PAN_INPUT_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_TASK_INIT record_mixing_sound_check_task_init NO_APPEND
    SYMBOL_SIZES
        "Task_InitSoundCheckMenu=152"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_TASK_INIT_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_PAN_TEXT record_mixing_sound_check_pan_text NO_APPEND
    SYMBOL_SIZES
        "PrintPanTestMenuText=168"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_PAN_TEXT_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_GPU record_mixing_sound_check_gpu NO_APPEND
    SYMBOL_SIZES
        "SoundCheck_InitGpuRegs=328"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_GPU_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_CORE_HELPERS record_mixing_sound_check_core_helpers NO_APPEND
    SYMBOL_SIZES
        "SoundCheck_ClearTasksAndGraphicalStructs=32"
        "SetupDispcnt=20"
        "SoundCheck_ResetBgPositions=64"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_CORE_HELPERS_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_SOUND_CHECK_WINDOW_HELPERS record_mixing_sound_check_window_helpers NO_APPEND
    SYMBOL_SIZES
        "PutWindowTilemapAndCopyWindowToVram=28"
        "DestroyWindow=36"
)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_SOUND_CHECK_WINDOW_HELPERS_C_OBJECT}")
add_agbcc_module(RECORD_MIXING_APPRENTICE_HALL record_mixing_apprentice_hall NO_APPEND)
list(APPEND ALL_OBJECTS "${RECORD_MIXING_APPRENTICE_HALL_C_OBJECT}")
# END RECORD_MIXING_C_OWNER
# END MATCHING AGBCC RECORD_MIXING STORE_PTR_IN_TASK_DATA BATCH413


# BEGIN MATCHING AGBCC SCRIPT NATIVE CONTROL BATCH414
add_agbcc_module(SCRIPT_CORE script
    SYMBOL_SIZES
        "InitScriptContext=60"
        "SetupBytecodeScript=12"
        "SetupNativeScript=8"
        "StopScript=8"
        "RunScriptCommand=136"
        "ScriptPush=40"
        "ScriptPop=36"
        "ScriptJump=4"
        "ScriptCall=20"
        "ScriptReturn=16"
        "ScriptReadHalfword=24"
        "ScriptReadWord=48"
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
        "CalculateRamScriptChecksum=36"
        "ClearRamScript=44"
        "InitRamScript=140"
        "GetRamScript=112"
        "ValidateSavedRamScript=76"
        "GetSavedRamScriptIfValid=92"
        "InitRamScript_NoEventObject=44"
)
# END MATCHING AGBCC SCRIPT NATIVE CONTROL BATCH414
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_RUN_COMMAND BATCH2071

















# END MATCHING AGBCC SCRIPT SCRIPT_RUN_COMMAND BATCH2071
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_INIT_CONTEXT BATCH2071
# END MATCHING AGBCC SCRIPT SCRIPT_INIT_CONTEXT BATCH2071

# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL SPRITE_SET_INVISIBLE BATCH416

# BEGIN MATCHING AGBCC RECORD_MIXING GET_DAYCARE_MAIL_ITEM_ID BATCH417
# END MATCHING AGBCC RECORD_MIXING GET_DAYCARE_MAIL_ITEM_ID BATCH417

# BEGIN MATCHING AGBCC SCRIPT SCRIPT_READ_WORD BATCH419
# END MATCHING AGBCC SCRIPT SCRIPT_READ_WORD BATCH419

# BEGIN MATCHING AGBCC SCRIPT SCRIPT_PUSH BATCH420
# END MATCHING AGBCC SCRIPT SCRIPT_PUSH BATCH420
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_POP BATCH2071
# END MATCHING AGBCC SCRIPT SCRIPT_POP BATCH2071

# BEGIN MATCHING AGBCC SCRIPT JUMP_CALL_RETURN BATCH422
# END MATCHING AGBCC SCRIPT JUMP_CALL_RETURN BATCH422
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_READ_HALFWORD BATCH2071
# END MATCHING AGBCC SCRIPT SCRIPT_READ_HALFWORD BATCH2071
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_CONTEXT_TAIL BATCH2073
# END MATCHING AGBCC SCRIPT SCRIPT_CONTEXT_TAIL BATCH2073
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_MAP_DISPATCH BATCH2073
# END MATCHING AGBCC SCRIPT SCRIPT_MAP_DISPATCH BATCH2073
# BEGIN MATCHING AGBCC SCRIPT SCRIPT_RAM_TAIL BATCH2075
# END MATCHING AGBCC SCRIPT SCRIPT_RAM_TAIL BATCH2075

# BEGIN MATCHING AGBCC CONTEST GET_STAR_TILE_OFFSET BATCH425
add_agbcc_module(CONTEST_GET_STAR_TILE_OFFSET contest_get_star_tile_offset)
# END MATCHING AGBCC CONTEST GET_STAR_TILE_OFFSET BATCH425

# BEGIN MATCHING AGBCC MYSTERY_GIFT_MENU GET_MYSTERY_GIFT_BASE_BLOCK BATCH426
add_agbcc_module(MYSTERY_GIFT_MENU_GET_MYSTERY_GIFT_BASE_BLOCK mystery_gift_menu_get_base_block)
# END MATCHING AGBCC MYSTERY_GIFT_MENU GET_MYSTERY_GIFT_BASE_BLOCK BATCH426

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_0 BATCH427

# END MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_0 BATCH427

# BEGIN FIELD_CAMERA_C_OWNER
add_agbcc_module(FIELD_CAMERA_C_OWNER field_camera
    SYMBOL_SIZES
        "move_tilemap_camera_to_upper_left_corner_=16"
        "tilemap_move_something=28"
        "coords8_add=16"
        "move_tilemap_camera_to_upper_left_corner=16"
        "FieldUpdateBgTilemapScroll=100"
        "GetCameraOffsetWithPan=44"
        "DrawWholeMapView=44"
        "DrawWholeMapViewInternal=132"
        "RedrawMapSlicesForCameraUpdate=76"
        "RedrawMapSliceNorth=96"
        "RedrawMapSliceSouth=76"
        "RedrawMapSliceEast=88"
        "RedrawMapSliceWest=108"
        "CurrentMapDrawMetatileAt=60"
        "DrawDoorMetatileAt=52"
        "DrawMetatileAt=104"
        "DrawMetatile=308"
        "MapPosToBgTilemapOffset=72"
        "CameraUpdateCallback=40"
        "ResetCameraUpdateInfo=24"
        "InitCameraUpdateCallback=64"
        "CameraUpdate=272"
        "MoveCameraAndRedrawMap=60"
        "SetCameraPanningCallback=12"
        "SetCameraPanning=24"
        "InstallCameraPanAheadCallback=48"
        "UpdateCameraPanning=76"
        "CameraPanningCB_PanAhead=160"
)
# END FIELD_CAMERA_C_OWNER

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER FIRST_NONNULL_ELSE_SECOND BATCH433

# END MATCHING AGBCC MYSTERY GIFT SERVER FIRST_NONNULL_ELSE_SECOND BATCH433

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMPARE_POINTERS BATCH434

# END MATCHING AGBCC MYSTERY GIFT SERVER COMPARE_POINTERS BATCH434
# BEGIN MATCHING AGBCC WALDA_PHRASE PREFIX
add_agbcc_module(WALDA_PHRASE_ALL walda_phrase_prefix
    SOURCE walda_phrase
    SYMBOL_SIZES
        "TryBufferWaldaPhrase=40"
        "DoWaldaNamingScreen=56"
        "CB2_HandleGivenWaldaPhrase=124"
        "GetWaldaPhraseInputCase=44"
        "TryGetWallpaperWithWaldaPhrase=124"
        "TryCalculateWallpaper=248"
        "RotateWallpaperDataLeft=76"
        "MaskWallpaperData=48"
)

# END MATCHING AGBCC WALDA_PHRASE PREFIX
# BEGIN MATCHING AGBCC WALDA_PHRASE GET_SET_HELPERS BATCH437_V2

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

# BEGIN MATCHING AGBCC EVENT OBJECT GET_DIRECTION_TO_FACE BATCH3120
add_agbcc_module(EVENT_OBJECT_GET_DIRECTION_TO_FACE event_object_movement_get_direction_to_face
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_DIRECTION_TO_FACE)
# END MATCHING AGBCC EVENT OBJECT GET_DIRECTION_TO_FACE BATCH3120
# BEGIN MATCHING AGBCC EVENT OBJECT COLLISION EXACT HELPERS BATCH3125
add_agbcc_module(EVENT_OBJECT_GET_COLLISION_IN_DIRECTION event_object_movement_get_collision_in_direction
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_COLLISION_IN_DIRECTION)
add_agbcc_module(EVENT_OBJECT_IS_METATILE_DIRECTIONALLY_IMPASSABLE event_object_movement_is_metatile_directionally_impassable
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_IS_METATILE_DIRECTIONALLY_IMPASSABLE)
# END MATCHING AGBCC EVENT OBJECT COLLISION EXACT HELPERS BATCH3125
# BEGIN MATCHING AGBCC EVENT OBJECT COLLISION REMAINING BATCH3128
add_agbcc_module(EVENT_OBJECT_COLLISION_REMAINING_PREFIX event_object_movement_collision_remaining_prefix
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_COLLISION_REMAINING_PREFIX)
add_agbcc_module(EVENT_OBJECT_DOES_OBJECT_COLLIDE event_object_movement_does_object_collide
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_DOES_OBJECT_COLLIDE
    SYMBOL_SIZES
        "DoesObjectCollideWithObjectAt=124")
# END MATCHING AGBCC EVENT OBJECT COLLISION REMAINING BATCH3128
# BEGIN MATCHING AGBCC EVENT OBJECT TRAINER BERRY BATCH3131
add_agbcc_module(EVENT_OBJECT_SET_TRAINER_MOVEMENT_TYPE event_object_movement_set_trainer_movement_type
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_TRAINER_MOVEMENT_TYPE)
add_agbcc_module(EVENT_OBJECT_IS_BERRY_TREE_SPARKLING event_object_movement_is_berry_tree_sparkling
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_IS_BERRY_TREE_SPARKLING)
# END MATCHING AGBCC EVENT OBJECT TRAINER BERRY BATCH3131
# BEGIN MATCHING AGBCC EVENT OBJECT COORD TRANSFORM BATCH3136
add_agbcc_module(EVENT_OBJECT_GET_MAP_COORDS_FROM_SPRITE_POS event_object_movement_get_map_coords_from_sprite_pos
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_MAP_COORDS_FROM_SPRITE_POS)
add_agbcc_module(EVENT_OBJECT_SET_SPRITE_POS_TO_MAP_COORDS event_object_movement_set_sprite_pos_to_map_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_SPRITE_POS_TO_MAP_COORDS)
add_agbcc_module(EVENT_OBJECT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS event_object_movement_set_sprite_pos_to_offset_map_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS
    SYMBOL_SIZES
        "SetSpritePosToOffsetMapCoords=76")

add_agbcc_module(EVENT_OBJECT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS event_object_movement_move_in_place_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_MOVE_IN_PLACE_FAMILY
    SYMBOL_SIZES
        "MovementType_MoveInPlace_Step1=28")

add_agbcc_module(EVENT_OBJECT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS event_object_movement_invisible_step1
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_INVISIBLE_STEP1
    SYMBOL_SIZES
        "MovementType_Invisible_Step1=32")

add_agbcc_module(EVENT_OBJECT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS event_object_movement_invisible_step2
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_INVISIBLE_STEP2_TAIL
    SYMBOL_SIZES
        "MovementType_Invisible_Step2=16")

add_agbcc_module(EVENT_OBJECT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS event_object_movement_clear_event_object_movement
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CLEAR_EVENT_OBJECT_MOVEMENT
    SYMBOL_SIZES
        "ClearEventObjectMovement=32")
add_agbcc_module(EVENT_OBJECT_GET_EVENT_OBJECT_MOVING_CAMERA_OFFSET event_object_movement_get_event_object_moving_camera_offset
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_MOVING_CAMERA_OFFSET)
# END MATCHING AGBCC EVENT OBJECT COORD TRANSFORM BATCH3136
# BEGIN MATCHING AGBCC EVENT OBJECT HELD MOVEMENT BATCH3139
add_agbcc_module(EVENT_OBJECT_IS_MOVEMENT_OVERRIDDEN event_object_movement_is_movement_overridden
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_IS_MOVEMENT_OVERRIDDEN
    SYMBOL_SIZES
        "EventObjectIsMovementOverridden=24")
add_agbcc_module(EVENT_OBJECT_IS_HELD_MOVEMENT_ACTIVE event_object_movement_is_held_movement_active
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_IS_HELD_MOVEMENT_ACTIVE)
add_agbcc_module(EVENT_OBJECT_SET_HELD_MOVEMENT event_object_movement_set_held_movement
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_HELD_MOVEMENT)
add_agbcc_module(EVENT_OBJECT_FORCE_SET_HELD_MOVEMENT event_object_movement_force_set_held_movement
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_FORCE_SET_HELD_MOVEMENT
    SYMBOL_SIZES
        "EventObjectForceSetHeldMovement=28")
add_agbcc_module(EVENT_OBJECT_CLEAR_HELD_MOVEMENT_IF_ACTIVE event_object_movement_clear_held_movement_if_active
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CLEAR_HELD_MOVEMENT_IF_ACTIVE
    SYMBOL_SIZES
        "EventObjectClearHeldMovementIfActive=24")
add_agbcc_module(EVENT_OBJECT_CLEAR_HELD_MOVEMENT event_object_movement_clear_held_movement
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CLEAR_HELD_MOVEMENT)
add_agbcc_module(EVENT_OBJECT_CHECK_HELD_MOVEMENT_STATUS event_object_movement_check_held_movement_status
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CHECK_HELD_MOVEMENT_STATUS)
# END MATCHING AGBCC EVENT OBJECT HELD MOVEMENT BATCH3139
# BEGIN MATCHING AGBCC EVENT OBJECT FINAL ANIMATION TRIO B3142
add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_step_anim_table
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_STEP_ANIM_TABLE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_invisible_prefix
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_INVISIBLE_PREFIX)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_buried_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_BURIED_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_disguise_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_DISGUISE_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_copy_player_in_grass
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_COPY_PLAYER_IN_GRASS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_copy_player_jump_tail
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_COPY_PLAYER_JUMP_TAIL)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_clear_event_object
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CLEAR_EVENT_OBJECT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_clear_all_event_objects
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CLEAR_ALL_EVENT_OBJECTS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_reset_event_objects
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_RESET_EVENT_OBJECTS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_create_reflection_effect_sprites
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CREATE_REFLECTION_EFFECT_SPRITES)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_first_inactive_event_object_id
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_FIRST_INACTIVE_EVENT_OBJECT_ID)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_event_object_id_by_local_id_and_map
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_try_get_event_object_id_by_local_id_and_map
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TRY_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_event_object_id_by_xy
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_XY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_event_object_id_by_local_id_and_map_internal
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP_INTERNAL)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_event_object_id_by_local_id
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_init_event_object_state_from_template
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_INIT_EVENT_OBJECT_STATE_FROM_TEMPLATE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_unref_try_init_local_event_object
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_UNREF_TRY_INIT_LOCAL_EVENT_OBJECT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_available_event_object_id
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_AVAILABLE_EVENT_OBJECT_ID)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_remove_event_object
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_remove_event_object_by_local_id_and_map
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_BY_LOCAL_ID_AND_MAP)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_remove_event_object_internal
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_INTERNAL)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_remove_all_event_objects_except_player
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_REMOVE_ALL_EVENT_OBJECTS_EXCEPT_PLAYER)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_try_setup_event_object_sprite
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TRY_SETUP_EVENT_OBJECT_SPRITE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_try_spawn_event_object_template
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECT_TEMPLATE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_spawn_special_event_object
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SPAWN_SPECIAL_EVENT_OBJECT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_spawn_special_event_object_parameterized
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SPAWN_SPECIAL_EVENT_OBJECT_PARAMETERIZED)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_try_spawn_event_object
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_make_object_template_from_graphics_info
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_MAKE_OBJECT_TEMPLATE_FROM_GRAPHICS_INFO)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_make_object_template_with_callback_index
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_MAKE_OBJECT_TEMPLATE_WITH_CALLBACK_INDEX)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_make_sprite_template_from_object_event_template
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_MAKE_SPRITE_TEMPLATE_FROM_OBJECT_EVENT_TEMPLATE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_add_pseudo_event_object
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_ADD_PSEUDO_EVENT_OBJECT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_sprite_new
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SPRITE_NEW
    SYMBOL_SIZES
        "sprite_new=372")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_try_spawn_event_objects
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECTS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_remove_event_objects_outside_view
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECTS_OUTSIDE_VIEW)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_remove_event_object_if_outside_view
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_IF_OUTSIDE_VIEW)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_spawn_object_events_on_return_to_field
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SPAWN_OBJECT_EVENTS_ON_RETURN_TO_FIELD)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_spawn_object_event_on_return_to_field
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SPAWN_OBJECT_EVENT_ON_RETURN_TO_FIELD)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_reset_object_event_fld_eff_data
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_RESET_OBJECT_EVENT_FLD_EFF_DATA)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_set_player_avatar_event_object_id_and_object_id
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_PLAYER_AVATAR_EVENT_OBJECT_ID_AND_OBJECT_ID)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_event_object_set_graphics_id
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_SET_GRAPHICS_ID
    SYMBOL_SIZES
        "EventObjectSetGraphicsId=268")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_event_object_set_graphics_id_by_local_id_and_map
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_SET_GRAPHICS_ID_BY_LOCAL_ID_AND_MAP)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_event_object_turn
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_TURN)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_event_object_turn_by_local_id_and_map
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_TURN_BY_LOCAL_ID_AND_MAP)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_player_object_turn
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_PLAYER_OBJECT_TURN)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_berry_tree_graphics
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_BERRY_TREE_GRAPHICS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_event_object_graphics_info
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_GRAPHICS_INFO)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_set_event_object_dynamic_graphics_id
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_DYNAMIC_GRAPHICS_ID)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_npc_by_local_id_and_map_set_field_1_bit_x20
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_NPC_BY_LOCAL_ID_AND_MAP_SET_FIELD_1_BIT_X20)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_event_object_get_local_id_and_map
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_GET_LOCAL_ID_AND_MAP)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_allow_object_at_pos_trigger_ground_effects
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_ALLOW_OBJECT_AT_POS_TRIGGER_GROUND_EFFECTS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_set_object_subpriority
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_OBJECT_SUBPRIORITY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_reset_object_subpriority
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_RESET_OBJECT_SUBPRIORITY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_set_object_event_sprite_pos_by_local_id_and_map
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_OBJECT_EVENT_SPRITE_POS_BY_LOCAL_ID_AND_MAP)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_free_and_reserve_object_sprite_palettes
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_FREE_AND_RESERVE_OBJECT_SPRITE_PALETTES)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_load_event_object_palette
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_LOAD_EVENT_OBJECT_PALETTE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_unused_load_event_object_palette_set
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_UNUSED_LOAD_EVENT_OBJECT_PALETTE_SET)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_load_sprite_palette_if_tag_exists
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_LOAD_SPRITE_PALETTE_IF_TAG_EXISTS
    SYMBOL_SIZES
        "LoadSpritePaletteIfTagExists=40")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_patch_object_palette
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_patch_object_palette_range
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE_RANGE
    SYMBOL_SIZES
        "PatchObjectPaletteRange=44")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_find_event_object_palette_index_by_tag
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_FIND_EVENT_OBJECT_PALETTE_INDEX_BY_TAG)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_load_player_object_reflection_palette
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_LOAD_PLAYER_OBJECT_REFLECTION_PALETTE
    SYMBOL_SIZES
        "LoadPlayerObjectReflectionPalette=112")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_load_special_object_reflection_palette
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_LOAD_SPECIAL_OBJECT_REFLECTION_PALETTE
    SYMBOL_SIZES
        "LoadSpecialObjectReflectionPalette=120")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_patch_object_palette_wrapper
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE_WRAPPER
    SYMBOL_SIZES
        "_PatchObjectPalette=20")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_increment_event_object_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_INCREMENT_EVENT_OBJECT_COORDS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_shift_event_object_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SHIFT_EVENT_OBJECT_COORDS
    SYMBOL_SIZES
        "ShiftEventObjectCoords=16")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_set_event_object_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_COORDS
    SYMBOL_SIZES
        "SetEventObjectCoords=20")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_move_event_object_to_map_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_MOVE_EVENT_OBJECT_TO_MAP_COORDS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_try_move_event_object_to_map_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TRY_MOVE_EVENT_OBJECT_TO_MAP_COORDS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_shift_still_event_object_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SHIFT_STILL_EVENT_OBJECT_COORDS
    SYMBOL_SIZES
        "ShiftStillEventObjectCoords=20")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_update_event_object_coords_for_camera_update
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_UPDATE_EVENT_OBJECT_COORDS_FOR_CAMERA_UPDATE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_event_object_id_by_xyz
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_XYZ
    SYMBOL_SIZES
        "GetEventObjectIdByXYZ=104")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_event_object_does_z_coord_match
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_DOES_Z_COORD_MATCH
    SYMBOL_SIZES
        "EventObjectDoesZCoordMatch=40")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_update_event_objects_for_camera_update
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_UPDATE_EVENT_OBJECTS_FOR_CAMERA_UPDATE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_add_camera_object
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_ADD_CAMERA_OBJECT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_camera_object_callback_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CAMERA_OBJECT_CALLBACK_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_camera_object_control_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CAMERA_OBJECT_CONTROL_FAMILY
    SYMBOL_SIZES
        "FindCameraObject=72"
        "CameraObjectSetFollowedObjectId=28"
        "CameraObjectReset2=16")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_copy_sprite
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_COPY_SPRITE
    SYMBOL_SIZES
        "CopySprite=100")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_create_copy_sprite_at
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_CREATE_COPY_SPRITE_AT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_set_event_object_direction
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_DIRECTION
    SYMBOL_SIZES
        "SetEventObjectDirection=68")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_script_pointer_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_SCRIPT_POINTER_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_flag_id_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_FLAG_ID_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_trainer_type_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TRAINER_TYPE_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_berry_tree_id_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_BERRY_TREE_ID_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_template_lookup_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TEMPLATE_LOOKUP_FAMILY
    SYMBOL_SIZES
        "GetEventObjectTemplateByLocalIdAndMap=84"
        "FindEventObjectTemplateByLocalId=56")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_get_base_template
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GET_BASE_TEMPLATE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_template_override_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_TEMPLATE_OVERRIDE_FAMILY
    SYMBOL_SIZES
        "TryOverrideTemplateCoordsForEventObject=24")

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_override_secret_base_decoration
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_OVERRIDE_SECRET_BASE_DECORATION)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_palette_helpers
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_PALETTE_HELPERS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_none
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_NONE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_wander_around
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_WanderAround_Step0=20;MovementType_WanderAround_Step1=44;MovementType_WanderAround_Step6=40"
    DEFINES EVENT_OBJECT_MOVEMENT_WANDER_AROUND)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_trainer_direction_helpers
    SOURCE event_object_movement
    SYMBOL_SIZES "EventObjectIsTrainerAndCloseToPlayer=124;GetLimitedVectorDirection_WestEast=20"
    DEFINES EVENT_OBJECT_MOVEMENT_TRAINER_DIRECTION_HELPERS)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_look_around
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_LookAround_Step0=20;MovementType_LookAround_Step1=44;MovementType_LookAround_Step3=48"
    DEFINES EVENT_OBJECT_MOVEMENT_LOOK_AROUND)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_wander_up_down
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_WanderUpAndDown_Step0=20;MovementType_WanderUpAndDown_Step1=44;MovementType_WanderUpAndDown_Step6=40"
    DEFINES EVENT_OBJECT_MOVEMENT_WANDER_UP_DOWN)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_wander_left_right
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_WanderLeftAndRight_Step0=20;MovementType_WanderLeftAndRight_Step1=44;MovementType_WanderLeftAndRight_Step6=40"
    DEFINES EVENT_OBJECT_MOVEMENT_WANDER_LEFT_RIGHT)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_face_direction_family
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_FaceDirection_Step1=32;MovementType_FaceDirection_Step2=16"
    DEFINES EVENT_OBJECT_MOVEMENT_FACE_DIRECTION_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_berry_tree_growth
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_BerryTreeGrowth_Step1=32;MovementType_BerryTreeGrowth_Step4=76"
    DEFINES EVENT_OBJECT_MOVEMENT_BERRY_TREE_GROWTH)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_face_direction_families
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_FaceDownAndUp_Step0=20;MovementType_FaceDownAndUp_Step1=44;MovementType_FaceDownAndUp_Step3=48;MovementType_FaceLeftAndRight_Step0=20;MovementType_FaceLeftAndRight_Step1=44;MovementType_FaceLeftAndRight_Step3=48;MovementType_FaceUpAndLeft_Step0=20;MovementType_FaceUpAndLeft_Step1=44;MovementType_FaceUpAndLeft_Step3=48;MovementType_FaceUpAndRight_Step0=20;MovementType_FaceUpAndRight_Step1=44;MovementType_FaceUpAndRight_Step3=48;MovementType_FaceDownAndLeft_Step0=20;MovementType_FaceDownAndLeft_Step1=44;MovementType_FaceDownAndLeft_Step3=48;MovementType_FaceDownAndRight_Step0=20;MovementType_FaceDownAndRight_Step1=44;MovementType_FaceDownAndRight_Step3=48;MovementType_FaceDownUpAndLeft_Step0=20;MovementType_FaceDownUpAndLeft_Step1=44;MovementType_FaceDownUpAndLeft_Step3=48;MovementType_FaceDownUpAndRight_Step0=20;MovementType_FaceDownUpAndRight_Step1=44;MovementType_FaceDownUpAndRight_Step3=48;MovementType_FaceUpLeftAndRight_Step0=20;MovementType_FaceUpLeftAndRight_Step1=44;MovementType_FaceUpLeftAndRight_Step3=48;MovementType_FaceDownLeftAndRight_Step0=20;MovementType_FaceDownLeftAndRight_Step1=44;MovementType_FaceDownLeftAndRight_Step3=48"
    DEFINES EVENT_OBJECT_MOVEMENT_FACE_DIRECTION_FAMILIES)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_rotate_pair
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_RotateCounterclockwise_Step1=36;MovementType_RotateCounterclockwise_Step2=44;MovementType_RotateClockwise_Step1=36;MovementType_RotateClockwise_Step2=44"
    DEFINES EVENT_OBJECT_MOVEMENT_ROTATE_PAIR)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_walk_back_and_forth
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_WalkBackAndForth_Step0=20;MovementType_WalkBackAndForth_Step2=184;MovementType_WalkBackAndForth_Step3=40"
    DEFINES EVENT_OBJECT_MOVEMENT_WALK_BACK_AND_FORTH)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_walk_sequence_family
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_WalkSequence_Step0=20;MoveNextDirectionInSequence=180;MovementType_WalkSequence_Step2=40"
    DEFINES EVENT_OBJECT_MOVEMENT_WALK_SEQUENCE_FAMILY)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_copy_player_core
    SOURCE event_object_movement
    SYMBOL_SIZES "MovementType_CopyPlayer_Step0=36;MovementType_CopyPlayer_Step2=40"
    DEFINES EVENT_OBJECT_MOVEMENT_COPY_PLAYER_CORE)

add_agbcc_module(EVENT_OBJECT_GET_STEP_ANIM_TABLE event_object_movement_copy_player_walk_slide_family
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_COPY_PLAYER_WALK_SLIDE_FAMILY)
add_agbcc_module(EVENT_OBJECT_NPC_APPLY_ANIM_LOOPING event_object_movement_npc_apply_anim_looping
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_NPC_APPLY_ANIM_LOOPING)
add_agbcc_module(EVENT_OBJECT_OBJ_NPC_ANIMATION_STEP event_object_movement_obj_npc_animation_step
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_OBJ_NPC_ANIMATION_STEP
    SYMBOL_SIZES
        "obj_npc_animation_step=64")
# END MATCHING AGBCC EVENT OBJECT FINAL ANIMATION TRIO B3142
# BEGIN MATCHING AGBCC EVENT OBJECT COORD HELPERS BATCH3117
add_agbcc_module(EVENT_OBJECT_GROUND_EFFECT_DEEP_SAND_TRACKS_HELPER event_object_movement_ground_effect_deep_sand_tracks_helper
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_DEEP_SAND_TRACKS_HELPER)
add_agbcc_module(EVENT_OBJECT_COORD_HELPERS event_object_movement_coord_helpers
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_COORD_HELPERS)
add_agbcc_module(EVENT_OBJECT_MOVE_DEST_COORDS event_object_movement_move_dest_coords
    SOURCE event_object_movement
    DEFINES EVENT_OBJECT_MOVEMENT_MOVE_DEST_COORDS
    SYMBOL_SIZES
        "EventObjectMoveDestCoords=32")
# END MATCHING AGBCC EVENT OBJECT COORD HELPERS BATCH3117
# BEGIN MATCHING AGBCC EVENT_OBJECT DIRECTION_ACTIONS BATCH439
add_agbcc_module(EVENT_OBJECT_DIRECTION_ACTIONS event_object_movement_direction_actions SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS)
add_agbcc_module(EVENT_OBJECT_AFTER_CLEAR_HELD event_object_movement_after_clear_held_if_finished
    SYMBOL_SIZES "EventObjectGetHeldMovementActionId=24;UpdateEventObjectCurrentMovement=112")
add_agbcc_module(EVENT_OBJECT_CLEAR_HELD_IF_FINISHED event_object_clear_held_if_finished
    SYMBOL_SIZES "ObjectEventClearHeldMovementIfFinished=36")
add_agbcc_module(EVENT_OBJECT_DIRECTION_ACTIONS_STANDARD event_object_movement_direction_actions_standard SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_STANDARD)
add_agbcc_module(EVENT_OBJECT_FACE_OPPOSITE_DIRECTION event_object_movement_face_opposite_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FACE_OPPOSITE_DIRECTION)
add_agbcc_module(EVENT_OBJECT_DIRECTION_ACTIONS_ACRO event_object_movement_direction_actions_acro SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_ACRO)
add_agbcc_module(EVENT_OBJECT_GET_OPPOSITE_DIRECTION event_object_movement_get_opposite_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_GET_OPPOSITE_DIRECTION)
add_agbcc_module(EVENT_OBJECT_FACING_DIRECTION_PAIR event_object_movement_facing_direction_pair SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_FACING_DIRECTION_PAIR)
add_agbcc_module(EVENT_OBJECT_STATE_TO_DIRECTION event_object_movement_state_to_direction SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_STATE_TO_DIRECTION)
add_agbcc_module(EVENT_OBJECT_EXEC_HELD_MOVEMENT_ACTION event_object_movement_exec_held_action SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_EXEC_HELD_ACTION)
add_agbcc_module(EVENT_OBJECT_EXEC_SINGLE_MOVEMENT_ACTION event_object_movement_exec_single_action SOURCE event_object_movement DEFINES EVENT_OBJECT_MOVEMENT_EXEC_SINGLE_ACTION)
# END MATCHING AGBCC EVENT_OBJECT DIRECTION_ACTIONS BATCH439

add_agbcc_module(UNION_ROOM_ALL union_room_start_script_interaction
    SOURCE union_room
    SYMBOL_SIZES
        "StartScriptInteraction=16"
        "GetActivePartnersInfo=68"
 "ArePlayersDifferent=72" "TryAddIncomingPlayerToList=132" "IsPlayerFacingTradingBoard=68" "GetResponseIdx_InviteToURoomActivity=40" "nullsub_89=4" "GetIndexOfNthTradeBoardOffer=72" "PollPartnerYesNoResponse=44")

# BEGIN MATCHING AGBCC UNION ROOM RFU LISTENER HELPERS BATCH4413
# BEGIN MATCHING AGBCC UNION ROOM PLAYER SEARCH HELPERS BATCH4438
# BEGIN MATCHING AGBCC UNION ROOM INIT HELPERS BATCH4449
# BEGIN MATCHING AGBCC UNION ROOM CONTACT PACKET TAIL BATCH4453
# BEGIN MATCHING AGBCC UNION ROOM PLAYER LIST BUFFER COPY BATCH4459
# BEGIN MATCHING AGBCC UNION ROOM COMMON PRELUDE BATCH4486
add_agbcc_module(UNION_ROOM_COMMON_PRELUDE union_room_common_prelude
    SOURCE union_room
    DEFINES UNION_ROOM_COMMON_PRELUDE
    SYMBOL_SIZES
        "nullsub_14=4"
        "PrintNumPlayersWaitingForMsg=208"
        "PrintLinkPartnerNameAndLevel=140"
        "GetAwaitingCommunicationText=160"
        "IsActivityWithVariableGroupSize=112")
# END MATCHING AGBCC UNION ROOM COMMON PRELUDE BATCH4486

# BEGIN MATCHING AGBCC UNION ROOM LINK LEADER BATCH4503
add_agbcc_module(UNION_ROOM_LINK_LEADER union_room_link_leader
    SOURCE union_room
    DEFINES UNION_ROOM_LINK_LEADER
    SYMBOL_SIZES
        "BerryBlenderLinkBecomeLeader=68"
        "Task_TryBecomeLinkLeader=2012"
        "Leader_DestroyResources=96"
        "Leader_GetAcceptNewMemberPrompt=180"
        "GetYouDeclinedTheOfferMessage=60"
        "GetYouAskedToJoinGroupPleaseWaitMessage=172"
        "GetGroupLeaderSentAnOKMessage=172"
        "Leader_SetStateIfMemberListChanged=112"
        "ItemPrintFunc_PossibleGroupMembers=92"
        "LeaderUpdateGroupMembership=196"
        "LeaderPrunePlayerList=268")
# END MATCHING AGBCC UNION ROOM LINK LEADER BATCH4503

# BEGIN MATCHING AGBCC UNION ROOM JOIN GROUP BATCH4507
add_agbcc_module(UNION_ROOM_JOIN_GROUP union_room_join_group
    SOURCE union_room
    DEFINES UNION_ROOM_JOIN_GROUP
    SYMBOL_SIZES
        "BerryBlenderLinkJoinGroup=68"
        "Task_TryJoinLinkGroup=1700"
        "IsTryingToTradeAcrossVersionTooSoon=76"
        "AskToJoinRfuGroup=108"
        "CreateTask_ListenToWireless=60"
        "Task_ListenToWireless=268"
        "IsPartnerActivityAcceptable=52"
        "GetGroupListTextColor=56"
        "ListMenuItemPrintFunc_UnionRoomGroups=80"
        "GetNewLeaderCandidate=284")

add_agbcc_module(UNION_ROOM_MYSTERY_GIFT union_room_mystery_gift
    SOURCE union_room
    DEFINES UNION_ROOM_MYSTERY_GIFT
    SYMBOL_SIZES
        "MEvent_CreateTask_Leader=64"
        "Task_SendMysteryGift=1212"
        "MEvent_CreateTask_CardOrNewsWithFriend=76"
        "Task_CardOrNewsWithFriend=864"
        "MEvent_CreateTask_CardOrNewsOverWireless=76"
        "Task_CardOrNewsOverWireless=792")

add_agbcc_module(UNION_ROOM_COMMON_RUNTIME union_room_common_runtime
    SOURCE union_room
    DEFINES UNION_ROOM_COMMON_RUNTIME
    SYMBOL_SIZES
        "ReadAsU16=12")
# END MATCHING AGBCC UNION ROOM JOIN GROUP BATCH4507

# BEGIN MATCHING AGBCC UNION ROOM ACTIVITY TRADE BATCH4514
add_agbcc_module(UNION_ROOM_ACTIVITY_TRADE union_room_activity_trade
    SOURCE union_room
    DEFINES UNION_ROOM_ACTIVITY_TRADE
    SYMBOL_SIZES
        "Task_CreateTradeMenu=24"
        "CreateTask_CreateTradeMenu=24"
        "Task_StartUnionRoomTrade=336"
        "Task_ExchangeCards=196"
        "CB2_ShowCard=108"
        "StartUnionRoomBattle=128"
        "WarpForWirelessMinigame=116"
        "WarpForCableClubActivity=128"
        "CB2_TransitionToCableClub=96"
        "CreateTrainerCardInBuffer=40"
        "Task_StartActivity=900"
        "Task_RunScriptAndFadeToActivity=564"
        "CreateTask_RunScriptAndFadeToActivity=20"
        "CreateTask_StartActivity=40")
# END MATCHING AGBCC UNION ROOM ACTIVITY TRADE BATCH4514

add_agbcc_module(UNION_ROOM_PLAYER_LIST_BUFFER_COPY union_room_player_list_buffer_copy
    SOURCE union_room
    DEFINES UNION_ROOM_PLAYER_LIST_BUFFER_COPY
    SYMBOL_SIZES
        "CopyPlayerListToBuffer=24"
        "CopyPlayerListFromBuffer=24")
# END MATCHING AGBCC UNION ROOM PLAYER LIST BUFFER COPY BATCH4459

# BEGIN MATCHING AGBCC UNION ROOM TASK RUN BATCH4479
add_agbcc_module(UNION_ROOM_TASK_RUN union_room_task_run
    SOURCE union_room
    DEFINES UNION_ROOM_TASK_RUN
    SYMBOL_SIZES
        "Task_RunUnionRoom=4528")
# END MATCHING AGBCC UNION ROOM TASK RUN BATCH4479

add_agbcc_module(UNION_ROOM_CONTACT_PACKET_TAIL union_room_contact_packet_tail
    SOURCE union_room
    DEFINES UNION_ROOM_CONTACT_PACKET_TAIL
    SYMBOL_SIZES
        "SetUsingUnionRoomStartMenu=24"
        "ReceiveUnionRoomActivityPacket=64"
        "HandleContactFromOtherPlayer=88")
# END MATCHING AGBCC UNION ROOM CONTACT PACKET TAIL BATCH4453

add_agbcc_module(UNION_ROOM_INIT_HELPERS union_room_init_helpers
    SOURCE union_room
    DEFINES UNION_ROOM_INIT_HELPERS
    SYMBOL_SIZES
        "InitUnionRoom=72"
        "Task_InitUnionRoom=340")
# END MATCHING AGBCC UNION ROOM INIT HELPERS BATCH4449

add_agbcc_module(UNION_ROOM_PLAYER_SEARCH_HELPERS union_room_player_search_helpers
    SOURCE union_room
    DEFINES UNION_ROOM_PLAYER_SEARCH_HELPERS
    SYMBOL_SIZES
        "BufferUnionRoomPlayerName=44"
        "HandlePlayerListUpdate=416"
        "Task_SearchForChildOrParent=336")
# END MATCHING AGBCC UNION ROOM PLAYER SEARCH HELPERS BATCH4438

add_agbcc_module(UNION_ROOM_RFU_LISTENERS union_room_rfu_listeners
    SOURCE union_room
    DEFINES UNION_ROOM_RFU_LISTENERS
    SYMBOL_SIZES
        "CreateTask_SearchForChildOrParent=52"
        "Task_ListenForCompatiblePartners=248"
        "HasWonderCardOrNewsByLinkGroup=40"
        "Task_ListenForWonderDistributor=124"
        "CreateTask_ListenForCompatiblePartners=48"
        "CreateTask_ListenForWonderDistributor=48")

# BEGIN MATCHING AGBCC UNION ROOM COMMON UI HELPERS BATCH4419
add_agbcc_module(UNION_ROOM_COMMON_UI_HELPERS union_room_common_ui_helpers
    SOURCE union_room
    DEFINES UNION_ROOM_COMMON_UI_HELPERS
    SYMBOL_SIZES
        "UR_PrintFieldMessage=44"
        "UR_RunTextPrinters=24"
        "PrintOnTextbox=84"
        "UnionRoomHandleYesNo=96")

# BEGIN MATCHING AGBCC UNION ROOM TRADE BOARD UI HELPERS BATCH4423
add_agbcc_module(UNION_ROOM_TRADE_BOARD_UI_HELPERS union_room_trade_board_ui_helpers
    SOURCE union_room
    DEFINES UNION_ROOM_TRADE_BOARD_UI_HELPERS
    SYMBOL_SIZES
        "CreateTradeBoardWindow=80"
        "DeleteTradeBoardWindow=16"
        "HandleUnionRoomListMenu=212"
        "TradeBoardMenuHandler=280")

# BEGIN MATCHING AGBCC UNION ROOM REMAINING COMMON HELPERS BATCH4430
add_agbcc_module(UNION_ROOM_REMAINING_COMMON_HELPERS union_room_remaining_common_helpers
    SOURCE union_room
    DEFINES UNION_ROOM_REMAINING_COMMON_HELPERS
    SYMBOL_SIZES
        "UR_ClearBg0=36"
        "JoinGroup_EnableScriptContexts=12")
# END MATCHING AGBCC UNION ROOM REMAINING COMMON HELPERS BATCH4430
# END MATCHING AGBCC UNION ROOM TRADE BOARD UI HELPERS BATCH4423
# END MATCHING AGBCC UNION ROOM COMMON UI HELPERS BATCH4419
# END MATCHING AGBCC UNION ROOM RFU LISTENER HELPERS BATCH4413


# BEGIN MATCHING AGBCC UNION ROOM START SCRIPT INTERACTION SUB706

# BEGIN MATCHING AGBCC UNION ROOM ACTIVE PARTNERS BATCH2083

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


# mystery_gift_client_jmp_buffer: matching-C replacement.


# mystery_gift_client_mainseq_7: matching-C replacement.


# mystery_gift_client_exec: matching-C replacement.


# blit_rect4: matching-C replacement.

# blit_rect4_to8: matching-C replacement.

# mystery_gift_client_do_init: matching-C replacement.


# mystery_gift_client_mainseq_2: matching-C replacement.


# mystery_gift_client_mainseq_3: matching-C replacement.


# mystery_gift_client_init: matching-C replacement.

# mystery_gift_client_mainseq_4: matching-C replacement.

# Mystery Gift client execution wrapper.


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

# BEGIN FIELD_WEATHER_C_OWNER
add_agbcc_module(FIELD_WEATHER_C_OWNER field_weather
    SYMBOL_SIZES
        "LoadDroughtWeatherPalette=8"
        "ResetDroughtWeatherPaletteLoading=32"
        "LoadDroughtWeatherPalettes=60"
        "SetDroughtColorMap=16"
        "DroughtStateInit=44"
        "DroughtStateRun=264"
        "Weather_SetBlendCoeffs=64"
        "Weather_SetTargetBlendCoeffs=68"
        "Weather_UpdateBlend=204"
        "SetFieldWeather=152"
        "GetCurrentWeather=16"
        "SetRainStrengthFromSoundEffect=92"
        "PlayRainStoppingSoundEffect=68"
        "IsWeatherChangeComplete=20"
        "SetWeatherPalStateScreenFadingOut=20"
        "SetWeatherPalStateIdle=20"
        "PreservePaletteInWeather=48"
        "ResetPreservedPalettesInWeather=16"
        "SetWeatherScreenFadeOut=4"
        "UpdateWeatherGammaShift=140"
        "FadeInScreen_Fog1=60"
        "DoNothing=4"
        "LightenSpritePaletteInFog=72"
        "ApplyFogBlend=284"
        "IsFirstFrameOfWeatherFadeIn=32"
        "LoadCustomWeatherSpritePalette=48"
)
# END FIELD_WEATHER_C_OWNER


# BEGIN BATTLE_GFX_SFX_UTIL_C_OWNER
add_agbcc_module(BATTLE_GFX_SFX_UTIL_C_OWNER battle_gfx_sfx_util
    SYMBOL_SIZES
        "ShouldAnimBeDoneRegardlessOfSubsitute=36"
        "BattleGfxSfxDummy1=4"
        "BattleGfxSfxDummy2=4"
        "BattleGfxSfxDummy3=4"
        "BattleLoadAllHealthBoxesGfx=300"
        "BattleInitAllSprites=376"
        "LoadBattleMonGfxAndAnimate=88"
        "GetMonHPBarLevel=52"
        "SpriteCB_SetInvisible=12"
        "SetBattlerShadowSpriteCallback=140"
        "HideBattlerShadowSprite=52"
        "FillAroundBattleWindows=112"
        "ClearTemporarySpeciesSpriteData=56"
        "AllocateMonSpritesGfx=216"
        "FreeMonSpritesGfx=124"
        "ShouldPlayNormalMonCry=80"
)
# END BATTLE_GFX_SFX_UTIL_C_OWNER

# BEGIN STARTER_CHOOSE_C_OWNER
add_agbcc_module(STARTER_CHOOSE_C_OWNER starter_choose
    SYMBOL_SIZES
        "GetStarterPokemon=28"
        "VblankCB_StarterChoose=20"
        "CB2_ChooseStarter=724"
        "MainCallback2_StarterChoose=28"
        "Task_StarterChoose1=96"
        "Task_StarterChoose2=228"
        "Task_StarterChoose3=80"
        "Task_StarterChoose4=112"
        "Task_StarterChoose5=172"
        "Task_StarterChoose6=28"
        "CreateStarterPokemonLabel=460"
        "ClearStarterLabel=60"
        "Task_MoveStarterChooseCursor=40"
        "Task_CreateStarterLabel=40"
        "CreatePokemonFrontSprite=76"
        "SpriteCB_SelectionHand=96"
        "SpriteCB_Pokeball=56"
        "StarterPokemonSpriteCallback=64"
)
# END STARTER_CHOOSE_C_OWNER

# BEGIN MATCHING AGBCC CONTEST SCRIPT POKEMON UTIL BATCH5067
add_agbcc_module(CONTEST_UTIL_CB2_SET_START_CONTEST_CALLBACK contest_util_cb2_set_start_contest_callback NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "CB2_SetStartContestCallback=16"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_CB2_SET_START_CONTEST_CALLBACK)
add_custom_target(contest_util_cb2_set_start_contest_callback_candidate
    DEPENDS "${CONTEST_UTIL_CB2_SET_START_CONTEST_CALLBACK_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_CB2_SET_START_CONTEST_CALLBACK_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_START_CONTEST contest_util_task_start_contest NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_StartContest=44"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_START_CONTEST)
add_custom_target(contest_util_task_start_contest_candidate
    DEPENDS "${CONTEST_UTIL_TASK_START_CONTEST_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_START_CONTEST_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_START_CONTEST contest_util_start_contest NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "StartContest=44"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_START_CONTEST)
add_custom_target(contest_util_start_contest_candidate
    DEPENDS "${CONTEST_UTIL_START_CONTEST_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_START_CONTEST_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_BUFFER_CONTESTANT_MON_SPECIES contest_util_buffer_contestant_mon_species NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "BufferContestantMonSpecies=32"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_BUFFER_CONTESTANT_MON_SPECIES)
add_custom_target(contest_util_buffer_contestant_mon_species_candidate
    DEPENDS "${CONTEST_UTIL_BUFFER_CONTESTANT_MON_SPECIES_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_BUFFER_CONTESTANT_MON_SPECIES_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_GIVE_MON_CONTEST_RIBBON contest_util_give_mon_contest_ribbon NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "GiveMonContestRibbon=616"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GIVE_MON_CONTEST_RIBBON)
add_custom_target(contest_util_give_mon_contest_ribbon_candidate
    DEPENDS "${CONTEST_UTIL_GIVE_MON_CONTEST_RIBBON_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GIVE_MON_CONTEST_RIBBON_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_HAS_MON_WON_THIS_CONTEST_BEFORE contest_util_has_mon_won_this_contest_before NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "HasMonWonThisContestBefore=128"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_HAS_MON_WON_THIS_CONTEST_BEFORE)
add_custom_target(contest_util_has_mon_won_this_contest_before_candidate
    DEPENDS "${CONTEST_UTIL_HAS_MON_WON_THIS_CONTEST_BEFORE_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_HAS_MON_WON_THIS_CONTEST_BEFORE_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TRY_ENTER_CONTEST_MON contest_util_try_enter_contest_mon NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "TryEnterContestMon=76"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TRY_ENTER_CONTEST_MON)
add_custom_target(contest_util_try_enter_contest_mon_candidate
    DEPENDS "${CONTEST_UTIL_TRY_ENTER_CONTEST_MON_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TRY_ENTER_CONTEST_MON_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_ADD_CONTEST_TEXT_PRINTER contest_util_add_contest_text_printer NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "AddContestTextPrinter=96"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_ADD_CONTEST_TEXT_PRINTER)
add_custom_target(contest_util_add_contest_text_printer_candidate
    DEPENDS "${CONTEST_UTIL_ADD_CONTEST_TEXT_PRINTER_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_ADD_CONTEST_TEXT_PRINTER_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_FREE_CONTEST_RESULTS contest_util_free_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "FreeContestResults=108"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_FREE_CONTEST_RESULTS)
add_custom_target(contest_util_free_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_FREE_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_FREE_CONTEST_RESULTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_ALLOC_CONTEST_RESULTS contest_util_alloc_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "AllocContestResults=112"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_ALLOC_CONTEST_RESULTS)
add_custom_target(contest_util_alloc_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_ALLOC_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_ALLOC_CONTEST_RESULTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_UPDATE_CONTEST_RESULT_BAR contest_util_task_update_contest_result_bar NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_UpdateContestResultBar=332"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_UPDATE_CONTEST_RESULT_BAR)
add_custom_target(contest_util_task_update_contest_result_bar_candidate
    DEPENDS "${CONTEST_UTIL_TASK_UPDATE_CONTEST_RESULT_BAR_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_UPDATE_CONTEST_RESULT_BAR_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_UPDATE_CONTEST_RESULT_BARS contest_util_update_contest_result_bars NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "UpdateContestResultBars=552"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_UPDATE_CONTEST_RESULT_BARS)
add_custom_target(contest_util_update_contest_result_bars_candidate
    DEPENDS "${CONTEST_UTIL_UPDATE_CONTEST_RESULT_BARS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_UPDATE_CONTEST_RESULT_BARS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_CALCULATE_CONTESTANTS_RESULT_DATA contest_util_calculate_contestants_result_data NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "CalculateContestantsResultData=512"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_CALCULATE_CONTESTANTS_RESULT_DATA)
add_custom_target(contest_util_calculate_contestants_result_data_candidate
    DEPENDS "${CONTEST_UTIL_CALCULATE_CONTESTANTS_RESULT_DATA_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_CALCULATE_CONTESTANTS_RESULT_DATA_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_BOUNCE_MON_ICON_IN_BOX contest_util_task_bounce_mon_icon_in_box NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_BounceMonIconInBox=92"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_BOUNCE_MON_ICON_IN_BOX)
add_custom_target(contest_util_task_bounce_mon_icon_in_box_candidate
    DEPENDS "${CONTEST_UTIL_TASK_BOUNCE_MON_ICON_IN_BOX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_BOUNCE_MON_ICON_IN_BOX_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_BOUNCE_MON_ICON_IN_BOX contest_util_bounce_mon_icon_in_box NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "BounceMonIconInBox=68"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_BOUNCE_MON_ICON_IN_BOX)
add_custom_target(contest_util_bounce_mon_icon_in_box_candidate
    DEPENDS "${CONTEST_UTIL_BOUNCE_MON_ICON_IN_BOX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_BOUNCE_MON_ICON_IN_BOX_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_SPRITE_CB_CONFETTI contest_util_sprite_cb_confetti NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "SpriteCB_Confetti=120"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SPRITE_CB_CONFETTI)
add_custom_target(contest_util_sprite_cb_confetti_candidate
    DEPENDS "${CONTEST_UTIL_SPRITE_CB_CONFETTI_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SPRITE_CB_CONFETTI_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_CREATE_CONFETTI contest_util_task_create_confetti NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_CreateConfetti=248"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_CREATE_CONFETTI)
add_custom_target(contest_util_task_create_confetti_candidate
    DEPENDS "${CONTEST_UTIL_TASK_CREATE_CONFETTI_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_CREATE_CONFETTI_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_OUT contest_util_sprite_cb_winner_mon_slide_out NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "SpriteCB_WinnerMonSlideOut=80"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_OUT)
add_custom_target(contest_util_sprite_cb_winner_mon_slide_out_candidate
    DEPENDS "${CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_OUT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_OUT_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_IN contest_util_sprite_cb_winner_mon_slide_in NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "SpriteCB_WinnerMonSlideIn=120"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_IN)
add_custom_target(contest_util_sprite_cb_winner_mon_slide_in_candidate
    DEPENDS "${CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_IN_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_IN_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_HIGHLIGHT_WINNERS_BOX contest_util_task_highlight_winners_box NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_HighlightWinnersBox=108"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_HIGHLIGHT_WINNERS_BOX)
add_custom_target(contest_util_task_highlight_winners_box_candidate
    DEPENDS "${CONTEST_UTIL_TASK_HIGHLIGHT_WINNERS_BOX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_HIGHLIGHT_WINNERS_BOX_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_START_HIGHLIGHT_WINNERS_BOX contest_util_task_start_highlight_winners_box NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_StartHighlightWinnersBox=128"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_START_HIGHLIGHT_WINNERS_BOX)
add_custom_target(contest_util_task_start_highlight_winners_box_candidate
    DEPENDS "${CONTEST_UTIL_TASK_START_HIGHLIGHT_WINNERS_BOX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_START_HIGHLIGHT_WINNERS_BOX_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_DRAW_FINAL_STANDING_NUMBER contest_util_task_draw_final_standing_number NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_DrawFinalStandingNumber=224"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_DRAW_FINAL_STANDING_NUMBER)
add_custom_target(contest_util_task_draw_final_standing_number_candidate
    DEPENDS "${CONTEST_UTIL_TASK_DRAW_FINAL_STANDING_NUMBER_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_DRAW_FINAL_STANDING_NUMBER_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_GET_NUM_ROUND2_POINTS contest_util_get_num_round2_points NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "GetNumRound2Points=120"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GET_NUM_ROUND2_POINTS)
add_custom_target(contest_util_get_num_round2_points_candidate
    DEPENDS "${CONTEST_UTIL_GET_NUM_ROUND2_POINTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GET_NUM_ROUND2_POINTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_GET_NUM_PRELIMINARY_POINTS contest_util_get_num_preliminary_points NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "GetNumPreliminaryPoints=84"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GET_NUM_PRELIMINARY_POINTS)
add_custom_target(contest_util_get_num_preliminary_points_candidate
    DEPENDS "${CONTEST_UTIL_GET_NUM_PRELIMINARY_POINTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GET_NUM_PRELIMINARY_POINTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_LOAD_CONTEST_RESULTS_TITLE_BAR_TILEMAPS contest_util_load_contest_results_title_bar_tilemaps NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "LoadContestResultsTitleBarTilemaps=356"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LOAD_CONTEST_RESULTS_TITLE_BAR_TILEMAPS)
add_custom_target(contest_util_load_contest_results_title_bar_tilemaps_candidate
    DEPENDS "${CONTEST_UTIL_LOAD_CONTEST_RESULTS_TITLE_BAR_TILEMAPS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LOAD_CONTEST_RESULTS_TITLE_BAR_TILEMAPS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_START_SHOW_CONTEST_RESULTS contest_util_task_start_show_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_StartShowContestResults=44"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_START_SHOW_CONTEST_RESULTS)
add_custom_target(contest_util_task_start_show_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_START_SHOW_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_START_SHOW_CONTEST_RESULTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_SHOW_CONTEST_RESULTS contest_util_show_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "ShowContestResults=44"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SHOW_CONTEST_RESULTS)
add_custom_target(contest_util_show_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_SHOW_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SHOW_CONTEST_RESULTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_GET_CONTEST_PLAYER_ID contest_util_get_contest_player_id NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "GetContestPlayerId=20"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GET_CONTEST_PLAYER_ID)
add_custom_target(contest_util_get_contest_player_id_candidate
    DEPENDS "${CONTEST_UTIL_GET_CONTEST_PLAYER_ID_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GET_CONTEST_PLAYER_ID_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_CONTEST_LINK_TRANSFER contest_util_contest_link_transfer NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "ContestLinkTransfer=68"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_CONTEST_LINK_TRANSFER)
add_custom_target(contest_util_contest_link_transfer_candidate
    DEPENDS "${CONTEST_UTIL_CONTEST_LINK_TRANSFER_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_CONTEST_LINK_TRANSFER_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_START_COMMUNICATION contest_util_task_start_communication NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_StartCommunication=96"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_START_COMMUNICATION)
add_custom_target(contest_util_task_start_communication_candidate
    DEPENDS "${CONTEST_UTIL_TASK_START_COMMUNICATION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_START_COMMUNICATION_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_START_COMMUNICATE_RNG_RS contest_util_task_start_communicate_rng_rs NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_StartCommunicateRngRS=28"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_START_COMMUNICATE_RNG_RS)
add_custom_target(contest_util_task_start_communicate_rng_rs_candidate
    DEPENDS "${CONTEST_UTIL_TASK_START_COMMUNICATE_RNG_RS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_START_COMMUNICATE_RNG_RS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_START_COMMUNICATE_LEADER_IDS_RS contest_util_task_start_communicate_leader_ids_rs NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_StartCommunicateLeaderIdsRS=28"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_START_COMMUNICATE_LEADER_IDS_RS)
add_custom_target(contest_util_task_start_communicate_leader_ids_rs_candidate
    DEPENDS "${CONTEST_UTIL_TASK_START_COMMUNICATE_LEADER_IDS_RS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_START_COMMUNICATE_LEADER_IDS_RS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_START_COMMUNICATE_CATEGORY_RS contest_util_task_start_communicate_category_rs NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_StartCommunicateCategoryRS=28"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_START_COMMUNICATE_CATEGORY_RS)
add_custom_target(contest_util_task_start_communicate_category_rs_candidate
    DEPENDS "${CONTEST_UTIL_TASK_START_COMMUNICATE_CATEGORY_RS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_START_COMMUNICATE_CATEGORY_RS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_LINK_CONTEST_SET_UP_CONTEST_RS contest_util_task_link_contest_set_up_contest_rs NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_LinkContest_SetUpContestRS=252"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_LINK_CONTEST_SET_UP_CONTEST_RS)
add_custom_target(contest_util_task_link_contest_set_up_contest_rs_candidate
    DEPENDS "${CONTEST_UTIL_TASK_LINK_CONTEST_SET_UP_CONTEST_RS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_LINK_CONTEST_SET_UP_CONTEST_RS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_LINK_CONTEST_CALCULATE_TURN_ORDER_RS contest_util_task_link_contest_calculate_turn_order_rs NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_LinkContest_CalculateTurnOrderRS=40"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_LINK_CONTEST_CALCULATE_TURN_ORDER_RS)
add_custom_target(contest_util_task_link_contest_calculate_turn_order_rs_candidate
    DEPENDS "${CONTEST_UTIL_TASK_LINK_CONTEST_CALCULATE_TURN_ORDER_RS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_LINK_CONTEST_CALCULATE_TURN_ORDER_RS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_LINK_CONTEST_GET_LEADER_INDEX contest_util_link_contest_get_leader_index NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "LinkContest_GetLeaderIndex=52"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LINK_CONTEST_GET_LEADER_INDEX)
add_custom_target(contest_util_link_contest_get_leader_index_candidate
    DEPENDS "${CONTEST_UTIL_LINK_CONTEST_GET_LEADER_INDEX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LINK_CONTEST_GET_LEADER_INDEX_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_LINK_CONTEST_DISCONNECT contest_util_task_link_contest_disconnect NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_LinkContest_Disconnect=40"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_LINK_CONTEST_DISCONNECT)
add_custom_target(contest_util_task_link_contest_disconnect_candidate
    DEPENDS "${CONTEST_UTIL_TASK_LINK_CONTEST_DISCONNECT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_LINK_CONTEST_DISCONNECT_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_LINK_CONTEST_WAIT_DISCONNECT contest_util_task_link_contest_wait_disconnect NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_LinkContest_WaitDisconnect=36"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_LINK_CONTEST_WAIT_DISCONNECT)
add_custom_target(contest_util_task_link_contest_wait_disconnect_candidate
    DEPENDS "${CONTEST_UTIL_TASK_LINK_CONTEST_WAIT_DISCONNECT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_LINK_CONTEST_WAIT_DISCONNECT_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_LINK_CONTEST_FINALIZE_CONNECTION contest_util_task_link_contest_finalize_connection NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "Task_LinkContest_FinalizeConnection=132"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_LINK_CONTEST_FINALIZE_CONNECTION)
add_custom_target(contest_util_task_link_contest_finalize_connection_candidate
    DEPENDS "${CONTEST_UTIL_TASK_LINK_CONTEST_FINALIZE_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_LINK_CONTEST_FINALIZE_CONNECTION_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_GET_CONTEST_WINNER_ID contest_util_get_contest_winner_id NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "GetContestWinnerId=48"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GET_CONTEST_WINNER_ID)
add_custom_target(contest_util_get_contest_winner_id_candidate
    DEPENDS "${CONTEST_UTIL_GET_CONTEST_WINNER_ID_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GET_CONTEST_WINNER_ID_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_BUFFER_CONTEST_WINNER_TRAINER_NAME contest_util_buffer_contest_winner_trainer_name NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "BufferContestWinnerTrainerName=64"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_BUFFER_CONTEST_WINNER_TRAINER_NAME)
add_custom_target(contest_util_buffer_contest_winner_trainer_name_candidate
    DEPENDS "${CONTEST_UTIL_BUFFER_CONTEST_WINNER_TRAINER_NAME_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_BUFFER_CONTEST_WINNER_TRAINER_NAME_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_BUFFER_CONTEST_WINNER_MON_NAME contest_util_buffer_contest_winner_mon_name NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "BufferContestWinnerMonName=64"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_BUFFER_CONTEST_WINNER_MON_NAME)
add_custom_target(contest_util_buffer_contest_winner_mon_name_candidate
    DEPENDS "${CONTEST_UTIL_BUFFER_CONTEST_WINNER_MON_NAME_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_BUFFER_CONTEST_WINNER_MON_NAME_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_GET_CONTEST_MON_CONDITION contest_util_get_contest_mon_condition NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "GetContestMonCondition=32"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GET_CONTEST_MON_CONDITION)
add_custom_target(contest_util_get_contest_mon_condition_candidate
    DEPENDS "${CONTEST_UTIL_GET_CONTEST_MON_CONDITION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GET_CONTEST_MON_CONDITION_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_GET_CONTEST_MON_CONDITION_RANKING contest_util_get_contest_mon_condition_ranking NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "GetContestMonConditionRanking=72"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GET_CONTEST_MON_CONDITION_RANKING)
add_custom_target(contest_util_get_contest_mon_condition_ranking_candidate
    DEPENDS "${CONTEST_UTIL_GET_CONTEST_MON_CONDITION_RANKING_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GET_CONTEST_MON_CONDITION_RANKING_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_BUFFER_CONTESTANT_MON_NICKNAME contest_util_buffer_contestant_mon_nickname NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "BufferContestantMonNickname=36"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_BUFFER_CONTESTANT_MON_NICKNAME)
add_custom_target(contest_util_buffer_contestant_mon_nickname_candidate
    DEPENDS "${CONTEST_UTIL_BUFFER_CONTESTANT_MON_NICKNAME_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_BUFFER_CONTESTANT_MON_NICKNAME_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_BUFFER_CONTESTANT_TRAINER_NAME contest_util_buffer_contestant_trainer_name NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES
        "BufferContestantTrainerName=36"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_BUFFER_CONTESTANT_TRAINER_NAME)
add_custom_target(contest_util_buffer_contestant_trainer_name_candidate
    DEPENDS "${CONTEST_UTIL_BUFFER_CONTESTANT_TRAINER_NAME_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_BUFFER_CONTESTANT_TRAINER_NAME_C_OBJECT}")

add_agbcc_module(CONTEST_SCRIPT_POKEMON_UTIL contest_script_pokemon_util
    SOURCE contest_util
    SYMBOL_SIZES
        "BufferContestTrainerAndMonNames=20"
        "GiveMonArtistRibbon=168"
        "Task_ShowContestEntryMonPic=184"
        "Task_LinkContestWaitForConnection=84"
        "IsContestWithRSPlayer=32"
        "IsWirelessContest=32"
        "ScriptGiveMon=132"
        "CheckPartyMonHasHeldItem=80"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SCRIPT_POKEMON_UTIL)
# END MATCHING AGBCC CONTEST SCRIPT POKEMON UTIL BATCH5067

# BEGIN CONTEST_LINK_C_OWNER
add_agbcc_module(CONTEST_LINK_C_OWNER contest_link)
# END CONTEST_LINK_C_OWNER

# main.c incremental decompilation
add_agbcc_module(MAIN_WAIT_FOR_VBLANK main_wait_for_vblank
    SOURCE main
    DEFINES MAIN_WAIT_FOR_VBLANK)

add_agbcc_module(MAIN_SET_TRAINER_HILL_VBLANK_COUNTER main_set_trainer_hill_vblank_counter
    SOURCE main
    DEFINES MAIN_SET_TRAINER_HILL_VBLANK_COUNTER)

add_agbcc_module(MAIN_CLEAR_TRAINER_HILL_VBLANK_COUNTER main_clear_trainer_hill_vblank_counter
    SOURCE main
    DEFINES MAIN_CLEAR_TRAINER_HILL_VBLANK_COUNTER)

add_agbcc_module(MAIN_DO_SOFT_RESET main_do_soft_reset
    SOURCE main
    DEFINES MAIN_DO_SOFT_RESET)

add_agbcc_module(MAIN_CLEAR_POKEMON_CRY_SONGS main_clear_pokemon_cry_songs
    SOURCE main
    DEFINES MAIN_CLEAR_POKEMON_CRY_SONGS)

# main interrupt tail incremental decompilation
add_agbcc_module(MAIN_INIT_FLASH_TIMER main_init_flash_timer
    SOURCE main
    DEFINES MAIN_INIT_FLASH_TIMER)

add_agbcc_module(MAIN_HBLANK_INTR main_hblank_intr
    SOURCE main
    DEFINES MAIN_HBLANK_INTR)

add_agbcc_module(MAIN_VCOUNT_INTR main_vcount_intr
    SOURCE main
    DEFINES MAIN_VCOUNT_INTR)

add_agbcc_module(MAIN_SERIAL_INTR main_serial_intr
    SOURCE main
    DEFINES MAIN_SERIAL_INTR)

add_agbcc_module(MAIN_INTR_DUMMY main_intr_dummy
    SOURCE main
    DEFINES MAIN_INTR_DUMMY)

# main callback/VBlank incremental decompilation
add_agbcc_module(MAIN_SET_VBLANK_CALLBACK main_set_vblank_callback
    SOURCE main
    DEFINES MAIN_SET_VBLANK_CALLBACK)

add_agbcc_module(MAIN_SET_HBLANK_CALLBACK main_set_hblank_callback
    SOURCE main
    DEFINES MAIN_SET_HBLANK_CALLBACK)

add_agbcc_module(MAIN_SET_VCOUNT_CALLBACK main_set_vcount_callback
    SOURCE main
    DEFINES MAIN_SET_VCOUNT_CALLBACK)

add_agbcc_module(MAIN_RESTORE_SERIAL_TIMER3_INTR_HANDLERS main_restore_serial_timer3_intr_handlers
    SOURCE main
    DEFINES MAIN_RESTORE_SERIAL_TIMER3_INTR_HANDLERS)

add_agbcc_module(MAIN_SET_SERIAL_CALLBACK main_set_serial_callback
    SOURCE main
    DEFINES MAIN_SET_SERIAL_CALLBACK)

add_agbcc_module(MAIN_VBLANK_INTR main_vblank_intr
    SOURCE main
    DEFINES MAIN_VBLANK_INTR)

# main key/input interrupt initialization incremental decompilation
add_agbcc_module(MAIN_ENABLE_VCOUNT_INTR_AT_LINE_150 main_enable_vcount_intr_at_line_150
    SOURCE main
    DEFINES MAIN_ENABLE_VCOUNT_INTR_AT_LINE_150)

add_agbcc_module(MAIN_INIT_KEYS main_init_keys
    SOURCE main
    DEFINES MAIN_INIT_KEYS)

add_agbcc_module(MAIN_READ_KEYS main_read_keys
    SOURCE main
    DEFINES MAIN_READ_KEYS)

add_agbcc_module(MAIN_INIT_INTR_HANDLERS main_init_intr_handlers
    SOURCE main
    DEFINES MAIN_INIT_INTR_HANDLERS)

# main callback/timer/RNG incremental decompilation
add_agbcc_module(MAIN_SET_MAIN_CALLBACK2 main_set_main_callback2
    SOURCE main
    DEFINES MAIN_SET_MAIN_CALLBACK2)

add_agbcc_module(MAIN_START_TIMER1 main_start_timer1
    SOURCE main
    DEFINES MAIN_START_TIMER1)

add_agbcc_module(MAIN_SEED_RNG_AND_SET_TRAINER_ID main_seed_rng_and_set_trainer_id
    SOURCE main
    DEFINES MAIN_SEED_RNG_AND_SET_TRAINER_ID)

add_agbcc_module(MAIN_GET_GENERATED_TRAINER_ID_LOWER main_get_generated_trainer_id_lower
    SOURCE main
    DEFINES MAIN_GET_GENERATED_TRAINER_ID_LOWER)

# remaining main callback helpers
add_agbcc_module(MAIN_UPDATE_LINK_AND_CALL_CALLBACKS main_update_link_and_call_callbacks
    SOURCE main
    DEFINES MAIN_UPDATE_LINK_AND_CALL_CALLBACKS)

add_agbcc_module(MAIN_INIT_MAIN_CALLBACKS main_init_main_callbacks
    SOURCE main
    DEFINES MAIN_INIT_MAIN_CALLBACKS)

add_agbcc_module(MAIN_CALL_CALLBACKS main_call_callbacks
    SOURCE main
    DEFINES MAIN_CALL_CALLBACKS)

# final main function
add_agbcc_module(MAIN_AGB_MAIN main_agb_main
    SOURCE main
    DEFINES MAIN_AGB_MAIN)

# pokenav resource accessor incremental decompilation
add_agbcc_module(POKENAV_ALLOC_SUBSTRUCT pokenav_alloc_substruct
    SOURCE pokenav
    DEFINES POKENAV_ALLOC_SUBSTRUCT)

add_agbcc_module(POKENAV_GET_SUBSTRUCT_PTR pokenav_get_substruct_ptr
    SOURCE pokenav
    DEFINES POKENAV_GET_SUBSTRUCT_PTR)

add_agbcc_module(POKENAV_FREE_SUBSTRUCT pokenav_free_substruct
    SOURCE pokenav
    DEFINES POKENAV_FREE_SUBSTRUCT)

add_agbcc_module(POKENAV_GET_MODE pokenav_get_mode
    SOURCE pokenav
    DEFINES POKENAV_GET_MODE)

add_agbcc_module(POKENAV_SET_MODE pokenav_set_mode
    SOURCE pokenav
    DEFINES POKENAV_SET_MODE)

add_agbcc_module(POKENAV_SET_SELECTED_CONDITION_SEARCH pokenav_set_selected_condition_search
    SOURCE pokenav
    DEFINES POKENAV_SET_SELECTED_CONDITION_SEARCH)

add_agbcc_module(POKENAV_GET_SELECTED_CONDITION_SEARCH pokenav_get_selected_condition_search
    SOURCE pokenav
    DEFINES POKENAV_GET_SELECTED_CONDITION_SEARCH)

add_agbcc_module(POKENAV_HAS_ANY_RIBBON_MON pokenav_has_any_ribbon_mon
    SOURCE pokenav
    DEFINES POKENAV_HAS_ANY_RIBBON_MON)

# pokenav callback wrapper semanticization
add_agbcc_module(POKENAV_IS_ACTIVE_MENU_LOOP_TASK_ACTIVE pokenav_is_active_menu_loop_task_active
    SOURCE pokenav
    DEFINES POKENAV_IS_ACTIVE_MENU_LOOP_TASK_ACTIVE)

add_agbcc_module(POKENAV_GET_CURRENT_MENU_CB pokenav_get_current_menu_cb
    SOURCE pokenav
    DEFINES POKENAV_GET_CURRENT_MENU_CB)

add_agbcc_module(POKENAV_INIT_KEYS_WRAPPER pokenav_init_keys_wrapper
    SOURCE pokenav
    DEFINES POKENAV_INIT_KEYS_WRAPPER)

add_agbcc_module(POKENAV_SET_VBLANK_CALLBACK_WRAPPER pokenav_set_vblank_callback_wrapper
    SOURCE pokenav
    DEFINES POKENAV_SET_VBLANK_CALLBACK_WRAPPER)

add_agbcc_module(POKENAV_SET_VBLANK_CALLBACK pokenav_set_vblank_callback
    SOURCE pokenav
    DEFINES POKENAV_SET_VBLANK_CALLBACK)

# semanticized SetActivePokenavMenu (merged old split pair)
add_agbcc_module(POKENAV_SET_ACTIVE_MENU pokenav_set_active_menu
    SOURCE pokenav
    DEFINES POKENAV_SET_ACTIVE_MENU)

# Pokenav main task
add_agbcc_module(POKENAV_TASK pokenav_task
    SOURCE pokenav
    DEFINES POKENAV_TASK)

# pokenav frame callbacks
add_agbcc_module(POKENAV_CB2 pokenav_cb2
    SOURCE pokenav
    DEFINES POKENAV_CB2)

add_agbcc_module(POKENAV_VBLANK pokenav_vblank
    SOURCE pokenav
    DEFINES POKENAV_VBLANK)

# pokenav resource lifecycle
add_agbcc_module(POKENAV_FREE_RESOURCES pokenav_free_resources
    SOURCE pokenav
    DEFINES POKENAV_FREE_RESOURCES)

add_agbcc_module(POKENAV_INIT_RESOURCES pokenav_init_resources
    SOURCE pokenav
    DEFINES POKENAV_INIT_RESOURCES)

add_agbcc_module(POKENAV_ANY_MON_HAS_RIBBON pokenav_any_mon_has_ribbon
    SOURCE pokenav
    DEFINES POKENAV_ANY_MON_HAS_RIBBON)

# pokenav initialization callbacks
add_agbcc_module(POKENAV_INIT_STANDARD pokenav_init_standard
    SOURCE pokenav
    DEFINES POKENAV_INIT_STANDARD)

add_agbcc_module(POKENAV_OPEN_TUTORIAL pokenav_open_tutorial
    SOURCE pokenav
    DEFINES POKENAV_OPEN_TUTORIAL)

add_agbcc_module(POKENAV_INIT_TUTORIAL pokenav_init_tutorial
    SOURCE pokenav
    DEFINES POKENAV_INIT_TUTORIAL)

# pokenav looped task core
add_agbcc_module(POKENAV_CREATE_LOOPED_TASK pokenav_create_looped_task
    SOURCE pokenav
    DEFINES POKENAV_CREATE_LOOPED_TASK)

add_agbcc_module(POKENAV_IS_LOOPED_TASK_ACTIVE pokenav_is_looped_task_active
    SOURCE pokenav
    DEFINES POKENAV_IS_LOOPED_TASK_ACTIVE)

add_agbcc_module(POKENAV_FUNC_IS_ACTIVE_LOOPED_TASK pokenav_func_is_active_looped_task
    SOURCE pokenav
    DEFINES POKENAV_FUNC_IS_ACTIVE_LOOPED_TASK)

add_agbcc_module(POKENAV_TASK_RUN_LOOPED_TASK pokenav_task_run_looped_task
    SOURCE pokenav
    DEFINES POKENAV_TASK_RUN_LOOPED_TASK)

add_agbcc_module(POKENAV_TASK_RUN_LOOPED_TASK_LINK pokenav_task_run_looped_task_link
    SOURCE pokenav
    DEFINES POKENAV_TASK_RUN_LOOPED_TASK_LINK)

# pokenav_match_call_data tail
add_agbcc_module(POKENAV_MATCH_CALL_OVERRIDE_FLAVOR_TEXT pokenav_match_call_override_flavor_text
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_OVERRIDE_FLAVOR_TEXT)

add_agbcc_module(POKENAV_MATCH_CALL_OVERRIDE_FACILITY_CLASS pokenav_match_call_override_facility_class
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_OVERRIDE_FACILITY_CLASS)

add_agbcc_module(POKENAV_MATCH_CALL_HAS_REMATCH_ID pokenav_match_call_has_rematch_id
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_HAS_REMATCH_ID)

add_agbcc_module(POKENAV_MATCH_CALL_SET_REGISTERED_FLAG pokenav_match_call_set_registered_flag
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_SET_REGISTERED_FLAG)

# pokenav_match_call_data name/description helpers
add_agbcc_module(POKENAV_MATCH_CALL_GET_NAME_DESC pokenav_match_call_get_name_desc
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_NAME_DESC)

add_agbcc_module(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE3 pokenav_match_call_get_name_desc_type3
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE3)

add_agbcc_module(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE1 pokenav_match_call_get_name_desc_type1
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE1)

add_agbcc_module(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE2 pokenav_match_call_get_name_desc_type2
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE2)

add_agbcc_module(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE4 pokenav_match_call_get_name_desc_type4
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE4)

add_agbcc_module(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE0 pokenav_match_call_get_name_desc_type0
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE0)

add_agbcc_module(POKENAV_MATCH_CALL_GET_NAME_DESC_BY_REMATCH_IDX pokenav_match_call_get_name_desc_by_rematch_idx
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_NAME_DESC_BY_REMATCH_IDX)

# pokenav_match_call_data message helpers
add_agbcc_module(POKENAV_MATCH_CALL_GET_MESSAGE pokenav_match_call_get_message
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_MESSAGE)

add_agbcc_module(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE0 pokenav_match_call_get_message_type0
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_MESSAGE_TYPE0)

add_agbcc_module(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE1 pokenav_match_call_get_message_type1
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_MESSAGE_TYPE1)

add_agbcc_module(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE2 pokenav_match_call_get_message_type2
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_MESSAGE_TYPE2)

add_agbcc_module(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE4 pokenav_match_call_get_message_type4
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_MESSAGE_TYPE4)

add_agbcc_module(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE3 pokenav_match_call_get_message_type3
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_MESSAGE_TYPE3)

add_agbcc_module(POKENAV_MATCH_CALL_BUFFER_MESSAGE_TEXT pokenav_match_call_buffer_message_text
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_BUFFER_MESSAGE_TEXT)

add_agbcc_module(POKENAV_MATCH_CALL_BUFFER_MESSAGE_REMATCH pokenav_match_call_buffer_message_rematch
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_BUFFER_MESSAGE_REMATCH)

# pokenav_match_call_data GetRematchTableIdx helpers
add_agbcc_module(POKENAV_MATCH_CALL_GET_REMATCH_IDX pokenav_match_call_get_rematch_idx
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_REMATCH_IDX)

add_agbcc_module(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE0 pokenav_match_call_get_rematch_idx_type0
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE0)

add_agbcc_module(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE1 pokenav_match_call_get_rematch_idx_type1
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE1)

add_agbcc_module(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE2 pokenav_match_call_get_rematch_idx_type2
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE2)

add_agbcc_module(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE4 pokenav_match_call_get_rematch_idx_type4
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE4)

add_agbcc_module(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE3 pokenav_match_call_get_rematch_idx_type3
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE3)

# pokenav_match_call_data HasCheckPage helpers
add_agbcc_module(POKENAV_MATCH_CALL_HAS_CHECK_PAGE pokenav_match_call_has_check_page
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_HAS_CHECK_PAGE)

add_agbcc_module(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_NPC pokenav_match_call_has_check_page_npc
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_HAS_CHECK_PAGE_NPC)

add_agbcc_module(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_TRAINER pokenav_match_call_has_check_page_trainer
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_HAS_CHECK_PAGE_TRAINER)

add_agbcc_module(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_WALLY pokenav_match_call_has_check_page_wally
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_HAS_CHECK_PAGE_WALLY)

add_agbcc_module(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_RIVAL pokenav_match_call_has_check_page_rival
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_HAS_CHECK_PAGE_RIVAL)

add_agbcc_module(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_BIRCH pokenav_match_call_has_check_page_birch
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_HAS_CHECK_PAGE_BIRCH)

# pokenav_match_call_data IsRematchable helpers
add_agbcc_module(POKENAV_MATCH_CALL_IS_REMATCHABLE pokenav_match_call_is_rematchable
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_IS_REMATCHABLE)

add_agbcc_module(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE0 pokenav_match_call_is_rematchable_type0
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE0)

add_agbcc_module(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE1 pokenav_match_call_is_rematchable_type1
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE1)

add_agbcc_module(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE2 pokenav_match_call_is_rematchable_type2
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE2)

add_agbcc_module(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE4 pokenav_match_call_is_rematchable_type4
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE4)

add_agbcc_module(POKENAV_MATCH_CALL_IS_REMATCHABLE_BIRCH pokenav_match_call_is_rematchable_birch
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_IS_REMATCHABLE_BIRCH)

# pokenav_match_call_data GetMapSec helpers
add_agbcc_module(POKENAV_MATCH_CALL_MAPSEC_DISPATCH pokenav_match_call_mapsec_dispatch
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_MAPSEC_DISPATCH)

add_agbcc_module(POKENAV_MATCH_CALL_MAPSEC_TYPE0 pokenav_match_call_mapsec_type0
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_MAPSEC_TYPE0)

add_agbcc_module(POKENAV_MATCH_CALL_MAPSEC_TYPE1 pokenav_match_call_mapsec_type1
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_MAPSEC_TYPE1)

add_agbcc_module(POKENAV_MATCH_CALL_MAPSEC_TYPE2 pokenav_match_call_mapsec_type2
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_MAPSEC_TYPE2)

add_agbcc_module(POKENAV_MATCH_CALL_MAPSEC_TYPE4 pokenav_match_call_mapsec_type4
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_MAPSEC_TYPE4)

add_agbcc_module(POKENAV_MATCH_CALL_MAPSEC_TYPE3 pokenav_match_call_mapsec_type3
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_MAPSEC_TYPE3)

# pokenav_match_call_data GetEnabled helpers
add_agbcc_module(POKENAV_MATCH_CALL_ENABLED_DISPATCH pokenav_match_call_enabled_dispatch
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_ENABLED_DISPATCH)

add_agbcc_module(POKENAV_MATCH_CALL_ENABLED_TYPE0 pokenav_match_call_enabled_type0
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_ENABLED_TYPE0)

add_agbcc_module(POKENAV_MATCH_CALL_ENABLED_TYPE1 pokenav_match_call_enabled_type1
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_ENABLED_TYPE1)

add_agbcc_module(POKENAV_MATCH_CALL_ENABLED_TYPE2 pokenav_match_call_enabled_type2
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_ENABLED_TYPE2)

add_agbcc_module(POKENAV_MATCH_CALL_ENABLED_TYPE4 pokenav_match_call_enabled_type4
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_ENABLED_TYPE4)

add_agbcc_module(POKENAV_MATCH_CALL_ENABLED_TYPE3 pokenav_match_call_enabled_type3
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_ENABLED_TYPE3)

# pokenav_match_call_data CoreHelpers helpers
add_agbcc_module(POKENAV_MATCH_CALL_FUNCTION_INDEX pokenav_match_call_function_index
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_FUNCTION_INDEX)

add_agbcc_module(POKENAV_MATCH_CALL_TRAINER_BY_REMATCH pokenav_match_call_trainer_by_rematch
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_TRAINER_BY_REMATCH)

add_agbcc_module(POKENAV_MATCH_CALL_REMATCH_BY_TRAINER pokenav_match_call_rematch_by_trainer
    SOURCE pokenav_match_call_data
    DEFINES POKENAV_MATCH_CALL_REMATCH_BY_TRAINER)

# pokenav_match_call_list RematchNearby helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_HAS_REMATCH_ENTRY pokenav_match_call_list_has_rematch_entry
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_HAS_REMATCH_ENTRY)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_SHOULD_DO_NEARBY_MESSAGE pokenav_match_call_list_should_do_nearby_message
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_SHOULD_DO_NEARBY_MESSAGE)

# pokenav_match_call_list CheckPageNavigation helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_GET_MATCH_TABLE_MAP_SECTION_ID pokenav_match_call_list_get_match_table_map_section_id
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_GET_MATCH_TABLE_MAP_SECTION_ID)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_NEXT_CHECK_PAGE_DOWN pokenav_match_call_list_next_check_page_down
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_NEXT_CHECK_PAGE_DOWN)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_NEXT_CHECK_PAGE_UP pokenav_match_call_list_next_check_page_up
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_NEXT_CHECK_PAGE_UP)

# pokenav_match_call_list OptionNameAccessors helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_OPTION_CURSOR_POS pokenav_match_call_list_option_cursor_pos
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_OPTION_CURSOR_POS)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_OPTION_ID pokenav_match_call_list_option_id
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_OPTION_ID)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_BUFFER_NAME_DESC pokenav_match_call_list_buffer_name_desc
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_BUFFER_NAME_DESC)

# pokenav_match_call_list MessageFlavor helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_MESSAGE_TEXT pokenav_match_call_list_message_text
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_MESSAGE_TEXT)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_FLAVOR_TEXT pokenav_match_call_list_flavor_text
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_FLAVOR_TEXT)

# pokenav_match_call_list IconTrainerPic helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_REMATCH_ICON pokenav_match_call_list_rematch_icon
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_REMATCH_ICON)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_TRAINER_PIC pokenav_match_call_list_trainer_pic
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_TRAINER_PIC)

# pokenav_match_call_list ListAccessors helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_GET_LIST pokenav_match_call_list_get_list
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_GET_LIST)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_GET_MAPSEC pokenav_match_call_list_get_mapsec
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_GET_MAPSEC)

# pokenav_match_call_list NormalTrainerHeader helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_NORMAL_TRAINER_HEADER pokenav_match_call_list_normal_trainer_header
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_NORMAL_TRAINER_HEADER)

# pokenav_match_call_list StateAccessors helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_INIT_FINISHED pokenav_match_call_list_init_finished
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_INIT_FINISHED)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_NUMBER_REGISTERED pokenav_match_call_list_number_registered
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_NUMBER_REGISTERED)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_NUM_SPECIAL pokenav_match_call_list_num_special
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_NUM_SPECIAL)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_NUM_NORMAL pokenav_match_call_list_num_normal
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_NUM_NORMAL)

# pokenav_match_call_list RematchRegistration helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_REMATCH_REGISTERED pokenav_match_call_list_rematch_registered
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_REMATCH_REGISTERED)

# pokenav_match_call_list build task
add_agbcc_module(POKENAV_MATCH_CALL_LIST_BUILD_TASK pokenav_match_call_list_build_task
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_BUILD_TASK)

# pokenav_match_call_list CheckAndCallExit helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_CHECK_PAGE_INPUT pokenav_match_call_list_check_page_input
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_CHECK_PAGE_INPUT)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_CALL_EXIT_INPUT pokenav_match_call_list_call_exit_input
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_CALL_EXIT_INPUT)

# pokenav_match_call_list OptionsAndExitMenu helpers
add_agbcc_module(POKENAV_MATCH_CALL_LIST_EXIT_MENU_ID pokenav_match_call_list_exit_menu_id
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_EXIT_MENU_ID)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_OPTIONS_INPUT pokenav_match_call_list_options_input
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_OPTIONS_INPUT)

# pokenav_match_call_list final core
add_agbcc_module(POKENAV_MATCH_CALL_LIST_INIT pokenav_match_call_list_init
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_INIT)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_GET_CALLBACK pokenav_match_call_list_get_callback
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_GET_CALLBACK)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_FREE pokenav_match_call_list_free
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_FREE)

add_agbcc_module(POKENAV_MATCH_CALL_LIST_MAIN_INPUT pokenav_match_call_list_main_input
    SOURCE pokenav_match_call_list
    DEFINES POKENAV_MATCH_CALL_LIST_MAIN_INPUT)

# pokenav_list window state/template tail
add_agbcc_module(POKENAV_LIST_INIT_WINDOW_STATE pokenav_list_init_window_state
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_INIT_WINDOW_STATE)

add_agbcc_module(POKENAV_LIST_COPY_MENU_TEMPLATE pokenav_list_copy_menu_template
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_COPY_MENU_TEMPLATE)

# pokenav_list arrow suffix
add_agbcc_module(POKENAV_LIST_DESTROY_ARROWS pokenav_list_destroy_arrows
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_DESTROY_ARROWS)

add_agbcc_module(POKENAV_LIST_TOGGLE_ARROWS pokenav_list_toggle_arrows
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_TOGGLE_ARROWS)

add_agbcc_module(POKENAV_LIST_RIGHT_ARROW_CB pokenav_list_right_arrow_cb
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_RIGHT_ARROW_CB)

add_agbcc_module(POKENAV_LIST_DOWN_ARROW_CB pokenav_list_down_arrow_cb
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_DOWN_ARROW_CB)

add_agbcc_module(POKENAV_LIST_UP_ARROW_CB pokenav_list_up_arrow_cb
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_UP_ARROW_CB)

add_agbcc_module(POKENAV_LIST_TOGGLE_VERTICAL_ARROWS pokenav_list_toggle_vertical_arrows
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_TOGGLE_VERTICAL_ARROWS)

# pokenav_list arrow gfx/creation suffix
add_agbcc_module(POKENAV_LIST_LOAD_ARROW_GFX pokenav_list_load_arrow_gfx
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_LOAD_ARROW_GFX)

add_agbcc_module(POKENAV_LIST_CREATE_ARROW_SPRITES pokenav_list_create_arrow_sprites
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_CREATE_ARROW_SPRITES)

# pokenav_list Match Call text suffix
add_agbcc_module(POKENAV_LIST_PRINT_CHECK_PAGE_TRAINER_NAME pokenav_list_print_check_page_trainer_name
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PRINT_CHECK_PAGE_TRAINER_NAME)

add_agbcc_module(POKENAV_LIST_PRINT_MATCH_CALL_TRAINER_NAME pokenav_list_print_match_call_trainer_name
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PRINT_MATCH_CALL_TRAINER_NAME)

add_agbcc_module(POKENAV_LIST_PRINT_MATCH_CALL_FIELD_NAMES pokenav_list_print_match_call_field_names
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PRINT_MATCH_CALL_FIELD_NAMES)

add_agbcc_module(POKENAV_LIST_PRINT_MATCH_CALL_FLAVOR_TEXT pokenav_list_print_match_call_flavor_text
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PRINT_MATCH_CALL_FLAVOR_TEXT)

# pokenav_list erase/margin suffix
add_agbcc_module(POKENAV_LIST_ERASE_LIST_ENTRY pokenav_list_erase_list_entry
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_ERASE_LIST_ENTRY)

add_agbcc_module(POKENAV_LIST_SET_LIST_MARGIN_TILE pokenav_list_set_list_margin_tile
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_SET_LIST_MARGIN_TILE)

# pokenav_list check-page transition state machine
add_agbcc_module(POKENAV_LIST_LOOPED_TASK_ERASE_CHECK_PAGE pokenav_list_looped_task_erase_check_page
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_LOOPED_TASK_ERASE_CHECK_PAGE)

add_agbcc_module(POKENAV_LIST_LOOPED_TASK_PRINT_CHECK_PAGE pokenav_list_looped_task_print_check_page
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_LOOPED_TASK_PRINT_CHECK_PAGE)

add_agbcc_module(POKENAV_LIST_LOOPED_TASK_RESHOW_CHECK_PAGE pokenav_list_looped_task_reshow_check_page
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_LOOPED_TASK_RESHOW_CHECK_PAGE)

# Pokenav Match Call lifecycle / initial screen core
add_agbcc_module(
    POKENAV_MATCH_CALL_LIFECYCLE_CORE
    pokenav_match_call_gfx_lifecycle_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_LIFECYCLE_CORE)

# Pokenav Match Call list movement core
add_agbcc_module(
    POKENAV_MATCH_CALL_LIST_MOVEMENT_CORE
    pokenav_match_call_gfx_list_movement_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_LIST_MOVEMENT_CORE)

# Pokenav Match Call option selection core
add_agbcc_module(
    POKENAV_MATCH_CALL_OPTION_SELECTION_CORE
    pokenav_match_call_gfx_option_selection_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_OPTION_SELECTION_CORE)

# Pokenav Match Call message lifecycle core
add_agbcc_module(
    POKENAV_MATCH_CALL_MESSAGE_LIFECYCLE_CORE
    pokenav_match_call_gfx_message_lifecycle_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_MESSAGE_LIFECYCLE_CORE)

# Pokenav Match Call check page navigation core
add_agbcc_module(
    POKENAV_MATCH_CALL_CHECK_PAGE_NAVIGATION_CORE
    pokenav_match_call_gfx_check_page_navigation_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_CHECK_PAGE_NAVIGATION_CORE)

# Pokenav Match Call list and rematch icons core
add_agbcc_module(
    POKENAV_MATCH_CALL_LIST_AND_REMATCH_ICONS_CORE
    pokenav_match_call_gfx_list_and_rematch_icons_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_LIST_AND_REMATCH_ICONS_CORE)

# Pokenav Match Call left column info core
add_agbcc_module(
    POKENAV_MATCH_CALL_LEFT_COLUMN_INFO_CORE
    pokenav_match_call_gfx_left_column_info_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_LEFT_COLUMN_INFO_CORE)

# Pokenav Match Call selection window helpers core
add_agbcc_module(
    POKENAV_MATCH_CALL_SELECTION_WINDOW_HELPERS_CORE
    pokenav_match_call_gfx_selection_window_helpers_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_SELECTION_WINDOW_HELPERS_CORE)

# Pokenav Match Call message box and text helpers core
add_agbcc_module(
    POKENAV_MATCH_CALL_MESSAGE_BOX_TEXT_HELPERS_CORE
    pokenav_match_call_gfx_message_box_text_helpers_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_MESSAGE_BOX_TEXT_HELPERS_CORE)

# Pokenav Match Call sprite and trainer pic core
add_agbcc_module(
    POKENAV_MATCH_CALL_SPRITE_AND_TRAINER_PIC_CORE
    pokenav_match_call_gfx_sprite_and_trainer_pic_core
    SOURCE pokenav_match_call_gfx
    DEFINES POKENAV_MATCH_CALL_SPRITE_AND_TRAINER_PIC_CORE)

# Pokenav Region Map lifecycle and input core
add_agbcc_module(
    POKENAV_REGION_MAP_LIFECYCLE_AND_INPUT_CORE
    pokenav_region_map_lifecycle_and_input_core
    SOURCE pokenav_region_map
    DEFINES POKENAV_REGION_MAP_LIFECYCLE_AND_INPUT_CORE)

add_agbcc_module(
    POKENAV_CONDITIONS_CORE
    pokenav_conditions_core
    SOURCE pokenav_conditions
    DEFINES POKENAV_CONDITIONS_CORE)

add_agbcc_module(
    POKENAV_CONDITIONS_GFX_CORE
    pokenav_conditions_gfx_core
    SOURCE pokenav_conditions_gfx
    DEFINES POKENAV_CONDITIONS_GFX_CORE)

add_agbcc_module(
    POKENAV_CONDITION_SEARCH_RESULTS_CORE
    pokenav_conditions_search_results_core
    SOURCE pokenav_conditions_search_results
    DEFINES POKENAV_CONDITION_SEARCH_RESULTS_CORE)

add_agbcc_module(
    POKENAV_RIBBONS_LIST_CORE
    pokenav_ribbons_list_core
    SOURCE pokenav_ribbons_list
    DEFINES POKENAV_RIBBONS_LIST_CORE)

add_agbcc_module(
    POKENAV_RIBBONS_SUMMARY_CORE
    pokenav_ribbons_summary_core
    SOURCE pokenav_ribbons_summary
    DEFINES POKENAV_RIBBONS_SUMMARY_CORE)

# pokenav_list creation / initial rendering core
add_agbcc_module(POKENAV_LIST_CREATE_LIST pokenav_list_create_list
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_CREATE_LIST)

add_agbcc_module(POKENAV_LIST_IS_CREATE_TASK_ACTIVE pokenav_list_is_create_task_active
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_IS_CREATE_TASK_ACTIVE)

add_agbcc_module(POKENAV_LIST_DESTROY_LIST pokenav_list_destroy_list
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_DESTROY_LIST)

add_agbcc_module(POKENAV_LIST_LOOPED_TASK_CREATE pokenav_list_looped_task_create
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_LOOPED_TASK_CREATE)

add_agbcc_module(POKENAV_LIST_INIT_BG pokenav_list_init_bg
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_INIT_BG)

add_agbcc_module(POKENAV_LIST_INIT_WINDOW pokenav_list_init_window
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_INIT_WINDOW)

add_agbcc_module(POKENAV_LIST_INIT_ITEMS pokenav_list_init_items
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_INIT_ITEMS)

add_agbcc_module(POKENAV_LIST_PRINT_ITEMS pokenav_list_print_items
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PRINT_ITEMS)

add_agbcc_module(POKENAV_LIST_IS_PRINT_ITEMS_TASK_ACTIVE pokenav_list_is_print_items_task_active
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_IS_PRINT_ITEMS_TASK_ACTIVE)

add_agbcc_module(POKENAV_LIST_LOOPED_TASK_PRINT_ITEMS pokenav_list_looped_task_print_items
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_LOOPED_TASK_PRINT_ITEMS)

# pokenav_list navigation / scrolling core
add_agbcc_module(POKENAV_LIST_SHOULD_SHOW_UP_ARROW pokenav_list_should_show_up_arrow
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_SHOULD_SHOW_UP_ARROW)

add_agbcc_module(POKENAV_LIST_SHOULD_SHOW_DOWN_ARROW pokenav_list_should_show_down_arrow
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_SHOULD_SHOW_DOWN_ARROW)

add_agbcc_module(POKENAV_LIST_MOVE_WINDOW pokenav_list_move_window
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_MOVE_WINDOW)

add_agbcc_module(POKENAV_LIST_CREATE_MOVE_WINDOW_TASK pokenav_list_create_move_window_task
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_CREATE_MOVE_WINDOW_TASK)

add_agbcc_module(POKENAV_LIST_LOOPED_TASK_MOVE_WINDOW pokenav_list_looped_task_move_window
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_LOOPED_TASK_MOVE_WINDOW)

add_agbcc_module(POKENAV_LIST_IS_MOVE_WINDOW_TASK_ACTIVE pokenav_list_is_move_window_task_active
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_IS_MOVE_WINDOW_TASK_ACTIVE)

add_agbcc_module(POKENAV_LIST_GET_WINDOW_STATE pokenav_list_get_window_state
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_GET_WINDOW_STATE)

add_agbcc_module(POKENAV_LIST_MOVE_CURSOR_UP pokenav_list_move_cursor_up
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_MOVE_CURSOR_UP)

add_agbcc_module(POKENAV_LIST_MOVE_CURSOR_DOWN pokenav_list_move_cursor_down
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_MOVE_CURSOR_DOWN)

add_agbcc_module(POKENAV_LIST_PAGE_UP pokenav_list_page_up
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PAGE_UP)

add_agbcc_module(POKENAV_LIST_PAGE_DOWN pokenav_list_page_down
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PAGE_DOWN)

add_agbcc_module(POKENAV_LIST_GET_SELECTED_MATCH_CALL pokenav_list_get_selected_match_call
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_GET_SELECTED_MATCH_CALL)

add_agbcc_module(POKENAV_LIST_GET_TOP_INDEX pokenav_list_get_top_index
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_GET_TOP_INDEX)

# pokenav_list check-page wrappers and current item icon refresh
add_agbcc_module(POKENAV_LIST_ERASE_CHECK_PAGE_WRAPPER pokenav_list_erase_check_page_wrapper
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_ERASE_CHECK_PAGE_WRAPPER)

add_agbcc_module(POKENAV_LIST_PRINT_CHECK_PAGE_WRAPPER pokenav_list_print_check_page_wrapper
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_PRINT_CHECK_PAGE_WRAPPER)

add_agbcc_module(POKENAV_LIST_RESHOW_CHECK_PAGE_WRAPPER pokenav_list_reshow_check_page_wrapper
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_RESHOW_CHECK_PAGE_WRAPPER)

add_agbcc_module(POKENAV_LIST_IS_CHECK_PAGE_TASK_ACTIVE pokenav_list_is_check_page_task_active
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_IS_CHECK_PAGE_TASK_ACTIVE)

add_agbcc_module(POKENAV_LIST_DRAW_CURRENT_ITEM_ICON pokenav_list_draw_current_item_icon
    SOURCE pokenav_list
    DEFINES POKENAV_LIST_DRAW_CURRENT_ITEM_ICON)

add_agbcc_module(
    MENU_SPECIALIZED_CORE
    menu_specialized_core
    SOURCE menu_specialized
    DEFINES MENU_SPECIALIZED_CORE
    SYMBOL_SIZES
        "GetMonLevelUpWindowStats=72")

# BEGIN MATCHING AGBCC FARAWAY ISLAND BATCH3669
add_agbcc_module(FARAWAY_ISLAND_ALL faraway_island
    SOURCE faraway_island
    SYMBOL_SIZES
        "GetMewEventObjectId=36"
        "GetMewMoveDirection=1464"
        "CanMewWalkToCoords=92"
        "GetValidMewMoveDirection=264"
        "UpdateFarawayIslandStepCounter=80"
        "EventObjectIsFarawayIslandMew=44"
        "IsMewPlayingHideAndSeek=68"
        "ShouldMewShakeGrass=56"
        "SetMewAboveGrass=348"
        "DestroyMewEmergingGrassSprite=40"
        "ShouldMewMoveNorth=68"
        "ShouldMewMoveEast=68"
        "ShouldMewMoveSouth=68"
        "ShouldMewMoveWest=68"
        "GetRandomMewDirectionCandidate=44")
# END MATCHING AGBCC FARAWAY ISLAND BATCH3669


# BEGIN MATCHING AGBCC EREADER HELPERS BATCH3681
add_agbcc_module(
    EREADER_HELPERS_CORE
    ereader_helpers_core
    SOURCE ereader_helpers
    SYMBOL_SIZES
        "GetTrainerHillUnkVal=40"
        "ValidateTrainerChecksum=36"
        "ValidateTrainerHillData=80"
        "ValidateTrainerHillChecksum=44"
        "TryWriteTrainerHill_Internal=360"
        "TryWriteTrainerHill=40"
        "TryReadTrainerHill_Internal=52"
        "TryReadTrainerHill=40"
        "ReadTrainerHillAndValidate=32"
        "EReader_Send=148"
        "EReader_Recv=148"
        "CloseSerial=64"
        "OpenSerialMulti=120"
        "OpenSerial32=60"
        "EReaderHandleTransfer=376"
        "DetermineSendRecvState=52"
        "SetUpTransferManager=76"
        "StartTm3=52"
        "EReaderHelper_Timer3Callback=16"
        "EReaderHelper_SerialCallback=400"
        "EnableSio=16"
        "DisableTm3=36"
        "GetKeyInput=48"
        "EReaderHelper_SaveRegsState=84"
        "EReaderHelper_RestoreRegsState=68"
        "EReaderHelper_ClearSendRecvMgr=32")
# END MATCHING AGBCC EREADER HELPERS BATCH3681

# BEGIN MATCHING AGBCC TRAINER HILL PREFIX BATCH3701
add_agbcc_module(TRAINER_HILL_PREFIX trainer_hill_prefix
    SOURCE trainer_hill
    SYMBOL_SIZES "TrainerHillResumeTimer=68;InTrainerHillChallenge=68;nullsub_129=4;GetCurrentTrainerHillMapId=100;OnTrainerHillEReaderChallengeFloor=52")# END MATCHING AGBCC TRAINER HILL PREFIX BATCH3701

# BEGIN RAYQUAZA SCENE CORE MATCHING C
add_agbcc_module(RAYQUAZA_SCENE_CORE rayquaza_scene_core
    SOURCE rayquaza_scene
    NO_APPEND
    SYMBOL_SIZES
        "CB2_RayquazaScene=28"
        "VBlankCB_RayquazaScene=20"
        "ResetWindowDimensions=24"
        "SpriteCB_DuoFightPre_Kyogre=688"
        "VBlankCB_DuoFight=16"
        "DuoFight_AnimateRain=32"
        "SpriteCB_DuoFight_Kyogre=692"
        "Task_HandleRayTakesFlight=420"
        "Task_RayCharges_FlyOffscreen=136"
        "Task_RayChasesAwayEnd=116")
list(APPEND ALL_OBJECTS "${RAYQUAZA_SCENE_CORE_C_OBJECT}")
# END RAYQUAZA SCENE CORE MATCHING C

# BEGIN BATTLE_TRANSITION_FRONTIER_C_OWNER
add_agbcc_module(BATTLE_TRANSITION_FRONTIER battle_transition_frontier
    SYMBOL_SIZES
        "SpriteCB_LogoCircleSlide=116"
        "FadeInCenterLogoCircle=112"
        "WaitForLogoCirclesAnim=32"
        "CirclesAsymmetricSpiral_CreateSprites=128"
        "CirclesSymmetricSpiral_CreateSprites=132"
        "CirclesMeetInSeq_CreateSprites=140"
        "CirclesCrossInSeq_CreateSprites=140"
        "CirclesAsymmetricSpiralInSeq_CreateSprites=148"
        "CirclesSymmetricSpiralInSeq_CreateSprites=152")
# END BATTLE_TRANSITION_FRONTIER_C_OWNER

# BEGIN BG_C_OWNER
add_agbcc_module(BG bg
    SYMBOL_SIZES
        "SetBgAffineInternal=204"
        "SetBgMode=16"
        "ShowBg=20"
        "HideBg=20"
        "SetBgAttribute=196"
        "GetBgX=60"
        "GetBgY=60"
        "GetBgMetricTextMode=112"
        "GetTileMapIndexFromCoords=56"
        "IsTileMapOutsideWram=44")
# END BG_C_OWNER

# BEGIN WINDOW_C_OWNER
add_agbcc_module(WINDOW window
    SYMBOL_SIZES
        "nullsub_9=4"
        "CopyWindowToVram=128"
        "CopyWindowRectToVram=180"
        "ScrollWindow=964"
        "GetWindowAttribute=228"
        "DummyWindowBgTilemap8Bit=4"
        "CopyWindowToVram8Bit=120")
# END WINDOW_C_OWNER

# CopyGlyphToWindow matching C replacement.
add_agbcc_module(
    TEXT_COPY_GLYPH_TO_WINDOW
    text_copy_glyph_to_window
    NO_APPEND
    ASM_POSTPROCESS
        "${CMAKE_SOURCE_DIR}/tools/build_deps/postprocess_copy_glyph_to_window.py")
list(REMOVE_ITEM ALL_OBJECTS
    "${ASM_BUILD_DIR}/text.o")
list(APPEND ALL_OBJECTS
    "${TEXT_COPY_GLYPH_TO_WINDOW_C_OBJECT}")

# Font0Func through Font5Func matching-C replacement.
add_agbcc_module(
    TEXT_FONT_FUNCS
    text_font_funcs
    NO_APPEND)
list(APPEND ALL_OBJECTS
    "${TEXT_FONT_FUNCS_C_OBJECT}")

# TextPrinterInitDownArrowCounters matching-C replacement.
add_agbcc_module(
    TEXT_PRINTER_INIT_DOWN_ARROW
    text_printer_init_down_arrow
    NO_APPEND)
list(APPEND ALL_OBJECTS
    "${TEXT_PRINTER_INIT_DOWN_ARROW_C_OBJECT}")

# Text printer wait helper matching-C replacement.
add_agbcc_module(
    TEXT_PRINTER_WAIT
    text_printer_wait
    NO_APPEND)
list(APPEND ALL_OBJECTS
    "${TEXT_PRINTER_WAIT_C_OBJECT}")

# TextPrinterClearDownArrow matching-C replacement.
add_agbcc_module(
    TEXT_PRINTER_CLEAR_DOWN_ARROW
    text_printer_clear_down_arrow
    NO_APPEND)
list(APPEND ALL_OBJECTS
    "${TEXT_PRINTER_CLEAR_DOWN_ARROW_C_OBJECT}")

# TextPrinterDrawDownArrow matching-C replacement.
add_agbcc_module(
    TEXT_PRINTER_DRAW_DOWN_ARROW
    text_printer_draw_down_arrow
    NO_APPEND)
list(APPEND ALL_OBJECTS
    "${TEXT_PRINTER_DRAW_DOWN_ARROW_C_OBJECT}")

# BEGIN MATCHING AGBCC UNION ROOM BATTLE CORE AND CLEAR MYSTERY GIFT BATCH4556
add_agbcc_module(UNION_ROOM_BATTLE_CORE union_room_battle_core
    SOURCE union_room_battle
    SYMBOL_SIZES
        "VBlankCB_UnionRoomBattle=20")

add_agbcc_module(MYSTERY_GIFT_CLEAR mystery_gift_clear
    SOURCE mystery_gift
    DEFINES MYSTERY_GIFT_CLEAR)

# BEGIN MATCHING AGBCC MYSTERY_GIFT OWNER BATCH4627
add_agbcc_module(MYSTERY_GIFT_OWNER mystery_gift_owner
    SOURCE mystery_gift
    DEFINES MYSTERY_GIFT_OWNER
    SYMBOL_SIZES
        "GetSavedWonderNews=20"
        "GetSavedWonderCard=20"
        "sav1_get_mevent_buffer_2=20"
        "GetSavedWonderNewsMetadata=20"
        "GetQuestionnaireWordsPtr=20"
        "DestroyWonderNews=12"
        "SaveWonderNews=80"
        "ValidateReceivedWonderNews=68"
        "ValidateWonderNews=20"
        "WonderNews_Test_Unk_02=36"
        "s_DestroyWonderNews=52"
        "ClearSavedWonderNewsMetadata=36"
        "IsWonderNewsSameAsSaved=60"
        "DestroyWonderCard=52"
        "SaveWonderCard=92"
        "ValidateReceivedWonderCard=76"
        "ValidateWonderCard=60"
        "WonderCard_Test_Unk_08_6=40"
        "ClearSavedWonderCard=56"
        "ClearSavedWonderCardMetadata=52"
        "GetWonderCardFlagID=36"
        "WonderCard_ResetInternalReceivedFlag=24"
        "IsWonderCardFlagIDInValidRange=32"
        "CheckReceivedGiftFromWonderCard=64"
        "GetNumStampsInMetadata=40"
        "IsStampInMetadata=68"
        "ValidateStamp=40"
        "GetNumStampsInSavedCard=60"
        "MysteryGift_TrySaveStamp=120"
        "MysteryGift_LoadLinkGameData=288"
        "MysteryGift_ValidateLinkGameData=76"
        "MysteryGift_CompareCardFlags=28"
        "MysteryGift_CheckStamps=64"
        "MysteryGift_DoesQuestionnaireMatch=40"
        "GetNumStampsInLinkData=20"
        "MysteryGift_GetCardStatFromLinkData=108"
        "IncrementCardStat=164"
        "mevent_081445C0=260"
        "MysteryGift_DisableStats=12"
        "MysteryGift_TryEnableStatsByFlagId=68"
        "MysteryGift_TryIncrementStat=124"
        "ClearSavedTrainerIds=44"
        "RecordTrainerId=104"
        "IncrementCardStatForNewTrainer=32")
# END MATCHING AGBCC MYSTERY_GIFT OWNER BATCH4627
# END MATCHING AGBCC UNION ROOM BATTLE CORE AND CLEAR MYSTERY GIFT BATCH4556

# BEGIN MATCHING AGBCC WIRELESS COMMUNICATION STATUS SCREEN BATCH4563
add_agbcc_module(WIRELESS_COMMUNICATION_STATUS_SCREEN wireless_communication_status_screen
    SOURCE wireless_communication_status_screen
    SYMBOL_SIZES
        "VBlankCB_WirelessCommunicationScreen=20"
        "CountPlayersInGroupAndGetActivity=168"
        "HaveCountsChanged=40")
# END MATCHING AGBCC WIRELESS COMMUNICATION STATUS SCREEN BATCH4563

# BEGIN MATCHING AGBCC STRING UTIL BATCH4576
add_agbcc_module(STRING_UTIL string_util
    SYMBOL_SIZES
        "StringCopy10=52"
        "StringGetEnd10=44"
        "StringCopy7=48"
        "StringCopy=32"
        "StringCopyN=48"
        "IsStringLengthAtLeast=44"
        "ConvertIntToHexStringN=180"
        "StringBraille=96"
        "StringFill=44"
        "StringCopyN_Multibyte=64"
        "WriteColorChangeControlCode=60")
# END MATCHING AGBCC STRING UTIL BATCH4576

# BEGIN MATCHING AGBCC MENU HELPERS BATCH4582
add_agbcc_module(MENU_HELPERS menu_helpers
    SYMBOL_SIZES
        "ResetVramOamAndBgCntRegs=112"
        "ResetAllBgsCoordinates=88"
        "SetVBlankHBlankCallbacksToNull=20"
        "DisplayMessageAndContinueTask=164"
        "RunTextPrintersRetIsActive=28"
        "Task_ContinueTaskAfterMessagePrints=44"
        "DoYesNoFuncWithChoice=44"
        "CreateYesNoMenuWithCallbacks=100"
        "Task_CallYesOrNoCallback=88"
        "AdjustQuantityAccordingToDPadInput=156"
        "GetLRKeysState=60"
        "GetLRKeysPressedAndHeld=60"
        "IsHoldingItemAllowed=52"
        "itemid_80BF6D8_mail_related=48"
        "MenuHelpers_IsLinkActive=36"
        "IsActiveOverworldLinkBusy=28"
        "MenuHelpers_ShouldWaitForLinkRecv=32"
        "SetItemListPerPageCount=80"
        "SetCursorWithinListBounds=60"
        "SetCursorScrollWithinListBounds=144"
        "LoadListMenuArrowsGfx=28"
        "CreateSwapLineSprites=108"
        "DestroySwapLineSprites=76"
        "SetSwapLineSpritesInvisibility=76"
        "UpdateSwapLineSpritesPos=140")
# END MATCHING AGBCC MENU HELPERS BATCH4582

# BEGIN MATCHING AGBCC BERRY BATCH4592
add_agbcc_module(BERRY berry
    SYMBOL_SIZES
        "ClearEnigmaBerries=44"
        "SetEnigmaBerry=44"
        "GetEnigmaBerryChecksum=28"
        "IsEnigmaBerryValid=80"
        "GetBerryInfo=68"
        "GetBerryTreeInfo=28"
        "EventObjectInteractionWaterBerryTree=92"
        "IsPlayerFacingEmptyBerryTreePatch=56"
        "TryToWaterBerryTree=36"
        "ClearBerryTrees=52"
        "BerryTreeGrow=168"
        "BerryTreeTimeUpdate=172"
        "PlantBerryTree=104"
        "RemoveBerryTree=40"
        "GetBerryTypeByBerryTreeId=28"
        "GetStageByBerryTreeId=32"
        "ItemIdToBerryType=40"
        "BerryTypeToItemId=40"
        "GetBerryNameByBerryType=32"
        "ResetBerryTreeSparkleFlag=24"
        "BerryTreeGetNumStagesWatered=60"
        "GetNumStagesWateredByBerryTreeId=24"
        "CalcBerryYieldInternal=84"
        "CalcBerryYield=44"
        "GetBerryCountByBerryTreeId=24"
        "GetStageDurationByBerryType=24"
        "EventObjectInteractionGetBerryTreeData=148"
        "Bag_ChooseBerry=16"
        "EventObjectInteractionPlantBerryTree=56"
        "EventObjectInteractionPickBerryTree=76"
        "EventObjectInteractionRemoveBerryTree=52"
        "PlayerHasBerries=16"
        "ResetBerryTreeSparkleFlags=156")
# END MATCHING AGBCC BERRY BATCH4592

# BEGIN MATCHING AGBCC INTRO_CREDITS_GRAPHICS BATCH4597
add_agbcc_module(INTRO_CREDITS_GRAPHICS intro_credits_graphics
    SYMBOL_SIZES
        "load_intro_part2_graphics=236"
        "SetIntroPart2BgCnt=120"
        "LoadCreditsSceneGraphics=480"
        "SetCreditsSceneBgCnt=52"
        "CreateBicycleAnimationTask=124"
        "Task_BicycleBgAnimation=232"
        "CycleSceneryPalette=236"
        "SpriteCB_MovingScenery=108"
        "CreateMovingScenerySprites=212"
        "CreateIntroCreditsCloudSprites=28"
        "CreateTreeSprites=28"
        "CreateHouseSprites=28"
        "nullsub_65=4"
        "SpriteCB_Bicycle=112"
        "intro_create_brendan_sprite=88"
        "intro_create_may_sprite=88"
        "nullsub_66=4"
        "SpriteCB_FlygonRightHalf=96"
        "intro_create_flygon_sprite=124"
        "CreateIntroFlygonSprite=124")
# END MATCHING AGBCC INTRO_CREDITS_GRAPHICS BATCH4597

# BEGIN MATCHING AGBCC TRAINER_POKEMON_SPRITES BATCH4605
add_agbcc_module(TRAINER_POKEMON_SPRITES trainer_pokemon_sprites
    SYMBOL_SIZES
        "DummyPicSpriteCallback=4"
        "ResetAllPicSprites=40"
        "DecompressPic=168"
        "DecompressPic_HandleDeoxys=40"
        "LoadPicPaletteByTagOrSlot=188"
        "LoadPicPaletteBySlot=64"
        "AssignSpriteAnimsTable=44"
        "CreatePicSprite=408"
        "CreatePicSprite_HandleDeoxys=96"
        "CreatePicSprite2=460"
        "FreeAndDestroyPicSpriteInternal=172"
        "LoadPicSpriteInWindow=112"
        "CreateTrainerCardSprite=172"
        "CreateMonPicSprite=96"
        "CreateMonPicSprite_HandleDeoxys=72"
        "FreeAndDestroyMonPicSprite=20"
        "LoadMonPicInWindow=48"
        "CreateTrainerCardMonIconSprite=72"
        "CreateTrainerPicSprite=68"
        "FreeAndDestroyTrainerPicSprite=20"
        "LoadTrainerPicInWindow=52"
        "CreateTrainerCardTrainerPicSprite=68"
        "PlayerGenderToFrontTrainerPicId_Debug=48")
# END MATCHING AGBCC TRAINER_POKEMON_SPRITES BATCH4605

# BEGIN MATCHING AGBCC BATTLE_RECORDS BATCH4612
add_agbcc_module(BATTLE_RECORDS battle_records
    SYMBOL_SIZES
        "ClearLinkBattleRecord=48"
        "ClearLinkBattleRecords=52"
        "GetLinkBattleRecordTotalBattles=16"
        "FindLinkBattleRecord=52"
        "SortLinkBattleRecords=124"
        "UpdateLinkBattleRecord=100"
        "UpdateLinkBattleGameStats=60"
        "UpdateLinkBattleRecords=136"
        "ClearPlayerLinkBattleRecords=28"
        "IncTrainerCardWins=40"
        "IncTrainerCardLosses=40"
        "UpdateTrainerCardWinsLosses=60"
        "UpdatePlayerLinkBattleRecords=84"
        "PrintLinkBattleWinsLossesDraws=132"
        "PrintLinkBattleRecord=300"
        "ShowLinkBattleRecords=204"
        "RemoveRecordsWindow=28"
        "Task_TrainerHillWaitForPaletteFade=48"
        "Task_CloseTrainerHillRecordsOnButton=64"
        "Task_BeginPaletteFade=56"
        "Task_ExitTrainerHillRecords=68"
        "RemoveTrainerHillRecordsWindow=44"
        "ClearVramOamPlttRegs=312"
        "ClearTasksAndGraphicalStructs=28"
        "ResetBgCoordinates=88"
        "SetDispcntReg=16"
        "LoadTrainerHillRecordsWindowGfx=72"
        "VblankCB_TrainerHillRecords=20"
        "MainCB2_TrainerHillRecords=24"
        "ShowTrainerHillRecords=24"
        "CB2_ShowTrainerHillRecords=312")
# END MATCHING AGBCC BATTLE_RECORDS BATCH4612

# BEGIN BATCH4666 FIELD CONTROL AVATAR REMAINING FRONT
add_agbcc_module(FIELD_CONTROL_AVATAR_FIELD_GET_PLAYER_INPUT field_control_avatar_field_get_player_input NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_FIELD_GET_PLAYER_INPUT
    SYMBOL_SIZES "FieldGetPlayerInput=268")

add_agbcc_module(FIELD_CONTROL_AVATAR_PROCESS_PLAYER_FIELD_INPUT field_control_avatar_process_player_field_input NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_PROCESS_PLAYER_FIELD_INPUT
    SYMBOL_SIZES "ProcessPlayerFieldInput=360")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_INTERACTED_EVENT_OBJECT_SCRIPT field_control_avatar_get_interacted_event_object_script NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_INTERACTED_EVENT_OBJECT_SCRIPT
    SYMBOL_SIZES "GetInteractedEventObjectScript=212")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_INTERACTED_BACKGROUND_EVENT_SCRIPT field_control_avatar_get_interacted_background_event_script NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_INTERACTED_BACKGROUND_EVENT_SCRIPT
    SYMBOL_SIZES "GetInteractedBackgroundEventScript=224")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_INTERACTED_METATILE_SCRIPT field_control_avatar_get_interacted_metatile_script NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_INTERACTED_METATILE_SCRIPT
    SYMBOL_SIZES "GetInteractedMetatileScript=692")

add_agbcc_module(FIELD_CONTROL_AVATAR_GET_INTERACTED_WATER_SCRIPT field_control_avatar_get_interacted_water_script NO_APPEND
    SOURCE field_control_avatar
    DEFINES FIELD_CONTROL_AVATAR_FUNCTION_MODE FIELD_CONTROL_AVATAR_GET_INTERACTED_WATER_SCRIPT
    SYMBOL_SIZES "GetInteractedWaterScript=124")

# field_control_avatar is fully C-owned. The six modules below are defined
# after the main LINK_ASM_OBJECTS assembly, so keep them in the final dependency
# set here while removing every retired ASM owner/wrapper path.
list(REMOVE_ITEM ALL_OBJECTS
    "${ASM_BUILD_DIR}/field_control_avatar.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_clear_player_input.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_player_position.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_in_front_position.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_current_metatile_behavior.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_try_start_interaction_script.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interaction_script.o"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interacted_link_player_script.o")

list(APPEND ALL_OBJECTS
    "${FIELD_CONTROL_AVATAR_FIELD_GET_PLAYER_INPUT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_PROCESS_PLAYER_FIELD_INPUT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_INTERACTED_EVENT_OBJECT_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_INTERACTED_BACKGROUND_EVENT_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_INTERACTED_METATILE_SCRIPT_C_OBJECT}"
    "${FIELD_CONTROL_AVATAR_GET_INTERACTED_WATER_SCRIPT_C_OBJECT}")
# END BATCH4666 FIELD CONTROL AVATAR REMAINING FRONT

# BEGIN BATCH4674 FIELD TASKS REMAINING BRIDGES
add_agbcc_module(FIELD_TASKS_SET_PACIFIDLOG_BRIDGE_METATILES field_tasks_set_pacifidlog_bridge_metatiles NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_SET_PACIFIDLOG_BRIDGE_METATILES
    SYMBOL_SIZES "SetPacifidlogBridgeMetatiles=136")

add_agbcc_module(FIELD_TASKS_FORTREE_BRIDGE_PER_STEP_CALLBACK field_tasks_fortree_bridge_per_step_callback NO_APPEND
    SOURCE field_tasks
    DEFINES FIELD_TASKS_FUNCTION_MODE FIELD_TASKS_FORTREE_BRIDGE_PER_STEP_CALLBACK
    SYMBOL_SIZES "FortreeBridgePerStepCallback=536")

# field_tasks text is fully C-owned.  Keep the final dependency set free of
# the retired original owner and every historical suffix object.
list(REMOVE_ITEM ALL_OBJECTS
    "${ASM_BUILD_DIR}/field_tasks.o"
    "${ASM_BUILD_DIR}/field_tasks_after_task_run_per_step_callback.o"
    "${ASM_BUILD_DIR}/field_tasks_after_run_time_based_events.o"
    "${ASM_BUILD_DIR}/field_tasks_after_task_run_time_based_events.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_up.o"
    "${ASM_BUILD_DIR}/field_tasks_after_activate_per_step_callback.o"
    "${ASM_BUILD_DIR}/field_tasks_after_reset_args.o"
    "${ASM_BUILD_DIR}/field_tasks_after_dummy_per_step_callback.o"
    "${ASM_BUILD_DIR}/field_tasks_after_get_pacifidlog_offsets.o"
    "${ASM_BUILD_DIR}/field_tasks_after_update_half_submerged.o"
    "${ASM_BUILD_DIR}/field_tasks_after_coord_in_ice_puzzle.o"
    "${ASM_BUILD_DIR}/field_tasks_after_mark_ice_puzzle_coord.o"
    "${ASM_BUILD_DIR}/field_tasks_after_is_ice_puzzle_coord_visited.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_sootopolis_cracked_ice.o"
    "${ASM_BUILD_DIR}/field_tasks_after_sootopolis_ice_per_step.o"
    "${ASM_BUILD_DIR}/field_tasks_after_ash_grass_per_step.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_cracked_floor_hole.o"
    "${ASM_BUILD_DIR}/field_tasks_after_cracked_floor_per_step.o"
    "${ASM_BUILD_DIR}/field_tasks_after_set_muddy_slope_metatile.o")

list(APPEND ALL_OBJECTS
    "${FIELD_TASKS_SET_PACIFIDLOG_BRIDGE_METATILES_C_OBJECT}"
    "${FIELD_TASKS_FORTREE_BRIDGE_PER_STEP_CALLBACK_C_OBJECT}")
# END BATCH4674 FIELD TASKS REMAINING BRIDGES

# BEGIN BATCH4679 POKEMON STORAGE TRANSFER TAIL
add_agbcc_module(POKEMON_STORAGE_TRANSFER_TAIL pokemon_storage_system_transfer_tail NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_TRANSFER_TAIL_MODE
    SYMBOL_SIZES
        "PokemonStorageTransferUtil_Init=20"
        "PokemonStorageTransferUtil_Run=72"
        "PokemonStorageTransferUtil_AddCpuCopy=156"
        "PokemonStorageTransferUtil_RunCpuCopy=56"
        "PokemonStorageTransferUtil_AddDmaFillRows=92"
        "PokemonStorageTransferUtil_DmaFillRows=168")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_TRANSFER_TAIL_C_OBJECT}")
# END BATCH4679 POKEMON STORAGE TRANSFER TAIL

# BEGIN BATCH4684 POKEMON STORAGE TILEMAPUTIL TAIL
add_agbcc_module(POKEMON_STORAGE_TILEMAPUTIL_TAIL pokemon_storage_system_tilemaputil_tail NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_TILEMAPUTIL_TAIL_MODE
    SYMBOL_SIZES
        "TilemapUtil_SetRect=72"
        "TilemapUtil_Move=292"
        "TilemapUtil_Update=72"
        "TilemapUtil_DrawPrev=152"
        "TilemapUtil_Draw=152")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_TILEMAPUTIL_TAIL_C_OBJECT}")
# END BATCH4684 POKEMON STORAGE TILEMAPUTIL TAIL

# BEGIN BATCH4687 POKEMON STORAGE TILEMAPUTIL SETUP
add_agbcc_module(POKEMON_STORAGE_TILEMAPUTIL_SETUP pokemon_storage_system_tilemaputil_setup NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_TILEMAPUTIL_SETUP_MODE
    SYMBOL_SIZES
        "TilemapUtil_Init=84"
        "TilemapUtil_Free=20"
        "TilemapUtil_UpdateAll=64"
        "TilemapUtil_SetMap=252"
        "TilemapUtil_SetSavedMap=48"
        "TilemapUtil_SetPos=60")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_TILEMAPUTIL_SETUP_C_OBJECT}")
# END BATCH4687 POKEMON STORAGE TILEMAPUTIL SETUP

# BEGIN BATCH4693 POKEMON STORAGE WALDA
add_agbcc_module(POKEMON_STORAGE_WALDA pokemon_storage_system_walda NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_WALDA_MODE
    SYMBOL_SIZES
        "ResetWaldaWallpaper=84"
        "SetWaldaWallpaperLockedOrUnlocked=20"
        "IsWaldaWallpaperUnlocked=20"
        "GetWaldaWallpaperPatternId=20"
        "SetWaldaWallpaperPatternId=32"
        "GetWaldaWallpaperIconId=20"
        "SetWaldaWallpaperIconId=32"
        "GetWaldaWallpaperColorsPtr=20"
        "SetWaldaWallpaperColors=36"
        "GetWaldaPhrasePtr=20"
        "SetWaldaPhrase=28"
        "IsWaldaPhraseEmpty=36")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_WALDA_C_OBJECT}")
# END BATCH4693 POKEMON STORAGE WALDA

# BEGIN BATCH4698 POKEMON STORAGE GENERAL UTILITY
add_agbcc_module(POKEMON_STORAGE_GENERAL_UTILITY pokemon_storage_system_general_utility NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_GENERAL_UTILITY_MODE
    SYMBOL_SIZES
        "CheckFreePokemonStorageSpace=88"
        "CheckBoxMonSanityAt=96"
        "CountStorageNonEggMons=108"
        "CountAllStorageMons=108"
        "AnyStorageMonWithMove=132")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_GENERAL_UTILITY_C_OBJECT}")
# END BATCH4698 POKEMON STORAGE GENERAL UTILITY

# BEGIN BATCH4702 POKEMON STORAGE POINTER WALLPAPER INDEX
add_agbcc_module(POKEMON_STORAGE_POINTER_WALLPAPER_INDEX pokemon_storage_system_pointer_wallpaper_index NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_MODE
    SYMBOL_SIZES
        "GetBoxedMonPtr=60"
        "GetBoxNamePtr=40"
        "GetBoxWallpaper=40"
        "SetBoxWallpaper=44"
        "AdvanceStorageMonIndex=204")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_C_OBJECT}")
# END BATCH4702 POKEMON STORAGE POINTER WALLPAPER INDEX

# BEGIN BATCH4704 POKEMON STORAGE BOXMON MUTATION
add_agbcc_module(POKEMON_STORAGE_BOXMON_MUTATION pokemon_storage_system_boxmon_mutation NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_BOXMON_MUTATION_MODE
    SYMBOL_SIZES
        "SetBoxMonAt=64"
        "CopyBoxMonAt=64"
        "CreateBoxMonAt=128"
        "ZeroBoxMonAt=60"
        "BoxMonAtToMon=64")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_BOXMON_MUTATION_C_OBJECT}")
# END BATCH4704 POKEMON STORAGE BOXMON MUTATION

# BEGIN BATCH4707 POKEMON STORAGE DATA ACCESSORS
add_agbcc_module(POKEMON_STORAGE_DATA_ACCESSORS pokemon_storage_system_data_accessors NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_DATA_ACCESSORS_MODE
    SYMBOL_SIZES
        "StorageGetCurrentBox=12"
        "SetCurrentBox=24"
        "GetBoxMonDataAt=68"
        "SetBoxMonDataAt=68"
        "GetCurrentBoxMonData=32"
        "SetCurrentBoxMonData=36"
        "GetBoxMonNickAt=72"
        "GetBoxMonLevelAt=76"
        "SetBoxMonNickAt=64"
        "GetAndCopyBoxMonDataAt=72")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_DATA_ACCESSORS_C_OBJECT}")
# END BATCH4707 POKEMON STORAGE DATA ACCESSORS

# BEGIN BATCH4716 POKEMON STORAGE ITEM ICON CALLBACKS
add_agbcc_module(POKEMON_STORAGE_ITEM_ICON_CALLBACKS pokemon_storage_system_item_icon_callbacks NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_ITEM_ICON_CALLBACKS_MODE
    SYMBOL_SIZES
        "SpriteCB_ItemIcon_WaitAnim=44"
        "SpriteCB_ItemIcon_ToHand=100"
        "SpriteCB_ItemIcon_SetPosToCursor=60"
        "SpriteCB_ItemIcon_ToMon=128"
        "SpriteCB_ItemIcon_SwapToHand=156"
        "SpriteCB_ItemIcon_SwapToMon=156"
        "SpriteCB_ItemIcon_HideParty=56"
        "BackupPokemonStorage=4"
        "RestorePokemonStorage=4")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_ITEM_ICON_CALLBACKS_C_OBJECT}")
# END BATCH4716 POKEMON STORAGE ITEM ICON CALLBACKS

# BEGIN BATCH4721 POKEMON STORAGE ITEM INFO HELPERS
add_agbcc_module(POKEMON_STORAGE_ITEM_INFO_HELPERS pokemon_storage_system_item_info_helpers NO_APPEND
    SOURCE pokemon_storage_system
    DEFINES POKEMON_STORAGE_ITEM_INFO_HELPERS_MODE
    SYMBOL_SIZES
        "SetItemIconCallback=316"
        "SetItemIconActive=84"
        "GetItemIconPic=16"
        "GetItemIconPalette=16"
        "Cb_HandleMovingMonFromParty=100"
        "InitItemInfoWindow=52"
        "UpdateItemInfoWindowSlideIn=152"
        "UpdateItemInfoWindowSlideOut=208"
        "DrawItemInfoWindow=148")
list(APPEND ALL_OBJECTS "${POKEMON_STORAGE_ITEM_INFO_HELPERS_C_OBJECT}")
# END BATCH4721 POKEMON STORAGE ITEM INFO HELPERS

add_agbcc_module(FIELDMAP_MAPCONNECTION_GET_MAPHEADER fieldmap_mapconnection_get_mapheader NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAPCONNECTION_GET_MAPHEADER
    SYMBOL_SIZES "mapconnection_get_mapheader=16")
add_custom_target(fieldmap_mapconnection_get_mapheader_candidate
    DEPENDS "${FIELDMAP_MAPCONNECTION_GET_MAPHEADER_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAPCONNECTION_GET_MAPHEADER_C_OBJECT}")

add_agbcc_module(FIELDMAP_INIT_MAP fieldmap_init_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_INIT_MAP
    SYMBOL_SIZES "InitMap=32")
add_custom_target(fieldmap_init_map_candidate
    DEPENDS "${FIELDMAP_INIT_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_INIT_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_INIT_MAP_FROM_SAVED_GAME fieldmap_init_map_from_saved_game NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_INIT_MAP_FROM_SAVED_GAME
    SYMBOL_SIZES "InitMapFromSavedGame=56")
add_custom_target(fieldmap_init_map_from_saved_game_candidate
    DEPENDS "${FIELDMAP_INIT_MAP_FROM_SAVED_GAME_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_INIT_MAP_FROM_SAVED_GAME_C_OBJECT}")

add_agbcc_module(FIELDMAP_INIT_BATTLE_PYRAMID_MAP fieldmap_init_battle_pyramid_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_INIT_BATTLE_PYRAMID_MAP
    SYMBOL_SIZES "InitBattlePyramidMap=56")
add_custom_target(fieldmap_init_battle_pyramid_map_candidate
    DEPENDS "${FIELDMAP_INIT_BATTLE_PYRAMID_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_INIT_BATTLE_PYRAMID_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_INIT_TRAINER_HILL_MAP fieldmap_init_trainer_hill_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_INIT_TRAINER_HILL_MAP
    SYMBOL_SIZES "InitTrainerHillMap=48")
add_custom_target(fieldmap_init_trainer_hill_map_candidate
    DEPENDS "${FIELDMAP_INIT_TRAINER_HILL_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_INIT_TRAINER_HILL_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_INIT_MAP_LAYOUT_DATA fieldmap_init_map_layout_data NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_INIT_MAP_LAYOUT_DATA
    SYMBOL_SIZES "InitMapLayoutData=92")
add_custom_target(fieldmap_init_map_layout_data_candidate
    DEPENDS "${FIELDMAP_INIT_MAP_LAYOUT_DATA_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_INIT_MAP_LAYOUT_DATA_C_OBJECT}")

add_agbcc_module(FIELDMAP_INIT_BACKUP_MAP_LAYOUT_DATA fieldmap_init_backup_map_layout_data NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_INIT_BACKUP_MAP_LAYOUT_DATA
    SYMBOL_SIZES "InitBackupMapLayoutData=88")
add_custom_target(fieldmap_init_backup_map_layout_data_candidate
    DEPENDS "${FIELDMAP_INIT_BACKUP_MAP_LAYOUT_DATA_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_INIT_BACKUP_MAP_LAYOUT_DATA_C_OBJECT}")

add_agbcc_module(FIELDMAP_INIT_BACKUP_MAP_LAYOUT_CONNECTIONS fieldmap_init_backup_map_layout_connections NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_INIT_BACKUP_MAP_LAYOUT_CONNECTIONS
    SYMBOL_SIZES "InitBackupMapLayoutConnections=140")
add_custom_target(fieldmap_init_backup_map_layout_connections_candidate
    DEPENDS "${FIELDMAP_INIT_BACKUP_MAP_LAYOUT_CONNECTIONS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_INIT_BACKUP_MAP_LAYOUT_CONNECTIONS_C_OBJECT}")

add_agbcc_module(FIELDMAP_FILL_CONNECTION fieldmap_fill_connection NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_FILL_CONNECTION
    SYMBOL_SIZES "FillConnection=100")
add_custom_target(fieldmap_fill_connection_candidate
    DEPENDS "${FIELDMAP_FILL_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_FILL_CONNECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_FILL_SOUTH_CONNECTION fieldmap_fill_south_connection NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_FILL_SOUTH_CONNECTION
    SYMBOL_SIZES "FillSouthConnection=104")
add_custom_target(fieldmap_fill_south_connection_candidate
    DEPENDS "${FIELDMAP_FILL_SOUTH_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_FILL_SOUTH_CONNECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_FILL_NORTH_CONNECTION fieldmap_fill_north_connection NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_FILL_NORTH_CONNECTION
    SYMBOL_SIZES "FillNorthConnection=96")
add_custom_target(fieldmap_fill_north_connection_candidate
    DEPENDS "${FIELDMAP_FILL_NORTH_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_FILL_NORTH_CONNECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_FILL_WEST_CONNECTION fieldmap_fill_west_connection NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_FILL_WEST_CONNECTION
    SYMBOL_SIZES "FillWestConnection=96")
add_custom_target(fieldmap_fill_west_connection_candidate
    DEPENDS "${FIELDMAP_FILL_WEST_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_FILL_WEST_CONNECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_FILL_EAST_CONNECTION fieldmap_fill_east_connection NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_FILL_EAST_CONNECTION
    SYMBOL_SIZES "FillEastConnection=100")
add_custom_target(fieldmap_fill_east_connection_candidate
    DEPENDS "${FIELDMAP_FILL_EAST_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_FILL_EAST_CONNECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_GET_Z_COORD_AT fieldmap_map_grid_get_z_coord_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_GET_Z_COORD_AT
    SYMBOL_SIZES "MapGridGetZCoordAt=108")
add_custom_target(fieldmap_map_grid_get_z_coord_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_GET_Z_COORD_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_GET_Z_COORD_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_IS_IMPASSABLE_AT fieldmap_map_grid_is_impassable_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_IS_IMPASSABLE_AT
    SYMBOL_SIZES "MapGridIsImpassableAt=116")
add_custom_target(fieldmap_map_grid_is_impassable_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_IS_IMPASSABLE_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_IS_IMPASSABLE_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_GET_METATILE_ID_AT fieldmap_map_grid_get_metatile_id_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_GET_METATILE_ID_AT
    SYMBOL_SIZES "MapGridGetMetatileIdAt=152")
add_custom_target(fieldmap_map_grid_get_metatile_id_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_GET_METATILE_ID_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_GET_METATILE_ID_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_GET_METATILE_BEHAVIOR_AT fieldmap_map_grid_get_metatile_behavior_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_GET_METATILE_BEHAVIOR_AT
    SYMBOL_SIZES "MapGridGetMetatileBehaviorAt=24")
add_custom_target(fieldmap_map_grid_get_metatile_behavior_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_GET_METATILE_BEHAVIOR_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_GET_METATILE_BEHAVIOR_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_GET_METATILE_LAYER_TYPE_AT fieldmap_map_grid_get_metatile_layer_type_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_GET_METATILE_LAYER_TYPE_AT
    SYMBOL_SIZES "MapGridGetMetatileLayerTypeAt=28")
add_custom_target(fieldmap_map_grid_get_metatile_layer_type_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_GET_METATILE_LAYER_TYPE_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_GET_METATILE_LAYER_TYPE_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_SET_METATILE_ID_AT fieldmap_map_grid_set_metatile_id_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_SET_METATILE_ID_AT
    SYMBOL_SIZES "MapGridSetMetatileIdAt=72")
add_custom_target(fieldmap_map_grid_set_metatile_id_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_SET_METATILE_ID_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_SET_METATILE_ID_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_SET_METATILE_ENTRY_AT fieldmap_map_grid_set_metatile_entry_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_SET_METATILE_ENTRY_AT
    SYMBOL_SIZES "MapGridSetMetatileEntryAt=56")
add_custom_target(fieldmap_map_grid_set_metatile_entry_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_SET_METATILE_ENTRY_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_SET_METATILE_ENTRY_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_GET_BEHAVIOR_BY_METATILE_ID fieldmap_get_behavior_by_metatile_id NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_GET_BEHAVIOR_BY_METATILE_ID
    SYMBOL_SIZES "GetBehaviorByMetatileId=84")
add_custom_target(fieldmap_get_behavior_by_metatile_id_candidate
    DEPENDS "${FIELDMAP_GET_BEHAVIOR_BY_METATILE_ID_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_GET_BEHAVIOR_BY_METATILE_ID_C_OBJECT}")

add_agbcc_module(FIELDMAP_SAVE_MAP_VIEW fieldmap_save_map_view NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_SAVE_MAP_VIEW
    SYMBOL_SIZES "save_serialize_map=116")
add_custom_target(fieldmap_save_map_view_candidate
    DEPENDS "${FIELDMAP_SAVE_MAP_VIEW_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_SAVE_MAP_VIEW_C_OBJECT}")

add_agbcc_module(FIELDMAP_SAVED_MAP_VIEW_IS_EMPTY fieldmap_saved_map_view_is_empty NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_SAVED_MAP_VIEW_IS_EMPTY
    SYMBOL_SIZES "SavedMapViewIsEmpty=60")
add_custom_target(fieldmap_saved_map_view_is_empty_candidate
    DEPENDS "${FIELDMAP_SAVED_MAP_VIEW_IS_EMPTY_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_SAVED_MAP_VIEW_IS_EMPTY_C_OBJECT}")

add_agbcc_module(FIELDMAP_CLEAR_SAVED_MAP_VIEW fieldmap_clear_saved_map_view NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_CLEAR_SAVED_MAP_VIEW
    SYMBOL_SIZES "ClearSavedMapView=40")
add_custom_target(fieldmap_clear_saved_map_view_candidate
    DEPENDS "${FIELDMAP_CLEAR_SAVED_MAP_VIEW_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_CLEAR_SAVED_MAP_VIEW_C_OBJECT}")

add_agbcc_module(FIELDMAP_LOAD_SAVED_MAP_VIEW fieldmap_load_saved_map_view NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_LOAD_SAVED_MAP_VIEW
    SYMBOL_SIZES "LoadSavedMapView=296")
add_custom_target(fieldmap_load_saved_map_view_candidate
    DEPENDS "${FIELDMAP_LOAD_SAVED_MAP_VIEW_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_LOAD_SAVED_MAP_VIEW_C_OBJECT}")

add_agbcc_module(FIELDMAP_MOVE_MAP_VIEW_TO_BACKUP fieldmap_move_map_view_to_backup NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MOVE_MAP_VIEW_TO_BACKUP
    SYMBOL_SIZES "MoveMapViewToBackup=216")
add_custom_target(fieldmap_move_map_view_to_backup_candidate
    DEPENDS "${FIELDMAP_MOVE_MAP_VIEW_TO_BACKUP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MOVE_MAP_VIEW_TO_BACKUP_C_OBJECT}")

add_agbcc_module(FIELDMAP_GET_MAP_BORDER_ID_AT fieldmap_get_map_border_id_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_GET_MAP_BORDER_ID_AT
    SYMBOL_SIZES "GetMapBorderIdAt=236")
add_custom_target(fieldmap_get_map_border_id_at_candidate
    DEPENDS "${FIELDMAP_GET_MAP_BORDER_ID_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_GET_MAP_BORDER_ID_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_GET_POST_CAMERA_MOVE_MAP_BORDER_ID fieldmap_get_post_camera_move_map_border_id NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_GET_POST_CAMERA_MOVE_MAP_BORDER_ID
    SYMBOL_SIZES "GetPostCameraMoveMapBorderId=40")
add_custom_target(fieldmap_get_post_camera_move_map_border_id_candidate
    DEPENDS "${FIELDMAP_GET_POST_CAMERA_MOVE_MAP_BORDER_ID_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_GET_POST_CAMERA_MOVE_MAP_BORDER_ID_C_OBJECT}")

add_agbcc_module(FIELDMAP_CAN_CAMERA_MOVE_IN_DIRECTION fieldmap_can_camera_move_in_direction NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_CAN_CAMERA_MOVE_IN_DIRECTION
    SYMBOL_SIZES "CanCameraMoveInDirection=72")
add_custom_target(fieldmap_can_camera_move_in_direction_candidate
    DEPENDS "${FIELDMAP_CAN_CAMERA_MOVE_IN_DIRECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_CAN_CAMERA_MOVE_IN_DIRECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_SET_POSITION_FROM_CONNECTION fieldmap_set_position_from_connection NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_SET_POSITION_FROM_CONNECTION
    SYMBOL_SIZES "SetPositionFromConnection=132")
add_custom_target(fieldmap_set_position_from_connection_candidate
    DEPENDS "${FIELDMAP_SET_POSITION_FROM_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_SET_POSITION_FROM_CONNECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_CAMERA_MOVE fieldmap_camera_move NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_CAMERA_MOVE
    SYMBOL_SIZES "CameraMove=212")
add_custom_target(fieldmap_camera_move_candidate
    DEPENDS "${FIELDMAP_CAMERA_MOVE_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_CAMERA_MOVE_C_OBJECT}")

add_agbcc_module(FIELDMAP_GET_INCOMING_CONNECTION fieldmap_get_incoming_connection NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_GET_INCOMING_CONNECTION
    SYMBOL_SIZES "GetIncomingConnection=88")
add_custom_target(fieldmap_get_incoming_connection_candidate
    DEPENDS "${FIELDMAP_GET_INCOMING_CONNECTION_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_GET_INCOMING_CONNECTION_C_OBJECT}")

add_agbcc_module(FIELDMAP_IS_POS_IN_INCOMING_CONNECTING_MAP fieldmap_is_pos_in_incoming_connecting_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_IS_POS_IN_INCOMING_CONNECTING_MAP
    SYMBOL_SIZES "IsPosInIncomingConnectingMap=100")
add_custom_target(fieldmap_is_pos_in_incoming_connecting_map_candidate
    DEPENDS "${FIELDMAP_IS_POS_IN_INCOMING_CONNECTING_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_IS_POS_IN_INCOMING_CONNECTING_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_IS_COORD_IN_INCOMING_CONNECTING_MAP fieldmap_is_coord_in_incoming_connecting_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_IS_COORD_IN_INCOMING_CONNECTING_MAP
    SYMBOL_SIZES "IsCoordInIncomingConnectingMap=44")
add_custom_target(fieldmap_is_coord_in_incoming_connecting_map_candidate
    DEPENDS "${FIELDMAP_IS_COORD_IN_INCOMING_CONNECTING_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_IS_COORD_IN_INCOMING_CONNECTING_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_IS_COORD_IN_CONNECTING_MAP fieldmap_is_coord_in_connecting_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_IS_COORD_IN_CONNECTING_MAP
    SYMBOL_SIZES "IsCoordInConnectingMap=20")
add_custom_target(fieldmap_is_coord_in_connecting_map_candidate
    DEPENDS "${FIELDMAP_IS_COORD_IN_CONNECTING_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_IS_COORD_IN_CONNECTING_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_IS_POS_IN_CONNECTING_MAP fieldmap_is_pos_in_connecting_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_IS_POS_IN_CONNECTING_MAP
    SYMBOL_SIZES "IsPosInConnectingMap=64")
add_custom_target(fieldmap_is_pos_in_connecting_map_candidate
    DEPENDS "${FIELDMAP_IS_POS_IN_CONNECTING_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_IS_POS_IN_CONNECTING_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_GET_MAP_CONNECTION_AT_POS fieldmap_get_map_connection_at_pos NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_GET_MAP_CONNECTION_AT_POS
    SYMBOL_SIZES "GetMapConnectionAtPos=176")
add_custom_target(fieldmap_get_map_connection_at_pos_candidate
    DEPENDS "${FIELDMAP_GET_MAP_CONNECTION_AT_POS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_GET_MAP_CONNECTION_AT_POS_C_OBJECT}")

add_agbcc_module(FIELDMAP_SET_CAMERA_FOCUS_COORDS fieldmap_set_camera_focus_coords NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_SET_CAMERA_FOCUS_COORDS
    SYMBOL_SIZES "SetCameraFocusCoords=28")
add_custom_target(fieldmap_set_camera_focus_coords_candidate
    DEPENDS "${FIELDMAP_SET_CAMERA_FOCUS_COORDS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_SET_CAMERA_FOCUS_COORDS_C_OBJECT}")

add_agbcc_module(FIELDMAP_GET_CAMERA_FOCUS_COORDS fieldmap_get_camera_focus_coords NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_GET_CAMERA_FOCUS_COORDS
    SYMBOL_SIZES "GetCameraFocusCoords=24")
add_custom_target(fieldmap_get_camera_focus_coords_candidate
    DEPENDS "${FIELDMAP_GET_CAMERA_FOCUS_COORDS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_GET_CAMERA_FOCUS_COORDS_C_OBJECT}")

add_agbcc_module(FIELDMAP_SET_PLAYER_COORDS fieldmap_set_player_coords NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_SET_PLAYER_COORDS
    SYMBOL_SIZES "SetPlayerCoords=16")
add_custom_target(fieldmap_set_player_coords_candidate
    DEPENDS "${FIELDMAP_SET_PLAYER_COORDS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_SET_PLAYER_COORDS_C_OBJECT}")

add_agbcc_module(FIELDMAP_GET_CAMERA_COORDS fieldmap_get_camera_coords NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_GET_CAMERA_COORDS
    SYMBOL_SIZES "GetCameraCoords=20")
add_custom_target(fieldmap_get_camera_coords_candidate
    DEPENDS "${FIELDMAP_GET_CAMERA_COORDS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_GET_CAMERA_COORDS_C_OBJECT}")

add_agbcc_module(FIELDMAP_MAP_GRID_SET_METATILE_IMPASSABILITY_AT fieldmap_map_grid_set_metatile_impassability_at NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_MAP_GRID_SET_METATILE_IMPASSABILITY_AT
    SYMBOL_SIZES "MapGridSetMetatileImpassabilityAt=92")
add_custom_target(fieldmap_map_grid_set_metatile_impassability_at_candidate
    DEPENDS "${FIELDMAP_MAP_GRID_SET_METATILE_IMPASSABILITY_AT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_MAP_GRID_SET_METATILE_IMPASSABILITY_AT_C_OBJECT}")

add_agbcc_module(FIELDMAP_SKIP_COPYING_METATILE_FROM_SAVED_MAP fieldmap_skip_copying_metatile_from_saved_map NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_SKIP_COPYING_METATILE_FROM_SAVED_MAP
    SYMBOL_SIZES "SkipCopyingMetatileFromSavedMap=68")
add_custom_target(fieldmap_skip_copying_metatile_from_saved_map_candidate
    DEPENDS "${FIELDMAP_SKIP_COPYING_METATILE_FROM_SAVED_MAP_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_SKIP_COPYING_METATILE_FROM_SAVED_MAP_C_OBJECT}")

add_agbcc_module(FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM fieldmap_copy_tileset_patterns_to_vram NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM
    SYMBOL_SIZES "copy_tileset_patterns_to_vram=68")
add_custom_target(fieldmap_copy_tileset_patterns_to_vram_candidate
    DEPENDS "${FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM_C_OBJECT}")

add_agbcc_module(FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM2 fieldmap_copy_tileset_patterns_to_vram2 NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM2
    SYMBOL_SIZES "copy_tileset_patterns_to_vram2=68")
add_custom_target(fieldmap_copy_tileset_patterns_to_vram2_candidate
    DEPENDS "${FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM2_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM2_C_OBJECT}")

add_agbcc_module(FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_ENTRIES fieldmap_apply_global_tint_to_palette_entries NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_ENTRIES
    SYMBOL_SIZES "ApplyGlobalTintToPaletteEntries=4")
add_custom_target(fieldmap_apply_global_tint_to_palette_entries_candidate
    DEPENDS "${FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_ENTRIES_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_ENTRIES_C_OBJECT}")

add_agbcc_module(FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_SLOT fieldmap_apply_global_tint_to_palette_slot NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_SLOT
    SYMBOL_SIZES "ApplyGlobalTintToPaletteSlot=4")
add_custom_target(fieldmap_apply_global_tint_to_palette_slot_candidate
    DEPENDS "${FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_SLOT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_SLOT_C_OBJECT}")

add_agbcc_module(FIELDMAP_APPLY_MAP_TILESET_PALETTE fieldmap_apply_map_tileset_palette NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_APPLY_MAP_TILESET_PALETTE
    SYMBOL_SIZES "apply_map_tileset_palette=140")
add_custom_target(fieldmap_apply_map_tileset_palette_candidate
    DEPENDS "${FIELDMAP_APPLY_MAP_TILESET_PALETTE_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_APPLY_MAP_TILESET_PALETTE_C_OBJECT}")

add_agbcc_module(FIELDMAP_COPY_MAP_TILESET1_TO_VRAM fieldmap_copy_map_tileset1_to_vram NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_COPY_MAP_TILESET1_TO_VRAM
    SYMBOL_SIZES "copy_map_tileset1_to_vram=20")
add_custom_target(fieldmap_copy_map_tileset1_to_vram_candidate
    DEPENDS "${FIELDMAP_COPY_MAP_TILESET1_TO_VRAM_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_COPY_MAP_TILESET1_TO_VRAM_C_OBJECT}")

add_agbcc_module(FIELDMAP_COPY_MAP_TILESET2_TO_VRAM fieldmap_copy_map_tileset2_to_vram NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_COPY_MAP_TILESET2_TO_VRAM
    SYMBOL_SIZES "copy_map_tileset2_to_vram=20")
add_custom_target(fieldmap_copy_map_tileset2_to_vram_candidate
    DEPENDS "${FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_C_OBJECT}")

add_agbcc_module(FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_2 fieldmap_copy_map_tileset2_to_vram_2 NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_2
    SYMBOL_SIZES "copy_map_tileset2_to_vram_2=20")
add_custom_target(fieldmap_copy_map_tileset2_to_vram_2_candidate
    DEPENDS "${FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_2_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_2_C_OBJECT}")

add_agbcc_module(FIELDMAP_APPLY_MAP_TILESET1_PALETTE fieldmap_apply_map_tileset1_palette NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_APPLY_MAP_TILESET1_PALETTE
    SYMBOL_SIZES "apply_map_tileset1_palette=16")
add_custom_target(fieldmap_apply_map_tileset1_palette_candidate
    DEPENDS "${FIELDMAP_APPLY_MAP_TILESET1_PALETTE_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_APPLY_MAP_TILESET1_PALETTE_C_OBJECT}")

add_agbcc_module(FIELDMAP_APPLY_MAP_TILESET2_PALETTE fieldmap_apply_map_tileset2_palette NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_APPLY_MAP_TILESET2_PALETTE
    SYMBOL_SIZES "apply_map_tileset2_palette=16")
add_custom_target(fieldmap_apply_map_tileset2_palette_candidate
    DEPENDS "${FIELDMAP_APPLY_MAP_TILESET2_PALETTE_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_APPLY_MAP_TILESET2_PALETTE_C_OBJECT}")

add_agbcc_module(FIELDMAP_COPY_MAP_TILESET1_TILESET2_TO_VRAM fieldmap_copy_map_tileset1_tileset2_to_vram NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_COPY_MAP_TILESET1_TILESET2_TO_VRAM
    SYMBOL_SIZES "copy_map_tileset1_tileset2_to_vram=40")
add_custom_target(fieldmap_copy_map_tileset1_tileset2_to_vram_candidate
    DEPENDS "${FIELDMAP_COPY_MAP_TILESET1_TILESET2_TO_VRAM_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_COPY_MAP_TILESET1_TILESET2_TO_VRAM_C_OBJECT}")

add_agbcc_module(FIELDMAP_APPLY_MAP_TILESET1_TILESET2_PALETTE fieldmap_apply_map_tileset1_tileset2_palette NO_APPEND
    SOURCE fieldmap
    DEFINES FIELDMAP_FUNCTION_MODE FIELDMAP_APPLY_MAP_TILESET1_TILESET2_PALETTE
    SYMBOL_SIZES "apply_map_tileset1_tileset2_palette=24")
add_custom_target(fieldmap_apply_map_tileset1_tileset2_palette_candidate
    DEPENDS "${FIELDMAP_APPLY_MAP_TILESET1_TILESET2_PALETTE_C_OBJECT}")
list(APPEND ALL_OBJECTS "${FIELDMAP_APPLY_MAP_TILESET1_TILESET2_PALETTE_C_OBJECT}")

add_agbcc_module(FLDEFF_MISC_WATERING_BERRY_TREE fldeff_misc_watering_berry_tree NO_APPEND
    SOURCE fldeff_misc
    DEFINES FLDEFF_MISC_FUNCTION_MODE FLDEFF_MISC_WATERING_BERRY_TREE
    SYMBOL_SIZES
        "Task_WateringBerryTreeAnim_0=28"
        "Task_WateringBerryTreeAnim_1=116"
        "Task_WateringBerryTreeAnim_2=112"
        "Task_WateringBerryTreeAnim_3=36"
        "DoWateringBerryTreeAnim=20")
list(APPEND ALL_OBJECTS "${FLDEFF_MISC_WATERING_BERRY_TREE_C_OBJECT}")
# item_suffix accessor tail matching-C replacement.
add_agbcc_module(ITEM_SUFFIX_ACCESSOR_TAIL item_suffix_accessor_tail NO_APPEND
    SOURCE item_suffix_accessor_tail)
list(APPEND ALL_OBJECTS "${ITEM_SUFFIX_ACCESSOR_TAIL_C_OBJECT}")
# item.c Battle Pyramid tail matching-C replacement.
add_agbcc_module(ITEM_PYRAMID_TAIL item NO_APPEND
    SOURCE item
    DEFINES ITEM_FUNCTION_MODE=1
    SYMBOL_SIZES
        "CountTotalItemQuantityInBag=80"
        "CheckPyramidBagHasItem=120"
        "CheckPyramidBagHasSpace=128"
        "AddPyramidBagItem=304"
        "RemovePyramidBagItem=296")
list(APPEND ALL_OBJECTS "${ITEM_PYRAMID_TAIL_C_OBJECT}")
# item.c bag pocket utility matching-C replacement.
add_agbcc_module(ITEM_BAG_POCKET_TAIL item_bag_pocket_tail NO_APPEND
    SOURCE item
    DEFINES ITEM_FUNCTION_MODE=2
    SYMBOL_SIZES
        "BagGetItemIdByPocketPosition=28"
        "BagGetQuantityByPocketPosition=40"
        "SwapItemSlots=12"
        "CompactItemsInBagPocket=80"
        "SortBerriesOrTMHMs=120"
        "MoveItemSlotInList=104"
        "ClearBag=40")
list(APPEND ALL_OBJECTS "${ITEM_BAG_POCKET_TAIL_C_OBJECT}")
# item.c PC item and registered-bike matching-C replacement.
add_agbcc_module(ITEM_PC_BIKE_TAIL item_pc_bike_tail NO_APPEND
    SOURCE item
    DEFINES ITEM_FUNCTION_MODE=3
    SYMBOL_SIZES
        "ClearItemSlots=48"
        "FindFreePCItemSlot=56"
        "CountUsedPCItemSlots=56"
        "CheckPCHasItem=84"
        "AddPCItem=216"
        "RemovePCItem=60"
        "CompactPCItems=88"
        "SwapRegisteredBike=56")
list(APPEND ALL_OBJECTS "${ITEM_PC_BIKE_TAIL_C_OBJECT}")
# item.c normal bag matching-C replacement.
add_agbcc_module(ITEM_NORMAL_BAG_TAIL item_bag_core_tail NO_APPEND
    SOURCE item
    DEFINES ITEM_FUNCTION_MODE=4
    SYMBOL_SIZES
        "IsBagPocketNonEmpty=56"
        "CheckBagHasItem=160"
        "HasAtLeastOneBerry=60"
        "CheckBagHasSpace=296"
        "AddBagItem=380"
        "RemoveBagItem=452"
        "GetPocketByItemId=20")
list(APPEND ALL_OBJECTS "${ITEM_NORMAL_BAG_TAIL_C_OBJECT}")
# item.c final item_suffix prefix matching-C replacement.
add_agbcc_module(ITEM_SUFFIX_PREFIX item_suffix_prefix NO_APPEND
    SOURCE item
    DEFINES ITEM_FUNCTION_MODE=5
    SYMBOL_SIZES
        "ApplyNewEncryptionKeyToBagItems=88"
        "ApplyNewEncryptionKeyToBagItems_=12"
        "SetBagItemsPointers=84"
        "CopyItemName=60")
list(APPEND ALL_OBJECTS "${ITEM_SUFFIX_PREFIX_C_OBJECT}")

# BEGIN MATCHING AGBCC BATTLE CONTROLLER WALLY SUFFIX
add_agbcc_module(WALLY_CONTROLLER_WALLY_CMD_END battle_controller_wally_cmd_end NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "WallyCmdEnd=4"
    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_WALLY_CMD_END)
add_custom_target(battle_controller_wally_cmd_end_candidate
    DEPENDS "${WALLY_CONTROLLER_WALLY_CMD_END_C_OBJECT}")
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_WALLY_CMD_END_C_OBJECT}")

add_agbcc_module(WALLY_CONTROLLER_SET_CONTROLLER_TO_WALLY battle_controller_wally_set_controller_to_wally NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "SetControllerToWally=60"
    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_SET_CONTROLLER_TO_WALLY)
add_custom_target(battle_controller_wally_set_controller_to_wally_candidate
    DEPENDS "${WALLY_CONTROLLER_SET_CONTROLLER_TO_WALLY_C_OBJECT}")
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_SET_CONTROLLER_TO_WALLY_C_OBJECT}")

add_agbcc_module(WALLY_CONTROLLER_WALLY_BUFFER_RUN_COMMAND battle_controller_wally_buffer_run_command NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "WallyBufferRunCommand=80"
    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_WALLY_BUFFER_RUN_COMMAND)
add_custom_target(battle_controller_wally_buffer_run_command_candidate
    DEPENDS "${WALLY_CONTROLLER_WALLY_BUFFER_RUN_COMMAND_C_OBJECT}")
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_WALLY_BUFFER_RUN_COMMAND_C_OBJECT}")

add_agbcc_module(WALLY_CONTROLLER_COMPLETE_ON_CHOSEN_ITEM battle_controller_wally_complete_on_chosen_item NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "CompleteOnChosenItem=56"
    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_COMPLETE_ON_CHOSEN_ITEM)
add_custom_target(battle_controller_wally_complete_on_chosen_item_candidate
    DEPENDS "${WALLY_CONTROLLER_COMPLETE_ON_CHOSEN_ITEM_C_OBJECT}")
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_COMPLETE_ON_CHOSEN_ITEM_C_OBJECT}")

add_agbcc_module(WALLY_CONTROLLER_WALLY_HANDLE_CHOSEN_MON_RETURN_VALUE battle_controller_wally_handle_chosen_mon_return_value NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "WallyHandleChosenMonReturnValue=24"
    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_WALLY_HANDLE_CHOSEN_MON_RETURN_VALUE)
add_custom_target(battle_controller_wally_handle_chosen_mon_return_value_candidate
    DEPENDS "${WALLY_CONTROLLER_WALLY_HANDLE_CHOSEN_MON_RETURN_VALUE_C_OBJECT}")
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_WALLY_HANDLE_CHOSEN_MON_RETURN_VALUE_C_OBJECT}")

add_agbcc_module(WALLY_CONTROLLER_REMAINING_ACTIONS battle_controller_wally_remaining_actions NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "WallyHandleActions=296"

    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_REMAINING_ACTIONS)
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_REMAINING_ACTIONS_C_OBJECT}")

add_agbcc_module(WALLY_CONTROLLER_REMAINING_CORE battle_controller_wally_remaining_core NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "WallyHandleGetMonData=116"

    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_REMAINING_CORE)
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_REMAINING_CORE_C_OBJECT}")

add_agbcc_module(WALLY_CONTROLLER_SUFFIX battle_controller_wally_suffix NO_APPEND
    SOURCE battle_controller_wally
    SYMBOL_SIZES
        "WallyHandleHidePartyStatusSummary=12"
        "WallyHandleEndBounceEffect=12"
        "WallyHandleSpriteInvisibility=12"
        "WallyHandleLinkStandbyMsg=12"
        "WallyHandleResetActionMoveSelection=12"
        "SpriteCB_Null7=4"
        "WallyHandlePlayFanfareOrBGM=92"
        "WallyHandleClearUnusedControllerStateFlag=12"
        "WallyHandleToggleUnusedControllerStateFlag=12"
        "WallyHandleCmd42=12"
        "WallyHandleYesNoBox=12"
        "WallyHandleChooseMove=152"
        "WallyHandleChoosePokemon=12"
        "WallyHandleCmd23=12"
        "WallyHandleExpUpdate=12"
        "WallyHandleStatusIconUpdate=12"
        "WallyHandleStatusAnimation=12"
        "WallyHandleStatusXor=12"
        "WallyHandleDataTransfer=12"
        "WallyHandleDMA3Transfer=12"
        "WallyHandlePlayBGM=12"
        "WallyHandleCmd32=12"
        "WallyHandleTwoReturnValues=12"
        "BattleControllerWally_WallyHandleChosenMonReturnValue=12"
        "WallyHandleOneReturnValue=12"
        "WallyHandleOneReturnValue_Duplicate=12"
        "WallyHandleClearUnusedControllerStateValue=12"
        "WallyHandleSetUnusedControllerStateValue=12"
        "WallyHandleSetRawMonData=12"
        "WallyHandleLoadMonSprite=12"
        "WallyHandleSwitchInAnim=12"
        "WallyHandleTrainerSlideBack=12"
        "WallyHandleFaintAnimation=12"
        "WallyHandlePaletteFade=12"
        "WallyHandlePause=12"
        "BattleControllerWally_WallyHandleGetRawMonData=12"
    DEFINES WALLY_CONTROLLER_FUNCTION_MODE WALLY_CONTROLLER_SUFFIX
)
list(APPEND ALL_OBJECTS "${WALLY_CONTROLLER_SUFFIX_C_OBJECT}")
# END MATCHING AGBCC BATTLE CONTROLLER WALLY SUFFIX

# BEGIN MATCHING AGBCC BATTLE CONTROLLER SAFARI SUFFIX
add_agbcc_module(SAFARI_CONTROLLER_SUFFIX battle_controller_safari_suffix NO_APPEND
    SOURCE battle_controller_safari
    SYMBOL_SIZES
        "SafariHandleBattleAnimation=92"
        "SafariHandleLinkStandbyMsg=12"
        "SafariHandleResetActionMoveSelection=12"
        "SafariHandleEndLinkBattle=92"
        "SafariCmdEnd=4"
        "SafariHandleDrawPartyStatusSummary=12"
        "SafariHandleHidePartyStatusSummary=12"
        "SafariHandleEndBounceEffect=12"
        "SafariHandleSpriteInvisibility=12"
        "SafariHandleStatusAnimation=12"
        "SafariHandleStatusXor=12"
        "SafariHandleDataTransfer=12"
        "SafariHandleDMA3Transfer=12"
        "SafariHandlePlayBGM=12"
        "SafariHandleCmd32=12"
        "SafariHandleTwoReturnValues=12"
        "SafariHandleChosenMonReturnValue=12"
        "SafariHandleOneReturnValue=12"
        "SafariHandleOneReturnValue_Duplicate=12"
        "SafariHandleClearUnusedControllerStateValue=12"
        "SafariHandleSetUnusedControllerStateValue=12"
        "SafariHandleClearUnusedControllerStateFlag=12"
        "SafariHandleToggleUnusedControllerStateFlag=12"
        "SafariHandleHitAnimation=12"
        "SafariHandleCmd42=12"
        "SafariHandlePlayFanfareOrBGM=92"
        "SafariHandleChoosePokemon=12"
        "SafariHandleCmd23=12"
        "SafariHandleHealthBarUpdate=12"
        "SafariHandleExpUpdate=12"
        "SafariHandlePause=12"
        "SafariHandleMoveAnimation=12"
        "SafariHandleYesNoBox=12"
        "SafariHandleChooseMove=12"
        "SafariHandleLoadMonSprite=12"
        "SafariHandleSwitchInAnim=12"
        "SafariHandleReturnMonToBall=12"
        "SafariHandleTrainerSlide=12"
        "SafariHandleTrainerSlideBack=12"
        "SafariHandleFaintAnimation=12"
        "SafariHandlePaletteFade=12"
        "SpriteCB_Null4=4"
        "SafariCompleteOnInactiveTextPrinter=24"
        "SafariHandleGetMonData=12"
        "SafariHandleGetRawMonData=12"
        "SafariHandleSetMonData=12"
        "SafariHandleSetRawMonData=12"
)
list(APPEND ALL_OBJECTS "${SAFARI_CONTROLLER_SUFFIX_C_OBJECT}")
# END MATCHING AGBCC BATTLE CONTROLLER SAFARI SUFFIX

# Battle background matching-C owner.
add_agbcc_module(BATTLE_BG battle_bg)

# Contest painting matching-C owner.
add_agbcc_module(CONTEST_PAINTING contest_painting)

# Rock battle animation matching-C owner.
add_agbcc_module(ROCK rock
    SYMBOL_SIZES
        AnimTask_Rollout_Step=368
        AnimRockTomb_Step=80
)

# Battle Arena matching-C owner.
add_agbcc_module(BATTLE_ARENA battle_arena
    SYMBOL_SIZES
        BattleArena_DeductMindPoints=136
        RemoveArenaRefereeTextBox=308
)

# Fight battle animation matching-C owner.
add_agbcc_module(FIGHT fight
    SYMBOL_SIZES
        AnimFistOrFootRandomPos_Step=84
        AnimDizzyPunchDuck=144
        AnimArmThrustHit_Step=36
)

# Ground battle animation matching-C owner.
add_agbcc_module(GROUND ground
    SYMBOL_SIZES
        AnimFissureDirtPlumeParticleStep=28
        AnimMudSportDirtRising=60
        AnimMudSportDirtFalling=112
        AnimBonemerangProjectileEnd=28
)

# Evolution graphics matching-C owner.
add_agbcc_module(EVOLUTION_GRAPHICS evolution_graphics
    SYMBOL_SIZES
        PokeEvoSprite_DummySpriteCB=4
        SpriteCB_PreEvoSparkleSet1=188
        SpriteCB_PreEvoSparkleSet2=116
        EvoTask_DestroyPreSet2Task=16
        EvoTask_DestroyPostSet1Task=16
        EvoSparkle_DummySpriteCb=4
)


# Contest results text box slide (three contiguous ASM replacements).
add_agbcc_module(CONTEST_UTIL_START_TEXT_BOX_SLIDE_IN contest_util_start_text_box_slide_in NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "StartTextBoxSlideIn=88"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_START_TEXT_BOX_SLIDE_IN)
add_custom_target(contest_util_start_text_box_slide_in_candidate
    DEPENDS "${CONTEST_UTIL_START_TEXT_BOX_SLIDE_IN_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_START_TEXT_BOX_SLIDE_IN_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_START_TEXT_BOX_SLIDE_OUT contest_util_start_text_box_slide_out NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "StartTextBoxSlideOut=76"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_START_TEXT_BOX_SLIDE_OUT)
add_custom_target(contest_util_start_text_box_slide_out_candidate
    DEPENDS "${CONTEST_UTIL_START_TEXT_BOX_SLIDE_OUT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_START_TEXT_BOX_SLIDE_OUT_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_END_TEXT_BOX_SLIDE_OUT contest_util_end_text_box_slide_out NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "EndTextBoxSlideOut=40"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_END_TEXT_BOX_SLIDE_OUT)
add_custom_target(contest_util_end_text_box_slide_out_candidate
    DEPENDS "${CONTEST_UTIL_END_TEXT_BOX_SLIDE_OUT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_END_TEXT_BOX_SLIDE_OUT_C_OBJECT}")


# Contest result text box C migration (prelink matched batch5063).
add_agbcc_module(CONTEST_UTIL_GET_RESULTS_TEXT_WINDOW_X contest_util_get_results_text_window_x NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "GetResultsTextWindowX=32"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_GET_RESULTS_TEXT_WINDOW_X)
add_custom_target(contest_util_get_results_text_window_x_candidate
    DEPENDS "${CONTEST_UTIL_GET_RESULTS_TEXT_WINDOW_X_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_GET_RESULTS_TEXT_WINDOW_X_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_OUT contest_util_sprite_cb_text_box_slide_out NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "SpriteCB_TextBoxSlideOut=104"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_OUT)
add_custom_target(contest_util_sprite_cb_text_box_slide_out_candidate
    DEPENDS "${CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_OUT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_OUT_C_OBJECT}")


# Contest result text box slide-in callback (matching C, batch5066).
add_agbcc_module(CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_IN contest_util_sprite_cb_text_box_slide_in NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "SpriteCB_TextBoxSlideIn=116"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_IN)
add_custom_target(contest_util_sprite_cb_text_box_slide_in_candidate
    DEPENDS "${CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_IN_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_IN_C_OBJECT}")


# Contest result text box slide-in completion (matching C, batch5069).
add_agbcc_module(CONTEST_UTIL_SPRITE_CB_END_TEXT_BOX_SLIDE_IN contest_util_sprite_cb_end_text_box_slide_in NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "SpriteCB_EndTextBoxSlideIn=56"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SPRITE_CB_END_TEXT_BOX_SLIDE_IN)
add_custom_target(contest_util_sprite_cb_end_text_box_slide_in_candidate
    DEPENDS "${CONTEST_UTIL_SPRITE_CB_END_TEXT_BOX_SLIDE_IN_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SPRITE_CB_END_TEXT_BOX_SLIDE_IN_C_OBJECT}")


# Four-contestant result mon name redraw (matching C, batch5072).
add_agbcc_module(CONTEST_UTIL_LOAD_ALL_CONTEST_MON_NAMES contest_util_load_all_contest_mon_names NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "LoadAllContestMonNames=32"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LOAD_ALL_CONTEST_MON_NAMES)
add_custom_target(contest_util_load_all_contest_mon_names_candidate
    DEPENDS "${CONTEST_UTIL_LOAD_ALL_CONTEST_MON_NAMES_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LOAD_ALL_CONTEST_MON_NAMES_C_OBJECT}")

# Contest results BG3 background scroll task (matching C, batch5074).
add_agbcc_module(CONTEST_UTIL_TASK_SLIDE_CONTEST_RESULTS_BG contest_util_task_slide_contest_results_bg NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_SlideContestResultsBg=60"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_SLIDE_CONTEST_RESULTS_BG)
add_custom_target(contest_util_task_slide_contest_results_bg_candidate
    DEPENDS "${CONTEST_UTIL_TASK_SLIDE_CONTEST_RESULTS_BG_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_SLIDE_CONTEST_RESULTS_BG_C_OBJECT}")

# Contest results icons (matching C, batch5074).
add_agbcc_module(CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICONS contest_util_load_all_contest_mon_icons NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "LoadAllContestMonIcons=56"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICONS)
add_custom_target(contest_util_load_all_contest_mon_icons_candidate
    DEPENDS "${CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICONS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICONS_C_OBJECT}")

# Contest results Pokemon icon palettes (matching C, batch5077).
add_agbcc_module(CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICON_PALETTES contest_util_load_all_contest_mon_icon_palettes NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "LoadAllContestMonIconPalettes=76"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICON_PALETTES)
add_custom_target(contest_util_load_all_contest_mon_icon_palettes_candidate
    DEPENDS "${CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICON_PALETTES_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICON_PALETTES_C_OBJECT}")

# Hide contest results link text box (matching C, batch5079).
add_agbcc_module(CONTEST_UTIL_HIDE_LINK_RESULTS_TEXT_BOX contest_util_hide_link_results_text_box NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "HideLinkResultsTextBox=132"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_HIDE_LINK_RESULTS_TEXT_BOX)
add_custom_target(contest_util_hide_link_results_text_box_candidate
    DEPENDS "${CONTEST_UTIL_HIDE_LINK_RESULTS_TEXT_BOX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_HIDE_LINK_RESULTS_TEXT_BOX_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_SHOW_LINK_RESULTS_TEXT_BOX contest_util_show_link_results_text_box NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "ShowLinkResultsTextBox=208"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_SHOW_LINK_RESULTS_TEXT_BOX)
add_custom_target(contest_util_show_link_results_text_box_candidate
    DEPENDS "${CONTEST_UTIL_SHOW_LINK_RESULTS_TEXT_BOX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_SHOW_LINK_RESULTS_TEXT_BOX_C_OBJECT}")

# Wireless status and results-window sprites (matching C, batch5086).
add_agbcc_module(CONTEST_UTIL_TRY_CREATE_WIRELESS_SPRITES contest_util_try_create_wireless_sprites NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "TryCreateWirelessSprites=144"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TRY_CREATE_WIRELESS_SPRITES)
add_custom_target(contest_util_try_create_wireless_sprites_candidate
    DEPENDS "${CONTEST_UTIL_TRY_CREATE_WIRELESS_SPRITES_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TRY_CREATE_WIRELESS_SPRITES_C_OBJECT}")

# Results text window sprite creation (matching C, batch5090).
add_agbcc_module(CONTEST_UTIL_CREATE_RESULTS_TEXT_WINDOW_SPRITES contest_util_create_results_text_window_sprites NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "CreateResultsTextWindowSprites=220"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_CREATE_RESULTS_TEXT_WINDOW_SPRITES)
add_custom_target(contest_util_create_results_text_window_sprites_candidate
    DEPENDS "${CONTEST_UTIL_CREATE_RESULTS_TEXT_WINDOW_SPRITES_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_CREATE_RESULTS_TEXT_WINDOW_SPRITES_C_OBJECT}")

# Matching contest results tasks (batch5104 exact prelink matches, batch5105).

add_agbcc_module(CONTEST_UTIL_CB2_SHOW_CONTEST_RESULTS contest_util_cb2_show_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "CB2_ShowContestResults=36"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_CB2_SHOW_CONTEST_RESULTS)
add_custom_target(contest_util_cb2_show_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_CB2_SHOW_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_CB2_SHOW_CONTEST_RESULTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_BEFORE_RESULTS contest_util_task_wait_for_link_partners_before_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_WaitForLinkPartnersBeforeResults=60"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_BEFORE_RESULTS)
add_custom_target(contest_util_task_wait_for_link_partners_before_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_BEFORE_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_BEFORE_RESULTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_COMMUNICATE_MON_IDXS_FOR_RESULTS contest_util_task_communicate_mon_idxs_for_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_CommunicateMonIdxsForResults=28"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_COMMUNICATE_MON_IDXS_FOR_RESULTS)
add_custom_target(contest_util_task_communicate_mon_idxs_for_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_COMMUNICATE_MON_IDXS_FOR_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_COMMUNICATE_MON_IDXS_FOR_RESULTS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNER_MON_IDXS contest_util_task_wait_for_link_partner_mon_idxs NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_WaitForLinkPartnerMonIdxs=68"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNER_MON_IDXS)
add_custom_target(contest_util_task_wait_for_link_partner_mon_idxs_candidate
    DEPENDS "${CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNER_MON_IDXS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNER_MON_IDXS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_DISCONNECT contest_util_task_wait_for_link_partners_disconnect NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_WaitForLinkPartnersDisconnect=72"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_DISCONNECT)
add_custom_target(contest_util_task_wait_for_link_partners_disconnect_candidate
    DEPENDS "${CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_DISCONNECT_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_DISCONNECT_C_OBJECT}")

# Matching contest results finalization functions (batch5106 v2 exact prelink).

add_agbcc_module(CONTEST_UTIL_TASK_TRY_DISCONNECT_LINK_PARTNERS contest_util_task_try_disconnect_link_partners NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_TryDisconnectLinkPartners=96"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_TRY_DISCONNECT_LINK_PARTNERS)
add_custom_target(contest_util_task_try_disconnect_link_partners_candidate
    DEPENDS "${CONTEST_UTIL_TASK_TRY_DISCONNECT_LINK_PARTNERS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_TRY_DISCONNECT_LINK_PARTNERS_C_OBJECT}")

add_agbcc_module(CONTEST_UTIL_TASK_TRY_SET_CONTEST_INTERVIEW_DATA contest_util_task_try_set_contest_interview_data NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_TrySetContestInterviewData=92"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_TRY_SET_CONTEST_INTERVIEW_DATA)
add_custom_target(contest_util_task_try_set_contest_interview_data_candidate
    DEPENDS "${CONTEST_UTIL_TASK_TRY_SET_CONTEST_INTERVIEW_DATA_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_TRY_SET_CONTEST_INTERVIEW_DATA_C_OBJECT}")

# Exact C owner for contest winner Pokedex seen-update task (batch5110 prelink).
add_agbcc_module(CONTEST_UTIL_TASK_SET_SEEN_WINNER_MON contest_util_task_set_seen_winner_mon NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_SetSeenWinnerMon=104"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_SET_SEEN_WINNER_MON)
add_custom_target(contest_util_task_set_seen_winner_mon_candidate
    DEPENDS "${CONTEST_UTIL_TASK_SET_SEEN_WINNER_MON_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_SET_SEEN_WINNER_MON_C_OBJECT}")

# Exact prelink-matching contest results progression tasks (batch5112).
add_agbcc_module(CONTEST_UTIL_TASK_SHOW_PRELIMINARY_RESULTS contest_util_task_show_preliminary_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_ShowPreliminaryResults=152"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_SHOW_PRELIMINARY_RESULTS)
add_custom_target(contest_util_task_show_preliminary_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_SHOW_PRELIMINARY_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_SHOW_PRELIMINARY_RESULTS_C_OBJECT}")
add_agbcc_module(CONTEST_UTIL_TASK_SHOW_ROUND2_RESULTS contest_util_task_show_round2_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_ShowRound2Results=152"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_SHOW_ROUND2_RESULTS)
add_custom_target(contest_util_task_show_round2_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_SHOW_ROUND2_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_SHOW_ROUND2_RESULTS_C_OBJECT}")

# Contest winner announcement task candidate; linked only after static proof.
add_agbcc_module(CONTEST_UTIL_TASK_ANNOUNCE_WINNER contest_util_task_announce_winner NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_AnnounceWinner=500"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_ANNOUNCE_WINNER)
add_custom_target(contest_util_task_announce_winner_candidate
    DEPENDS "${CONTEST_UTIL_TASK_ANNOUNCE_WINNER_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_ANNOUNCE_WINNER_C_OBJECT}")

# Contest winner banner task candidate; linked only after static proof.
add_agbcc_module(CONTEST_UTIL_TASK_SHOW_WINNER_MON_BANNER contest_util_task_show_winner_mon_banner NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_ShowWinnerMonBanner=688"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_SHOW_WINNER_MON_BANNER)
add_custom_target(contest_util_task_show_winner_mon_banner_candidate
    DEPENDS "${CONTEST_UTIL_TASK_SHOW_WINNER_MON_BANNER_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_SHOW_WINNER_MON_BANNER_C_OBJECT}")

# Exact matching star/heart flash task (batch5115 independent prelink proof).
add_agbcc_module(CONTEST_UTIL_TASK_FLASH_STARS_AND_HEARTS contest_util_task_flash_stars_and_hearts NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_FlashStarsAndHearts=200"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_FLASH_STARS_AND_HEARTS)
add_custom_target(contest_util_task_flash_stars_and_hearts_candidate
    DEPENDS "${CONTEST_UTIL_TASK_FLASH_STARS_AND_HEARTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_FLASH_STARS_AND_HEARTS_C_OBJECT}")

# Exact contest results exit task (batch5117 independent prelink proof).
add_agbcc_module(CONTEST_UTIL_TASK_END_SHOW_CONTEST_RESULTS contest_util_task_end_show_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_EndShowContestResults=148"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_END_SHOW_CONTEST_RESULTS)
add_custom_target(contest_util_task_end_show_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_END_SHOW_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_END_SHOW_CONTEST_RESULTS_C_OBJECT}")

# Exact contest results VBlank callback (batch5121 independent prelink proof).
add_agbcc_module(CONTEST_UTIL_VBLANK_SHOW_CONTEST_RESULTS contest_util_vblank_show_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "VBlankCB_ShowContestResults=192"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_VBLANK_SHOW_CONTEST_RESULTS)
add_custom_target(contest_util_vblank_show_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_VBLANK_SHOW_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_VBLANK_SHOW_CONTEST_RESULTS_C_OBJECT}")

# Exact contest results mon icon loader (batch5125 independent prelink proof).
add_agbcc_module(CONTEST_UTIL_LOAD_CONTEST_MON_ICON contest_util_load_contest_mon_icon NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "LoadContestMonIcon=172"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LOAD_CONTEST_MON_ICON)
add_custom_target(contest_util_load_contest_mon_icon_candidate
    DEPENDS "${CONTEST_UTIL_LOAD_CONTEST_MON_ICON_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LOAD_CONTEST_MON_ICON_C_OBJECT}")

# Exact contest results presentation task (batch5134 independent prelink proof).
add_agbcc_module(CONTEST_UTIL_TASK_SHOW_CONTEST_RESULTS contest_util_task_show_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_ShowContestResults=500"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_SHOW_CONTEST_RESULTS)
add_custom_target(contest_util_task_show_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_SHOW_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_SHOW_CONTEST_RESULTS_C_OBJECT}")

# Exact prelink-matched preliminary announcement; StartTextBoxSlideIn u16 duration.
add_agbcc_module(CONTEST_UTIL_TASK_ANNOUNCE_PRELIMINARY_RESULTS contest_util_task_announce_preliminary_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_AnnouncePreliminaryResults=244"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_ANNOUNCE_PRELIMINARY_RESULTS)
add_custom_target(contest_util_task_announce_preliminary_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_ANNOUNCE_PRELIMINARY_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_ANNOUNCE_PRELIMINARY_RESULTS_C_OBJECT}")

# Exact prelink-matched second-round result announcement (batch5150).
add_agbcc_module(CONTEST_UTIL_TASK_ANNOUNCE_ROUND2_RESULTS contest_util_task_announce_round2_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "Task_AnnounceRound2Results=132"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_TASK_ANNOUNCE_ROUND2_RESULTS)
add_custom_target(contest_util_task_announce_round2_results_candidate
    DEPENDS "${CONTEST_UTIL_TASK_ANNOUNCE_ROUND2_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_TASK_ANNOUNCE_ROUND2_RESULTS_C_OBJECT}")


# Exact matching contest Pokemon/trainer name printer (batch5152 v4).
add_agbcc_module(CONTEST_UTIL_LOAD_CONTEST_MON_NAME contest_util_load_contest_mon_name NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "LoadContestMonName=140"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LOAD_CONTEST_MON_NAME)
add_custom_target(contest_util_load_contest_mon_name_candidate
    DEPENDS "${CONTEST_UTIL_LOAD_CONTEST_MON_NAME_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LOAD_CONTEST_MON_NAME_C_OBJECT}")

# Exact contest results entry callback (batch5156 independent prelink proof).
add_agbcc_module(CONTEST_UTIL_CB2_START_SHOW_CONTEST_RESULTS contest_util_cb2_start_show_contest_results NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "CB2_StartShowContestResults=256"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_CB2_START_SHOW_CONTEST_RESULTS)
add_custom_target(contest_util_cb2_start_show_contest_results_candidate
    DEPENDS "${CONTEST_UTIL_CB2_START_SHOW_CONTEST_RESULTS_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_CB2_START_SHOW_CONTEST_RESULTS_C_OBJECT}")

# Exact contest results display setup (batch5158 v3 prelink proof).
add_agbcc_module(CONTEST_UTIL_INIT_CONTEST_RESULTS_DISPLAY contest_util_init_contest_results_display NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "InitContestResultsDisplay=344"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_INIT_CONTEST_RESULTS_DISPLAY)
add_custom_target(contest_util_init_contest_results_display_candidate
    DEPENDS "${CONTEST_UTIL_INIT_CONTEST_RESULTS_DISPLAY_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_INIT_CONTEST_RESULTS_DISPLAY_C_OBJECT}")

# Exact contest results background graphics (batch5160 prelink proof).
add_agbcc_module(CONTEST_UTIL_LOAD_CONTEST_RESULTS_BG_GFX contest_util_load_contest_results_bg_gfx NO_APPEND
    SOURCE contest_util
    SYMBOL_SIZES "LoadContestResultsBgGfx=344"
    DEFINES CONTEST_UTIL_FUNCTION_MODE CONTEST_UTIL_LOAD_CONTEST_RESULTS_BG_GFX)
add_custom_target(contest_util_load_contest_results_bg_gfx_candidate
    DEPENDS "${CONTEST_UTIL_LOAD_CONTEST_RESULTS_BG_GFX_C_OBJECT}")
list(APPEND ALL_OBJECTS "${CONTEST_UTIL_LOAD_CONTEST_RESULTS_BG_GFX_C_OBJECT}")
