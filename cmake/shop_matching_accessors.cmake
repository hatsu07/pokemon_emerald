# Batch5787 original-position matching C composite for shop
add_agbcc_module(B5787_SHOP_SETSHOPMENUCALLBACK shop_setshopmenucallback NO_APPEND
    SOURCE shop DEFINES B5787_SHOP_SETSHOPMENUCALLBACK)
add_agbcc_module(B6406_SHOP_CB2_EXITSELLMENU shop_b6406_cb2_exitsellmenu NO_APPEND
    SOURCE shop DEFINES B6406_SHOP_CB2_EXITSELLMENU
    SYMBOL_SIZES "CB2_ExitSellMenu=32")
set(B5787_SHOP_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/shop_matching_partial.ld")
file(WRITE "${B5787_SHOP_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/shop.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/shop_setshopmenucallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/shop.o\"(.text.shop_after_setshopmenucallback)\n"
    "    \"${C_BUILD_DIR}/shop_b6406_cb2_exitsellmenu.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/shop.o\"(.text.b6406_after_cb2_exitsellmenu)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/shop_matching.o"
    COMMAND ${LD} -r -T "${B5787_SHOP_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/shop_matching.o"
        "${ASM_BUILD_DIR}/shop.o"
        "${C_BUILD_DIR}/shop_setshopmenucallback.o"
        "${C_BUILD_DIR}/shop_b6406_cb2_exitsellmenu.o"
    DEPENDS "${ASM_BUILD_DIR}/shop.o"
        "${C_BUILD_DIR}/shop_setshopmenucallback.o"
        "${B5787_SHOP_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/shop_b6406_cb2_exitsellmenu.o"
    VERBATIM)
