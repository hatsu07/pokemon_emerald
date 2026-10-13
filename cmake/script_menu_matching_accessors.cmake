# Batch5771 original-position matching C composite for script_menu
add_agbcc_module(B5771_SCRIPT_MENU_GETLILYCOVESSTIDALSELECTION script_menu_getlilycovesstidalselection NO_APPEND
    SOURCE script_menu DEFINES B5771_SCRIPT_MENU_GETLILYCOVESSTIDALSELECTION)
set(B5771_SCRIPT_MENU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/script_menu_matching_partial.ld")
file(WRITE "${B5771_SCRIPT_MENU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/script_menu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/script_menu_getlilycovesstidalselection.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/script_menu.o\"(.text.script_menu_after_getlilycovesstidalselection)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/script_menu_matching.o"
    COMMAND ${LD} -r -T "${B5771_SCRIPT_MENU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/script_menu_matching.o"
        "${ASM_BUILD_DIR}/script_menu.o"
        "${C_BUILD_DIR}/script_menu_getlilycovesstidalselection.o"
    DEPENDS "${ASM_BUILD_DIR}/script_menu.o"
        "${C_BUILD_DIR}/script_menu_getlilycovesstidalselection.o"
        "${B5771_SCRIPT_MENU_PARTIAL_SCRIPT}"
    VERBATIM)
