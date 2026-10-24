# Batch6899: three ROM-exact matching Pokenav helpers.
add_agbcc_module(B6899_POKENAV_DMA_BUSY pokenav_menu_handler_gfx_b6899_dma_busy NO_APPEND
  SOURCE pokenav_menu_handler_gfx DEFINES B6899_POKENAV_DMA_BUSY
  SYMBOL_SIZES "Pokenav_IsDma3ManagerBusyWithBgCopy=16")
add_agbcc_module(B6899_POKENAV_MOVE_BG_DOTS pokenav_menu_handler_gfx_b6899_move_bg_dots NO_APPEND
  SOURCE pokenav_menu_handler_gfx DEFINES B6899_POKENAV_MOVE_BG_DOTS
  SYMBOL_SIZES "Task_MoveBgDots=16")
add_agbcc_module(B6899_POKENAV_RESET_BLDCNT pokenav_menu_handler_gfx_b6899_reset_bldcnt NO_APPEND
  SOURCE pokenav_menu_handler_gfx DEFINES B6899_POKENAV_RESET_BLDCNT
  SYMBOL_SIZES "ResetBldCnt=16")
# Batch5771 original-position matching C composite for pokenav_menu_handler_gfx
add_agbcc_module(B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette NO_APPEND
    SOURCE pokenav_menu_handler_gfx DEFINES B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE)
set(B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokenav_menu_handler_gfx_matching_partial.ld")
file(WRITE "${B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o\"(.text)\n"
"    \"${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_dma_busy.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o\"(.text.b6899_after_pokenav_dma_busy)\n"
"    \"${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_move_bg_dots.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o\"(.text.b6899_after_pokenav_move_bg_dots)\n"
    "    \"${C_BUILD_DIR}/pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o\"(.text.pokenav_menu_handler_gfx_after_istaskactive_updatebgdotspalette)\n"
"    \"${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_reset_bldcnt.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o\"(.text.b6899_after_pokenav_reset_bld_cnt)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx_matching.o"
    COMMAND ${LD} -r -T "${B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx_matching.o"
        "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o"
    "${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_reset_bldcnt.o"
    "${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_move_bg_dots.o"
    "${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_dma_busy.o"
        "${C_BUILD_DIR}/pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette.o"
    DEPENDS "${ASM_BUILD_DIR}/pokenav_menu_handler_gfx.o"
    "${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_reset_bldcnt.o"
    "${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_move_bg_dots.o"
    "${C_BUILD_DIR}/pokenav_menu_handler_gfx_b6899_dma_busy.o"
        "${C_BUILD_DIR}/pokenav_menu_handler_gfx_istaskactive_updatebgdotspalette.o"
        "${B5771_POKENAV_MENU_HANDLER_GFX_PARTIAL_SCRIPT}"
    VERBATIM)
