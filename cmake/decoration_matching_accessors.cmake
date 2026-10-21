# Batch5791 original-position matching C composite for decoration
add_agbcc_module(B5791_DECORATION_GETMETATILE decoration_getmetatile NO_APPEND
    SOURCE decoration DEFINES B5791_DECORATION_GETMETATILE)
add_agbcc_module(B6386_DECORATION_CLEARDECORATIONCONTEXTINDEX decoration_b6386_cleardecorationcontextindex NO_APPEND
    SOURCE decoration DEFINES B6386_DECORATION_CLEARDECORATIONCONTEXTINDEX
    SYMBOL_SIZES "ClearDecorationContextIndex=28")
set(B5791_DECORATION_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/decoration_matching_partial.ld")
file(WRITE "${B5791_DECORATION_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/decoration.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/decoration_getmetatile.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/decoration.o\"(.text.decoration_after_getmetatile)\n"
    "    \"${C_BUILD_DIR}/decoration_b6386_cleardecorationcontextindex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/decoration.o\"(.text.b6386_after_cleardecorationcontextindex)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/decoration_matching.o"
    COMMAND ${LD} -r -T "${B5791_DECORATION_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/decoration_matching.o"
        "${ASM_BUILD_DIR}/decoration.o"
        "${C_BUILD_DIR}/decoration_getmetatile.o"
        "${C_BUILD_DIR}/decoration_b6386_cleardecorationcontextindex.o"
    DEPENDS "${ASM_BUILD_DIR}/decoration.o"
        "${C_BUILD_DIR}/decoration_getmetatile.o"
        "${B5791_DECORATION_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/decoration_b6386_cleardecorationcontextindex.o"
    VERBATIM)
