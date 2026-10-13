# Batch5764 original-position matching C composite for sprite
add_agbcc_module(B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM sprite_getspritepalettetagbypalettenum NO_APPEND
    SOURCE sprite DEFINES B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM)
set(B5764_SPRITE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/sprite_matching_partial.ld")
file(WRITE "${B5764_SPRITE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/sprite_getspritepalettetagbypalettenum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.sprite_after_getspritepalettetagbypalettenum)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/sprite_matching.o"
    COMMAND ${LD} -r -T "${B5764_SPRITE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/sprite_matching.o"
        "${ASM_BUILD_DIR}/sprite.o"
        "${C_BUILD_DIR}/sprite_getspritepalettetagbypalettenum.o"
    DEPENDS "${ASM_BUILD_DIR}/sprite.o"
        "${C_BUILD_DIR}/sprite_getspritepalettetagbypalettenum.o"
        "${B5764_SPRITE_PARTIAL_SCRIPT}"
    VERBATIM)
