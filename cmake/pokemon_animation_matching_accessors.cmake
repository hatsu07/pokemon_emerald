# Batch5768 original-position matching C composite for pokemon_animation
add_agbcc_module(B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY pokemon_animation_setspritecb_monanimdummy NO_APPEND
    SOURCE pokemon_animation DEFINES B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY)
add_agbcc_module(B6386_POKEMON_ANIMATION_STARTMONSUMMARYANIMATION pokemon_animation_b6386_startmonsummaryanimation NO_APPEND
    SOURCE pokemon_animation DEFINES B6386_POKEMON_ANIMATION_STARTMONSUMMARYANIMATION
    SYMBOL_SIZES "StartMonSummaryAnimation=28")
add_agbcc_module(B6397_POKEMON_ANIMATION_GETSPECIESBACKANIMSET pokemon_animation_b6397_getspeciesbackanimset NO_APPEND
    SOURCE pokemon_animation DEFINES B6397_POKEMON_ANIMATION_GETSPECIESBACKANIMSET
    SYMBOL_SIZES "GetSpeciesBackAnimSet=36")
add_agbcc_module(B6397_POKEMON_ANIMATION_ROTATEUPSLAMDOWN_1 pokemon_animation_b6397_rotateupslamdown_1 NO_APPEND
    SOURCE pokemon_animation DEFINES B6397_POKEMON_ANIMATION_ROTATEUPSLAMDOWN_1
    SYMBOL_SIZES "RotateUpSlamDown_1=36")
set(B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_animation_matching_partial.ld")
file(WRITE "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6397_getspeciesbackanimset.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6397_after_getspeciesbackanimset)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6386_after_startmonsummaryanimation)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.pokemon_animation_after_setspritecb_monanimdummy)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6397_rotateupslamdown_1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6397_after_rotateupslamdown_1)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_animation_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_animation_matching.o"
        "${ASM_BUILD_DIR}/pokemon_animation.o"
        "${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o"
        "${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_getspeciesbackanimset.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_rotateupslamdown_1.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon_animation.o"
        "${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o"
        "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_getspeciesbackanimset.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_rotateupslamdown_1.o"
    VERBATIM)
