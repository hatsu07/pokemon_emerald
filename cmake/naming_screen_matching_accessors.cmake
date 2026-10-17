# Batch5774 original-position matching C composite for naming_screen
add_agbcc_module(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS naming_screen_ispageswapanimnotinprogress NO_APPEND
    SOURCE naming_screen DEFINES B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS
    SYMBOL_SIZES
        "IsPageSwapAnimNotInProgress=32"
)
add_agbcc_module(B5774_NAMING_SCREEN_SETCURSORPOS naming_screen_setcursorpos NO_APPEND
    SOURCE naming_screen DEFINES B5774_NAMING_SCREEN_SETCURSORPOS
    SYMBOL_SIZES
        "SetCursorPos=32"
)
set(B5774_NAMING_SCREEN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/naming_screen_matching_partial.ld")
file(WRITE "${B5774_NAMING_SCREEN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/naming_screen_ispageswapanimnotinprogress.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.naming_screen_after_ispageswapanimnotinprogress)\n"
    "    \"${C_BUILD_DIR}/naming_screen_setcursorpos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/naming_screen.o\"(.text.naming_screen_after_setcursorpos)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/naming_screen_matching.o"
    COMMAND ${LD} -r -T "${B5774_NAMING_SCREEN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/naming_screen_matching.o"
        "${ASM_BUILD_DIR}/naming_screen.o"
        "${C_BUILD_DIR}/naming_screen_ispageswapanimnotinprogress.o"
        "${C_BUILD_DIR}/naming_screen_setcursorpos.o"
    DEPENDS "${ASM_BUILD_DIR}/naming_screen.o"
        "${C_BUILD_DIR}/naming_screen_ispageswapanimnotinprogress.o"
        "${C_BUILD_DIR}/naming_screen_setcursorpos.o"
        "${B5774_NAMING_SCREEN_PARTIAL_SCRIPT}"
    VERBATIM)
