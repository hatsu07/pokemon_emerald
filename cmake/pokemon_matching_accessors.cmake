# Batch5768 original-position matching C composite for pokemon
add_agbcc_module(B5768_POKEMON_GETNATUREFROMPERSONALITY pokemon_getnaturefrompersonality NO_APPEND
    SOURCE pokemon DEFINES B5768_POKEMON_GETNATUREFROMPERSONALITY)
add_agbcc_module(B5774_POKEMON_GETMONGENDER pokemon_getmongender NO_APPEND
    SOURCE pokemon DEFINES B5774_POKEMON_GETMONGENDER)
set(B5768_POKEMON_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_matching_partial.ld")
file(WRITE "${B5768_POKEMON_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_getmongender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_getmongender)\n"
    "    \"${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_getnaturefrompersonality)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKEMON_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_matching.o"
        "${ASM_BUILD_DIR}/pokemon.o"
        "${C_BUILD_DIR}/pokemon_getmongender.o"
        "${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon.o"
        "${C_BUILD_DIR}/pokemon_getmongender.o"
        "${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o"
        "${B5768_POKEMON_PARTIAL_SCRIPT}"
    VERBATIM)
