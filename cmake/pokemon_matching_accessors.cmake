# Batch5768 original-position matching C composite for pokemon
add_agbcc_module(B5768_POKEMON_GETNATUREFROMPERSONALITY pokemon_getnaturefrompersonality NO_APPEND
    SOURCE pokemon DEFINES B5768_POKEMON_GETNATUREFROMPERSONALITY)
add_agbcc_module(B5774_POKEMON_GETMONGENDER pokemon_getmongender NO_APPEND
    SOURCE pokemon DEFINES B5774_POKEMON_GETMONGENDER
    SYMBOL_SIZES
        "GetMonGender=16"
)
add_agbcc_module(B5905_POKEMON_COPYMON pokemon_copymon NO_APPEND
    SOURCE pokemon DEFINES B5905_POKEMON_COPYMON
    SYMBOL_SIZES
        "CopyMon=12"
)
add_agbcc_module(B6366_POKEMON_FACILITYCLASSTOPICINDEX pokemon_b6366_facilityclasstopicindex NO_APPEND
    SOURCE pokemon DEFINES B6366_POKEMON_FACILITYCLASSTOPICINDEX
    SYMBOL_SIZES "FacilityClassToPicIndex=16")
set(B5768_POKEMON_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_matching_partial.ld")
file(WRITE "${B5768_POKEMON_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_getmongender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_getmongender)\n"
    "    \"${C_BUILD_DIR}/pokemon_copymon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_copymon)\n"
    "    \"${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_getnaturefrompersonality)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6366_facilityclasstopicindex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6366_after_facilityclasstopicindex)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKEMON_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_matching.o"
        "${ASM_BUILD_DIR}/pokemon.o"
        "${C_BUILD_DIR}/pokemon_getmongender.o"
        "${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o"
        "${C_BUILD_DIR}/pokemon_copymon.o"
        "${C_BUILD_DIR}/pokemon_b6366_facilityclasstopicindex.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon.o"
        "${C_BUILD_DIR}/pokemon_getmongender.o"
        "${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o"
        "${B5768_POKEMON_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokemon_copymon.o"
        "${C_BUILD_DIR}/pokemon_b6366_facilityclasstopicindex.o"
    VERBATIM)
