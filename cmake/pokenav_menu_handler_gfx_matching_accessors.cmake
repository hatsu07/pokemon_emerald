# Batch5771 original-position matching C composite for pokenav_menu_handler_gfx
add_agbcc_module(B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette NO_APPEND
    SOURCE pokenav_menu_handler_gfx DEFINES B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE)
set(B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokenav_menu_handler_gfx_matching_partial.ld")
file(WRITE "${B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o\"(.text.pokenav_menu_handler_gfx_after_istaskactive_updatebgdotspalette)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx_matching.o"
    COMMAND ${LD} -r -T "${B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx_matching.o"
        "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o"
        "${C_BUILD_DIR}/pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette.o"
    DEPENDS "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o"
        "${C_BUILD_DIR}/pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette.o"
        "${B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT}"
    VERBATIM)
