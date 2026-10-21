# Batch5913: original-position C composite for intro copyright callback.
add_agbcc_module(B5909_INTRO_CB2_INITCOPYRIGHTSCREENAFTERTITLESCREEN intro_cb2_initcopyrightscreenaftertitlescreen NO_APPEND
    SOURCE intro DEFINES B5909_INTRO_CB2_INITCOPYRIGHTSCREENAFTERTITLESCREEN
    SYMBOL_SIZES
        "CB2_InitCopyrightScreenAfterTitleScreen=12"
)
add_agbcc_module(B6386_INTRO_TASK_INTROLOADPART3GRAPHICS3 intro_b6386_task_introloadpart3graphics3 NO_APPEND
    SOURCE intro DEFINES B6386_INTRO_TASK_INTROLOADPART3GRAPHICS3
    SYMBOL_SIZES "Task_IntroLoadPart3Graphics3=28")
set(B5909_INTRO_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/intro_matching_partial.ld")
file(WRITE "${B5909_INTRO_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/intro.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/intro_cb2_initcopyrightscreenaftertitlescreen.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/intro.o\"(.text.intro_after_cb2_initcopyrightscreenaftertitlescreen)\n"
    "    \"${C_BUILD_DIR}/intro_b6386_task_introloadpart3graphics3.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/intro.o\"(.text.b6386_after_task_introloadpart3graphics3)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/intro_matching.o"
    COMMAND ${LD} -r -T "${B5909_INTRO_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/intro_matching.o"
        "${ASM_BUILD_DIR}/intro.o"
        "${C_BUILD_DIR}/intro_cb2_initcopyrightscreenaftertitlescreen.o"
        "${C_BUILD_DIR}/intro_b6386_task_introloadpart3graphics3.o"
    DEPENDS "${ASM_BUILD_DIR}/intro.o"
        "${C_BUILD_DIR}/intro_cb2_initcopyrightscreenaftertitlescreen.o"
        "${B5909_INTRO_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/intro_b6386_task_introloadpart3graphics3.o"
    VERBATIM)
