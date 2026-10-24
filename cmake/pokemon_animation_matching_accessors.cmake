# Batch6898: two byte-exact adjacent Pokemon animation callbacks.
add_agbcc_module(B6898_POKEMONANIMFUNC_49 pokemon_animation_b6898_49 NO_APPEND
  SOURCE pokemon_animation DEFINES B6898_POKEMONANIMFUNC_49
  SYMBOL_SIZES "pokemonanimfunc_49=16")
add_agbcc_module(B6898_POKEMONANIMFUNC_4A pokemon_animation_b6898_4a NO_APPEND
  SOURCE pokemon_animation DEFINES B6898_POKEMONANIMFUNC_4A
  SYMBOL_SIZES "pokemonanimfunc_4A=16")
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
add_agbcc_module(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_0F pokemon_animation_b6400_pokemonanimfunc_0f NO_APPEND
    SOURCE pokemon_animation DEFINES B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_0F
    SYMBOL_SIZES "pokemonanimfunc_0F=32")
add_agbcc_module(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_4C pokemon_animation_b6400_pokemonanimfunc_4c NO_APPEND
    SOURCE pokemon_animation DEFINES B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_4C
    SYMBOL_SIZES "pokemonanimfunc_4C=32")
add_agbcc_module(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_57 pokemon_animation_b6400_pokemonanimfunc_57 NO_APPEND
    SOURCE pokemon_animation DEFINES B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_57
    SYMBOL_SIZES "pokemonanimfunc_57=32")
add_agbcc_module(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_58 pokemon_animation_b6400_pokemonanimfunc_58 NO_APPEND
    SOURCE pokemon_animation DEFINES B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_58
    SYMBOL_SIZES "pokemonanimfunc_58=32")
add_agbcc_module(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5C pokemon_animation_b6403_pokemonanimfunc_5c NO_APPEND
    SOURCE pokemon_animation DEFINES B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5C
    SYMBOL_SIZES "pokemonanimfunc_5C=32")
add_agbcc_module(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5D pokemon_animation_b6403_pokemonanimfunc_5d NO_APPEND
    SOURCE pokemon_animation DEFINES B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5D
    SYMBOL_SIZES "pokemonanimfunc_5D=32")
add_agbcc_module(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_61 pokemon_animation_b6403_pokemonanimfunc_61 NO_APPEND
    SOURCE pokemon_animation DEFINES B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_61
    SYMBOL_SIZES "pokemonanimfunc_61=32")
add_agbcc_module(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_62 pokemon_animation_b6403_pokemonanimfunc_62 NO_APPEND
    SOURCE pokemon_animation DEFINES B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_62
    SYMBOL_SIZES "pokemonanimfunc_62=32")
add_agbcc_module(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_63 pokemon_animation_b6406_pokemonanimfunc_63 NO_APPEND
    SOURCE pokemon_animation DEFINES B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_63
    SYMBOL_SIZES "pokemonanimfunc_63=32")
add_agbcc_module(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_68 pokemon_animation_b6406_pokemonanimfunc_68 NO_APPEND
    SOURCE pokemon_animation DEFINES B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_68
    SYMBOL_SIZES "pokemonanimfunc_68=32")
add_agbcc_module(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_69 pokemon_animation_b6406_pokemonanimfunc_69 NO_APPEND
    SOURCE pokemon_animation DEFINES B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_69
    SYMBOL_SIZES "pokemonanimfunc_69=32")
add_agbcc_module(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_6A pokemon_animation_b6406_pokemonanimfunc_6a NO_APPEND
    SOURCE pokemon_animation DEFINES B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_6A
    SYMBOL_SIZES "pokemonanimfunc_6A=32")
add_agbcc_module(B6411_POKEMON_ANIMATION_ADDNEWANIM pokemon_animation_b6411_addnewanim NO_APPEND
    SOURCE pokemon_animation DEFINES B6411_POKEMON_ANIMATION_ADDNEWANIM
    SYMBOL_SIZES "AddNewAnim=36")
add_agbcc_module(B6414_POKEMON_ANIMATION_POKEMONANIMFUNC_8A pokemon_animation_b6414_pokemonanimfunc_8a NO_APPEND
    SOURCE pokemon_animation DEFINES B6414_POKEMON_ANIMATION_POKEMONANIMFUNC_8A
    SYMBOL_SIZES "pokemonanimfunc_8A=44")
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
    "    \"${C_BUILD_DIR}/pokemon_animation_b6411_addnewanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6411_after_addnewanim)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_0f.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6400_after_pokemonanimfunc_0f)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6397_rotateupslamdown_1.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6397_after_rotateupslamdown_1)\n"
"    \"${C_BUILD_DIR}/pokemon_animation_b6898_49.o\"(.text)\n"
"    \"${C_BUILD_DIR}/pokemon_animation_b6898_4a.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6898_after_pokemonanimfunc_4a)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_4c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6400_after_pokemonanimfunc_4c)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_57.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6400_after_pokemonanimfunc_57)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_58.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6400_after_pokemonanimfunc_58)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_5c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6403_after_pokemonanimfunc_5c)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_5d.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6403_after_pokemonanimfunc_5d)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_61.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6403_after_pokemonanimfunc_61)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_62.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6403_after_pokemonanimfunc_62)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_63.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6406_after_pokemonanimfunc_63)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_68.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6406_after_pokemonanimfunc_68)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_69.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6406_after_pokemonanimfunc_69)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_6a.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6406_after_pokemonanimfunc_6a)\n"
    "    \"${C_BUILD_DIR}/pokemon_animation_b6414_pokemonanimfunc_8a.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_animation.o\"(.text.b6414_after_pokemonanimfunc_8a)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_animation_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_animation_matching.o"
        "${ASM_BUILD_DIR}/pokemon_animation.o"
    "${C_BUILD_DIR}/pokemon_animation_b6898_4a.o"
    "${C_BUILD_DIR}/pokemon_animation_b6898_49.o"
        "${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o"
        "${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_getspeciesbackanimset.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_rotateupslamdown_1.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_0f.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_4c.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_57.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_58.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_5c.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_5d.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_61.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_62.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_63.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_68.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_69.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_6a.o"
        "${C_BUILD_DIR}/pokemon_animation_b6411_addnewanim.o"
        "${C_BUILD_DIR}/pokemon_animation_b6414_pokemonanimfunc_8a.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon_animation.o"
    "${C_BUILD_DIR}/pokemon_animation_b6898_4a.o"
    "${C_BUILD_DIR}/pokemon_animation_b6898_49.o"
        "${C_BUILD_DIR}/pokemon_animation_setspritecb_monanimdummy.o"
        "${B5768_POKEMON_ANIMATION_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokemon_animation_b6386_startmonsummaryanimation.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_getspeciesbackanimset.o"
        "${C_BUILD_DIR}/pokemon_animation_b6397_rotateupslamdown_1.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_0f.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_4c.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_57.o"
        "${C_BUILD_DIR}/pokemon_animation_b6400_pokemonanimfunc_58.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_5c.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_5d.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_61.o"
        "${C_BUILD_DIR}/pokemon_animation_b6403_pokemonanimfunc_62.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_63.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_68.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_69.o"
        "${C_BUILD_DIR}/pokemon_animation_b6406_pokemonanimfunc_6a.o"
        "${C_BUILD_DIR}/pokemon_animation_b6411_addnewanim.o"
        "${C_BUILD_DIR}/pokemon_animation_b6414_pokemonanimfunc_8a.o"
    VERBATIM)
