# Batch5774 original-position matching C composite for item_menu
add_agbcc_module(B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS item_menu_setpocketlistpositions NO_APPEND
    SOURCE item_menu DEFINES B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS
    SYMBOL_SIZES
        "SetPocketListPositions=28"
)
add_agbcc_module(B6403_ITEM_MENU_FAVORLADYOPENBAGMENU item_menu_b6403_favorladyopenbagmenu NO_APPEND
    SOURCE item_menu DEFINES B6403_ITEM_MENU_FAVORLADYOPENBAGMENU
    SYMBOL_SIZES "FavorLadyOpenBagMenu=32")
add_agbcc_module(B6403_ITEM_MENU_QUIZLADYOPENBAGMENU item_menu_b6403_quizladyopenbagmenu NO_APPEND
    SOURCE item_menu DEFINES B6403_ITEM_MENU_QUIZLADYOPENBAGMENU
    SYMBOL_SIZES "QuizLadyOpenBagMenu=32")
add_agbcc_module(B6403_ITEM_MENU_ITEMMENU_CHECKTAG item_menu_b6403_itemmenu_checktag NO_APPEND
    SOURCE item_menu DEFINES B6403_ITEM_MENU_ITEMMENU_CHECKTAG
    SYMBOL_SIZES "ItemMenu_CheckTag=32")
set(B5774_ITEM_MENU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/item_menu_matching_partial.ld")
file(WRITE "${B5774_ITEM_MENU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/item_menu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/item_menu_b6403_favorladyopenbagmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/item_menu.o\"(.text.b6403_after_favorladyopenbagmenu)\n"
    "    \"${C_BUILD_DIR}/item_menu_b6403_quizladyopenbagmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/item_menu.o\"(.text.b6403_after_quizladyopenbagmenu)\n"
    "    \"${C_BUILD_DIR}/item_menu_setpocketlistpositions.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/item_menu.o\"(.text.item_menu_after_setpocketlistpositions)\n"
    "    \"${C_BUILD_DIR}/item_menu_b6403_itemmenu_checktag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/item_menu.o\"(.text.b6403_after_itemmenu_checktag)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/item_menu_matching.o"
    COMMAND ${LD} -r -T "${B5774_ITEM_MENU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/item_menu_matching.o"
        "${ASM_BUILD_DIR}/item_menu.o"
        "${C_BUILD_DIR}/item_menu_setpocketlistpositions.o"
        "${C_BUILD_DIR}/item_menu_b6403_favorladyopenbagmenu.o"
        "${C_BUILD_DIR}/item_menu_b6403_quizladyopenbagmenu.o"
        "${C_BUILD_DIR}/item_menu_b6403_itemmenu_checktag.o"
    DEPENDS "${ASM_BUILD_DIR}/item_menu.o"
        "${C_BUILD_DIR}/item_menu_setpocketlistpositions.o"
        "${B5774_ITEM_MENU_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/item_menu_b6403_favorladyopenbagmenu.o"
        "${C_BUILD_DIR}/item_menu_b6403_quizladyopenbagmenu.o"
        "${C_BUILD_DIR}/item_menu_b6403_itemmenu_checktag.o"
    VERBATIM)
