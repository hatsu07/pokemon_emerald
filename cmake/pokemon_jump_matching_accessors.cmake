# Batch5762 original-position matching C composite for pokemon_jump
add_agbcc_module(B5762_POKEMON_JUMP_GETSCOREBONUS pokemon_jump_getscorebonus NO_APPEND
    SOURCE pokemon_jump DEFINES B5762_POKEMON_JUMP_GETSCOREBONUS)
add_agbcc_module(B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS pokemon_jump_getpokejumprecords NO_APPEND
    SOURCE pokemon_jump DEFINES B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS)
add_agbcc_module(B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID pokemon_jump_getpokejumpmultiplayerid NO_APPEND
    SOURCE pokemon_jump DEFINES B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID)
set(B5762_POKEMON_JUMP_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_jump_matching_partial.ld")
file(WRITE "${B5762_POKEMON_JUMP_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_getscorebonus.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.pokemon_jump_after_getscorebonus)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_getpokejumpmultiplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.pokemon_jump_after_getpokejumpmultiplayerid)\n"
    "    \"${C_BUILD_DIR}/pokemon_jump_getpokejumprecords.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_jump.o\"(.text.pokemon_jump_after_getpokejumprecords)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_jump_matching.o"
    COMMAND ${LD} -r -T "${B5762_POKEMON_JUMP_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_jump_matching.o"
        "${ASM_BUILD_DIR}/pokemon_jump.o"
        "${C_BUILD_DIR}/pokemon_jump_getscorebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumpmultiplayerid.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumprecords.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon_jump.o"
        "${C_BUILD_DIR}/pokemon_jump_getscorebonus.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumpmultiplayerid.o"
        "${C_BUILD_DIR}/pokemon_jump_getpokejumprecords.o"
        "${B5762_POKEMON_JUMP_PARTIAL_SCRIPT}"
    VERBATIM)
