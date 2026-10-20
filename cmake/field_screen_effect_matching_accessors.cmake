# Batch5793 original-position matching C composite for field_screen_effect
add_agbcc_module(B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY field_screen_effect_setplayervisibility NO_APPEND
    SOURCE field_screen_effect DEFINES B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY
    SYMBOL_SIZES
        "SetPlayerVisibility=24"
)
add_agbcc_module(B6283_FIELD_SCREEN_EFFECT_PALETTEFADEACTIVE field_screen_effect_b6283_palettefadeactive NO_APPEND
    SOURCE field_screen_effect DEFINES B6283_FIELD_SCREEN_EFFECT_PALETTEFADEACTIVE
    SYMBOL_SIZES "PaletteFadeActive=12")
set(B5793_FIELD_SCREEN_EFFECT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/field_screen_effect_matching_partial.ld")
file(WRITE "${B5793_FIELD_SCREEN_EFFECT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/field_screen_effect.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/field_screen_effect_setplayervisibility.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_screen_effect.o\"(.text.field_screen_effect_after_setplayervisibility)\n"
    "    \"${C_BUILD_DIR}/field_screen_effect_b6283_palettefadeactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_screen_effect.o\"(.text.b6283_after_palettefadeactive)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/field_screen_effect_matching.o"
    COMMAND ${LD} -r -T "${B5793_FIELD_SCREEN_EFFECT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/field_screen_effect_matching.o"
        "${ASM_BUILD_DIR}/field_screen_effect.o"
        "${C_BUILD_DIR}/field_screen_effect_setplayervisibility.o"
        "${C_BUILD_DIR}/field_screen_effect_b6283_palettefadeactive.o"
    DEPENDS "${ASM_BUILD_DIR}/field_screen_effect.o"
        "${C_BUILD_DIR}/field_screen_effect_setplayervisibility.o"
        "${B5793_FIELD_SCREEN_EFFECT_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/field_screen_effect_b6283_palettefadeactive.o"
    VERBATIM)
