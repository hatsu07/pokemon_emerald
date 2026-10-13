# Batch5791 original-position matching C composite for decoration
add_agbcc_module(B5791_DECORATION_GETMETATILE decoration_getmetatile NO_APPEND
    SOURCE decoration DEFINES B5791_DECORATION_GETMETATILE)
set(B5791_DECORATION_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/decoration_matching_partial.ld")
file(WRITE "${B5791_DECORATION_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/decoration.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/decoration_getmetatile.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/decoration.o\"(.text.decoration_after_getmetatile)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/decoration_matching.o"
    COMMAND ${LD} -r -T "${B5791_DECORATION_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/decoration_matching.o"
        "${ASM_BUILD_DIR}/decoration.o"
        "${C_BUILD_DIR}/decoration_getmetatile.o"
    DEPENDS "${ASM_BUILD_DIR}/decoration.o"
        "${C_BUILD_DIR}/decoration_getmetatile.o"
        "${B5791_DECORATION_PARTIAL_SCRIPT}"
    VERBATIM)
