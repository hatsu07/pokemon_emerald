# Linker script replacements for exact matching C modules.
# Included from the top-level CMakeLists.txt and intentionally uses its scope.

macro(replace_linker_text_placement OLD_MODULE NEW_PLACEMENT CONTEXT)
    set(LINKER_OLD_PLACEMENT "${ASM_BUILD_DIR}/${OLD_MODULE}.o(.text);")
    string(FIND
        "${LINKER_SCRIPT_CONTENT}"
        "${LINKER_OLD_PLACEMENT}"
        LINKER_OLD_PLACEMENT_POS)
    if(LINKER_OLD_PLACEMENT_POS EQUAL -1)
        message(FATAL_ERROR
            "${CONTEXT} placement missing: ${LINKER_OLD_PLACEMENT}")
    endif()
    string(REPLACE
        "${LINKER_OLD_PLACEMENT}"
        "${NEW_PLACEMENT}"
        LINKER_SCRIPT_CONTENT
        "${LINKER_SCRIPT_CONTENT}")
endmacro()

macro(replace_linker_text_module OLD_MODULE NEW_MODULE CONTEXT)
    replace_linker_text_placement(
        "${OLD_MODULE}"
        "${C_BUILD_DIR}/${NEW_MODULE}.o(.text);"
        "${CONTEXT}")
endmacro()

# BATCH: whole-owner Mystery Event script replacement.
replace_linker_text_module(
    mystery_event_script
    mystery_event_script
    "Mystery Event script whole-owner")

macro(add_linker_absolute_bindings CONTEXT BINDINGS)
    string(REPLACE "\r\n" "\n" LINKER_BINDINGS_NORMALIZED "${BINDINGS}")
    string(REPLACE "\n" ";" LINKER_BINDING_LINES "${LINKER_BINDINGS_NORMALIZED}")
    foreach(LINKER_BINDING_LINE IN LISTS LINKER_BINDING_LINES)
        if(NOT LINKER_BINDING_LINE STREQUAL "")
            string(FIND
                "${LINKER_SCRIPT_CONTENT}"
                "${LINKER_BINDING_LINE}"
                LINKER_BINDING_POS)
            if(NOT LINKER_BINDING_POS EQUAL -1)
                message(FATAL_ERROR
                    "${CONTEXT} binding already exists unexpectedly: ${LINKER_BINDING_LINE}")
            endif()
        endif()
    endforeach()

    string(FIND "${LINKER_SCRIPT_CONTENT}" "SECTIONS" LINKER_SECTIONS_POS)
    if(LINKER_SECTIONS_POS EQUAL -1)
        message(FATAL_ERROR
            "SECTIONS marker missing before ${CONTEXT} binding insertion")
    endif()

    string(REPLACE
        "SECTIONS"
        "${BINDINGS}SECTIONS"
        LINKER_SCRIPT_CONTENT
        "${LINKER_SCRIPT_CONTENT}")
endmacro()

macro(add_linker_absolute_bindings_if_missing CONTEXT REQUIRED_BINDING BINDINGS)
    string(FIND
        "${LINKER_SCRIPT_CONTENT}"
        "${REQUIRED_BINDING}"
        LINKER_REQUIRED_BINDING_POS)
    if(LINKER_REQUIRED_BINDING_POS EQUAL -1)
        add_linker_absolute_bindings("${CONTEXT}" "${BINDINGS}")
    endif()
endmacro()

# BEGIN MATCHING AGBCC ITEM QUANTITY LINKER LAYOUT BATCH285
set(ITEM_QUANTITY_LD_PREFIX
    "${ASM_BUILD_DIR}/item_suffix.o(.text);")
set(ITEM_QUANTITY_LD_LAYOUT
    "${ITEM_QUANTITY_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/item_suffix.o(.text);")

string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ITEM_QUANTITY_LD_PREFIX}"
    ITEM_QUANTITY_LD_PREFIX_POS)
if(ITEM_QUANTITY_LD_PREFIX_POS EQUAL -1)
    message(FATAL_ERROR
        "item_suffix.o(.text) anchor missing from generated linker script content")
endif()

