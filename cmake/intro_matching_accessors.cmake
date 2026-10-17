# Batch5913: original-position C composite for intro copyright callback.
add_agbcc_module(B5909_INTRO_CB2_INITCOPYRIGHTSCREENAFTERTITLESCREEN intro_cb2_initcopyrightscreenaftertitlescreen NO_APPEND
    SOURCE intro DEFINES B5909_INTRO_CB2_INITCOPYRIGHTSCREENAFTERTITLESCREEN
    SYMBOL_SIZES
        "CB2_InitCopyrightScreenAfterTitleScreen=12"
)
set(B5909_INTRO_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/intro_matching_partial.ld")
file(WRITE "${B5909_INTRO_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/intro.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/intro_cb2_initcopyrightscreenaftertitlescreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/intro.o\"(.text.intro_after_cb2_initcopyrightscreenaftertitlescreen)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/intro_matching.o"
    COMMAND ${LD} -r -T "${B5909_INTRO_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/intro_matching.o"
        "${ASM_BUILD_DIR}/intro.o"
        "${C_BUILD_DIR}/intro_cb2_initcopyrightscreenaftertitlescreen.o"
    DEPENDS "${ASM_BUILD_DIR}/intro.o"
        "${C_BUILD_DIR}/intro_cb2_initcopyrightscreenaftertitlescreen.o"
        "${B5909_INTRO_PARTIAL_SCRIPT}"
    VERBATIM)
