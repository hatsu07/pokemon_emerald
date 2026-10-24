# Batch6902: two byte-exact PSS cursor move wrappers.
add_agbcc_module(B6902_PSS_MULTIMON_DOWN pokemon_storage_system_b6902_multimon_down NO_APPEND
  SOURCE pokemon_storage_system DEFINES B6902_PSS_MULTIMON_DOWN
  SYMBOL_SIZES "MultiMonPlaceChange_Down=16")
add_agbcc_module(B6902_PSS_MULTIMON_UP pokemon_storage_system_b6902_multimon_up NO_APPEND
  SOURCE pokemon_storage_system DEFINES B6902_PSS_MULTIMON_UP
  SYMBOL_SIZES "MultiMonPlaceChange_Up=16")
# Matching C getter for canonical Pokemon Storage C owner.
# NO_APPEND C slice plus exact partial link into the original .text layout.
add_agbcc_module(PSS_GET_CURRENT_BOX_OPTION pokemon_storage_get_current_box_option NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_CURRENT_BOX_OPTION)
add_agbcc_module(PSS_GET_SAVED_CURSOR_POS pokemon_storage_get_saved_cursor_pos NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_SAVED_CURSOR_POS)
add_agbcc_module(PSS_GET_BOX_CURSOR_POSITION pokemon_storage_get_box_cursor_position NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_BOX_CURSOR_POSITION)
add_agbcc_module(PSS_GET_CURSOR_POSITION pokemon_storage_get_cursor_position NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_CURSOR_POSITION)
add_agbcc_module(PSS_GET_MOVING_MON_ORIGINAL_BOX_ID pokemon_storage_get_moving_mon_original_box_id NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_MOVING_MON_ORIGINAL_BOX_ID)
add_agbcc_module(PSS_IS_INIT_BOX_ACTIVE pokemon_storage_isinitboxactive NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_IS_INIT_BOX_ACTIVE)
add_agbcc_module(PSS_GET_BOX_TITLE_BASE_X pokemon_storage_getboxtitlebasex NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_BOX_TITLE_BASE_X)
add_agbcc_module(PSS_GET_NUM_PARTY_SPRITES_COMPACTING pokemon_storage_getnumpartyspritescompacting NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_NUM_PARTY_SPRITES_COMPACTING)
add_agbcc_module(PSS_GET_MOVING_ITEM pokemon_storage_getmovingitem NO_APPEND
    SOURCE pokemon_storage_system DEFINES PSS_GET_MOVING_ITEM)
add_agbcc_module(B5774_POKEMON_STORAGE_SYSTEM_GETMONICONPRIORITYBYCURSORPOS pokemon_storage_getmoniconprioritybycursorpos NO_APPEND
    SOURCE pokemon_storage_system DEFINES B5774_POKEMON_STORAGE_SYSTEM_GETMONICONPRIORITYBYCURSORPOS
    SYMBOL_SIZES
        "GetMonIconPriorityByCursorPos=24"
)
add_agbcc_module(B5774_POKEMON_STORAGE_SYSTEM_SETCURSORBOXPOSITION pokemon_storage_setcursorboxposition NO_APPEND
    SOURCE pokemon_storage_system DEFINES B5774_POKEMON_STORAGE_SYSTEM_SETCURSORBOXPOSITION
    SYMBOL_SIZES
        "SetCursorBoxPosition=20"
)
set(PSS_GETTER_RELINK_LD "${CMAKE_BINARY_DIR}/pokemon_storage_matching_getter_partial.ld")
file(WRITE "${PSS_GETTER_RELINK_LD}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_get_current_box_option.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_get_current_box_option)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_getmoniconprioritybycursorpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_getmoniconprioritybycursorpos)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_getnumpartyspritescompacting.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_getnumpartyspritescompacting)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_isinitboxactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_isinitboxactive)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_getboxtitlebasex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_getboxtitlebasex)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_setcursorboxposition.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_setcursorboxposition)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_get_saved_cursor_pos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_get_saved_cursor_pos)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_system_b6902_multimon_down.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_system_b6902_multimon_up.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.b6902_pss_after_multimon_up)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_get_box_cursor_position.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_get_box_cursor_position)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_get_cursor_position.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_get_cursor_position)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_get_moving_mon_original_box_id.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_get_moving_mon_original_box_id)\n"
    "    \"${C_BUILD_DIR}/pokemon_storage_getmovingitem.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_storage_system.o\"(.text.pss_after_getmovingitem)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_storage_system_matching.o"
    COMMAND arm-none-eabi-ld -r -T "${PSS_GETTER_RELINK_LD}"
        -o "${ASM_BUILD_DIR}/pokemon_storage_system_matching.o"
        "${ASM_BUILD_DIR}/pokemon_storage_system.o"
    "${C_BUILD_DIR}/pokemon_storage_system_b6902_multimon_up.o"
    "${C_BUILD_DIR}/pokemon_storage_system_b6902_multimon_down.o"
        "${C_BUILD_DIR}/pokemon_storage_get_current_box_option.o"
        "${C_BUILD_DIR}/pokemon_storage_getmoniconprioritybycursorpos.o"
        "${C_BUILD_DIR}/pokemon_storage_getnumpartyspritescompacting.o"
        "${C_BUILD_DIR}/pokemon_storage_isinitboxactive.o"
        "${C_BUILD_DIR}/pokemon_storage_getboxtitlebasex.o"
        "${C_BUILD_DIR}/pokemon_storage_setcursorboxposition.o"
        "${C_BUILD_DIR}/pokemon_storage_get_saved_cursor_pos.o"
        "${C_BUILD_DIR}/pokemon_storage_get_box_cursor_position.o"
        "${C_BUILD_DIR}/pokemon_storage_get_cursor_position.o"
        "${C_BUILD_DIR}/pokemon_storage_get_moving_mon_original_box_id.o"
        "${C_BUILD_DIR}/pokemon_storage_getmovingitem.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon_storage_system.o"
    "${C_BUILD_DIR}/pokemon_storage_system_b6902_multimon_up.o"
    "${C_BUILD_DIR}/pokemon_storage_system_b6902_multimon_down.o"
        "${C_BUILD_DIR}/pokemon_storage_get_current_box_option.o"
        "${C_BUILD_DIR}/pokemon_storage_getmoniconprioritybycursorpos.o"
        "${C_BUILD_DIR}/pokemon_storage_getnumpartyspritescompacting.o"
        "${C_BUILD_DIR}/pokemon_storage_isinitboxactive.o"
        "${C_BUILD_DIR}/pokemon_storage_getboxtitlebasex.o"
        "${C_BUILD_DIR}/pokemon_storage_setcursorboxposition.o"
        "${C_BUILD_DIR}/pokemon_storage_get_saved_cursor_pos.o"
        "${C_BUILD_DIR}/pokemon_storage_get_box_cursor_position.o"
        "${C_BUILD_DIR}/pokemon_storage_get_cursor_position.o"
        "${C_BUILD_DIR}/pokemon_storage_get_moving_mon_original_box_id.o"
        "${C_BUILD_DIR}/pokemon_storage_getmovingitem.o"
        "${PSS_GETTER_RELINK_LD}"
    VERBATIM)
