# Batch5768 original-position matching C composite for pokemon_animation
add_agbcc_module(B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY pokemon_animation_setspritecb_monanimdummy NO_APPEND
    SOURCE pokemon_animation DEFINES B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY)
add_agbcc_module(B6386_POKEMON_ANIMATION_STARTMONSUMMARYANIMATION pokemon_animation_b6386_startmonsummaryanimation NO_APPEND
    SOURCE pokemon_animation DEFINES B6386_POKEMON_ANIMATION_STARTMONSUMMARYANIMATION
    SYMBOL_SIZES "StartMonSummaryAnimation=28")
set(B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_animation_matching_partial.ld")
file(WRITE "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6386_after_startmonsummaryanimation)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.pokemon_animation_after_setspritecb_monanimdummy)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_animation_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_animation_matching.o"
        "${ASM_BUILD_DIR}/pokemon_animation.o"
        "${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o"
        "${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon_animation.o"
        "${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o"
        "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o"
    VERBATIM)
