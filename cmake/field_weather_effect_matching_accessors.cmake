# Batch5768 original-position matching C composite for field_weather_effect
add_agbcc_module(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER field_weather_effect_getsav1weather NO_APPEND
    SOURCE field_weather_effect DEFINES B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER)
set(B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/field_weather_effect_matching_partial.ld")
file(WRITE "${B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_getsav1weather.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.field_weather_effect_after_getsav1weather)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/field_weather_effect_matching.o"
    COMMAND ${LD} -r -T "${B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/field_weather_effect_matching.o"
        "${ASM_BUILD_DIR}/field_weather_effect.o"
        "${C_BUILD_DIR}/field_weather_effect_getsav1weather.o"
    DEPENDS "${ASM_BUILD_DIR}/field_weather_effect.o"
        "${C_BUILD_DIR}/field_weather_effect_getsav1weather.o"
        "${B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT}"
    VERBATIM)
