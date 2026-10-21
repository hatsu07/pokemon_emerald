# Batch5764 original-position matching C composite for sound
add_agbcc_module(B5764_SOUND_GETCURRENTMAPMUSIC sound_getcurrentmapmusic NO_APPEND
    SOURCE sound DEFINES B5764_SOUND_GETCURRENTMAPMUSIC)
add_agbcc_module(B6386_SOUND_PLAYNEWMAPMUSIC sound_b6386_playnewmapmusic NO_APPEND
    SOURCE sound DEFINES B6386_SOUND_PLAYNEWMAPMUSIC
    SYMBOL_SIZES "PlayNewMapMusic=32")
add_agbcc_module(B6389_SOUND_RESETMAPMUSIC sound_b6389_resetmapmusic NO_APPEND
    SOURCE sound DEFINES B6389_SOUND_RESETMAPMUSIC
    SYMBOL_SIZES "ResetMapMusic=36")
add_agbcc_module(B6389_SOUND_STOPMAPMUSIC sound_b6389_stopmapmusic NO_APPEND
    SOURCE sound DEFINES B6389_SOUND_STOPMAPMUSIC
    SYMBOL_SIZES "StopMapMusic=32")
add_agbcc_module(B6400_SOUND_PLAYCRY2 sound_b6400_playcry2 NO_APPEND
    SOURCE sound DEFINES B6400_SOUND_PLAYCRY2
    SYMBOL_SIZES "PlayCry2=36")
add_agbcc_module(B6414_SOUND_ISFANFARETASKINACTIVE sound_b6414_isfanfaretaskinactive NO_APPEND
    SOURCE sound DEFINES B6414_SOUND_ISFANFARETASKINACTIVE
    SYMBOL_SIZES "IsFanfareTaskInactive=32")
set(B5764_SOUND_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/sound_matching_partial.ld")
file(WRITE "${B5764_SOUND_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/sound_b6389_resetmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.b6389_after_resetmapmusic)\n"
    "    \"${C_BUILD_DIR}/sound_getcurrentmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.sound_after_getcurrentmapmusic)\n"
    "    \"${C_BUILD_DIR}/sound_b6386_playnewmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.b6386_after_playnewmapmusic)\n"
    "    \"${C_BUILD_DIR}/sound_b6389_stopmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.b6389_after_stopmapmusic)\n"
    "    \"${C_BUILD_DIR}/sound_b6414_isfanfaretaskinactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.b6414_after_isfanfaretaskinactive)\n"
    "    \"${C_BUILD_DIR}/sound_b6400_playcry2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.b6400_after_playcry2)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/sound_matching.o"
    COMMAND ${LD} -r -T "${B5764_SOUND_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/sound_matching.o"
        "${ASM_BUILD_DIR}/sound.o"
        "${C_BUILD_DIR}/sound_getcurrentmapmusic.o"
        "${C_BUILD_DIR}/sound_b6386_playnewmapmusic.o"
        "${C_BUILD_DIR}/sound_b6389_resetmapmusic.o"
        "${C_BUILD_DIR}/sound_b6389_stopmapmusic.o"
        "${C_BUILD_DIR}/sound_b6400_playcry2.o"
        "${C_BUILD_DIR}/sound_b6414_isfanfaretaskinactive.o"
    DEPENDS "${ASM_BUILD_DIR}/sound.o"
        "${C_BUILD_DIR}/sound_getcurrentmapmusic.o"
        "${B5764_SOUND_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/sound_b6386_playnewmapmusic.o"
        "${C_BUILD_DIR}/sound_b6389_resetmapmusic.o"
        "${C_BUILD_DIR}/sound_b6389_stopmapmusic.o"
        "${C_BUILD_DIR}/sound_b6400_playcry2.o"
        "${C_BUILD_DIR}/sound_b6414_isfanfaretaskinactive.o"
    VERBATIM)
