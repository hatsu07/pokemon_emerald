# Batch5793 original-position matching C composite for pokeblock
add_agbcc_module(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL pokeblock_getpokeblocksfeel NO_APPEND
    SOURCE pokeblock DEFINES B5793_POKEBLOCK_GETPOKEBLOCKSFEEL
    SYMBOL_SIZES
        "GetPokeblocksFeel=24"
)
set(B5793_POKEBLOCK_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokeblock_matching_partial.ld")
file(WRITE "${B5793_POKEBLOCK_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokeblock_getpokeblocksfeel.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text.pokeblock_after_getpokeblocksfeel)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokeblock_matching.o"
    COMMAND ${LD} -r -T "${B5793_POKEBLOCK_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokeblock_matching.o"
        "${ASM_BUILD_DIR}/pokeblock.o"
        "${C_BUILD_DIR}/pokeblock_getpokeblocksfeel.o"
    DEPENDS "${ASM_BUILD_DIR}/pokeblock.o"
        "${C_BUILD_DIR}/pokeblock_getpokeblocksfeel.o"
        "${B5793_POKEBLOCK_PARTIAL_SCRIPT}"
    VERBATIM)
