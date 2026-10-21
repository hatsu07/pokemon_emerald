# Batch5760 original-position matching C composite for battle_pike
# Batch6065: original-position no-op pair inside Battle Pike -r composite.
add_agbcc_module(B6065_PIKE_NOOPS battle_pike_noops_b6065 NO_APPEND
    SOURCE battle_pike_noop_functions DEFINES B6065_PIKE_NOOPS)
add_agbcc_module(B5760_BATTLE_PIKE_SETINWILDMONROOM battle_pike_setinwildmonroom NO_APPEND
    SOURCE battle_pike DEFINES B5760_BATTLE_PIKE_SETINWILDMONROOM)
add_agbcc_module(B5760_BATTLE_PIKE_GETINWILDMONROOM battle_pike_getinwildmonroom NO_APPEND
    SOURCE battle_pike DEFINES B5760_BATTLE_PIKE_GETINWILDMONROOM)
add_agbcc_module(B5762_BATTLE_PIKE_GETROOMTYPE battle_pike_getroomtype NO_APPEND
    SOURCE battle_pike DEFINES B5762_BATTLE_PIKE_GETROOMTYPE)
add_agbcc_module(B5800_BATTLE_PIKE_CLEARINWILDMONROOM battle_pike_clearinwildmonroom NO_APPEND
    SOURCE battle_pike DEFINES B5800_BATTLE_PIKE_CLEARINWILDMONROOM)
add_agbcc_module(B5800_BATTLE_PIKE_GETROOMINFLICTEDSTATUSMON battle_pike_getroominflictedstatusmon NO_APPEND
    SOURCE battle_pike DEFINES B5800_BATTLE_PIKE_GETROOMINFLICTEDSTATUSMON)
add_agbcc_module(B5800_BATTLE_PIKE_SETROOMTYPE battle_pike_setroomtype NO_APPEND
    SOURCE battle_pike DEFINES B5800_BATTLE_PIKE_SETROOMTYPE)
add_agbcc_module(B6411_BATTLE_PIKE_SPECIESTOPIKEMONID battle_pike_b6411_speciestopikemonid NO_APPEND
    SOURCE battle_pike DEFINES B6411_BATTLE_PIKE_SPECIESTOPIKEMONID
    SYMBOL_SIZES "SpeciesToPikeMonId=40")
add_agbcc_module(B6414_BATTLE_PIKE_ISSTATUSINFLICTIONSCREENFADETASKFINISHED battle_pike_b6414_isstatusinflictionscreenfadetaskfinished NO_APPEND
    SOURCE battle_pike DEFINES B6414_BATTLE_PIKE_ISSTATUSINFLICTIONSCREENFADETASKFINISHED
    SYMBOL_SIZES "IsStatusInflictionScreenFadeTaskFinished=32")
set(B5760_BATTLE_PIKE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_pike_matching_partial.ld")
file(WRITE "${B5760_BATTLE_PIKE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_pike_setroomtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_setroomtype)\n"
    "    \"${C_BUILD_DIR}/battle_pike_getroomtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_getroomtype)\n"
    "    \"${C_BUILD_DIR}/battle_pike_setinwildmonroom.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_setinwildmonroom)\n"
    "    \"${C_BUILD_DIR}/battle_pike_clearinwildmonroom.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_clearinwildmonroom)\n"
    "    \"${C_BUILD_DIR}/battle_pike_noops_b6065.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.b6065_pike_after_noops)\n"
    "    \"${C_BUILD_DIR}/battle_pike_getroominflictedstatusmon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_getroominflictedstatusmon)\n"
    "    \"${C_BUILD_DIR}/battle_pike_getinwildmonroom.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.battle_pike_after_getinwildmonroom)\n"
    "    \"${C_BUILD_DIR}/battle_pike_b6414_isstatusinflictionscreenfadetaskfinished.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.b6414_after_isstatusinflictionscreenfadetaskfinished)\n"
    "    \"${C_BUILD_DIR}/battle_pike_b6411_speciestopikemonid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pike.o\"(.text.b6411_after_speciestopikemonid)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_pike_matching.o"
    COMMAND ${LD} -r -T "${B5760_BATTLE_PIKE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_pike_matching.o"
        "${ASM_BUILD_DIR}/battle_pike.o"
        "${C_BUILD_DIR}/battle_pike_noops_b6065.o"
        "${C_BUILD_DIR}/battle_pike_getroomtype.o"
        "${C_BUILD_DIR}/battle_pike_setinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_getinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_clearinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_getroominflictedstatusmon.o"
        "${C_BUILD_DIR}/battle_pike_setroomtype.o"
        "${C_BUILD_DIR}/battle_pike_b6411_speciestopikemonid.o"
        "${C_BUILD_DIR}/battle_pike_b6414_isstatusinflictionscreenfadetaskfinished.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_pike.o"
        "${C_BUILD_DIR}/battle_pike_noops_b6065.o"
        "${C_BUILD_DIR}/battle_pike_getroomtype.o"
        "${C_BUILD_DIR}/battle_pike_setinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_getinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_clearinwildmonroom.o"
        "${C_BUILD_DIR}/battle_pike_getroominflictedstatusmon.o"
        "${C_BUILD_DIR}/battle_pike_setroomtype.o"
        "${B5760_BATTLE_PIKE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_pike_b6411_speciestopikemonid.o"
        "${C_BUILD_DIR}/battle_pike_b6414_isstatusinflictionscreenfadetaskfinished.o"
    VERBATIM)
