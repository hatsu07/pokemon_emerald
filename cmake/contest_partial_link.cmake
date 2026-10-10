# Match each contest function with its original code position.
# NO_APPEND prevents linking the individual C slices twice.
add_agbcc_module(CONTEST_EFFECT_HIGHLY_APPEALING contest_effect_highly_appealing NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_HIGHLY_APPEALING)
add_agbcc_module(CONTEST_EFFECT_AVOID_STARTLE_ONCE contest_effect_avoid_startle_once NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_AVOID_STARTLE_ONCE)
add_agbcc_module(CONTEST_EFFECT_AVOID_STARTLE_SLIGHTLY contest_effect_avoid_startle_slightly NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_AVOID_STARTLE_SLIGHTLY)
add_agbcc_module(CONTEST_EFFECT_STARTLE_MONS_COOL_APPEAL contest_effect_startle_mons_cool_appeal NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_STARTLE_MONS_COOL_APPEAL)
add_agbcc_module(CONTEST_EFFECT_STARTLE_MONS_BEAUTY_APPEAL contest_effect_startle_mons_beauty_appeal NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_STARTLE_MONS_BEAUTY_APPEAL)
add_agbcc_module(CONTEST_EFFECT_STARTLE_MONS_CUTE_APPEAL contest_effect_startle_mons_cute_appeal NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_STARTLE_MONS_CUTE_APPEAL)
add_agbcc_module(CONTEST_EFFECT_STARTLE_MONS_SMART_APPEAL contest_effect_startle_mons_smart_appeal NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_STARTLE_MONS_SMART_APPEAL)
add_agbcc_module(CONTEST_EFFECT_STARTLE_MONS_TOUGH_APPEAL contest_effect_startle_mons_tough_appeal NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_STARTLE_MONS_TOUGH_APPEAL)
add_agbcc_module(CONTEST_EFFECT_SCRAMBLING_EASIER contest_effect_scrambling_easier NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_SCRAMBLING_EASIER)
add_agbcc_module(CONTEST_EFFECT_JAM_CONTESTANT contest_effect_jam_contestant NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_JAM_CONTESTANT)
add_agbcc_module(CONTEST_TASK_DUMMY_1 contest_task_dummy_1 NO_APPEND
    SOURCE contest DEFINES CONTEST_TASK_DUMMY_1)
add_agbcc_module(CONTEST_RESET_LINK_CONTEST_BOOLEAN contest_reset_link_contest_boolean NO_APPEND
    SOURCE contest DEFINES CONTEST_RESET_LINK_CONTEST_BOOLEAN)
add_agbcc_module(CONTEST_TASK_COMMUNICATE_MON_IDXS contest_task_communicate_mon_idxs NO_APPEND
    SOURCE contest DEFINES CONTEST_TASK_COMMUNICATE_MON_IDXS)
add_agbcc_module(CONTEST_TASK_END_COMMUNICATE_MON_IDXS contest_task_end_communicate_mon_idxs NO_APPEND
    SOURCE contest DEFINES CONTEST_TASK_END_COMMUNICATE_MON_IDXS)
add_agbcc_module(CONTEST_DRAW_MOVE_SELECT_ARROW contest_draw_move_select_arrow NO_APPEND
    SOURCE contest DEFINES CONTEST_DRAW_MOVE_SELECT_ARROW)
add_agbcc_module(CONTEST_ERASE_MOVE_SELECT_ARROW contest_erase_move_select_arrow NO_APPEND
    SOURCE contest DEFINES CONTEST_ERASE_MOVE_SELECT_ARROW)
add_agbcc_module(CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD contest_fieldcb_contest_return_to_field NO_APPEND
    SOURCE contest DEFINES CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD)
add_agbcc_module(CONTEST_TRY_PUT_PLAYER_LAST contest_try_put_player_last NO_APPEND
    SOURCE contest DEFINES CONTEST_TRY_PUT_PLAYER_LAST)
add_agbcc_module(CONTEST_PRINT_CONTESTANT_MON_NAME contest_print_contestant_mon_name NO_APPEND
    SOURCE contest DEFINES CONTEST_PRINT_CONTESTANT_MON_NAME)
add_agbcc_module(CONTEST_PRINT_CONTESTANT_TRAINER_NAME contest_print_contestant_trainer_name NO_APPEND
    SOURCE contest DEFINES CONTEST_PRINT_CONTESTANT_TRAINER_NAME)
add_agbcc_module(CONTEST_IS_SPECIES_NOT_UNOWN contest_is_species_not_unown NO_APPEND
    SOURCE contest DEFINES CONTEST_IS_SPECIES_NOT_UNOWN)

