# batch6913: BerryCrush_SetVBlankCB, 16-byte Thumb-exact C89.
add_agbcc_module(B6913_BERRY_CRUSH_SET_VBLANK_CB berry_crush_b6913_set_vblank_cb NO_APPEND
    SOURCE berry_crush DEFINES B6913_BERRY_CRUSH_SET_VBLANK_CB
    SYMBOL_SIZES "BerryCrush_SetVBlankCB=16")

# batch6914: BerryCrush callback wrappers, Thumb-exact C89.
add_agbcc_module(B6914_BERRY_CRUSH_INIT_VBLANK_CB berry_crush_b6914_init_vblank_cb NO_APPEND
    SOURCE berry_crush DEFINES B6914_BERRY_CRUSH_INIT_VBLANK_CB
    SYMBOL_SIZES "BerryCrush_InitVBlankCB=12")
add_agbcc_module(B6914_BERRY_CRUSH_VBLANK_CB berry_crush_b6914_vblank_cb NO_APPEND
    SOURCE berry_crush DEFINES B6914_BERRY_CRUSH_VBLANK_CB
    SYMBOL_SIZES "BerryCrushVBlankCB=20")
add_agbcc_module(B6914_BERRY_CRUSH_MAIN_CB berry_crush_b6914_main_cb NO_APPEND
    SOURCE berry_crush DEFINES B6914_BERRY_CRUSH_MAIN_CB
    SYMBOL_SIZES "BerryCrushMainCB=24")

# batch6879: Cmd_Quit, 16-byte Thumb-exact C89.
add_agbcc_module(B6879_BERRY_CRUSH_CMD_QUIT berry_crush_b6879_cmd_quit NO_APPEND
    SOURCE berry_crush DEFINES B6879_BERRY_CRUSH_CMD_QUIT
    SYMBOL_SIZES "Cmd_Quit=16")

# Batch5787 original-position matching C composite for berry_crush
add_agbcc_module(B5787_BERRY_CRUSH_GETBERRYCRUSHGAME berry_crush_getberrycrushgame NO_APPEND
    SOURCE berry_crush DEFINES B5787_BERRY_CRUSH_GETBERRYCRUSHGAME)
add_agbcc_module(B6400_BERRY_CRUSH_SPRITECB_IMPACT berry_crush_b6400_spritecb_impact NO_APPEND
    SOURCE berry_crush DEFINES B6400_BERRY_CRUSH_SPRITECB_IMPACT
    SYMBOL_SIZES "SpriteCB_Impact=44")
