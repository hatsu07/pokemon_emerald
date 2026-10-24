# Batch6882: exact matching C89 battle animation callbacks.
add_agbcc_module(B6882_BAE_ANIMTIPMON battle_anim_effects_1_b6882_tipmon NO_APPEND
    SOURCE battle_anim_effects_1 DEFINES B6882_BAE_ANIMTIPMON
    SYMBOL_SIZES "AnimTipMon=16")
add_agbcc_module(B6882_BAE_FALSE_SWIPE_STEP2 battle_anim_effects_1_b6882_falseswipe NO_APPEND
    SOURCE battle_anim_effects_1 DEFINES B6882_BAE_FALSE_SWIPE_STEP2
    SYMBOL_SIZES "AnimFalseSwipeSlice_Step2=16")

set(B6882_BAE_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/battle_anim_effects_1_b6882_partial.ld")
file(WRITE "${B6882_BAE_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/battle_anim_effects_1.o\"(.text)\n"
"    \"${C_BUILD_DIR}/battle_anim_effects_1_b6882_tipmon.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/battle_anim_effects_1.o\"(.text.b6882_after_animtipmon)\n"
"    \"${C_BUILD_DIR}/battle_anim_effects_1_b6882_falseswipe.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/battle_anim_effects_1.o\"(.text.b6882_after_falseswipe)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/battle_anim_effects_1_matching.o"
  COMMAND ${LD} -r -T "${B6882_BAE_SCRIPT}"
    -o "${ASM_BUILD_DIR}/battle_anim_effects_1_matching.o"
    "${ASM_BUILD_DIR}/battle_anim_effects_1.o"
    "${C_BUILD_DIR}/battle_anim_effects_1_b6882_tipmon.o"
    "${C_BUILD_DIR}/battle_anim_effects_1_b6882_falseswipe.o"
  DEPENDS "${ASM_BUILD_DIR}/battle_anim_effects_1.o"
    "${C_BUILD_DIR}/battle_anim_effects_1_b6882_tipmon.o"
    "${C_BUILD_DIR}/battle_anim_effects_1_b6882_falseswipe.o"
    "${B6882_BAE_SCRIPT}"
  VERBATIM)
