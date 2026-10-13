# Batch5791 original-position matching C composite for contest_painting_effects
add_agbcc_module(B5791_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_BLACKANDWHITE contest_painting_effects_setpresetpalette_blackandwhite NO_APPEND
    SOURCE contest_painting_effects DEFINES B5791_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_BLACKANDWHITE)
set(B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/contest_painting_effects_matching_partial.ld")
file(WRITE "${B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/contest_painting_effects.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/contest_painting_effects_setpresetpalette_blackandwhite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_painting_effects.o\"(.text.contest_painting_effects_after_setpresetpalette_blackandwhite)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/contest_painting_effects_matching.o"
    COMMAND ${LD} -r -T "${B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/contest_painting_effects_matching.o"
        "${ASM_BUILD_DIR}/contest_painting_effects.o"
        "${C_BUILD_DIR}/contest_painting_effects_setpresetpalette_blackandwhite.o"
    DEPENDS "${ASM_BUILD_DIR}/contest_painting_effects.o"
        "${C_BUILD_DIR}/contest_painting_effects_setpresetpalette_blackandwhite.o"
        "${B5791_CONTEST_PAINTING_EFFECTS_PARTIAL_SCRIPT}"
    VERBATIM)
