# Batch5774 original-position matching C composite for item_menu
add_agbcc_module(B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS item_menu_setpocketlistpositions NO_APPEND
    SOURCE item_menu DEFINES B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS
    SYMBOL_SIZES
        "SetPocketListPositions=28"
)
set(B5774_ITEM_MENU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/item_menu_matching_partial.ld")
file(WRITE "${B5774_ITEM_MENU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/item_menu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/item_menu_setpocketlistpositions.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/item_menu.o\"(.text.item_menu_after_setpocketlistpositions)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/item_menu_matching.o"
    COMMAND ${LD} -r -T "${B5774_ITEM_MENU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/item_menu_matching.o"
        "${ASM_BUILD_DIR}/item_menu.o"
        "${C_BUILD_DIR}/item_menu_setpocketlistpositions.o"
    DEPENDS "${ASM_BUILD_DIR}/item_menu.o"
        "${C_BUILD_DIR}/item_menu_setpocketlistpositions.o"
        "${B5774_ITEM_MENU_PARTIAL_SCRIPT}"
    VERBATIM)
