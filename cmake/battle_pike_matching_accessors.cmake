# Batch5760 original-position matching C composite for battle_pike
add_agbcc_module(B5760_BATTLE_PIKE_SETINWILDMONROOM battle_pike_setinwildmonroom NO_APPEND
    SOURCE battle_pike DEFINES B5760_BATTLE_PIKE_SETINWILDMONROOM)
add_agbcc_module(B5760_BATTLE_PIKE_GETINWILDMONROOM battle_pike_getinwildmonroom NO_APPEND
    SOURCE battle_pike DEFINES B5760_BATTLE_PIKE_GETINWILDMONROOM)
add_agbcc_module(B5762_BATTLE_PIKE_GETROOMTYPE battle_pike_getroomtype NO_APPEND
    SOURCE battle_pike DEFINES B5762_BATTLE_PIKE_GETROOMTYPE)
set(B5760_BATTLE_PIKE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_pike_matching_partial.ld")
file(WRITE "${B5760_BATTLE_PIKE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_pike_getroomtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_getroomtype)\n"
    "    \"${C_BUILD_DIR}/battle_pike_setinwildmonroom.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_setinwildmonroom)\n"
    "    \"${C_BUILD_DIR}/battle_pike_getinwildmonroom.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_getinwildmonroom)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_pike_matching.o"
    COMMAND ${LD} -r -T "${B5760_BATTLE_PIKE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_pike_matching.o"
        "${ASM_BUILD_DIR}/battle_pike.o"
        "${C_BUILD_DIR}/battle_pike_getroomtype.o"
        "${C_BUILD_DIR}/battle_pike_setinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_getinwildmonroom.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_pike.o"
        "${C_BUILD_DIR}/battle_pike_getroomtype.o"
        "${C_BUILD_DIR}/battle_pike_setinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_getinwildmonroom.o"
        "${B5760_BATTLE_PIKE_PARTIAL_SCRIPT}"
    VERBATIM)
