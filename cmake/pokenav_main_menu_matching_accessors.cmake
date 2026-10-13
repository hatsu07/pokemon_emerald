# Batch5768 original-position matching C composite for pokenav_main_menu
add_agbcc_module(B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_ pokenav_main_menu_isdma3managerbusywithbgcopy_ NO_APPEND
    SOURCE pokenav_main_menu DEFINES B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_)
set(B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokenav_main_menu_matching_partial.ld")
file(WRITE "${B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokenav_main_menu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokenav_main_menu_isdma3managerbusywithbgcopy_.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokenav_main_menu.o\"(.text.pokenav_main_menu_after_isdma3managerbusywithbgcopy_)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokenav_main_menu_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokenav_main_menu_matching.o"
        "${ASM_BUILD_DIR}/pokenav_main_menu.o"
        "${C_BUILD_DIR}/pokenav_main_menu_isdma3managerbusywithbgcopy_.o"
    DEPENDS "${ASM_BUILD_DIR}/pokenav_main_menu.o"
        "${C_BUILD_DIR}/pokenav_main_menu_isdma3managerbusywithbgcopy_.o"
        "${B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT}"
    VERBATIM)
