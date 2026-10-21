# Batch5764 original-position matching C composite for sound
add_agbcc_module(B5764_SOUND_GETCURRENTMAPMUSIC sound_getcurrentmapmusic NO_APPEND
    SOURCE sound DEFINES B5764_SOUND_GETCURRENTMAPMUSIC)
add_agbcc_module(B6386_SOUND_PLAYNEWMAPMUSIC sound_b6386_playnewmapmusic NO_APPEND
    SOURCE sound DEFINES B6386_SOUND_PLAYNEWMAPMUSIC
    SYMBOL_SIZES "PlayNewMapMusic=32")
set(B5764_SOUND_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/sound_matching_partial.ld")
file(WRITE "${B5764_SOUND_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/sound_getcurrentmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.sound_after_getcurrentmapmusic)\n"
    "    \"${C_BUILD_DIR}/sound_b6386_playnewmapmusic.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sound.o\"(.text.b6386_after_playnewmapmusic)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/sound_matching.o"
    COMMAND ${LD} -r -T "${B5764_SOUND_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/sound_matching.o"
        "${ASM_BUILD_DIR}/sound.o"
        "${C_BUILD_DIR}/sound_getcurrentmapmusic.o"
        "${C_BUILD_DIR}/sound_b6386_playnewmapmusic.o"
    DEPENDS "${ASM_BUILD_DIR}/sound.o"
        "${C_BUILD_DIR}/sound_getcurrentmapmusic.o"
        "${B5764_SOUND_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/sound_b6386_playnewmapmusic.o"
    VERBATIM)
