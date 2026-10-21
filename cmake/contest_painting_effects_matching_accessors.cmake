# Batch5791 original-position matching C composite for contest_painting_effects
add_agbcc_module(B5791_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_BLACKANDWHITE contest_painting_effects_setpresetpalette_blackandwhite NO_APPEND
    SOURCE contest_painting_effects DEFINES B5791_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_BLACKANDWHITE)
add_agbcc_module(B6411_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_GRAYSCALE contest_painting_effects_b6411_setpresetpalette_grayscale NO_APPEND
    SOURCE contest_painting_effects DEFINES B6411_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_GRAYSCALE
    SYMBOL_SIZES "SetPresetPalette_Grayscale=52")
add_agbcc_module(B6414_CONTEST_PAINTING_EFFECTS_APPLYIMAGEEFFECT_POINTILLISM contest_painting_effects_b6414_applyimageeffect_pointillism NO_APPEND
    SOURCE contest_painting_effects DEFINES B6414_CONTEST_PAINTING_EFFECTS_APPLYIMAGEEFFECT_POINTILLISM
    SYMBOL_SIZES "ApplyImageEffect_Pointillism=32")
set(B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/contest_painting_effects_matching_partial.ld")
file(WRITE "${B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/contest_painting_effects.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/contest_painting_effects_b6414_applyimageeffect_pointillism.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_painting_effects.o\"(.text.b6414_after_applyimageeffect_pointillism)\n"
    "    \"${C_BUILD_DIR}/contest_painting_effects_setpresetpalette_blackandwhite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_painting_effects.o\"(.text.contest_painting_effects_after_setpresetpalette_blackandwhite)\n"
    "    \"${C_BUILD_DIR}/contest_painting_effects_b6411_setpresetpalette_grayscale.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_painting_effects.o\"(.text.b6411_after_setpresetpalette_grayscale)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/contest_painting_effects_matching.o"
    COMMAND ${LD} -r -T "${B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/contest_painting_effects_matching.o"
        "${ASM_BUILD_DIR}/contest_painting_effects.o"
        "${C_BUILD_DIR}/contest_painting_effects_setpresetpalette_blackandwhite.o"
        "${C_BUILD_DIR}/contest_painting_effects_b6411_setpresetpalette_grayscale.o"
        "${C_BUILD_DIR}/contest_painting_effects_b6414_applyimageeffect_pointillism.o"
    DEPENDS "${ASM_BUILD_DIR}/contest_painting_effects.o"
        "${C_BUILD_DIR}/contest_painting_effects_setpresetpalette_blackandwhite.o"
        "${B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/contest_painting_effects_b6411_setpresetpalette_grayscale.o"
        "${C_BUILD_DIR}/contest_painting_effects_b6414_applyimageeffect_pointillism.o"
    VERBATIM)