set(B5787_BERRY_CRUSH_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/berry_crush_matching_partial.ld")
file(WRITE "${B5787_BERRY_CRUSH_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/berry_crush_getberrycrushgame.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.berry_crush_after_getberrycrushgame)\n"
    "    \"${C_BUILD_DIR}/berry_crush_b6913_set_vblank_cb.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.b6913_after_berry_crush_set_vblank_cb)\n"
    "    \"${C_BUILD_DIR}/berry_crush_b6914_init_vblank_cb.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.b6914_after_berry_crush_init_vblank_cb)\n"
    "    \"${C_BUILD_DIR}/berry_crush_b6914_vblank_cb.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.b6914_after_berry_crush_vblank_cb)\n"
    "    \"${C_BUILD_DIR}/berry_crush_b6914_main_cb.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.b6914_after_berry_crush_main_cb)\n"
    "    \"${C_BUILD_DIR}/berry_crush_b6400_spritecb_impact.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.b6400_after_spritecb_impact)\n"
    "    \"${C_BUILD_DIR}/berry_crush_b6879_cmd_quit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_crush.o\"(.text.b6879_after_cmd_quit)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/berry_crush_matching.o"
    COMMAND ${LD} -r -T "${B5787_BERRY_CRUSH_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/berry_crush_matching.o"
        "${ASM_BUILD_DIR}/berry_crush.o"
        "${C_BUILD_DIR}/berry_crush_getberrycrushgame.o"
        "${C_BUILD_DIR}/berry_crush_b6913_set_vblank_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6914_init_vblank_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6914_vblank_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6914_main_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6400_spritecb_impact.o"
        "${C_BUILD_DIR}/berry_crush_b6879_cmd_quit.o"
    DEPENDS
        "${ASM_BUILD_DIR}/berry_crush.o"
        "${B5787_BERRY_CRUSH_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/berry_crush_getberrycrushgame.o"
        "${C_BUILD_DIR}/berry_crush_b6913_set_vblank_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6914_init_vblank_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6914_vblank_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6914_main_cb.o"
        "${C_BUILD_DIR}/berry_crush_b6400_spritecb_impact.o"
        "${C_BUILD_DIR}/berry_crush_b6879_cmd_quit.o"
    VERBATIM)

# Register Berry Crush callback conversions with the shared proof engine.
register_matching_proof(
    NAME berry_crush
    COMPOSITE "asm/berry_crush_matching.o"
    PARTIAL_LINKER_SCRIPT "berry_crush_matching_partial.ld"
    OBJECTS
        "c/berry_crush_b6913_set_vblank_cb.o"
        "c/berry_crush_b6914_init_vblank_cb.o"
        "c/berry_crush_b6914_vblank_cb.o"
        "c/berry_crush_b6914_main_cb.o"
    SYMBOLS
        "c/berry_crush_b6913_set_vblank_cb.o|BerryCrush_SetVBlankCB|16"
        "c/berry_crush_b6914_init_vblank_cb.o|BerryCrush_InitVBlankCB|12"
        "c/berry_crush_b6914_vblank_cb.o|BerryCrushVBlankCB|20"
        "c/berry_crush_b6914_main_cb.o|BerryCrushMainCB|24"
    TEXT_SIZES
        "c/berry_crush_b6913_set_vblank_cb.o|16"
        "c/berry_crush_b6914_init_vblank_cb.o|12"
        "c/berry_crush_b6914_vblank_cb.o|20"
        "c/berry_crush_b6914_main_cb.o|24"
    RELOCATIONS
        "c/berry_crush_b6913_set_vblank_cb.o|SetVBlankCallback"
        "c/berry_crush_b6913_set_vblank_cb.o|BerryCrushVBlankCB"
        "c/berry_crush_b6914_init_vblank_cb.o|SetVBlankCallback"
        "c/berry_crush_b6914_vblank_cb.o|TransferPlttBuffer"
        "c/berry_crush_b6914_vblank_cb.o|LoadOam"
        "c/berry_crush_b6914_vblank_cb.o|ProcessSpriteCopyRequests"
        "c/berry_crush_b6914_main_cb.o|RunTasks"
        "c/berry_crush_b6914_main_cb.o|RunTextPrinters"
        "c/berry_crush_b6914_main_cb.o|AnimateSprites"
        "c/berry_crush_b6914_main_cb.o|BuildOamBuffer"
    LINKER_SELECTORS
        "berry_crush.o|.text"
        "berry_crush_getberrycrushgame.o|.text"
        "berry_crush.o|.text.berry_crush_after_getberrycrushgame"
        "berry_crush_b6913_set_vblank_cb.o|.text"
        "berry_crush.o|.text.b6913_after_berry_crush_set_vblank_cb"
        "berry_crush_b6914_init_vblank_cb.o|.text"
        "berry_crush.o|.text.b6914_after_berry_crush_init_vblank_cb"
        "berry_crush_b6914_vblank_cb.o|.text"
        "berry_crush.o|.text.b6914_after_berry_crush_vblank_cb"
        "berry_crush_b6914_main_cb.o|.text"
        "berry_crush.o|.text.b6914_after_berry_crush_main_cb"
)

# Preserve the former target name for existing callers.
add_custom_target(berry_crush_b6914_proof
    DEPENDS matching_proof_berry_crush)
