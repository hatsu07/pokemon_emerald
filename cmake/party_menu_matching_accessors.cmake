# Batch5760 original-position matching C composite for party_menu
add_agbcc_module(B5760_PARTY_MENU_GETTUTORMOVE party_menu_gettutormove NO_APPEND
    SOURCE party_menu DEFINES B5760_PARTY_MENU_GETTUTORMOVE)
set(B5760_PARTY_MENU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/party_menu_matching_partial.ld")
file(WRITE "${B5760_PARTY_MENU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/party_menu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/party_menu_gettutormove.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/party_menu.o\"(.text.party_menu_after_gettutormove)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/party_menu_matching.o"
    COMMAND ${LD} -r -T "${B5760_PARTY_MENU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/party_menu_matching.o"
        "${ASM_BUILD_DIR}/party_menu.o"
        "${C_BUILD_DIR}/party_menu_gettutormove.o"
    DEPENDS "${ASM_BUILD_DIR}/party_menu.o"
        "${C_BUILD_DIR}/party_menu_gettutormove.o"
        "${B5760_PARTY_MENU_PARTIAL_SCRIPT}"
    VERBATIM)
