# Batch5764 original-position matching C composite for tv
add_agbcc_module(B5764_TV_SETPOKEMONANGLERSPECIES tv_setpokemonanglerspecies NO_APPEND
    SOURCE tv DEFINES B5764_TV_SETPOKEMONANGLERSPECIES)
set(B5764_TV_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/tv_matching_partial.ld")
file(WRITE "${B5764_TV_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/tv_setpokemonanglerspecies.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.tv_after_setpokemonanglerspecies)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/tv_matching.o"
    COMMAND ${LD} -r -T "${B5764_TV_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/tv_matching.o"
        "${ASM_BUILD_DIR}/tv.o"
        "${C_BUILD_DIR}/tv_setpokemonanglerspecies.o"
    DEPENDS "${ASM_BUILD_DIR}/tv.o"
        "${C_BUILD_DIR}/tv_setpokemonanglerspecies.o"
        "${B5764_TV_PARTIAL_SCRIPT}"
    VERBATIM)
