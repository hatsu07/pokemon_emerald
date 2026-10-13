# Batch5787 original-position matching C composite for shop
add_agbcc_module(B5787_SHOP_SETSHOPMENUCALLBACK shop_setshopmenucallback NO_APPEND
    SOURCE shop DEFINES B5787_SHOP_SETSHOPMENUCALLBACK)
set(B5787_SHOP_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/shop_matching_partial.ld")
file(WRITE "${B5787_SHOP_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/shop.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/shop_setshopmenucallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/shop.o\"(.text.shop_after_setshopmenucallback)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/shop_matching.o"
    COMMAND ${LD} -r -T "${B5787_SHOP_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/shop_matching.o"
        "${ASM_BUILD_DIR}/shop.o"
        "${C_BUILD_DIR}/shop_setshopmenucallback.o"
    DEPENDS "${ASM_BUILD_DIR}/shop.o"
        "${C_BUILD_DIR}/shop_setshopmenucallback.o"
        "${B5787_SHOP_PARTIAL_SCRIPT}"
    VERBATIM)