string(REPLACE
    "${ITEM_QUANTITY_LD_PREFIX}"
    "${ITEM_QUANTITY_LD_LAYOUT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC ITEM QUANTITY LINKER LAYOUT BATCH285

set(MATCHING_C_LINKER_TEXT_REPLACEMENTS
    random random
    trig trig
    play_time play_time
    heal_location heal_location
    bard_music bard_music
    dynamic_placeholder_text_util dynamic_placeholder_text_util
    coins coins
    time_events time_events
    landmark landmark
    clear_save_data_screen clear_save_data_screen
    item_icon item_icon
    hof_pc hof_pc
    clock clock
    fldeff_teleport fldeff_teleport
    gym_leader_rematch gym_leader_rematch
    fldeff_sweetscent fldeff_sweetscent
    option_menu option_menu
    coord_event_weather coord_event_weather
    money money
    berry_powder berry_powder
    task task
    decoration_inventory decoration_inventory
    mail_data mail_data
    alloc alloc
    dma3_manager dma3_manager
    field_door field_door
    event_data event_data
    util util
    pokemon_icon pokemon_icon
    roamer roamer
    load_save load_save
    rotating_gate rotating_gate
    item_menu_icons item_menu_icons
    text_window text_window
    gpu_regs gpu_regs
    berry_fix_program_gfx berry_fix_program_gfx
    reset_save_heap reset_save_heap
    post_battle_event_funcs post_battle_event_funcs
    field_message_box field_message_box
    fldeff_strength fldeff_strength
    safari_zone safari_zone
    pokedex_area_region_map pokedex_area_region_map
    save_location save_location
    birch_pc birch_pc
    poison poison
    smokescreen smokescreen
    union_room_player_avatar union_room_player_avatar
    mevent_news mevent_news
    math_util math_util
    roulette_util palette_util
    fldeff_escalator fldeff_escalator
    fldeff_softboiled fldeff_softboiled)

list(LENGTH MATCHING_C_LINKER_TEXT_REPLACEMENTS MATCHING_C_LINKER_TEXT_LEN)
math(EXPR MATCHING_C_LINKER_TEXT_LAST "${MATCHING_C_LINKER_TEXT_LEN} - 1")
foreach(MATCHING_C_LINKER_TEXT_INDEX RANGE 0 ${MATCHING_C_LINKER_TEXT_LAST} 2)
    math(EXPR MATCHING_C_LINKER_TEXT_NEXT "${MATCHING_C_LINKER_TEXT_INDEX} + 1")
    list(GET
        MATCHING_C_LINKER_TEXT_REPLACEMENTS
        ${MATCHING_C_LINKER_TEXT_INDEX}
        OLD_MODULE)
    list(GET
        MATCHING_C_LINKER_TEXT_REPLACEMENTS
        ${MATCHING_C_LINKER_TEXT_NEXT}
        NEW_MODULE)
    replace_linker_text_module(
        "${OLD_MODULE}"
        "${NEW_MODULE}"
        "matching C ${OLD_MODULE}")
endforeach()

add_linker_absolute_bindings("task" [=[
gTasks = 0x03005B60;
]=])

add_linker_absolute_bindings("decoration inventory" [=[
;gSaveBlock1Ptr = 0x03005AEC;
]=])

add_linker_absolute_bindings("alloc" [=[
sHeapStart = 0x03000004;
;sHeapSize = 0x03000008;
]=])

add_linker_absolute_bindings("event data" [=[
]=])

add_linker_absolute_bindings("util" [=[
sInvisibleSpriteTemplate = 0x082FAD34;
sSpriteDimensions = 0x082FAD4C;
sCrc16Table = 0x082FAD64;
gPriorityABattleAnimSpriteCallbackDummy = SpriteCallbackDummy + 1;
]=])

add_linker_absolute_bindings("roamer" [=[
]=])

add_linker_absolute_bindings("load save" [=[
]=])

add_linker_absolute_bindings("rotating gate" [=[
]=])

add_linker_absolute_bindings("item menu icons" [=[
]=])

add_linker_absolute_bindings("Bulk358" [=[
sGpuRegBuffer = 0x03000818;
sGpuRegWaitingList = 0x03000878;
sGpuRegBufferLocked = 0x030008D8;
sShouldSyncRegIE = 0x030008D9;
sRegIE = 0x030008DA;
gSaveFileStatus = 0x03005F50;
]=])

add_linker_absolute_bindings("Batch360" [=[
gTextFlags = 0x030030B4;
gFieldCallback2 = 0x03005B10;
EventScript_UseStrength = 0x08256797;
gBattleResults = 0x03005A70;
gFieldCallback = 0x03005B0C;
gPokeblockNames = 0x08592078;
]=])

add_linker_absolute_bindings("Batch363V5" [=[
sSaveLocationPokeCenterList = 0x085DFC74;
sSaveLocationReloadLocList = 0x085DFCC2;
sEmptyMapList = 0x085DFCC6;
gBirchDexRatingText_LessThan10 = 0x08262E5F;
gBirchDexRatingText_LessThan20 = 0x08262E81;
gBirchDexRatingText_LessThan30 = 0x08262EA6;
gBirchDexRatingText_LessThan40 = 0x08262ECF;
gBirchDexRatingText_LessThan50 = 0x08262EF5;
gBirchDexRatingText_LessThan60 = 0x08262F18;
gBirchDexRatingText_LessThan70 = 0x08262F3F;
gBirchDexRatingText_LessThan80 = 0x08262F61;
gBirchDexRatingText_LessThan90 = 0x08262F8A;
gBirchDexRatingText_LessThan100 = 0x08262FAD;
gBirchDexRatingText_LessThan110 = 0x08262FE1;
gBirchDexRatingText_LessThan120 = 0x0826300C;
gBirchDexRatingText_LessThan130 = 0x08263032;
gBirchDexRatingText_LessThan140 = 0x08263050;
gBirchDexRatingText_LessThan150 = 0x08263072;
gBirchDexRatingText_LessThan160 = 0x08263095;
gBirchDexRatingText_LessThan170 = 0x082630C7;
gBirchDexRatingText_LessThan180 = 0x082630F0;
gBirchDexRatingText_LessThan190 = 0x0826310C;
gBirchDexRatingText_LessThan200 = 0x0826312D;
gBirchDexRatingText_DexCompleted = 0x0826314F;
]=])

add_linker_absolute_bindings("Batch366" [=[
sUnionRoomObjGfxIds = 0x082C2B7C;
sUnionRoomPlayerCoords = 0x082C2B90;
sUnionRoomGroupOffsets = 0x082C2BB0;
sUnionRoomAssertFile = 0x082C2BDC;
sUnionRoomAssertExpr = 0x082C2BF0;
sUnionRoomLocalIds = 0x082C2BC4;
sMEventNewsAssertFile = 0x082C5050;
sMEventNewsAssertExpr = 0x082C5060;
]=])


add_linker_absolute_bindings("Batch372" [=[

]=])

# BEGIN MATCHING AGBCC BLIT HYBRID BATCH382
string(CONCAT BLIT_NEW_PLACEMENT
    "${C_BUILD_DIR}/blit_wrapper.o(.text);")
replace_linker_text_placement(
    blit
    "${BLIT_NEW_PLACEMENT}"
    "Batch382 blit")
# END MATCHING AGBCC BLIT HYBRID BATCH382

# BEGIN MATCHING AGBCC MOSSDEEP GYM ROTATING TILE BATCH2193
string(CONCAT MOSSDEEP_GYM_NEW_PLACEMENT
    "${C_BUILD_DIR}/mossdeep_gym.o(.text);\n"
    "        ${C_BUILD_DIR}/mossdeep_gym_move_events.o(.text);\n"
    "        ${C_BUILD_DIR}/mossdeep_gym_turn_events.o(.text);\n"
    "        ${C_BUILD_DIR}/mossdeep_gym_add_event_object.o(.text);\n"
    "        ${C_BUILD_DIR}/mossdeep_gym_turn_unsaved_rotating_tile_object.o(.text);")
replace_linker_text_placement(
    mossdeep_gym
    "${MOSSDEEP_GYM_NEW_PLACEMENT}"
    "Batch2193 Mossdeep Gym rotating tile C")
# END MATCHING AGBCC MOSSDEEP GYM ROTATING TILE BATCH2193

# BEGIN MATCHING AGBCC CONFETTI UTIL BATCH2183
replace_linker_text_placement(
    palette_confetti_util
    "${C_BUILD_DIR}/confetti_util.o(.text);"
    "Batch2183 confetti util")
# END MATCHING AGBCC CONFETTI UTIL BATCH2183

# BEGIN MATCHING AGBCC MYSTERY GIFT LINK HYBRID BATCH385
string(CONCAT MYSTERY_GIFT_LINK_NEW_PLACEMENT
    "${ASM_BUILD_DIR}/mystery_gift_link_srv_recv.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_srv_send.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_srv_init.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_init_send.o(.text);\n"
    "        ${C_BUILD_DIR}/mystery_gift_link_init_recv.o(.text);\n"
    "        ${C_BUILD_DIR}/mystery_gift_link_recv_block.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_has_received.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_reset_recv.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_receive_func.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_send_func.o(.text);")
replace_linker_text_placement(
    mystery_gift_link
    "${MYSTERY_GIFT_LINK_NEW_PLACEMENT}"
    "Batch385 mystery gift link")
# END MATCHING AGBCC MYSTERY GIFT LINK HYBRID BATCH385

# BEGIN MATCHING AGBCC MYSTERY GIFT CLIENT HYBRID BATCH386
string(CONCAT MYSTERY_GIFT_CLIENT_NEW_PLACEMENT
    "${C_BUILD_DIR}/mystery_gift_client_do_init.o(.text);\n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        ")
replace_linker_text_placement(
    mystery_gift_client
    "${MYSTERY_GIFT_CLIENT_NEW_PLACEMENT}"
    "Batch386 mystery gift client")
# END MATCHING AGBCC MYSTERY GIFT CLIENT HYBRID BATCH386

# BEGIN MATCHING AGBCC DIPLOMA REMAINING TWO C BATCH2198
string(CONCAT DIPLOMA_NEW_PLACEMENT
    "${ASM_BUILD_DIR}/diploma_vblank.o(.text);\n"
    "        ${C_BUILD_DIR}/diploma_setup_clear_save_data_screen.o(.text);\n"
    "        ${C_BUILD_DIR}/diploma_fade_and_do_reset.o(.text);\n"
    "        ${C_BUILD_DIR}/diploma_init_clear_save_data_screen_windows.o(.text);")
replace_linker_text_placement(
    diploma
    "${DIPLOMA_NEW_PLACEMENT}"
    "Batch2198 diploma remaining two C")
# END MATCHING AGBCC DIPLOMA REMAINING TWO C BATCH2198

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_1 BATCH388
string(CONCAT MYSTERY_GIFT_SERVER_BATCH388_PLACEMENT
    "${C_BUILD_DIR}/mystery_gift_server_prefix.o(.text);\n        \n        \n        \n"
    "        \n"
    "        \n"
    "        \n"
    "        \n"
    "        ")
replace_linker_text_placement(
    mystery_gift_server
    "${MYSTERY_GIFT_SERVER_BATCH388_PLACEMENT}"
    "Batch388 mystery gift server common_mainseq_1")
# END MATCHING AGBCC MYSTERY GIFT SERVER COMMON_MAINSEQ_1 BATCH388

# BEGIN MATCHING AGBCC EREADER UPDATE_TIMER BATCH389
string(CONCAT EREADER_SCREEN_BATCH389_PLACEMENT
    "${C_BUILD_DIR}/ereader_screen_load.o(.text);\n"
    "        \n"
    "        \n"
    "        \n"
    "        \n        \n        \n        \n        \n"
    "        \n"
    "        ")
replace_linker_text_placement(
    ereader_screen
    "${EREADER_SCREEN_BATCH389_PLACEMENT}"
    "Batch389 ereader UpdateTimer")
# END MATCHING AGBCC EREADER UPDATE_TIMER BATCH389
# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS MIDDLE C
string(CONCAT BATTLE_ANIM_MONS_MIDDLE_NEW_PLACEMENT
    "${ASM_BUILD_DIR}/battle_anim_mons_before_store_sprite_callback.o(.text);\\n"
    "        ${C_BUILD_DIR}/battle_anim_mons_middle.o(.text);\\n"
    "        ${C_BUILD_DIR}/battle_anim_mons_post_pointer_core.o(.text);\n        ${C_BUILD_DIR}/battle_anim_mons_priority_helpers.o(.text);\n        ${C_BUILD_DIR}/battle_anim_mons_create_additional_mon.o(.text);\n        ${C_BUILD_DIR}/battle_anim_mons_sprite_coord_utils.o(.text);\n        ${C_BUILD_DIR}/battle_anim_mons_linear_flicker_sparkle.o(.text);\n        ${C_BUILD_DIR}/battle_anim_mons_punch_trace.o(.text);\n        ${C_BUILD_DIR}/battle_anim_mons_weather_ball.o(.text);\n        ")
replace_linker_text_placement(
    battle_anim_mons
    "${BATTLE_ANIM_MONS_MIDDLE_NEW_PLACEMENT}"
    "Battle anim mons middle C")
# END MATCHING AGBCC BATTLE_ANIM_MONS MIDDLE C
# BEGIN MATCHING AGBCC EVENT_OBJECT SINGLE_MOVEMENT BATCH405
# Batch3120: interleave GetDirectionToFace at its original ASM position.
# Batch3117: interleave matching-C coordinate helpers at their original ASM positions.
string(CONCAT EVENT_OBJECT_SINGLE_MOVEMENT_NEW_PLACEMENT
    "${ASM_BUILD_DIR}/event_object_movement_before_direction_actions.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_clear_event_object.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_clear_all_event_objects.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_reset_event_objects.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_create_reflection_effect_sprites.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_first_inactive_event_object_id.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_event_object_id_by_local_id_and_map.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_try_get_event_object_id_by_local_id_and_map.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_event_object_id_by_xy.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_event_object_id_by_local_id_and_map_internal.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_event_object_id_by_local_id.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_init_event_object_state_from_template.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_unref_try_init_local_event_object.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_available_event_object_id.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_remove_event_object.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_remove_event_object_by_local_id_and_map.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_remove_event_object_internal.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_remove_all_event_objects_except_player.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_try_setup_event_object_sprite.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_try_spawn_event_object_template.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_spawn_special_event_object.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_spawn_special_event_object_parameterized.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_try_spawn_event_object.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_make_object_template_from_graphics_info.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_make_object_template_with_callback_index.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_make_sprite_template_from_object_event_template.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_add_pseudo_event_object.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_sprite_new.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_try_spawn_event_objects.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_remove_event_objects_outside_view.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_remove_event_object_if_outside_view.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_spawn_object_events_on_return_to_field.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_spawn_object_event_on_return_to_field.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_reset_object_event_fld_eff_data.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_player_avatar_event_object_id_and_object_id.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_event_object_set_graphics_id.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_event_object_set_graphics_id_by_local_id_and_map.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_event_object_turn.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_event_object_turn_by_local_id_and_map.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_player_object_turn.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_berry_tree_graphics.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_event_object_graphics_info.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_event_object_dynamic_graphics_id.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_npc_by_local_id_and_map_set_field_1_bit_x20.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_event_object_get_local_id_and_map.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_allow_object_at_pos_trigger_ground_effects.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_object_subpriority.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_reset_object_subpriority.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_object_event_sprite_pos_by_local_id_and_map.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_free_and_reserve_object_sprite_palettes.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_load_event_object_palette.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_unused_load_event_object_palette_set.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_load_sprite_palette_if_tag_exists.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_patch_object_palette.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_patch_object_palette_range.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_find_event_object_palette_index_by_tag.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_load_player_object_reflection_palette.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_load_special_object_reflection_palette.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_patch_object_palette_wrapper.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_increment_event_object_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_shift_event_object_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_event_object_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_move_event_object_to_map_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_try_move_event_object_to_map_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_shift_still_event_object_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_update_event_object_coords_for_camera_update.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_event_object_id_by_xyz.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_event_object_does_z_coord_match.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_update_event_objects_for_camera_update.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_add_camera_object.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_camera_object_callback_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_camera_object_control_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_copy_sprite.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_create_copy_sprite_at.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_event_object_direction.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_script_pointer_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_flag_id_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_trainer_type_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_berry_tree_id_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_template_lookup_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_base_template.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_template_override_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_override_secret_base_decoration.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_palette_helpers.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_none.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_wander_around.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_trainer_direction_helpers.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_look_around.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_wander_up_down.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_wander_left_right.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_face_direction_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_berry_tree_growth.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_face_direction_families.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_rotate_pair.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_back_and_forth.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_sequence_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_copy_player_core.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_copy_player_walk_slide_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_copy_player_jump_tail.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_copy_player_in_grass.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_disguise_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_buried_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_move_in_place_family.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_invisible_prefix.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_invisible_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_invisible_step2.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_clear_event_object_movement.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_direction_actions.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_step_anim_table.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_npc_apply_anim_looping.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_obj_npc_animation_step.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_direction_to_face.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_trainer_movement_type.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_ground_effect_deep_sand_tracks_helper.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_collision_in_direction.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_collision_remaining_prefix.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_is_metatile_directionally_impassable.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_does_object_collide.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_is_berry_tree_sparkling.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_coord_helpers.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_map_coords_from_sprite_pos.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_sprite_pos_to_map_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_sprite_pos_to_offset_map_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_event_object_moving_camera_offset.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_move_dest_coords.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_is_movement_overridden.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_is_held_movement_active.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_set_held_movement.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_force_set_held_movement.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_clear_held_movement_if_active.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_clear_held_movement.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_check_held_movement_status.o(.text);\n        ${C_BUILD_DIR}/event_object_clear_held_if_finished.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_after_clear_held_if_finished.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_direction_actions_standard.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_face_opposite_direction.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_direction_actions_acro.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_get_opposite_direction.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_facing_direction_pair.o(.text);
    ${C_BUILD_DIR}/event_object_movement_state_to_direction.o(.text);
    ${C_BUILD_DIR}/event_object_movement_exec_held_action.o(.text);
    ${C_BUILD_DIR}/event_object_movement_exec_single_action.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_set_single_movement.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_face_direction.o(.text);\n"
    "        ${C_BUILD_DIR}/event_object_movement_npc_apply_direction.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_do_go_anim.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_start_running_anim.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_ministep_stop_on_arrival.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_init_walk_slow_npc.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_init_walk_slow.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_update.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_up_left_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_up_left_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_up_right_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_up_right_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_down_left_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_down_left_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_down_right_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_diagonal_down_right_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_down_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_down_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_up_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_up_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_left_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_left_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_right_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_slow_right_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_up_left_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_up_left_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_up_right_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_up_right_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_down_left_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_down_left_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_down_right_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_diagonal_down_right_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_down_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_down_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_up_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_up_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_left_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_left_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_right_step0.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_walk_normal_right_step1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_init_jump.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_maybe_shadow_1.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_update_jump_anim.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_do_jump_anim_step.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_do_jump_special_anim_step.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_do_jump_anim.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_do_jump_special_anim.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_do_jump_in_place_anim.o(.text);\\n"
    "        ${C_BUILD_DIR}/event_object_movement_jump2_down_step0.o(.text);\\n${C_BUILD_DIR}/event_object_movement_jump2_down_step1.o(.text);\\n${C_BUILD_DIR}/event_object_movement_jump2_up_step0.o(.text);\\n${C_BUILD_DIR}/event_object_movement_jump2_up_step1.o(.text);\\n${C_BUILD_DIR}/event_object_movement_jump2_left_step0.o(.text);\\n${C_BUILD_DIR}/event_object_movement_jump2_left_step1.o(.text);\\n${C_BUILD_DIR}/event_object_movement_jump2_right_step0.o(.text);\\n${C_BUILD_DIR}/event_object_movement_jump2_right_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_init_movement_delay.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_delay_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_delay1_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_delay2_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_delay4_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_delay8_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_delay16_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_down_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_down_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_up_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_up_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_left_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_left_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_right_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fast_right_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_init_move_in_place.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_slow_step1.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_slow_down_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_slow_up_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_slow_left_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_slow_right_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_normal_down_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_normal_up_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_normal_left_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_normal_right_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fast_down_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fast_up_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fast_left_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fast_right_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fastest_down_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fastest_up_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fastest_left_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_in_place_fastest_right_step0.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_ride_water_current.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_walk_fastest.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_slide.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_player_run.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_start_sprite_anim.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_jump_special.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_face_player_lock.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_jump_regular.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_jump_in_place.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_jump_in_place_alternating.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_face_original_simple_flags.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_restore_animation_visibility.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_emotes.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_reveal_trainer.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_break_obstacles.o(.text);
        ${C_BUILD_DIR}/event_object_movement_fixed_priority.o(.text);
        ${C_BUILD_DIR}/event_object_movement_affine_anim.o(.text);
        ${C_BUILD_DIR}/event_object_movement_reflection_visibility.o(.text);
        ${C_BUILD_DIR}/event_object_movement_walk_down_start_affine.o(.text);
        ${C_BUILD_DIR}/event_object_movement_walk_down_affine.o(.text);
        ${C_BUILD_DIR}/event_object_movement_walk_left_affine.o(.text);
        ${C_BUILD_DIR}/event_object_movement_walk_right_affine.o(.text);
        ${C_BUILD_DIR}/event_object_movement_acro_wheelie_face_direction.o(.text);
        ${C_BUILD_DIR}/event_object_movement_acro_pop_end_unused.o(.text);
${C_BUILD_DIR}/event_object_movement_figure8.o(.text);
${C_BUILD_DIR}/event_object_movement_acro_wheelie_hop_jump.o(.text);
${C_BUILD_DIR}/event_object_movement_acro_wheelie_in_place_pop.o(.text);
${C_BUILD_DIR}/event_object_movement_acro_wheelie_move_end.o(.text);
${C_BUILD_DIR}/event_object_movement_levitate_anim_visibility.o(.text);
${C_BUILD_DIR}/event_object_movement_offscreen_sprite_visibility.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_prefix.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_ground_effect_flag_helpers.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_ground_effect_jump_landing.o(.text);
${C_BUILD_DIR}/event_object_movement_reflection_helpers.o(.text);
${C_BUILD_DIR}/event_object_movement_ledge_jump.o(.text);
${C_BUILD_DIR}/event_object_movement_long_grass_zcoord.o(.text);
${C_BUILD_DIR}/event_object_movement_subpriority_frontier.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_tall_long_grass.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_reflection_wrappers.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_track_dispatch.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_tracks_none.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_footprints_bike_tracks.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_ripple_puddle_sandheap.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_jump_family.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_short_grass_hot_springs.o(.text);
${C_BUILD_DIR}/event_object_movement_ground_effect_dispatch.o(.text);
        ${C_BUILD_DIR}/event_object_movement_freeze_unfreeze.o(.text);
        ${C_BUILD_DIR}/event_object_movement_ministep_steps.o(.text);
        ${C_BUILD_DIR}/event_object_movement_npc_ministep.o(.text);
        ${C_BUILD_DIR}/event_object_movement_figure8_offsets.o(.text);\n        ${C_BUILD_DIR}/event_object_init_figure8_sprite.o(.text);\n        ${C_BUILD_DIR}/event_object_movement_figure8_jump.o(.text);
        ${C_BUILD_DIR}/event_object_movement_delay_sprite_anim.o(.text);
        ${C_BUILD_DIR}/event_object_movement_visibility.o(.text);
        ${C_BUILD_DIR}/event_object_movement_virtual_objects.o(.text);
        ${C_BUILD_DIR}/event_object_movement_union_room_virtual_anim.o(.text);
        ${C_BUILD_DIR}/event_object_movement_field_effect_object_helpers.o(.text);
        ${C_BUILD_DIR}/event_object_movement_lock_anim.o(.text);
        ${C_BUILD_DIR}/event_object_movement_levitate_task.o(.text);
        ${C_BUILD_DIR}/event_object_movement_freeze_fly.o(.text);")
replace_linker_text_placement(
    event_object_movement
    "${EVENT_OBJECT_SINGLE_MOVEMENT_NEW_PLACEMENT}"
    "Batch405 EventObjectSetSingleMovement")
# END MATCHING AGBCC EVENT_OBJECT SINGLE_MOVEMENT BATCH405
# BEGIN MATCHING AGBCC FIELD_EFFECT POKEBALL_GLOW_EFFECT5 BATCH408
string(CONCAT FIELD_EFFECT_POKEBALL_GLOW_EFFECT5_NEW_PLACEMENT
    "${C_BUILD_DIR}/field_effect_script_interpreter.o(.text);
        ${C_BUILD_DIR}/field_effect_resource_active_list.o(.text);
        ${C_BUILD_DIR}/field_effect_trainer_mon_sprite.o(.text);
        ${C_BUILD_DIR}/field_effect_palette_rgb.o(.text);
        ${C_BUILD_DIR}/field_effect_pokecenter_hof.o(.text);
        ${C_BUILD_DIR}/field_effect_pokeball_glow.o(.text);\\n"
    "        ${C_BUILD_DIR}/field_effect_fly.o(.text);
        ${C_BUILD_DIR}/field_effect_fall_warp.o(.text);
${C_BUILD_DIR}/field_effect_escalator_warp.o(.text);
${C_BUILD_DIR}/field_effect_waterfall.o(.text);
${C_BUILD_DIR}/field_effect_dive.o(.text);
${C_BUILD_DIR}/field_effect_lavaridge_gym_b1f_warp.o(.text);
${C_BUILD_DIR}/field_effect_escape_rope.o(.text);
${C_BUILD_DIR}/field_effect_teleport_warp.o(.text);
${C_BUILD_DIR}/field_move_show_mon_outdoors.o(.text);
${C_BUILD_DIR}/field_effect_surf.o(.text);
${C_BUILD_DIR}/field_effect_rayquaza_spotlight_npc_fly_out.o(.text);
${C_BUILD_DIR}/field_effect_fly_out.o(.text);
${C_BUILD_DIR}/field_effect_deoxys_rock_destroy.o(.text);
")
replace_linker_text_placement(
    field_effect
    "${FIELD_EFFECT_POKEBALL_GLOW_EFFECT5_NEW_PLACEMENT}"
    "Batch408 PokeballGlowEffect_5")
# END MATCHING AGBCC FIELD_EFFECT POKEBALL_GLOW_EFFECT5 BATCH408
# BEGIN MATCHING AGBCC FIELD_EFFECT_HELPERS GET_SURF_BLOB_BOB_STATE BATCH409
string(CONCAT FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE_NEW_PLACEMENT
    "        ${C_BUILD_DIR}/field_effect_helpers.o(.text);\\n"
    "        \n        \n        ")
replace_linker_text_placement(
    field_effect_helpers
    "${FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE_NEW_PLACEMENT}"
    "Batch409 GetSurfBlob_BobState")
# END MATCHING AGBCC FIELD_EFFECT_HELPERS GET_SURF_BLOB_BOB_STATE BATCH409
# BEGIN MATCHING AGBCC FIELD_WEATHER CORE CONSOLIDATED
string(CONCAT FIELD_WEATHER_CORE_NEW_PLACEMENT
    "${C_BUILD_DIR}/field_weather.o(.text);")
replace_linker_text_placement(
    field_weather
    "${FIELD_WEATHER_CORE_NEW_PLACEMENT}"
    "field_weather core consolidated C owner")
# END MATCHING AGBCC FIELD_WEATHER CORE CONSOLIDATED
# BEGIN MATCHING AGBCC RECORD_MIXING STORE_PTR_IN_TASK_DATA BATCH413
string(CONCAT RECORD_MIXING_STORE_PTR_IN_TASK_DATA_NEW_PLACEMENT
    "        ${C_BUILD_DIR}/record_mixing.o(.text);\n        ${C_BUILD_DIR}/record_mixing_gift_item.o(.text);\n        ${C_BUILD_DIR}/record_mixing_player_hall_records.o(.text);\n        ${C_BUILD_DIR}/record_mixing_apprentice_saved.o(.text);\n        ${C_BUILD_DIR}/record_mixing_apprentice_hall.o(.text);\n        ${C_BUILD_DIR}/record_mixing_hall_records_fill.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_menu_input.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_post_input.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_driver.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_driver_param.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_driver_text.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_signed_number.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_pan.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_pan_input.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_task_init.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_pan_text.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_gpu.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_core_helpers.o(.text);\n        ${C_BUILD_DIR}/record_mixing_sound_check_window_helpers.o(.text);")
replace_linker_text_placement(
    record_mixing
    "${RECORD_MIXING_STORE_PTR_IN_TASK_DATA_NEW_PLACEMENT}"
    "Batch413 StorePtrInTaskData")
# END MATCHING AGBCC RECORD_MIXING STORE_PTR_IN_TASK_DATA BATCH413
# BEGIN MATCHING AGBCC SCRIPT CORE UNIT
string(CONCAT SCRIPT_CORE_NEW_PLACEMENT
    "${C_BUILD_DIR}/script.o(.text);")
replace_linker_text_placement(
    script
    "${SCRIPT_CORE_NEW_PLACEMENT}"
    "script core consolidated unit")
# END MATCHING AGBCC SCRIPT CORE UNIT
# BEGIN MATCHING AGBCC BATTLE_GFX_SFX_UTIL FULL C OWNER
string(CONCAT BATTLE_GFX_SFX_UTIL_FULL_C_OWNER_NEW_PLACEMENT
    "${C_BUILD_DIR}/battle_gfx_sfx_util.o(.text);")
replace_linker_text_placement(
    battle_gfx_sfx_util
    "${BATTLE_GFX_SFX_UTIL_FULL_C_OWNER_NEW_PLACEMENT}"
    "battle_gfx_sfx_util full C owner")
# END MATCHING AGBCC BATTLE_GFX_SFX_UTIL FULL C OWNER
# BEGIN MATCHING AGBCC CONTEST GET_STAR_TILE_OFFSET BATCH425
string(CONCAT CONTEST_GET_STAR_TILE_OFFSET_NEW_PLACEMENT
    "${ASM_BUILD_DIR}/contest_before_get_star_tile_offset.o(.text);\\n"
    "        ${C_BUILD_DIR}/contest_get_star_tile_offset.o(.text);\\n"
    "        ${ASM_BUILD_DIR}/contest_after_get_star_tile_offset.o(.text);")
replace_linker_text_placement(
    contest
    "${CONTEST_GET_STAR_TILE_OFFSET_NEW_PLACEMENT}"
    "Batch425 GetStarTileOffset")
# END MATCHING AGBCC CONTEST GET_STAR_TILE_OFFSET BATCH425
# BEGIN MATCHING AGBCC MYSTERY_GIFT_MENU GET_MYSTERY_GIFT_BASE_BLOCK BATCH426
string(CONCAT MYSTERY_GIFT_MENU_GET_MYSTERY_GIFT_BASE_BLOCK_NEW_PLACEMENT
    "${ASM_BUILD_DIR}/mystery_gift_menu_before_get_base_block.o(.text);\\n"
    "        ${C_BUILD_DIR}/mystery_gift_menu_get_base_block.o(.text);\\n"
    "")
replace_linker_text_placement(
    mystery_gift_menu
    "${MYSTERY_GIFT_MENU_GET_MYSTERY_GIFT_BASE_BLOCK_NEW_PLACEMENT}"
    "Batch426 GetMysteryGiftBaseBlock")
# END MATCHING AGBCC MYSTERY_GIFT_MENU GET_MYSTERY_GIFT_BASE_BLOCK BATCH426
# BEGIN FIELD_CAMERA_C_OWNER
replace_linker_text_placement(
    field_camera
    "${C_BUILD_DIR}/field_camera.o(.text);"
    "Field camera C owner")
# END FIELD_CAMERA_C_OWNER

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER FIRST_NONNULL_ELSE_SECOND BATCH433
# Batch427 before-ASM refined into before/C/after around first-nonnull helper.
# END MATCHING AGBCC MYSTERY GIFT SERVER FIRST_NONNULL_ELSE_SECOND BATCH433

# BEGIN MATCHING AGBCC MYSTERY GIFT SERVER COMPARE_POINTERS BATCH434
# Batch433 trailing target-only ASM replaced directly by compare-pointers C.
# END MATCHING AGBCC MYSTERY GIFT SERVER COMPARE_POINTERS BATCH434
# BEGIN MATCHING AGBCC WALDA_PHRASE GET_SET_HELPERS BATCH437_V2
string(CONCAT WALDA_PHRASE_GET_SET_NEW_PLACEMENT
    "${C_BUILD_DIR}/walda_phrase_prefix.o(.text);
"
    "
"
    "        ${C_BUILD_DIR}/contest_link_util.o(.text);")
replace_linker_text_placement(
    walda_phrase
    "${WALDA_PHRASE_GET_SET_NEW_PLACEMENT}"
    "Batch437 v2 walda phrase Get/Set helpers")
# END MATCHING AGBCC WALDA_PHRASE GET_SET_HELPERS BATCH437_V2


# BEGIN MATCHING AGBCC CONTEST LINK UTIL COMPLETE BATCH2104
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/contest_link_util.o(.text);"
    _BATCH2104_CONTEST_LINK_UTIL_STALE_POS)
if(_BATCH2104_CONTEST_LINK_UTIL_STALE_POS EQUAL -1)
    message(FATAL_ERROR
        "batch2104 expected stale contest_link_util ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/contest_link_util.o(.text);"
    ""
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC CONTEST LINK UTIL COMPLETE BATCH2104

# BEGIN MATCHING AGBCC EVENT_OBJECT DIRECTION_ACTIONS BATCH439
# Batch405 before ASM refined into before / grouped C / after; downstream C/ASM placements stay intact.
# END MATCHING AGBCC EVENT_OBJECT DIRECTION_ACTIONS BATCH439

# BEGIN MATCHING AGBCC UNION ROOM RFU LISTENER HELPERS BATCH4413
string(CONCAT UNION_ROOM_PARTNER_TRAINER_CARD_NEW_PLACEMENT
    "${C_BUILD_DIR}/union_room_common_prelude.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_link_leader.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_join_group.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_activity_trade.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_mystery_gift.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_common_runtime.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_player_list_buffer_copy.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_task_run.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_contact_packet_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_init_helpers.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_player_search_helpers.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_rfu_listeners.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_common_ui_helpers.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_trade_board_ui_helpers.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_remaining_common_helpers.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_start_script_interaction.o(.text);")
replace_linker_text_placement(
    union_room
    "${UNION_ROOM_PARTNER_TRAINER_CARD_NEW_PLACEMENT}"
    "Batch4413 Union Room RFU listener helpers and existing C suffix")
# END MATCHING AGBCC UNION ROOM RFU LISTENER HELPERS BATCH4413
# SUB706 inserts StartScriptInteraction C and the remaining union_room suffix before SUB705 C.

# BEGIN MATCHING AGBCC SCANLINE EFFECT CORE BATCH771
string(CONCAT SCANLINE_EFFECT_CORE_NEW_PLACEMENT
    "${C_BUILD_DIR}/scanline_effect.o(.text);\n"
    "        ${C_BUILD_DIR}/option_menu_settings.o(.text);")
replace_linker_text_placement(
    scanline_effect
    "${SCANLINE_EFFECT_CORE_NEW_PLACEMENT}"
    "Batch771 scanline effect core")
# END MATCHING AGBCC SCANLINE EFFECT CORE BATCH771

# BEGIN MATCHING AGBCC POKEDEX FULL C LINKER LAYOUT
string(CONCAT POKEDEX_FULL_C_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokedex.o(.text);")
replace_linker_text_placement(
    pokedex
    "${POKEDEX_FULL_C_NEW_PLACEMENT}"
    "Pokedex full C")
# END MATCHING AGBCC POKEDEX FULL C LINKER LAYOUT

# BEGIN MATCHING AGBCC POKEMON STORAGE FIRST49
string(CONCAT POKEMON_STORAGE_FIRST49_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);")
replace_linker_text_placement(
    pokemon_storage_system
    "${POKEMON_STORAGE_FIRST49_NEW_PLACEMENT}"
    "Pokemon storage first49 matching C")
# END MATCHING AGBCC POKEMON STORAGE FIRST49

# BATCH1676_LOTTERY_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/lottery_corner.o(.text);"
    _BATCH1676_LOTTERY_POS)
if(_BATCH1676_LOTTERY_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1676 expected linker selector missing: ${ASM_BUILD_DIR}/lottery_corner.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/lottery_corner.o(.text);"
    "${C_BUILD_DIR}/lottery_corner.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1676_LOTTERY_OBJECT_REPLACEMENT

# BATCH1676_DIPLOMA_SHOW_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/diploma_show.o(.text);"
    _BATCH1676_DIPLOMA_SHOW_POS)
if(_BATCH1676_DIPLOMA_SHOW_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1676 expected linker selector missing: ${ASM_BUILD_DIR}/diploma_show.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/diploma_show.o(.text);"
    "${C_BUILD_DIR}/diploma_show.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1676_DIPLOMA_SHOW_OBJECT_REPLACEMENT

# BATCH1723_DIPLOMA_VBLANK_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/diploma_vblank.o(.text);"
    _BATCH1723_DIPLOMA_VBLANK_POS)
if(_BATCH1723_DIPLOMA_VBLANK_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1723 expected linker selector missing: ${ASM_BUILD_DIR}/diploma_vblank.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/diploma_vblank.o(.text);"
    "${C_BUILD_DIR}/diploma_vblank.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1723_DIPLOMA_VBLANK_OBJECT_REPLACEMENT

# BATCH1682_TRADER_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/trader.o(.text);"
    _BATCH1682_TRADER_POS)
if(_BATCH1682_TRADER_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1682 expected linker selector missing: ${ASM_BUILD_DIR}/trader.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/trader.o(.text);"
    "${C_BUILD_DIR}/trader.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1682_TRADER_OBJECT_REPLACEMENT

# BATCH1686_SCRIPT_MOVEMENT_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/script_movement.o(.text);"
    _BATCH1686_SCRIPT_MOVEMENT_POS)
if(_BATCH1686_SCRIPT_MOVEMENT_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1686 expected linker selector missing: ${ASM_BUILD_DIR}/script_movement.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/script_movement.o(.text);"
    "${C_BUILD_DIR}/script_movement.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1686_SCRIPT_MOVEMENT_OBJECT_REPLACEMENT

# BATCH1692_DRAGON_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/dragon.o(.text);"
    _BATCH1692_DRAGON_POS)
if(_BATCH1692_DRAGON_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1692 expected linker selector missing: ${ASM_BUILD_DIR}/dragon.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/dragon.o(.text);"
    "${C_BUILD_DIR}/battle_anim_dragon.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1692_DRAGON_OBJECT_REPLACEMENT

# BATCH1692_BUG_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/bug.o(.text);"
    _BATCH1692_BUG_POS)
if(_BATCH1692_BUG_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1692 expected linker selector missing: ${ASM_BUILD_DIR}/bug.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/bug.o(.text);"
    "${C_BUILD_DIR}/battle_anim_bug.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1692_BUG_OBJECT_REPLACEMENT

# BATCH1697_BRAILLE_PUZZLES_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/braille_puzzles.o(.text);"
    _BATCH1697_BRAILLE_PUZZLES_POS)
if(_BATCH1697_BRAILLE_PUZZLES_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1697 expected linker selector missing: ${ASM_BUILD_DIR}/braille_puzzles.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/braille_puzzles.o(.text);"
    "${C_BUILD_DIR}/braille_puzzles.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1697_BRAILLE_PUZZLES_OBJECT_REPLACEMENT

# BATCH1699_MAIL_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/mail.o(.text);"
    _BATCH1699_MAIL_POS)
if(_BATCH1699_MAIL_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1699 expected linker selector missing: ${ASM_BUILD_DIR}/mail.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/mail.o(.text);"
    "${C_BUILD_DIR}/mail.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1699_MAIL_OBJECT_REPLACEMENT

# BATCH1704_RESHOW_BATTLE_SCREEN_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/reshow_battle_screen.o(.text);"
    _BATCH1704_RESHOW_BATTLE_SCREEN_POS)
if(_BATCH1704_RESHOW_BATTLE_SCREEN_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1704 expected linker selector missing: ${ASM_BUILD_DIR}/reshow_battle_screen.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/reshow_battle_screen.o(.text);"
    "${C_BUILD_DIR}/reshow_battle_screen.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1704_RESHOW_BATTLE_SCREEN_OBJECT_REPLACEMENT

# BATCH1707_FIELD_SPECIAL_SCENE_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/field_special_scene.o(.text);"
    _BATCH1707_FIELD_SPECIAL_SCENE_POS)
if(_BATCH1707_FIELD_SPECIAL_SCENE_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1707 expected linker selector missing: ${ASM_BUILD_DIR}/field_special_scene.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/field_special_scene.o(.text);"
    "${C_BUILD_DIR}/field_special_scene.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1707_FIELD_SPECIAL_SCENE_OBJECT_REPLACEMENT

# BATCH1710_MYSTERY_GIFT_LINK_WHOLE_OWNER
string(CONCAT _BATCH1710_MG_OLD
    "        ${ASM_BUILD_DIR}/mystery_gift_link_srv_recv.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_srv_send.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_srv_init.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_init_send.o(.text);\n"
    "        ${C_BUILD_DIR}/mystery_gift_link_init_recv.o(.text);\n"
    "        ${C_BUILD_DIR}/mystery_gift_link_recv_block.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_has_received.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_reset_recv.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_receive_func.o(.text);\n"
    "        ${ASM_BUILD_DIR}/mystery_gift_link_send_func.o(.text);\n")
set(_BATCH1710_MG_NEW
    "        ${C_BUILD_DIR}/mystery_gift_link.o(.text);\n")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${_BATCH1710_MG_OLD}"
    _BATCH1710_MG_POS)
if(_BATCH1710_MG_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1710 expected contiguous Mystery Gift link selector family missing")
endif()
string(REPLACE
    "${_BATCH1710_MG_OLD}"
    "${_BATCH1710_MG_NEW}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1710_MYSTERY_GIFT_LINK_WHOLE_OWNER

# BATCH1731_FLDEFF_FLASH_OBJECT_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/fldeff_flash.o(.text);"
    _BATCH1731_FLDEFF_FLASH_POS)
if(_BATCH1731_FLDEFF_FLASH_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1731 expected linker selector missing: ${ASM_BUILD_DIR}/fldeff_flash.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_flash.o(.text);"
    "${C_BUILD_DIR}/fldeff_flash.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1731_FLDEFF_FLASH_OBJECT_REPLACEMENT

# BATCH1736_FIELD_POISON_PREFIX_REPLACEMENT
string(CONCAT BATCH1736_FIELD_POISON_NEW_PLACEMENT
    "${C_BUILD_DIR}/field_poison.o(.text);\n"
    "        ${ASM_BUILD_DIR}/field_poison_size_ribbon_suffix.o(.text);")
replace_linker_text_placement(
    field_poison
    "${BATCH1736_FIELD_POISON_NEW_PLACEMENT}"
    "Batch1736 field_poison poison/whiteout prefix")
# END BATCH1736_FIELD_POISON_PREFIX_REPLACEMENT

# BATCH1741_POKEMON_SIZE_RECORD_SECOND_SPLIT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/field_poison_size_ribbon_suffix.o(.text);"
    _BATCH1741_SIZE_RIBBON_POS)
if(_BATCH1741_SIZE_RIBBON_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1741 expected current size/ribbon selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/field_poison_size_ribbon_suffix.o(.text);"
    "${C_BUILD_DIR}/pokemon_size_record.o(.text);\n        ${ASM_BUILD_DIR}/give_gift_ribbon_to_party.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1741_POKEMON_SIZE_RECORD_SECOND_SPLIT

# BATCH1745_GIVE_GIFT_RIBBON_TO_PARTY_C_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/give_gift_ribbon_to_party.o(.text);"
    _BATCH1745_GIFT_RIBBON_POS)
if(_BATCH1745_GIFT_RIBBON_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1745 expected give_gift_ribbon_to_party ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/give_gift_ribbon_to_party.o(.text);"
    "${C_BUILD_DIR}/give_gift_ribbon_to_party.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1745_GIVE_GIFT_RIBBON_TO_PARTY_C_REPLACEMENT

# BATCH1749_DEWFORD_TREND_C_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/dewford_trend.o(.text);"
    _BATCH1749_DEWFORD_POS)
if(_BATCH1749_DEWFORD_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1749 expected dewford_trend ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/dewford_trend.o(.text);"
    "${C_BUILD_DIR}/dewford_trend.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1749_DEWFORD_TREND_C_REPLACEMENT

# BATCH1757_BATTLE_ANIM_STATUS_FLASHING_CIRCLE_PREFIX
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/battle_anim_status_effects.o(.text);"
    _BATCH1757_STATUS_POS)
if(_BATCH1757_STATUS_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1757 expected battle_anim_status_effects ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/battle_anim_status_effects.o(.text);"
    "${C_BUILD_DIR}/battle_anim_status_effects_flashing_circle.o(.text);\n        ${ASM_BUILD_DIR}/battle_anim_status_effects_frozen_stats_status_suffix.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1757_BATTLE_ANIM_STATUS_FLASHING_CIRCLE_PREFIX

# BATCH1760_BATTLE_ANIM_STATUS_FROZEN_ICE_CUBE_SPLIT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/battle_anim_status_effects_frozen_stats_status_suffix.o(.text);"
    _BATCH1760_FROZEN_POS)
if(_BATCH1760_FROZEN_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1760 expected frozen/stats/status ASM suffix selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/battle_anim_status_effects_frozen_stats_status_suffix.o(.text);"
    "${C_BUILD_DIR}/battle_anim_status_effects_frozen_ice_cube.o(.text);\n        ${ASM_BUILD_DIR}/battle_anim_status_effects_stats_status_suffix.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1760_BATTLE_ANIM_STATUS_FROZEN_ICE_CUBE_SPLIT

# BATCH1763_BATTLE_ANIM_STATUS_STATS_CHANGE_SPLIT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/battle_anim_status_effects_stats_status_suffix.o(.text);"
    _BATCH1763_STATS_POS)
if(_BATCH1763_STATS_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1763 expected Stats/Status ASM suffix selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/battle_anim_status_effects_stats_status_suffix.o(.text);"
    "${C_BUILD_DIR}/battle_anim_status_effects_stats_change.o(.text);\n        ${ASM_BUILD_DIR}/battle_anim_status_effects_status_launcher_suffix.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1763_BATTLE_ANIM_STATUS_STATS_CHANGE_SPLIT

# BATCH1766_BATTLE_ANIM_STATUS_LAUNCHER_FULL_C
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/battle_anim_status_effects_status_launcher_suffix.o(.text);"
    _BATCH1766_STATUS_POS)
if(_BATCH1766_STATUS_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1766 expected status-launcher ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/battle_anim_status_effects_status_launcher_suffix.o(.text);"
    "${C_BUILD_DIR}/battle_anim_status_effects_status_launcher.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1766_BATTLE_ANIM_STATUS_LAUNCHER_FULL_C

# BATCH1769_MON_MARKINGS_MENU_TILE_BUFFER_SPLIT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/mon_markings.o(.text);"
    _BATCH1769_MON_MARKINGS_POS)
if(_BATCH1769_MON_MARKINGS_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1769 expected mon_markings ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/mon_markings.o(.text);"
    "${C_BUILD_DIR}/mon_markings_menu_tile_buffer.o(.text);\n        ${ASM_BUILD_DIR}/mon_markings_menu_interaction_sprite_suffix.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1769_MON_MARKINGS_MENU_TILE_BUFFER_SPLIT

# BATCH1771_MON_MARKINGS_MENU_INTERACTION_SPLIT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/mon_markings_menu_interaction_sprite_suffix.o(.text);"
    _BATCH1771_MON_MARKINGS_INTERACTION_POS)
if(_BATCH1771_MON_MARKINGS_INTERACTION_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1771 expected current mon_markings interaction/sprite ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/mon_markings_menu_interaction_sprite_suffix.o(.text);"
    "${C_BUILD_DIR}/mon_markings_menu_interaction.o(.text);\n        ${ASM_BUILD_DIR}/mon_markings_sprite_suffix.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1771_MON_MARKINGS_MENU_INTERACTION_SPLIT

# BATCH1773_MON_MARKINGS_SPRITE_HELPERS_SPLIT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/mon_markings_sprite_suffix.o(.text);"
    _BATCH1773_MON_MARKINGS_SPRITE_POS)
if(_BATCH1773_MON_MARKINGS_SPRITE_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1773 expected mon_markings sprite ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/mon_markings_sprite_suffix.o(.text);"
    "${ASM_BUILD_DIR}/mon_markings_menu_sprites_only.o(.text);\n        ${C_BUILD_DIR}/mon_markings_sprite_helpers.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1773_MON_MARKINGS_SPRITE_HELPERS_SPLIT

# BATCH1775_MON_MARKINGS_MENU_SPRITES_FULL_C
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/mon_markings_menu_sprites_only.o(.text);"
    _BATCH1775_MON_MARKINGS_MENU_SPRITES_POS)
if(_BATCH1775_MON_MARKINGS_MENU_SPRITES_POS EQUAL -1)
    message(FATAL_ERROR
        "batch1775 expected final mon_markings menu-sprites ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/mon_markings_menu_sprites_only.o(.text);"
    "${C_BUILD_DIR}/mon_markings_menu_sprites.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH1775_MON_MARKINGS_MENU_SPRITES_FULL_C

# Pokedex cry screen unified functional translation unit.
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/pokedex_cry_screen.o(.text);"
    _POKEDEX_CRY_SCREEN_UNIFIED_POS)
if(_POKEDEX_CRY_SCREEN_UNIFIED_POS EQUAL -1)
    message(FATAL_ERROR
        "expected original pokedex_cry_screen ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/pokedex_cry_screen.o(.text);"
    "${C_BUILD_DIR}/pokedex_cry_screen.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

# Pokedex area screen functional translation unit.
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/pokedex_area_screen.o(.text);"
    _POKEDEX_AREA_SCREEN_FUNCTIONAL_TU_POS)
if(_POKEDEX_AREA_SCREEN_FUNCTIONAL_TU_POS EQUAL -1)
    message(FATAL_ERROR
        "expected original pokedex_area_screen ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/pokedex_area_screen.o(.text);"
    "${C_BUILD_DIR}/pokedex_area_screen.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

# BEGIN MATCHING AGBCC ROULETTE LIFECYCLE BATCH2022B
string(CONCAT ROULETTE_LIFECYCLE_NEW_PLACEMENT
    "${C_BUILD_DIR}/roulette.o(.text);")
replace_linker_text_placement(
    roulette
    "${ROULETTE_LIFECYCLE_NEW_PLACEMENT}"
    "Batch2022b Roulette lifecycle prefix")
# END MATCHING AGBCC ROULETTE LIFECYCLE BATCH2022B

# BATCH2113_BRAILLE_MULTIBOOT_CANONICAL_OWNER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/font6_text_util.o(.text);"
    _BATCH2113_FONT6_POS)
if(_BATCH2113_FONT6_POS EQUAL -1)
    message(FATAL_ERROR
        "batch2113 expected linker selector missing: ${ASM_BUILD_DIR}/font6_text_util.o(.text);")
endif()
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/multiboot.o(.text);"
    _BATCH2113_MULTIBOOT_POS)
if(_BATCH2113_MULTIBOOT_POS EQUAL -1)
    message(FATAL_ERROR
        "batch2113 expected linker selector missing: ${ASM_BUILD_DIR}/multiboot.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/font6_text_util.o(.text);"
    "${C_BUILD_DIR}/braille.o(.text);
        ${C_BUILD_DIR}/multiboot.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/multiboot.o(.text);"
    ""
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2113_BRAILLE_MULTIBOOT_CANONICAL_OWNER_REPLACEMENT

# MIRAGE_TOWER_FULL_C_OWNER_BERRY_FIX
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/mirage_tower.o(.text);"
    _MIRAGE_TOWER_FULL_ASM_POS)
if(_MIRAGE_TOWER_FULL_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected Mirage Tower ASM linker selector missing: ${ASM_BUILD_DIR}/mirage_tower.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/mirage_tower.o(.text);"
    "${C_BUILD_DIR}/mirage_tower.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/berry_fix_program.o(.text);"
    _BERRY_FIX_FULL_C_POS)
if(_BERRY_FIX_FULL_C_POS EQUAL -1)
    message(FATAL_ERROR
        "expected Berry Fix ASM linker selector missing: ${ASM_BUILD_DIR}/berry_fix_program.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/berry_fix_program.o(.text);"
    "${C_BUILD_DIR}/berry_fix_program.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MIRAGE_TOWER_FULL_C_OWNER_BERRY_FIX

# BATCH2129_BATTLE_TENT_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/battle_tent.o(.text);"
    _BATTLE_TENT_FULL_ASM_POS)
if(_BATTLE_TENT_FULL_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected Battle Tent ASM linker selector missing: ${ASM_BUILD_DIR}/battle_tent.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/battle_tent.o(.text);"
    "${C_BUILD_DIR}/battle_tent.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2129_BATTLE_TENT_LINKER_REPLACEMENT

# BATCH2135_TITLE_SCREEN_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/title_screen.o(.text);"
    _TITLE_SCREEN_FULL_ASM_POS)
if(_TITLE_SCREEN_FULL_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected Title Screen ASM linker selector missing: ${ASM_BUILD_DIR}/title_screen.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/title_screen.o(.text);"
    "${C_BUILD_DIR}/title_screen.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2135_TITLE_SCREEN_LINKER_REPLACEMENT

# BATCH2139_SIIRTC_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/siirtc.o(.text);"
    _SIIRTC_FULL_ASM_POS)
if(_SIIRTC_FULL_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected SIIRTC ASM linker selector missing: ${ASM_BUILD_DIR}/siirtc.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/siirtc.o(.text);"
    "${C_BUILD_DIR}/siirtc.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2139_SIIRTC_LINKER_REPLACEMENT

# BATCH2143_LIBRFU_INTR_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/librfu_intr.o(.text);"
    _LIBRFU_INTR_FULL_ASM_POS)
if(_LIBRFU_INTR_FULL_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected librfu_intr ASM linker selector missing: ${ASM_BUILD_DIR}/librfu_intr.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/librfu_intr.o(.text);"
    "${C_BUILD_DIR}/librfu_intr.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2143_LIBRFU_INTR_LINKER_REPLACEMENT

# BATCH2147_AGB_FLASH_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/agb_flash.o(.text);"
    _AGB_FLASH_FULL_ASM_POS)
if(_AGB_FLASH_FULL_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected agb_flash ASM linker selector missing: ${ASM_BUILD_DIR}/agb_flash.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/agb_flash.o(.text);"
    "${C_BUILD_DIR}/agb_flash.o(.text);
        ${C_BUILD_DIR}/agb_flash_1m.o(.text);
        ${C_BUILD_DIR}/agb_flash_mx.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2147_AGB_FLASH_LINKER_REPLACEMENT

# BATCH2150_LIBRFU_SIO32ID_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/librfu.o(.text);"
    _LIBRFU_SIO32ID_ASM_POS)
if(_LIBRFU_SIO32ID_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected librfu ASM linker selector missing: ${ASM_BUILD_DIR}/librfu.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/librfu.o(.text);"
    "${C_BUILD_DIR}/librfu_sio32id.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2150_LIBRFU_SIO32ID_LINKER_REPLACEMENT

# BATCH2156_LIBISAGBPRN_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/libisagbprn.o(.text);"
    _LIBISAGBPRN_ASM_POS)
if(_LIBISAGBPRN_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected libisagbprn ASM linker selector missing: ${ASM_BUILD_DIR}/libisagbprn.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/libisagbprn.o(.text);"
    "${C_BUILD_DIR}/libisagbprn.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2156_LIBISAGBPRN_LINKER_REPLACEMENT

# BATCH2159_DECOMPRESS_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/decompress.o(.text);"
    _DECOMPRESS_ASM_POS)
if(_DECOMPRESS_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected decompress ASM linker selector missing: ${ASM_BUILD_DIR}/decompress.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/decompress.o(.text);"
    "${C_BUILD_DIR}/decompress.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2159_DECOMPRESS_LINKER_REPLACEMENT

# BATCH2162_RTC_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/rtc.o(.text);"
    _RTC_ASM_POS)
if(_RTC_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected rtc ASM linker selector missing: ${ASM_BUILD_DIR}/rtc.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/rtc.o(.text);"
    "${C_BUILD_DIR}/rtc.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2162_RTC_LINKER_REPLACEMENT

# BATCH2166_POKENAV_MENU_HANDLER_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/pokenav_menu_handler.o(.text);"
    _POKENAV_MENU_HANDLER_ASM_POS)
if(_POKENAV_MENU_HANDLER_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected pokenav_menu_handler ASM linker selector missing: ${ASM_BUILD_DIR}/pokenav_menu_handler.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/pokenav_menu_handler.o(.text);"
    "${C_BUILD_DIR}/pokenav_menu_handler.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2166_POKENAV_MENU_HANDLER_LINKER_REPLACEMENT

# BATCH2170_BATTLE_ANIM_SOUND_TASKS_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/battle_anim_sound_tasks.o(.text);"
    _BATTLE_ANIM_SOUND_TASKS_ASM_POS)
if(_BATTLE_ANIM_SOUND_TASKS_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected battle_anim_sound_tasks ASM linker selector missing: ${ASM_BUILD_DIR}/battle_anim_sound_tasks.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/battle_anim_sound_tasks.o(.text);"
    "${C_BUILD_DIR}/battle_anim_sound_tasks.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2170_BATTLE_ANIM_SOUND_TASKS_LINKER_REPLACEMENT

# BATCH2174_DIGIT_OBJ_UTIL_LINKER_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/digit_obj_util.o(.text);"
    _DIGIT_OBJ_UTIL_ASM_POS)
if(_DIGIT_OBJ_UTIL_ASM_POS EQUAL -1)
    message(FATAL_ERROR
        "expected digit_obj_util ASM linker selector missing: ${ASM_BUILD_DIR}/digit_obj_util.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/digit_obj_util.o(.text);"
    "${C_BUILD_DIR}/digit_obj_util.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH2174_DIGIT_OBJ_UTIL_LINKER_REPLACEMENT

# BEGIN MATCHING AGBCC EVENT_OBJ_LOCK OWNER
replace_linker_text_placement(
    event_obj_lock
    "${C_BUILD_DIR}/event_obj_lock.o(.text);"
    "Batch2238 event_obj_lock matching C owner")
# END MATCHING AGBCC EVENT_OBJ_LOCK OWNER

# BEGIN MATCHING AGBCC BATTLE_PALACE OWNER
replace_linker_text_placement(
    battle_palace
    "${C_BUILD_DIR}/battle_palace.o(.text);"
    "Batch2242 Battle Palace matching C owner")
# END MATCHING AGBCC BATTLE_PALACE OWNER

# BEGIN MATCHING AGBCC BATTLE_ANIM_MONS PREFIX
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/battle_anim_mons_before_store_sprite_callback.o(.text);"
    _BATTLE_ANIM_MONS_PREFIX_POS)
if(_BATTLE_ANIM_MONS_PREFIX_POS EQUAL -1)
    message(FATAL_ERROR
        "battle_anim_mons prefix ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/battle_anim_mons_before_store_sprite_callback.o(.text);"
    "${C_BUILD_DIR}/battle_anim_mons_prefix.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING AGBCC BATTLE_ANIM_MONS PREFIX

# BEGIN MAP_NAME_POPUP_C_OWNER
replace_linker_text_placement(
    map_name_popup
    "${C_BUILD_DIR}/map_name_popup.o(.text);"
    "Map name popup whole-TU C owner")
# END MAP_NAME_POPUP_C_OWNER

# BEGIN BATTLE_UTIL2_C_OWNER
replace_linker_text_placement(
    battle_util2
    "${C_BUILD_DIR}/battle_util2.o(.text);"
    "Battle util2 whole-TU C owner")
# END BATTLE_UTIL2_C_OWNER

# BEGIN FIELD_REGION_MAP_C_OWNER
replace_linker_text_placement(
    field_region_map
    "${C_BUILD_DIR}/field_region_map.o(.text);"
    "Field region map whole-TU C owner")
# END FIELD_REGION_MAP_C_OWNER

# BEGIN FLDEFF_ROCKSMASH_C_OWNER
replace_linker_text_placement(
    fldeff_rocksmash
    "${C_BUILD_DIR}/fldeff_rocksmash.o(.text);"
    "Rock Smash and Dig field effect whole-TU C owner")
# END FLDEFF_ROCKSMASH_C_OWNER

# BEGIN NEW_GAME_C_OWNER
replace_linker_text_placement(
    new_game
    "${C_BUILD_DIR}/new_game.o(.text);"
    "New game whole-TU C owner")
# END NEW_GAME_C_OWNER

# BEGIN SAVE_FAILED_SCREEN_C_OWNER
replace_linker_text_placement(
    save_failed_screen
    "${C_BUILD_DIR}/save_failed_screen.o(.text);"
    "Save failed screen whole-TU C owner")
# END SAVE_FAILED_SCREEN_C_OWNER

# BEGIN STARTER_CHOOSE_C_OWNER
replace_linker_text_placement(
    starter_choose
    "${C_BUILD_DIR}/starter_choose.o(.text);"
    "Starter choose C owner")
# END STARTER_CHOOSE_C_OWNER

# BEGIN CONTEST_LINK_C_OWNER
replace_linker_text_placement(
    contest_link
    "${C_BUILD_DIR}/contest_link.o(.text);"
    "Contest link C owner")
# END CONTEST_LINK_C_OWNER

# BEGIN WALLCLOCK_C_OWNER
replace_linker_text_module(
    wallclock
    wallclock
    "Wallclock whole-owner C replacement")
# END WALLCLOCK_C_OWNER

# BEGIN METATILE_BEHAVIOR_C_OWNER
replace_linker_text_module(
    metatile_behavior
    metatile_behavior
    "Metatile behavior whole-owner C replacement")
# END METATILE_BEHAVIOR_C_OWNER

# BEGIN RESET_RTC_SCREEN_C_OWNER
replace_linker_text_module(
    reset_rtc_screen
    reset_rtc_screen
    "Reset RTC screen whole-owner C replacement")
# END RESET_RTC_SCREEN_C_OWNER

# BEGIN REGION_MAP_C_OWNER
replace_linker_text_module(
    region_map
    region_map
    "Region map whole-owner C replacement")
# END REGION_MAP_C_OWNER

# BEGIN FIELD_SPECIALS_SET_FLAG_IN_VAR_C
set(FIELD_SPECIALS_SET_FLAG_IN_VAR_TEXT_PLACEMENT
    "${FIELD_SPECIALS_SPECIAL_SHOW_DIPLOMA_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SPECIAL_VIEW_WALL_CLOCK_C_OBJECT}(.text);
        ${FIELD_SPECIALS_RESET_CYCLING_ROAD_CHALLENGE_DATA_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SPECIAL_BEGIN_CYCLING_ROAD_CHALLENGE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_PLAYER_AVATAR_BIKE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_DETERMINE_CYCLING_ROAD_RESULTS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_FINISH_CYCLING_ROAD_CHALLENGE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_RECORD_CYCLING_ROAD_RESULTS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_RECORDED_CYCLING_ROAD_RESULTS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_UPDATE_CYCLING_ROAD_STATE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_SS_TIDAL_FLAG_C_OBJECT}(.text);
        ${FIELD_SPECIALS_RESET_SS_TIDAL_FLAG_C_OBJECT}(.text);
        ${FIELD_SPECIALS_COUNT_SS_TIDAL_STEP_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_SS_TIDAL_LOCATION_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOULD_DO_WALLY_CALL_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOULD_DO_WINONA_CALL_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOULD_DO_SCOTT_CALL_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOULD_DO_ROXANNE_CALL_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOULD_DO_RIVAL_RAYQUAZA_CALL_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_LINK_PARTNER_NAMES_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SPAWN_LINK_PARTNER_EVENT_OBJECT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_LOAD_LINK_PARTNER_EVENT_OBJECT_SPRITE_PALETTE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_1_C_OBJECT}(.text);
        ${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_2_C_OBJECT}(.text);
        ${FIELD_SPECIALS_MAUVILLE_GYM_SPECIAL_3_C_OBJECT}(.text);
        ${FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_1_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TASK_PETALBURG_GYM_C_OBJECT}(.text);
        ${FIELD_SPECIALS_PETALBURG_GYM_FUNC_C_OBJECT}(.text);
        ${FIELD_SPECIALS_PETALBURG_GYM_SPECIAL_2_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_FIELD_MESSAGE_STRING_VAR4_C_OBJECT}(.text);
        ${FIELD_SPECIALS_STORE_PLAYER_COORDS_IN_VARS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_PLAYER_TRAINER_ID_ONES_DIGIT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_PLAYER_BIG_GUY_GIRL_STRING_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_RIVAL_SON_DAUGHTER_STRING_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_BATTLE_OUTCOME_C_OBJECT}(.text);
        ${FIELD_SPECIALS_CABLE_CAR_WARP_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SET_FLAG_IN_VAR_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_WEEK_COUNT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_LEAD_MON_FRIENDSHIP_SCORE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CB2_FIELD_SHOW_REGION_MAP_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_FIELD_SHOW_REGION_MAP_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_DO_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TASK_PC_TURN_ON_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_PC_TURN_ON_EFFECT_0_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_PC_TURN_ON_EFFECT_1_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_DO_PC_TURN_OFF_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_PC_TURN_OFF_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_DO_PC_TURN_ON_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TASK_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_END_LOTTERY_CORNER_COMPUTER_EFFECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_RESET_TRICK_HOUSE_END_ROOM_FLAG_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SET_TRICK_HOUSE_END_ROOM_FLAG_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CHECK_LEAD_MON_COOL_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CHECK_LEAD_MON_BEAUTY_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CHECK_LEAD_MON_CUTE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CHECK_LEAD_MON_SMART_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CHECK_LEAD_MON_TOUGH_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_IS_GRASS_TYPE_IN_PARTY_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SPAWN_CAMERA_OBJECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_REMOVE_CAMERA_OBJECT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_POKEBLOCK_NAME_BY_MON_NATURE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_SECRET_BASE_NEARBY_MAP_NAME_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_BEST_BATTLE_TOWER_STREAK_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_BUFFER_EREADER_TRAINER_NAME_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_SLOT_MACHINE_ID_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_1_KEY_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_2_KEY_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_4_KEY_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_FOUND_ABANDONED_SHIP_ROOM_6_KEY_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_LEAD_MON_HAS_EFFORT_RIBBON_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GIVE_LEAD_MON_EFFORT_RIBBON_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_ARE_LEAD_MON_EVS_MAXED_OUT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TRY_UPDATE_RUSTURF_TUNNEL_STATE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_SHOAL_ITEM_FLAG_C_OBJECT}(.text);
        ${FIELD_SPECIALS_PUT_ZIGZAGOON_IN_PLAYER_PARTY_C_OBJECT}(.text);
        ${FIELD_SPECIALS_IS_STARTER_IN_PARTY_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCRIPT_CHECK_FREE_POKEMON_STORAGE_SPACE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_IS_POKERUS_IN_PARTY_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHAKE_CAMERA_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TASK_SHAKE_CAMERA_C_OBJECT}(.text);
        ${FIELD_SPECIALS_STOP_CAMERA_SHAKE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_FOUND_BLACK_GLASSES_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_ROUTE119_WEATHER_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_ROUTE123_WEATHER_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_LEAD_MON_INDEX_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCRIPT_GET_PARTY_MON_SPECIES_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TRY_INIT_BATTLE_TOWER_AWARD_MAN_OBJECT_EVENT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_DAYS_UNTIL_PACIFIDLOG_TM_AVAILABLE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_PACIFIDLOG_TM_RECEIVED_DAY_C_OBJECT}(.text);
        ${FIELD_SPECIALS_MON_OT_NAME_MATCHES_PLAYER_C_OBJECT}(.text);
        ${FIELD_SPECIALS_BUFFER_LOTTO_TICKET_NUMBER_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_MYSTERY_GIFT_CARD_STAT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_BUFFER_TMHM_MOVE_NAME_C_OBJECT}(.text);
        ${FIELD_SPECIALS_IS_BAD_EGG_IN_PARTY_C_OBJECT}(.text);
        ${FIELD_SPECIALS_IN_MULTI_BATTLE_ROOM_C_OBJECT}(.text);
        ${FIELD_SPECIALS_OFFSET_CAMERA_FOR_BATTLE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_DEPARTMENT_STORE_FLOOR_VAR_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_DEPT_STORE_DEFAULT_FLOOR_CHOICE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHAKE_SCREEN_IN_ELEVATOR_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TASK_MOVE_ELEVATOR_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_DEPT_STORE_ELEVATOR_FLOOR_SELECT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_CLOSE_DEPT_STORE_ELEVATOR_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_SPECIAL_C_OBJECT}(.text);
        ${FIELD_SPECIALS_MOVE_ELEVATOR_WINDOW_LIGHTS_TASK_C_OBJECT}(.text);
        ${FIELD_SPECIALS_BUFFER_VARS_FOR_IV_RATER_C_OBJECT}(.text);
        ${FIELD_SPECIALS_WARP0_IN_POKECENTER_C_OBJECT}(.text);
        ${FIELD_SPECIALS_PLAYER_NOT_AT_TRAINER_HILL_ENTRANCE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_UPDATE_FRONTIER_MANIAC_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_FRONTIER_MANIAC_MESSAGE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_BUFFER_BATTLE_TOWER_ELEVATOR_FLOORS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_SCROLLABLE_MULTICHOICE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TASK_SHOW_SCROLLABLE_MULTICHOICE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_INIT_SCROLLABLE_MULTICHOICE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_MOVE_CURSOR_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_PROCESS_INPUT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_CLOSE_SCROLLABLE_MULTICHOICE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_WAIT_RETURN_TO_LIST_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_TRY_RETURN_TO_LIST_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TASK_SCROLLABLE_MULTICHOICE_RETURN_TO_LIST_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_UPDATE_SCROLL_ARROWS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REMOVE_SCROLL_ARROWS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_GLASS_WORKSHOP_MENU_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_BATTLE_TOWER_LINK_PLAYER_GFX_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_NATURE_GIRL_MESSAGE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_UPDATE_FRONTIER_GAMBLER_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_LOOKING_MESSAGE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_FRONTIER_GAMBLER_GO_MESSAGE_C_OBJECT}(.text);
        ${FIELD_SPECIALS_FRONTIER_GAMBLER_SET_WON_OR_LOST_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_BATTLE_POINTS_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_UPDATE_BATTLE_POINTS_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_CLOSE_BATTLE_POINTS_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TAKE_FRONTIER_BATTLE_POINTS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GIVE_FRONTIER_BATTLE_POINTS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_FRONTIER_BATTLE_POINTS_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_CLOSE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_FILL_FRONTIER_EXCHANGE_CORNER_WINDOW_AND_ITEM_ICON_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_C_OBJECT}(.text);
        ${FIELD_SPECIALS_HIDE_FRONTIER_EXCHANGE_CORNER_ITEM_ICON_C_OBJECT}(.text);
        ${FIELD_SPECIALS_BUFFER_BATTLE_FRONTIER_TUTOR_MOVE_NAME_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SHOW_BATTLE_FRONTIER_TUTOR_MOVE_DESCRIPTION_C_OBJECT}(.text);
        ${FIELD_SPECIALS_CLOSE_BATTLE_FRONTIER_TUTOR_WINDOW_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_REDRAW_PERSISTENT_MENU_C_OBJECT}(.text);
        ${FIELD_SPECIALS_GET_BATTLE_FRONTIER_TUTOR_MOVE_INDEX_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SCROLLABLE_MULTICHOICE_CLOSE_PERSISTENT_MENU_C_OBJECT}(.text);
        ${FIELD_SPECIALS_DO_DEOXYS_ROCK_INTERACTION_C_OBJECT}(.text);
        ${FIELD_SPECIALS_TASK_DEOXYS_ROCK_INTERACTION_C_OBJECT}(.text);
        ${FIELD_SPECIALS_CHANGE_DEOXYS_ROCK_LEVEL_C_OBJECT}(.text);
        ${FIELD_SPECIALS_WAIT_FOR_DEOXYS_ROCK_MOVEMENT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_INCREMENT_BIRTH_ISLAND_ROCK_STEP_COUNT_C_OBJECT}(.text);
        ${FIELD_SPECIALS_SET_DEOXYS_ROCK_PALETTE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SET_PC_BOX_TO_SEND_MON_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_PC_BOX_TO_SEND_MON_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SHOULD_SHOW_BOX_WAS_FULL_MESSAGE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_IS_DESTINATION_BOX_FULL_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CREATE_UNUSUAL_WEATHER_EVENT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_UNUSUAL_WEATHER_MAP_NAME_AND_TYPE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_UNUSUAL_WEATHER_HAS_EXPIRED_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_UNUSED_SET_WEATHER_SUNNY_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_MART_EMPLOYEE_OBJECT_EVENT_ID_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_IS_TRAINER_REGISTERED_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SHOULD_DISTRIBUTE_EON_TICKET_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_BATTLE_TOWER_RECONNECT_LINK_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TASK_LINK_RETIRE_STATUS_WITH_BATTLE_TOWER_PARTNER_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SCRIPT_DO_RAYQUAZA_SCENE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_LOOP_WING_FLAP_SE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TASK_LOOP_WING_FLAP_SE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_CLOSE_BATTLE_PIKE_CURTAIN_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TASK_CLOSE_BATTLE_PIKE_CURTAIN_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_BATTLE_PYRAMID_HINT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_RESET_HEAL_LOCATION_FROM_DEWFORD_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_IN_POKEMON_CENTER_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_RESET_FAN_CLUB_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TRY_LOSE_FANS_FROM_PLAY_TIME_AFTER_LINK_BATTLE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_UPDATE_TRAINER_FAN_CLUB_GAME_CLEAR_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_TRY_GAIN_NEW_FAN_FROM_COUNTER_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_PLAYER_GAIN_RANDOM_TRAINER_FAN_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_PLAYER_LOSE_RANDOM_TRAINER_FAN_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_GET_NUM_MOVED_LILYCOVE_FAN_CLUB_MEMBERS_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_UPDATE_MOVED_LILYCOVE_FAN_CLUB_MEMBERS_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SHOULD_MOVE_LILYCOVE_FAN_CLUB_MEMBER_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SET_INITIAL_FANS_OF_PLAYER_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_BUFFER_STREAK_TRAINER_TEXT_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_BUFFER_FAN_CLUB_TRAINER_NAME_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_UPDATE_TRAINER_FANS_AFTER_LINK_BATTLE_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_DID_PLAYER_GET_FIRST_FANS_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SET_PLAYER_GOT_FIRST_FANS_C_OBJECT}(.text);\n        ${FIELD_SPECIALS_SCRIPT_TRY_GAIN_NEW_FAN_FROM_COUNTER_C_OBJECT}(.text);")
replace_linker_text_placement(
    field_specials
    "${FIELD_SPECIALS_SET_FLAG_IN_VAR_TEXT_PLACEMENT}"
    "Field specials SetFlagInVar C replacement")

set(FIELD_TASKS_TEXT_PLACEMENT
    "${FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK_C_OBJECT}(.text);\n        ${FIELD_TASKS_RUN_TIME_BASED_EVENTS_C_OBJECT}(.text);\n        ${FIELD_TASKS_TASK_RUN_TIME_BASED_EVENTS_C_OBJECT}(.text);\n        ${FIELD_TASKS_SET_UP_C_OBJECT}(.text);\n        ${FIELD_TASKS_ACTIVATE_PER_STEP_CALLBACK_C_OBJECT}(.text);\n        ${FIELD_TASKS_RESET_ARGS_C_OBJECT}(.text);\n        ${FIELD_TASKS_DUMMY_PER_STEP_CALLBACK_C_OBJECT}(.text);\n        ${FIELD_TASKS_GET_PACIFIDLOG_OFFSETS_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_get_pacifidlog_offsets.o(.text);\n        ${FIELD_TASKS_UPDATE_HALF_SUBMERGED_C_OBJECT}(.text);\n        ${FIELD_TASKS_UPDATE_FULLY_SUBMERGED_C_OBJECT}(.text);\n        ${FIELD_TASKS_UPDATE_FLOATING_C_OBJECT}(.text);\n        ${FIELD_TASKS_STANDING_ON_NEW_PACIFIDLOG_C_OBJECT}(.text);\n        ${FIELD_TASKS_STANDING_ON_SAME_PACIFIDLOG_C_OBJECT}(.text);\n        ${FIELD_TASKS_PACIFIDLOG_PER_STEP_C_OBJECT}(.text);\n        ${FIELD_TASKS_SET_LOWERED_FORTREE_C_OBJECT}(.text);\n        ${FIELD_TASKS_SET_NORMAL_FORTREE_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_update_half_submerged.o(.text);\n        ${FIELD_TASKS_COORD_IN_ICE_PUZZLE_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_coord_in_ice_puzzle.o(.text);\n        ${FIELD_TASKS_MARK_ICE_PUZZLE_COORD_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_mark_ice_puzzle_coord.o(.text);\n        ${FIELD_TASKS_IS_ICE_PUZZLE_COORD_VISITED_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_is_ice_puzzle_coord_visited.o(.text);\n        ${FIELD_TASKS_SET_SOOTOPOLIS_CRACKED_ICE_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_set_sootopolis_cracked_ice.o(.text);")
string(REPLACE
    "${ASM_BUILD_DIR}/field_tasks_after_set_sootopolis_cracked_ice.o(.text);"
    "${ASM_BUILD_DIR}/field_tasks_after_set_sootopolis_cracked_ice.o(.text);\n        ${FIELD_TASKS_SOOTOPOLIS_ICE_PER_STEP_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_sootopolis_ice_per_step.o(.text);"
    FIELD_TASKS_TEXT_PLACEMENT
    "${FIELD_TASKS_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_tasks_after_sootopolis_ice_per_step.o(.text);"
    "${ASM_BUILD_DIR}/field_tasks_after_sootopolis_ice_per_step.o(.text);\n        ${FIELD_TASKS_ASH_GRASS_PER_STEP_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_ash_grass_per_step.o(.text);"
    FIELD_TASKS_TEXT_PLACEMENT
    "${FIELD_TASKS_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_tasks_after_ash_grass_per_step.o(.text);"
    "${ASM_BUILD_DIR}/field_tasks_after_ash_grass_per_step.o(.text);\n        ${FIELD_TASKS_SET_CRACKED_FLOOR_HOLE_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_set_cracked_floor_hole.o(.text);"
    FIELD_TASKS_TEXT_PLACEMENT
    "${FIELD_TASKS_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_tasks_after_set_cracked_floor_hole.o(.text);"
    "${ASM_BUILD_DIR}/field_tasks_after_set_cracked_floor_hole.o(.text);\n        ${FIELD_TASKS_CRACKED_FLOOR_PER_STEP_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_cracked_floor_per_step.o(.text);"
    FIELD_TASKS_TEXT_PLACEMENT
    "${FIELD_TASKS_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_tasks_after_cracked_floor_per_step.o(.text);"
    "${ASM_BUILD_DIR}/field_tasks_after_cracked_floor_per_step.o(.text);\n        ${FIELD_TASKS_SET_MUDDY_SLOPE_METATILE_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_tasks_after_set_muddy_slope_metatile.o(.text);"
    FIELD_TASKS_TEXT_PLACEMENT
    "${FIELD_TASKS_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_tasks_after_set_muddy_slope_metatile.o(.text);"
    "${FIELD_TASKS_TASK_MUDDY_SLOPE_C_OBJECT}(.text);"
    FIELD_TASKS_TEXT_PLACEMENT
    "${FIELD_TASKS_TEXT_PLACEMENT}")
replace_linker_text_placement(
    field_tasks
    "${FIELD_TASKS_TEXT_PLACEMENT}"
    "Field tasks Task_RunPerStepCallback C replacement")
# END FIELD_SPECIALS_SET_FLAG_IN_VAR_C

# main.c incremental decompilation
set(MAIN_TEXT_PLACEMENT "${ASM_BUILD_DIR}/main.o(.text);\n        ${C_BUILD_DIR}/main_agb_main.o(.text);\n        ${C_BUILD_DIR}/main_update_link_and_call_callbacks.o(.text);\n        ${C_BUILD_DIR}/main_init_main_callbacks.o(.text);\n        ${C_BUILD_DIR}/main_call_callbacks.o(.text);\n        ${C_BUILD_DIR}/main_set_main_callback2.o(.text);\n        ${C_BUILD_DIR}/main_start_timer1.o(.text);\n        ${C_BUILD_DIR}/main_seed_rng_and_set_trainer_id.o(.text);\n        ${C_BUILD_DIR}/main_get_generated_trainer_id_lower.o(.text);\n        ${C_BUILD_DIR}/main_enable_vcount_intr_at_line_150.o(.text);\n        ${C_BUILD_DIR}/main_init_keys.o(.text);\n        ${C_BUILD_DIR}/main_read_keys.o(.text);\n        ${C_BUILD_DIR}/main_init_intr_handlers.o(.text);\n        ${C_BUILD_DIR}/main_set_vblank_callback.o(.text);\n        ${C_BUILD_DIR}/main_set_hblank_callback.o(.text);\n        ${C_BUILD_DIR}/main_set_vcount_callback.o(.text);\n        ${C_BUILD_DIR}/main_restore_serial_timer3_intr_handlers.o(.text);\n        ${C_BUILD_DIR}/main_set_serial_callback.o(.text);\n        ${C_BUILD_DIR}/main_vblank_intr.o(.text);\n        ${C_BUILD_DIR}/main_init_flash_timer.o(.text);\n        ${C_BUILD_DIR}/main_hblank_intr.o(.text);\n        ${C_BUILD_DIR}/main_vcount_intr.o(.text);\n        ${C_BUILD_DIR}/main_serial_intr.o(.text);\n        ${C_BUILD_DIR}/main_intr_dummy.o(.text);\n        ${C_BUILD_DIR}/main_wait_for_vblank.o(.text);\n        ${C_BUILD_DIR}/main_set_trainer_hill_vblank_counter.o(.text);\n        ${C_BUILD_DIR}/main_clear_trainer_hill_vblank_counter.o(.text);\n        ${C_BUILD_DIR}/main_do_soft_reset.o(.text);\n        ${C_BUILD_DIR}/main_clear_pokemon_cry_songs.o(.text);")
replace_linker_text_placement(
    main
    "${MAIN_TEXT_PLACEMENT}"
    "main tail C replacements")

# pokenav.c incremental decompilation
set(POKENAV_TEXT_PLACEMENT "${ASM_BUILD_DIR}/pokenav.o(.text);\n        ${C_BUILD_DIR}/pokenav_create_looped_task.o(.text);\n        ${C_BUILD_DIR}/pokenav_is_looped_task_active.o(.text);\n        ${C_BUILD_DIR}/pokenav_func_is_active_looped_task.o(.text);\n        ${C_BUILD_DIR}/pokenav_task_run_looped_task.o(.text);\n        ${C_BUILD_DIR}/pokenav_task_run_looped_task_link.o(.text);\n        ${C_BUILD_DIR}/pokenav_init_standard.o(.text);\n        ${C_BUILD_DIR}/pokenav_open_tutorial.o(.text);\n        ${C_BUILD_DIR}/pokenav_init_tutorial.o(.text);\n        ${C_BUILD_DIR}/pokenav_free_resources.o(.text);\n        ${C_BUILD_DIR}/pokenav_init_resources.o(.text);\n        ${C_BUILD_DIR}/pokenav_any_mon_has_ribbon.o(.text);\n        ${C_BUILD_DIR}/pokenav_cb2.o(.text);\n        ${C_BUILD_DIR}/pokenav_vblank.o(.text);\n        ${C_BUILD_DIR}/pokenav_task.o(.text);\n        ${C_BUILD_DIR}/pokenav_set_active_menu.o(.text);\n        ${C_BUILD_DIR}/pokenav_is_active_menu_loop_task_active.o(.text);\n        ${C_BUILD_DIR}/pokenav_get_current_menu_cb.o(.text);\n        ${C_BUILD_DIR}/pokenav_init_keys_wrapper.o(.text);\n        ${C_BUILD_DIR}/pokenav_set_vblank_callback_wrapper.o(.text);\n        ${C_BUILD_DIR}/pokenav_set_vblank_callback.o(.text);\n        ${C_BUILD_DIR}/pokenav_alloc_substruct.o(.text);\n        ${C_BUILD_DIR}/pokenav_get_substruct_ptr.o(.text);\n        ${C_BUILD_DIR}/pokenav_free_substruct.o(.text);\n        ${C_BUILD_DIR}/pokenav_get_mode.o(.text);\n        ${C_BUILD_DIR}/pokenav_set_mode.o(.text);\n        ${C_BUILD_DIR}/pokenav_set_selected_condition_search.o(.text);\n        ${C_BUILD_DIR}/pokenav_get_selected_condition_search.o(.text);\n        ${C_BUILD_DIR}/pokenav_has_any_ribbon_mon.o(.text);")
replace_linker_text_placement(
    pokenav
    "${POKENAV_TEXT_PLACEMENT}"
    LINKER_SCRIPT_CONTENT)

# pokenav_match_call_data incremental decompilation
set(POKENAV_MATCH_CALL_DATA_TEXT_PLACEMENT "${ASM_BUILD_DIR}/pokenav_match_call_data.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_function_index.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_trainer_by_rematch.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_rematch_by_trainer.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_enabled_dispatch.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_enabled_type0.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_enabled_type1.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_enabled_type2.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_enabled_type4.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_enabled_type3.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_mapsec_dispatch.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_mapsec_type0.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_mapsec_type1.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_mapsec_type2.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_mapsec_type4.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_mapsec_type3.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_is_rematchable.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_is_rematchable_type0.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_is_rematchable_type1.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_is_rematchable_type2.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_is_rematchable_type4.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_is_rematchable_birch.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_has_check_page.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_has_check_page_npc.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_has_check_page_trainer.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_has_check_page_wally.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_has_check_page_rival.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_has_check_page_birch.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_rematch_idx.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_rematch_idx_type0.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_rematch_idx_type1.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_rematch_idx_type2.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_rematch_idx_type4.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_rematch_idx_type3.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_message.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_message_type0.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_message_type1.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_message_type2.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_message_type4.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_message_type3.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_buffer_message_text.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_buffer_message_rematch.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_name_desc.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_name_desc_type3.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_name_desc_type1.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_name_desc_type2.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_name_desc_type4.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_name_desc_type0.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_get_name_desc_by_rematch_idx.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_override_flavor_text.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_override_facility_class.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_has_rematch_id.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_set_registered_flag.o(.text);")
replace_linker_text_placement(
    pokenav_match_call_data
    "${POKENAV_MATCH_CALL_DATA_TEXT_PLACEMENT}"
    "pokenav_match_call_data C replacements")

# pokenav_match_call_list incremental decompilation
set(POKENAV_MATCH_CALL_LIST_TEXT_PLACEMENT "${ASM_BUILD_DIR}/pokenav_match_call_list.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_init.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_get_callback.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_free.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_main_input.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_exit_menu_id.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_options_input.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_check_page_input.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_call_exit_input.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_build_task.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_rematch_registered.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_init_finished.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_number_registered.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_num_special.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_num_normal.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_normal_trainer_header.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_get_list.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_get_mapsec.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_rematch_icon.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_trainer_pic.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_message_text.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_flavor_text.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_option_cursor_pos.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_option_id.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_buffer_name_desc.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_get_match_table_map_section_id.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_next_check_page_down.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_next_check_page_up.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_has_rematch_entry.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_list_should_do_nearby_message.o(.text);")
replace_linker_text_placement(
    pokenav_match_call_list
    "${POKENAV_MATCH_CALL_LIST_TEXT_PLACEMENT}"
    "pokenav_match_call_list C replacements")

# pokenav_match_call_gfx incremental decompilation through canonical owner
set(POKENAV_MATCH_CALL_GFX_TEXT_PLACEMENT "${C_BUILD_DIR}/pokenav_match_call_gfx_lifecycle_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_list_movement_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_option_selection_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_message_lifecycle_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_check_page_navigation_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_list_and_rematch_icons_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_left_column_info_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_selection_window_helpers_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_message_box_text_helpers_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_match_call_gfx_sprite_and_trainer_pic_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_region_map_lifecycle_and_input_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_conditions_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_conditions_gfx_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_conditions_search_results_core.o(.text);\n        ${C_BUILD_DIR}/pokenav_ribbons_list_core.o(.text);")
replace_linker_text_placement(
    pokenav_match_call_gfx
    "${POKENAV_MATCH_CALL_GFX_TEXT_PLACEMENT}"
    "pokenav_match_call_gfx C replacements")

# Former pokenav_match_call_ui text, fully decompiled through canonical pokenav_list owner
set(POKENAV_MATCH_CALL_UI_TEXT_PLACEMENT "${C_BUILD_DIR}/pokenav_list_create_list.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_is_create_task_active.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_destroy_list.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_looped_task_create.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_init_bg.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_init_window.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_init_items.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_print_items.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_is_print_items_task_active.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_looped_task_print_items.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_should_show_up_arrow.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_should_show_down_arrow.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_move_window.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_create_move_window_task.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_looped_task_move_window.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_is_move_window_task_active.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_get_window_state.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_move_cursor_up.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_move_cursor_down.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_page_up.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_page_down.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_get_selected_match_call.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_get_top_index.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_erase_check_page_wrapper.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_print_check_page_wrapper.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_reshow_check_page_wrapper.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_is_check_page_task_active.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_draw_current_item_icon.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_looped_task_erase_check_page.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_looped_task_print_check_page.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_looped_task_reshow_check_page.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_erase_list_entry.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_set_list_margin_tile.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_print_check_page_trainer_name.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_print_match_call_trainer_name.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_print_match_call_field_names.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_print_match_call_flavor_text.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_load_arrow_gfx.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_create_arrow_sprites.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_destroy_arrows.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_toggle_arrows.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_right_arrow_cb.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_down_arrow_cb.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_up_arrow_cb.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_toggle_vertical_arrows.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_init_window_state.o(.text);\n        ${C_BUILD_DIR}/pokenav_list_copy_menu_template.o(.text);")
replace_linker_text_placement(
    pokenav_match_call_ui
    "${POKENAV_MATCH_CALL_UI_TEXT_PLACEMENT}"
    "pokenav_list C replacements")

# pokenav_ribbons_summary incremental decompilation through canonical owner
set(POKENAV_RIBBONS_SUMMARY_TEXT_PLACEMENT "${C_BUILD_DIR}/pokenav_ribbons_summary_core.o(.text);")
replace_linker_text_placement(
    pokenav_ribbons_summary
    "${POKENAV_RIBBONS_SUMMARY_TEXT_PLACEMENT}"
    "pokenav_ribbons_summary C replacements")

# menu_specialized canonical C owner
set(MENU_SPECIALIZED_TEXT_PLACEMENT "${C_BUILD_DIR}/menu_specialized_core.o(.text);")
replace_linker_text_placement(
    menu_specialized
    "${MENU_SPECIALIZED_TEXT_PLACEMENT}"
    "menu_specialized C replacements")

# BEGIN MATCHING AGBCC FARAWAY ISLAND BATCH3669
string(CONCAT FARAWAY_ISLAND_BATCH3669_PLACEMENT
    "${C_BUILD_DIR}/faraway_island.o(.text);")
replace_linker_text_placement(
    faraway_island
    "${FARAWAY_ISLAND_BATCH3669_PLACEMENT}"
    "Batch3669 faraway island full C")
# END MATCHING AGBCC FARAWAY ISLAND BATCH3669

# BEGIN MATCHING AGBCC EREADER HELPERS BATCH3681
string(CONCAT EREADER_HELPERS_BATCH3681_TEXT_PLACEMENT
    "${C_BUILD_DIR}/ereader_helpers_core.o(.text);")
replace_linker_text_placement(
    ereader_helpers
    "${EREADER_HELPERS_BATCH3681_TEXT_PLACEMENT}"
    "Batch3681 e-Reader helpers full C")
# END MATCHING AGBCC EREADER HELPERS BATCH3681

# BEGIN MATCHING TRAINER HILL LINK SPLIT BATCH3703
string(REPLACE
    "${ASM_BUILD_DIR}/trainer_hill.o(.text);"
    "${CMAKE_BINARY_DIR}/c/trainer_hill_prefix.o(.text);\n        ${ASM_BUILD_DIR}/trainer_hill.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END MATCHING TRAINER HILL LINK SPLIT BATCH3703

# BEGIN RAYQUAZA SCENE CORE LINKER SPLIT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/rayquaza_scene.o(.text);"
    _RAYQUAZA_SCENE_CORE_POS)
if(_RAYQUAZA_SCENE_CORE_POS EQUAL -1)
    message(FATAL_ERROR "expected rayquaza_scene ASM selector missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/rayquaza_scene.o(.text);"
    "${RAYQUAZA_SCENE_CORE_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/rayquaza_scene.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END RAYQUAZA SCENE CORE LINKER SPLIT

# BEGIN BATTLE_TRANSITION_FRONTIER_C_OWNER
replace_linker_text_module(
    battle_transition_frontier
    battle_transition_frontier
    "Battle transition Frontier whole-TU C owner")
# END BATTLE_TRANSITION_FRONTIER_C_OWNER

# BEGIN BG_C_OWNER
replace_linker_text_module(
    bg
    bg
    "Background engine whole-TU C owner")
# END BG_C_OWNER

# BEGIN WINDOW_C_OWNER
replace_linker_text_module(
    window
    window
    "Window system whole-TU C owner")
# END WINDOW_C_OWNER

# Preserve the original text.o placement while replacing only CopyGlyphToWindow.
set(COPY_GLYPH_TEXT_PLACEMENT
    "${ASM_BUILD_DIR}/text.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}"
    "${COPY_GLYPH_TEXT_PLACEMENT}"
    COPY_GLYPH_TEXT_PLACEMENT_INDEX)
if(COPY_GLYPH_TEXT_PLACEMENT_INDEX EQUAL -1)
    message(FATAL_ERROR
        "text.o(.text) anchor missing for CopyGlyphToWindow replacement")
endif()
string(REPLACE
    "${COPY_GLYPH_TEXT_PLACEMENT}"
    "${ASM_BUILD_DIR}/text_before_copy_glyph_to_window.o(.text);
        ${TEXT_COPY_GLYPH_TO_WINDOW_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/text_after_copy_glyph_to_window.o(.text);
        ${TEXT_FONT_FUNCS_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/text_after_font_funcs.o(.text);
        ${TEXT_PRINTER_INIT_DOWN_ARROW_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/text_after_init_down_arrow.o(.text);
        ${TEXT_PRINTER_DRAW_DOWN_ARROW_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/text_after_draw_down_arrow.o(.text);
        ${TEXT_PRINTER_CLEAR_DOWN_ARROW_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/text_after_clear_down_arrow.o(.text);
        ${TEXT_PRINTER_WAIT_C_OBJECT}(.text);
        ${ASM_BUILD_DIR}/text_after_wait_group.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

# BEGIN MATCHING AGBCC UNION ROOM BATTLE CORE AND CLEAR MYSTERY GIFT BATCH4556
string(CONCAT UNION_ROOM_BATTLE_AND_CLEAR_NEW_PLACEMENT
    "        ${C_BUILD_DIR}/wireless_communication_status_screen.o(.text);\n"
    "        ${C_BUILD_DIR}/union_room_battle_core.o(.text);\n"
    "        ${C_BUILD_DIR}/mystery_gift_clear.o(.text);")
replace_linker_text_placement(
    union_room_battle
    "${UNION_ROOM_BATTLE_AND_CLEAR_NEW_PLACEMENT}"
    "Batch4556 Union Room battle core and ClearMysteryGift")
# END MATCHING AGBCC UNION ROOM BATTLE CORE AND CLEAR MYSTERY GIFT BATCH4556

# BEGIN MATCHING AGBCC STRING UTIL BATCH4576
string(CONCAT STRING_UTIL_NEW_PLACEMENT
    "${C_BUILD_DIR}/string_util.o(.text);")
replace_linker_text_placement(
    string_util
    "${STRING_UTIL_NEW_PLACEMENT}"
    "Batch4576 string util C owner")
# END MATCHING AGBCC STRING UTIL BATCH4576

# BEGIN MATCHING AGBCC MENU HELPERS BATCH4582
string(CONCAT MENU_HELPERS_NEW_PLACEMENT
    "${C_BUILD_DIR}/menu_helpers.o(.text);")
replace_linker_text_placement(
    menu_helpers
    "${MENU_HELPERS_NEW_PLACEMENT}"
    "Batch4582 menu helpers C owner")
# END MATCHING AGBCC MENU HELPERS BATCH4582

# BEGIN MATCHING AGBCC BERRY BATCH4592
string(CONCAT BERRY_NEW_PLACEMENT
    "${C_BUILD_DIR}/berry.o(.text);")
replace_linker_text_placement(
    berry
    "${BERRY_NEW_PLACEMENT}"
    "Batch4589 berry C owner")
# END MATCHING AGBCC BERRY BATCH4592

# BEGIN MATCHING AGBCC INTRO_CREDITS_GRAPHICS BATCH4597
string(CONCAT INTRO_CREDITS_GRAPHICS_NEW_PLACEMENT
    "${C_BUILD_DIR}/intro_credits_graphics.o(.text);")
replace_linker_text_placement(
    intro_credits_graphics
    "${INTRO_CREDITS_GRAPHICS_NEW_PLACEMENT}"
    "Batch4596 intro credits graphics C owner")
# END MATCHING AGBCC INTRO_CREDITS_GRAPHICS BATCH4597

# BEGIN MATCHING AGBCC TRAINER_POKEMON_SPRITES BATCH4605
string(CONCAT TRAINER_POKEMON_SPRITES_NEW_PLACEMENT
    "${C_BUILD_DIR}/trainer_pokemon_sprites.o(.text);")
replace_linker_text_placement(
    trainer_pokemon_sprites
    "${TRAINER_POKEMON_SPRITES_NEW_PLACEMENT}"
    "Batch4604 trainer Pokemon sprites C owner")
# END MATCHING AGBCC TRAINER_POKEMON_SPRITES BATCH4605

# BEGIN MATCHING AGBCC BATTLE_RECORDS BATCH4612
string(CONCAT BATTLE_RECORDS_NEW_PLACEMENT
    "${C_BUILD_DIR}/battle_records.o(.text);")
replace_linker_text_placement(
    battle_records
    "${BATTLE_RECORDS_NEW_PLACEMENT}"
    "Batch4611 battle records C owner")
# END MATCHING AGBCC BATTLE_RECORDS BATCH4612

# BEGIN MATCHING AGBCC MYSTERY_GIFT OWNER BATCH4627
string(CONCAT MYSTERY_GIFT_OWNER_NEW_PLACEMENT
    "${C_BUILD_DIR}/mystery_gift_owner.o(.text);")
replace_linker_text_placement(
    mystery_gift
    "${MYSTERY_GIFT_OWNER_NEW_PLACEMENT}"
    "Batch4627 mystery gift C owner")
# END MATCHING AGBCC MYSTERY_GIFT OWNER BATCH4627

set(FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_CLEAR_PLAYER_INPUT_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_clear_player_input.o(.text);")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_clear_player_input.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_clear_player_input.o(.text);\n        ${FIELD_CONTROL_AVATAR_GET_PLAYER_POSITION_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_get_player_position.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_player_position.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_player_position.o(.text);\n        ${FIELD_CONTROL_AVATAR_GET_IN_FRONT_POSITION_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_get_in_front_position.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_in_front_position.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_in_front_position.o(.text);\n        ${FIELD_CONTROL_AVATAR_GET_CURRENT_METATILE_BEHAVIOR_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_get_current_metatile_behavior.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_current_metatile_behavior.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_current_metatile_behavior.o(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_START_INTERACTION_SCRIPT_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_try_start_interaction_script.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_try_start_interaction_script.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_try_start_interaction_script.o(.text);\n        ${FIELD_CONTROL_AVATAR_GET_INTERACTION_SCRIPT_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_get_interaction_script.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interaction_script.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interaction_script.o(.text);\n        ${FIELD_CONTROL_AVATAR_GET_INTERACTED_LINK_PLAYER_SCRIPT_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_get_interacted_link_player_script.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interacted_link_player_script.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_interacted_link_player_script.o(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_DOWN_SCRIPT_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_EMERGE_SCRIPT_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_START_STEP_BASED_SCRIPT_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_START_COORD_EVENT_SCRIPT_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_try_start_coord_event_script.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_try_start_coord_event_script.o(.text);"
    "${ASM_BUILD_DIR}/field_control_avatar_after_try_start_coord_event_script.o(.text);\n        ${FIELD_CONTROL_AVATAR_CLEAR_HAPPINESS_STEP_COUNTER_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_UPDATE_HAPPINESS_STEP_COUNTER_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_CLEAR_POISON_STEP_COUNTER_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_UPDATE_POISON_STEP_COUNTER_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_RESTART_WILD_ENCOUNTER_IMMUNITY_STEPS_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_CHECK_STANDARD_WILD_ENCOUNTER_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_check_standard_wild_encounter.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_check_standard_wild_encounter.o(.text);"
    "${FIELD_CONTROL_AVATAR_TRY_ARROW_WARP_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_START_WARP_EVENT_SCRIPT_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_IS_WARP_METATILE_BEHAVIOR_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_IS_ARROW_WARP_METATILE_BEHAVIOR_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_MAP_POSITION_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_SETUP_WARP_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_DOOR_WARP_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_POSITION_C_OBJECT}(.text);\n        ${ASM_BUILD_DIR}/field_control_avatar_after_get_warp_event_at_position.o(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_get_warp_event_at_position.o(.text);"
    "${FIELD_CONTROL_AVATAR_TRY_RUN_COORD_EVENT_SCRIPT_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_POSITION_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_MAP_POSITION_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_GET_BACKGROUND_EVENT_AT_POSITION_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_DIVE_WARP_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_SET_DIVE_WARP_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_GET_EVENT_OBJECT_SCRIPT_POINTER_PLAYER_FACING_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_SET_CABLE_CLUB_WARP_C_OBJECT}(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
string(REPLACE
    "${ASM_BUILD_DIR}/field_control_avatar_after_try_start_coord_event_script.o(.text);"
    "${FIELD_CONTROL_AVATAR_TRY_START_MISC_WALKING_SCRIPTS_C_OBJECT}(.text);\n        ${FIELD_CONTROL_AVATAR_TRY_START_STEP_COUNT_SCRIPT_C_OBJECT}(.text);"
    FIELD_CONTROL_AVATAR_TEXT_PLACEMENT
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}")
replace_linker_text_placement(
    field_control_avatar
    "${FIELD_CONTROL_AVATAR_TEXT_PLACEMENT}"
    "Field control avatar FieldClearPlayerInput and GetPlayerPosition C replacements")

# BEGIN BATCH4666 FIELD CONTROL AVATAR REMAINING FRONT
set(BATCH4666_FIELD_INPUT_ASM "${ASM_BUILD_DIR}/field_control_avatar_after_clear_player_input.o(.text);")
set(BATCH4666_FIELD_INPUT_C
    "${C_BUILD_DIR}/field_control_avatar_field_get_player_input.o(.text);\n${C_BUILD_DIR}/field_control_avatar_process_player_field_input.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${BATCH4666_FIELD_INPUT_ASM}" BATCH4666_FIELD_INPUT_POS)
if(BATCH4666_FIELD_INPUT_POS EQUAL -1)
    message(FATAL_ERROR "Batch4666 field input ASM placement missing")
endif()
string(REPLACE "${BATCH4666_FIELD_INPUT_ASM}" "${BATCH4666_FIELD_INPUT_C}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")

set(BATCH4666_INTERACTION_ASM "${ASM_BUILD_DIR}/field_control_avatar_after_get_interacted_link_player_script.o(.text);")
set(BATCH4666_INTERACTION_C
    "${C_BUILD_DIR}/field_control_avatar_get_interacted_event_object_script.o(.text);\n${C_BUILD_DIR}/field_control_avatar_get_interacted_background_event_script.o(.text);\n${C_BUILD_DIR}/field_control_avatar_get_interacted_metatile_script.o(.text);\n${C_BUILD_DIR}/field_control_avatar_get_interacted_water_script.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${BATCH4666_INTERACTION_ASM}" BATCH4666_INTERACTION_POS)
if(BATCH4666_INTERACTION_POS EQUAL -1)
    message(FATAL_ERROR "Batch4666 interaction ASM placement missing")
endif()
string(REPLACE "${BATCH4666_INTERACTION_ASM}" "${BATCH4666_INTERACTION_C}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
# END BATCH4666 FIELD CONTROL AVATAR REMAINING FRONT

# BEGIN BATCH4674 FIELD TASKS REMAINING BRIDGES
set(BATCH4674_FIELD_TASKS_PACIFIDLOG_ASM
    "${ASM_BUILD_DIR}/field_tasks_after_get_pacifidlog_offsets.o(.text);")
set(BATCH4674_FIELD_TASKS_PACIFIDLOG_C
    "${C_BUILD_DIR}/field_tasks_set_pacifidlog_bridge_metatiles.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${BATCH4674_FIELD_TASKS_PACIFIDLOG_ASM}"
    BATCH4674_FIELD_TASKS_PACIFIDLOG_POS)
if(BATCH4674_FIELD_TASKS_PACIFIDLOG_POS EQUAL -1)
    message(FATAL_ERROR "Batch4674 Pacifidlog bridge ASM placement missing")
endif()
string(REPLACE
    "${BATCH4674_FIELD_TASKS_PACIFIDLOG_ASM}"
    "${BATCH4674_FIELD_TASKS_PACIFIDLOG_C}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")

set(BATCH4674_FIELD_TASKS_FORTREE_ASM
    "${ASM_BUILD_DIR}/field_tasks_after_update_half_submerged.o(.text);")
set(BATCH4674_FIELD_TASKS_FORTREE_C
    "${C_BUILD_DIR}/field_tasks_fortree_bridge_per_step_callback.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${BATCH4674_FIELD_TASKS_FORTREE_ASM}"
    BATCH4674_FIELD_TASKS_FORTREE_POS)
if(BATCH4674_FIELD_TASKS_FORTREE_POS EQUAL -1)
    message(FATAL_ERROR "Batch4674 Fortree bridge ASM placement missing")
endif()
string(REPLACE
    "${BATCH4674_FIELD_TASKS_FORTREE_ASM}"
    "${BATCH4674_FIELD_TASKS_FORTREE_C}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
# END BATCH4674 FIELD TASKS REMAINING BRIDGES

# BEGIN BATCH4679 POKEMON STORAGE TRANSFER TAIL LINKER
string(CONCAT POKEMON_STORAGE_TRANSFER_TAIL_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);")
string(CONCAT POKEMON_STORAGE_TRANSFER_TAIL_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_TRANSFER_TAIL_OLD_PLACEMENT}"
    POKEMON_STORAGE_TRANSFER_TAIL_POS)
if(POKEMON_STORAGE_TRANSFER_TAIL_POS EQUAL -1)
    message(FATAL_ERROR "Batch4679 Pokemon storage C/ASM placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_TRANSFER_TAIL_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_TRANSFER_TAIL_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4679 POKEMON STORAGE TRANSFER TAIL LINKER

# BEGIN BATCH4684 POKEMON STORAGE TILEMAPUTIL TAIL LINKER
string(CONCAT POKEMON_STORAGE_TILEMAPUTIL_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_TILEMAPUTIL_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_TILEMAPUTIL_OLD_PLACEMENT}"
    POKEMON_STORAGE_TILEMAPUTIL_POS)
if(POKEMON_STORAGE_TILEMAPUTIL_POS EQUAL -1)
    message(FATAL_ERROR "Batch4684 Pokemon storage C/ASM/transfer placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_TILEMAPUTIL_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_TILEMAPUTIL_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4684 POKEMON STORAGE TILEMAPUTIL TAIL LINKER

# BEGIN BATCH4687 POKEMON STORAGE TILEMAPUTIL SETUP LINKER
string(CONCAT POKEMON_STORAGE_TILEMAPUTIL_SETUP_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_TILEMAPUTIL_SETUP_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_TILEMAPUTIL_SETUP_OLD_PLACEMENT}"
    POKEMON_STORAGE_TILEMAPUTIL_SETUP_POS)
if(POKEMON_STORAGE_TILEMAPUTIL_SETUP_POS EQUAL -1)
    message(FATAL_ERROR "Batch4687 Pokemon storage C/ASM/Tilemap/transfer placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_TILEMAPUTIL_SETUP_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_TILEMAPUTIL_SETUP_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4687 POKEMON STORAGE TILEMAPUTIL SETUP LINKER

# BEGIN BATCH4693 POKEMON STORAGE WALDA LINKER
string(CONCAT POKEMON_STORAGE_WALDA_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_WALDA_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_WALDA_OLD_PLACEMENT}"
    POKEMON_STORAGE_WALDA_POS)
if(POKEMON_STORAGE_WALDA_POS EQUAL -1)
    message(FATAL_ERROR "Batch4693 Pokemon storage C/ASM/Walda/Tilemap/transfer placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_WALDA_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_WALDA_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4693 POKEMON STORAGE WALDA LINKER

# BEGIN BATCH4698 POKEMON STORAGE GENERAL UTILITY LINKER
string(CONCAT POKEMON_STORAGE_GENERAL_UTILITY_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_GENERAL_UTILITY_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_GENERAL_UTILITY_OLD_PLACEMENT}"
    POKEMON_STORAGE_GENERAL_UTILITY_POS)
if(POKEMON_STORAGE_GENERAL_UTILITY_POS EQUAL -1)
    message(FATAL_ERROR "Batch4698 Pokemon storage placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_GENERAL_UTILITY_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_GENERAL_UTILITY_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4698 POKEMON STORAGE GENERAL UTILITY LINKER

# BEGIN BATCH4702 POKEMON STORAGE POINTER WALLPAPER INDEX LINKER
string(CONCAT POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_OLD_PLACEMENT}"
    POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_POS)
if(POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_POS EQUAL -1)
    message(FATAL_ERROR "Batch4702 Pokemon storage pointer/wallpaper/index placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4702 POKEMON STORAGE POINTER WALLPAPER INDEX LINKER

# BEGIN BATCH4704 POKEMON STORAGE BOXMON MUTATION LINKER
string(CONCAT POKEMON_STORAGE_BOXMON_MUTATION_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_BOXMON_MUTATION_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_boxmon_mutation.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_BOXMON_MUTATION_OLD_PLACEMENT}"
    POKEMON_STORAGE_BOXMON_MUTATION_POS)
if(POKEMON_STORAGE_BOXMON_MUTATION_POS EQUAL -1)
    message(FATAL_ERROR "Batch4704 Pokemon storage BoxMon mutation placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_BOXMON_MUTATION_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_BOXMON_MUTATION_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4704 POKEMON STORAGE BOXMON MUTATION LINKER

# BEGIN BATCH4707 POKEMON STORAGE DATA ACCESSORS LINKER
string(CONCAT POKEMON_STORAGE_DATA_ACCESSORS_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_boxmon_mutation.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_DATA_ACCESSORS_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_data_accessors.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_boxmon_mutation.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_DATA_ACCESSORS_OLD_PLACEMENT}"
    POKEMON_STORAGE_DATA_ACCESSORS_POS)
if(POKEMON_STORAGE_DATA_ACCESSORS_POS EQUAL -1)
    message(FATAL_ERROR "Batch4707 Pokemon storage data accessor placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_DATA_ACCESSORS_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_DATA_ACCESSORS_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4707 POKEMON STORAGE DATA ACCESSORS LINKER

# BEGIN BATCH4716 POKEMON STORAGE ITEM ICON CALLBACKS LINKER
string(CONCAT POKEMON_STORAGE_ITEM_ICON_CALLBACKS_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_data_accessors.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_boxmon_mutation.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_ITEM_ICON_CALLBACKS_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_item_icon_callbacks.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_data_accessors.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_boxmon_mutation.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_ITEM_ICON_CALLBACKS_OLD_PLACEMENT}"
    POKEMON_STORAGE_ITEM_ICON_CALLBACKS_POS)
if(POKEMON_STORAGE_ITEM_ICON_CALLBACKS_POS EQUAL -1)
    message(FATAL_ERROR "Batch4716 Pokemon storage item icon callback placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_ITEM_ICON_CALLBACKS_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_ITEM_ICON_CALLBACKS_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4716 POKEMON STORAGE ITEM ICON CALLBACKS LINKER

# BEGIN BATCH4721 POKEMON STORAGE ITEM INFO HELPERS LINKER
string(CONCAT POKEMON_STORAGE_ITEM_INFO_HELPERS_OLD_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_item_icon_callbacks.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_data_accessors.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_boxmon_mutation.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(CONCAT POKEMON_STORAGE_ITEM_INFO_HELPERS_NEW_PLACEMENT
    "${C_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${ASM_BUILD_DIR}/pokemon_storage_system.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_item_info_helpers.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_item_icon_callbacks.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_data_accessors.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_boxmon_mutation.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_pointer_wallpaper_index.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_general_utility.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_walda.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_setup.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_tilemaputil_tail.o(.text);\n"
    "        ${C_BUILD_DIR}/pokemon_storage_system_transfer_tail.o(.text);")
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${POKEMON_STORAGE_ITEM_INFO_HELPERS_OLD_PLACEMENT}"
    POKEMON_STORAGE_ITEM_INFO_HELPERS_POS)
if(POKEMON_STORAGE_ITEM_INFO_HELPERS_POS EQUAL -1)
    message(FATAL_ERROR "Batch4721 Pokemon storage item info helper placement missing")
endif()
string(REPLACE
    "${POKEMON_STORAGE_ITEM_INFO_HELPERS_OLD_PLACEMENT}"
    "${POKEMON_STORAGE_ITEM_INFO_HELPERS_NEW_PLACEMENT}"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4721 POKEMON STORAGE ITEM INFO HELPERS LINKER

set(FIELDMAP_MAP_GRID_GET_Z_COORD_AT_TEXT_PLACEMENT
    "${FIELDMAP_MAPCONNECTION_GET_MAPHEADER_C_OBJECT}(.text);\n        ${FIELDMAP_INIT_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_INIT_MAP_FROM_SAVED_GAME_C_OBJECT}(.text);\n        ${FIELDMAP_INIT_BATTLE_PYRAMID_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_INIT_TRAINER_HILL_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_INIT_MAP_LAYOUT_DATA_C_OBJECT}(.text);\n        ${FIELDMAP_INIT_BACKUP_MAP_LAYOUT_DATA_C_OBJECT}(.text);\n        ${FIELDMAP_INIT_BACKUP_MAP_LAYOUT_CONNECTIONS_C_OBJECT}(.text);\n        ${FIELDMAP_FILL_CONNECTION_C_OBJECT}(.text);\n        ${FIELDMAP_FILL_SOUTH_CONNECTION_C_OBJECT}(.text);\n        ${FIELDMAP_FILL_NORTH_CONNECTION_C_OBJECT}(.text);\n        ${FIELDMAP_FILL_WEST_CONNECTION_C_OBJECT}(.text);\n        ${FIELDMAP_FILL_EAST_CONNECTION_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_GET_Z_COORD_AT_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_IS_IMPASSABLE_AT_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_GET_METATILE_ID_AT_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_GET_METATILE_BEHAVIOR_AT_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_GET_METATILE_LAYER_TYPE_AT_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_SET_METATILE_ID_AT_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_SET_METATILE_ENTRY_AT_C_OBJECT}(.text);\n        ${FIELDMAP_GET_BEHAVIOR_BY_METATILE_ID_C_OBJECT}(.text);\n        ${FIELDMAP_SAVE_MAP_VIEW_C_OBJECT}(.text);\n        ${FIELDMAP_SAVED_MAP_VIEW_IS_EMPTY_C_OBJECT}(.text);\n        ${FIELDMAP_CLEAR_SAVED_MAP_VIEW_C_OBJECT}(.text);\n        ${FIELDMAP_LOAD_SAVED_MAP_VIEW_C_OBJECT}(.text);\n        ${FIELDMAP_MOVE_MAP_VIEW_TO_BACKUP_C_OBJECT}(.text);\n        ${FIELDMAP_GET_MAP_BORDER_ID_AT_C_OBJECT}(.text);\n        ${FIELDMAP_GET_POST_CAMERA_MOVE_MAP_BORDER_ID_C_OBJECT}(.text);\n        ${FIELDMAP_CAN_CAMERA_MOVE_IN_DIRECTION_C_OBJECT}(.text);\n        ${FIELDMAP_SET_POSITION_FROM_CONNECTION_C_OBJECT}(.text);\n        ${FIELDMAP_CAMERA_MOVE_C_OBJECT}(.text);\n        ${FIELDMAP_GET_INCOMING_CONNECTION_C_OBJECT}(.text);\n        ${FIELDMAP_IS_POS_IN_INCOMING_CONNECTING_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_IS_COORD_IN_INCOMING_CONNECTING_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_IS_COORD_IN_CONNECTING_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_IS_POS_IN_CONNECTING_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_GET_MAP_CONNECTION_AT_POS_C_OBJECT}(.text);\n        ${FIELDMAP_SET_CAMERA_FOCUS_COORDS_C_OBJECT}(.text);\n        ${FIELDMAP_GET_CAMERA_FOCUS_COORDS_C_OBJECT}(.text);\n        ${FIELDMAP_SET_PLAYER_COORDS_C_OBJECT}(.text);\n        ${FIELDMAP_GET_CAMERA_COORDS_C_OBJECT}(.text);\n        ${FIELDMAP_MAP_GRID_SET_METATILE_IMPASSABILITY_AT_C_OBJECT}(.text);\n        ${FIELDMAP_SKIP_COPYING_METATILE_FROM_SAVED_MAP_C_OBJECT}(.text);\n        ${FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM_C_OBJECT}(.text);\n        ${FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM2_C_OBJECT}(.text);\n        ${FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_ENTRIES_C_OBJECT}(.text);\n        ${FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_SLOT_C_OBJECT}(.text);\n        ${FIELDMAP_APPLY_MAP_TILESET_PALETTE_C_OBJECT}(.text);\n        ${FIELDMAP_COPY_MAP_TILESET1_TO_VRAM_C_OBJECT}(.text);\n        ${FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_C_OBJECT}(.text);\n        ${FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_2_C_OBJECT}(.text);\n        ${FIELDMAP_APPLY_MAP_TILESET1_PALETTE_C_OBJECT}(.text);\n        ${FIELDMAP_APPLY_MAP_TILESET2_PALETTE_C_OBJECT}(.text);\n        ${FIELDMAP_COPY_MAP_TILESET1_TILESET2_TO_VRAM_C_OBJECT}(.text);\n        ${FIELDMAP_APPLY_MAP_TILESET1_TILESET2_PALETTE_C_OBJECT}(.text);")
replace_linker_text_placement(
    fieldmap
    "${FIELDMAP_MAP_GRID_GET_Z_COORD_AT_TEXT_PLACEMENT}"
    "MapGridGetZCoordAt C replacement")

# BATCH4792_FLDEFF_CUT_LONG_GRASS_REPLACEMENT
string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/fldeff_cut.o(.text);"
    _BATCH4792_FLDEFF_CUT_POS)
if(_BATCH4792_FLDEFF_CUT_POS EQUAL -1)
    message(FATAL_ERROR
        "batch4792 expected linker selector missing: ${ASM_BUILD_DIR}/fldeff_cut.o(.text);")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_cut.o(.text);"
    "${ASM_BUILD_DIR}/fldeff_cut.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_field_callback_cut_grass.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_fldeff_use_cut_on_grass.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_field_callback_cut_tree.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_fldeff_use_cut_on_tree.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_start_cut_grass_field_effect.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_fldeff_cut_grass.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_long_grass.o(.text);\n        ${C_BUILD_DIR}/fldeff_cut_start_cut_tree_field_effect.o(.text);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
# END BATCH4792_FLDEFF_CUT_LONG_GRASS_REPLACEMENT

string(FIND
    "${LINKER_SCRIPT_CONTENT}"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text);"
    FLDEFF_MISC_COMPUTER_SCREEN_OPEN_EFFECT_POS)
if(FLDEFF_MISC_COMPUTER_SCREEN_OPEN_EFFECT_POS EQUAL -1)
    message(FATAL_ERROR "fldeff_misc ComputerScreenOpenEffect placement missing")
endif()
string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text);"
    "${C_BUILD_DIR}/fldeff_misc_computer_screen_open_effect.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_computer_screen_close_effect.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_is_computer_screen_open_effect_active.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_is_computer_screen_close_effect_active.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_create_computer_screen_effect_task.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_task_computer_screen_open_effect.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_task_computer_screen_close_effect.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_set_current_secret_base.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_set_current_secret_base);\n        ${C_BUILD_DIR}/fldeff_misc_set_up_field_move_secret_power.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_field_callback_secret_base_cave.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_fldeff_use_secret_power_cave.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_start_secret_base_cave_field_effect.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_start_secret_base_cave_field_effect);\n        ${C_BUILD_DIR}/fldeff_misc_cave_entrance_sprite_callback_1.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_shrub_entrance_sprite_callback_2.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_cave_entrance_sprite_callback_end.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_field_callback_secret_base_shrub.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_fldeff_use_secret_power_shrub.o(.text);\n        ${C_BUILD_DIR}/fldeff_misc_start_secret_base_tree_field_effect.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_start_secret_base_tree_field_effect);\n        ${C_BUILD_DIR}/fldeff_misc_tree_entrance_sprite_callback_1.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_tree_entrance_sprite_callback_1);\n        ${C_BUILD_DIR}/fldeff_misc_tree_entrance_sprite_callback_2.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_tree_entrance_sprite_callback_2);\n        ${C_BUILD_DIR}/fldeff_misc_tree_entrance_sprite_callback_end.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_tree_entrance_sprite_callback_end);\n        ${C_BUILD_DIR}/fldeff_misc_field_callback_secret_base_tree.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_field_callback_secret_base_tree);\n        ${C_BUILD_DIR}/fldeff_misc_fldeff_use_secret_power_tree.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_use_secret_power_tree);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_use_secret_power_tree);"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_use_secret_power_tree);\n        ${C_BUILD_DIR}/fldeff_misc_start_secret_base_shrub_field_effect.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_start_secret_base_shrub_field_effect);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_start_secret_base_shrub_field_effect);"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_start_secret_base_shrub_field_effect);\n        ${C_BUILD_DIR}/fldeff_misc_fldeff_secret_power_shrub.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_secret_power_shrub);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_secret_power_shrub);"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_secret_power_shrub);\n        ${C_BUILD_DIR}/fldeff_misc_shrub_entrance_sprite_callback_1.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_shrub_entrance_sprite_callback_1);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_shrub_entrance_sprite_callback_1);"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_shrub_entrance_sprite_callback_1);\n        ${C_BUILD_DIR}/fldeff_misc_cave_entrance_sprite_callback_2.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_cave_entrance_sprite_callback_2);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_cave_entrance_sprite_callback_2);"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_cave_entrance_sprite_callback_2);\n        ${C_BUILD_DIR}/fldeff_misc_shrub_entrance_sprite_callback_end.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_shrub_entrance_sprite_callback_end);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_shrub_entrance_sprite_callback_end);"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_shrub_entrance_sprite_callback_end);\n        ${C_BUILD_DIR}/fldeff_misc_fldeff_secret_base_pc_turn_on.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_secret_base_pc_turn_on);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")

string(REPLACE
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_secret_base_pc_turn_on);"
    "${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_fldeff_secret_base_pc_turn_on);\n        ${C_BUILD_DIR}/fldeff_misc_task_secret_base_pc_turn_on.o(.text);\n        ${ASM_BUILD_DIR}/fldeff_misc.o(.text.fldeff_misc_after_task_secret_base_pc_turn_on);"
    LINKER_SCRIPT_CONTENT
    "${LINKER_SCRIPT_CONTENT}")