set(CONTEST_PARTIAL_LINK_DRIVER
    "${CMAKE_SOURCE_DIR}/tools/build_deps/contest_partial_link.py")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/contest_effect.o"
    COMMAND "${PYTHON3_EXECUTABLE}" "${CONTEST_PARTIAL_LINK_DRIVER}"
        --owner contest_effect
        --source "${CMAKE_SOURCE_DIR}/asm/contest_effect.s"
        --output "${ASM_BUILD_DIR}/contest_effect.o"
        --as "${AS}" --ld "${LD}"
        --c-slice "${CONTEST_EFFECT_HIGHLY_APPEALING_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_AVOID_STARTLE_ONCE_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_AVOID_STARTLE_SLIGHTLY_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_STARTLE_MONS_COOL_APPEAL_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_STARTLE_MONS_BEAUTY_APPEAL_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_STARTLE_MONS_CUTE_APPEAL_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_STARTLE_MONS_SMART_APPEAL_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_STARTLE_MONS_TOUGH_APPEAL_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_SCRAMBLING_EASIER_C_OBJECT}"
        --c-slice "${CONTEST_EFFECT_JAM_CONTESTANT_C_OBJECT}"
    DEPENDS
        "${CMAKE_SOURCE_DIR}/asm/contest_effect.s"
        "${CONTEST_PARTIAL_LINK_DRIVER}"
        "${CONTEST_EFFECT_HIGHLY_APPEALING_C_OBJECT}"
        "${CONTEST_EFFECT_AVOID_STARTLE_ONCE_C_OBJECT}"
        "${CONTEST_EFFECT_AVOID_STARTLE_SLIGHTLY_C_OBJECT}"
        "${CONTEST_EFFECT_STARTLE_MONS_COOL_APPEAL_C_OBJECT}"
        "${CONTEST_EFFECT_STARTLE_MONS_BEAUTY_APPEAL_C_OBJECT}"
        "${CONTEST_EFFECT_STARTLE_MONS_CUTE_APPEAL_C_OBJECT}"
        "${CONTEST_EFFECT_STARTLE_MONS_SMART_APPEAL_C_OBJECT}"
        "${CONTEST_EFFECT_STARTLE_MONS_TOUGH_APPEAL_C_OBJECT}"
        "${CONTEST_EFFECT_SCRAMBLING_EASIER_C_OBJECT}"
        "${CONTEST_EFFECT_JAM_CONTESTANT_C_OBJECT}"
        ${COMMON_ASM_DEPENDENCIES}
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/contest_before_get_star_tile_offset.o"
    COMMAND "${PYTHON3_EXECUTABLE}" "${CONTEST_PARTIAL_LINK_DRIVER}"
        --owner contest_before_get_star_tile_offset
        --source "${CMAKE_SOURCE_DIR}/asm/contest_before_get_star_tile_offset.s"
        --output "${ASM_BUILD_DIR}/contest_before_get_star_tile_offset.o"
        --as "${AS}" --ld "${LD}"
        --c-slice "${CONTEST_TASK_DUMMY_1_C_OBJECT}"
        --c-slice "${CONTEST_RESET_LINK_CONTEST_BOOLEAN_C_OBJECT}"
        --c-slice "${CONTEST_TASK_COMMUNICATE_MON_IDXS_C_OBJECT}"
        --c-slice "${CONTEST_TASK_END_COMMUNICATE_MON_IDXS_C_OBJECT}"
        --c-slice "${CONTEST_DRAW_MOVE_SELECT_ARROW_C_OBJECT}"
        --c-slice "${CONTEST_ERASE_MOVE_SELECT_ARROW_C_OBJECT}"
        --c-slice "${CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD_C_OBJECT}"
        --c-slice "${CONTEST_TRY_PUT_PLAYER_LAST_C_OBJECT}"
        --c-slice "${CONTEST_PRINT_CONTESTANT_MON_NAME_C_OBJECT}"
        --c-slice "${CONTEST_PRINT_CONTESTANT_TRAINER_NAME_C_OBJECT}"
        --c-slice "${CONTEST_IS_SPECIES_NOT_UNOWN_C_OBJECT}"
    DEPENDS
        "${CMAKE_SOURCE_DIR}/asm/contest_before_get_star_tile_offset.s"
        "${CONTEST_PARTIAL_LINK_DRIVER}"
        "${CONTEST_TASK_DUMMY_1_C_OBJECT}"
        "${CONTEST_RESET_LINK_CONTEST_BOOLEAN_C_OBJECT}"
        "${CONTEST_TASK_COMMUNICATE_MON_IDXS_C_OBJECT}"
        "${CONTEST_TASK_END_COMMUNICATE_MON_IDXS_C_OBJECT}"
        "${CONTEST_DRAW_MOVE_SELECT_ARROW_C_OBJECT}"
        "${CONTEST_ERASE_MOVE_SELECT_ARROW_C_OBJECT}"
        "${CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD_C_OBJECT}"
        "${CONTEST_TRY_PUT_PLAYER_LAST_C_OBJECT}"
        "${CONTEST_PRINT_CONTESTANT_MON_NAME_C_OBJECT}"
        "${CONTEST_PRINT_CONTESTANT_TRAINER_NAME_C_OBJECT}"
        "${CONTEST_IS_SPECIES_NOT_UNOWN_C_OBJECT}"
        ${COMMON_ASM_DEPENDENCIES}
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)
