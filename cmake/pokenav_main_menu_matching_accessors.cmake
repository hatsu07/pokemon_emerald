# Batch5768 original-position matching C composite for pokenav_main_menu
add_agbcc_module(B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_ pokenav_main_menu_isdma3managerbusywithbgcopy_ NO_APPEND
    SOURCE pokenav_main_menu DEFINES B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_)
add_agbcc_module(B6659_POKENAV_MAIN_MENU_COPYPALETTEINTOBUFFERUNFADED pokenav_main_menu_b6659_copypaletteintobufferunfaded NO_APPEND
    SOURCE pokenav_main_menu DEFINES B6659_POKENAV_MAIN_MENU_COPYPALETTEINTOBUFFERUNFADED
    SYMBOL_SIZES "CopyPaletteIntoBufferUnfaded=24")
add_agbcc_module(B6659_POKENAV_MAIN_MENU_FADETOBLACKEXCEPTPRIMARY pokenav_main_menu_b6659_fadetoblackexceptprimary NO_APPEND
    SOURCE pokenav_main_menu DEFINES B6659_POKENAV_MAIN_MENU_FADETOBLACKEXCEPTPRIMARY
    SYMBOL_SIZES "FadeToBlackExceptPrimary=20")
add_agbcc_module(B6659_POKENAV_MAIN_MENU_WAITFORHELPBAR pokenav_main_menu_b6659_waitforhelpbar NO_APPEND
    SOURCE pokenav_main_menu DEFINES B6659_POKENAV_MAIN_MENU_WAITFORHELPBAR
    SYMBOL_SIZES "WaitForHelpBar=16")

set(B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokenav_main_menu_matching_partial.ld")
file(WRITE "${B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokenav_main_menu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokenav_main_menu_b6659_copypaletteintobufferunfaded.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokenav_main_menu.o\"(.text.b6659_after_copypaletteintobufferunfaded)\n"
    "    \"${C_BUILD_DIR}/pokenav_main_menu_isdma3managerbusywithbgcopy_.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokenav_main_menu.o\"(.text.pokenav_main_menu_after_isdma3managerbusywithbgcopy_)\n"
    "    \"${C_BUILD_DIR}/pokenav_main_menu_b6659_fadetoblackexceptprimary.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokenav_main_menu.o\"(.text.b6659_after_fadetoblackexceptprimary)\n"
    "    \"${C_BUILD_DIR}/pokenav_main_menu_b6659_waitforhelpbar.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokenav_main_menu.o\"(.text.b6659_after_waitforhelpbar)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokenav_main_menu_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokenav_main_menu_matching.o"
        "${ASM_BUILD_DIR}/pokenav_main_menu.o"
        "${C_BUILD_DIR}/pokenav_main_menu_isdma3managerbusywithbgcopy_.o"
        "${C_BUILD_DIR}/pokenav_main_menu_b6659_copypaletteintobufferunfaded.o"
        "${C_BUILD_DIR}/pokenav_main_menu_b6659_fadetoblackexceptprimary.o"
        "${C_BUILD_DIR}/pokenav_main_menu_b6659_waitforhelpbar.o"
    DEPENDS "${ASM_BUILD_DIR}/pokenav_main_menu.o"
        "${C_BUILD_DIR}/pokenav_main_menu_isdma3managerbusywithbgcopy_.o"
        "${B5768_POKENAV_MAIN_MENU_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokenav_main_menu_b6659_copypaletteintobufferunfaded.o"
        "${C_BUILD_DIR}/pokenav_main_menu_b6659_fadetoblackexceptprimary.o"
        "${C_BUILD_DIR}/pokenav_main_menu_b6659_waitforhelpbar.o"
    VERBATIM)
