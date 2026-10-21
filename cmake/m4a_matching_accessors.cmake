# Batch5760 original-position matching C composite for m4a
add_agbcc_module(B5760_M4A_SETPOKEMONCRYPROGRESS m4a_setpokemoncryprogress NO_APPEND
    SOURCE m4a DEFINES B5760_M4A_SETPOKEMONCRYPROGRESS)
add_agbcc_module(B5760_M4A_SETPOKEMONCRYPRIORITY m4a_setpokemoncrypriority NO_APPEND
    SOURCE m4a DEFINES B5760_M4A_SETPOKEMONCRYPRIORITY)
add_agbcc_module(B5762_M4A_SETPOKEMONCRYVOLUME m4a_setpokemoncryvolume NO_APPEND
    SOURCE m4a DEFINES B5762_M4A_SETPOKEMONCRYVOLUME)
add_agbcc_module(B5762_M4A_SETPOKEMONCRYPANPOT m4a_setpokemoncrypanpot NO_APPEND
    SOURCE m4a DEFINES B5762_M4A_SETPOKEMONCRYPANPOT)
add_agbcc_module(B6378_M4A_SETPOKEMONCRYLENGTH m4a_b6378_setpokemoncrylength NO_APPEND
    SOURCE m4a DEFINES B6378_M4A_SETPOKEMONCRYLENGTH
    SYMBOL_SIZES "SetPokemonCryLength=12")
add_agbcc_module(B6378_M4A_SETPOKEMONCRYRELEASE m4a_b6378_setpokemoncryrelease NO_APPEND
    SOURCE m4a DEFINES B6378_M4A_SETPOKEMONCRYRELEASE
    SYMBOL_SIZES "SetPokemonCryRelease=12")
add_agbcc_module(B6383_M4A_PLY_XIECV m4a_b6383_ply_xiecv NO_APPEND
    SOURCE m4a DEFINES B6383_M4A_PLY_XIECV
    SYMBOL_SIZES "ply_xiecv=12")
add_agbcc_module(B6383_M4A_PLY_XIECL m4a_b6383_ply_xiecl NO_APPEND
    SOURCE m4a DEFINES B6383_M4A_PLY_XIECL
    SYMBOL_SIZES "ply_xiecl=12")
set(B5760_M4A_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/m4a_matching_partial.ld")
file(WRITE "${B5760_M4A_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/m4a_b6383_ply_xiecv.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.b6383_after_ply_xiecv)\n"
    "    \"${C_BUILD_DIR}/m4a_b6383_ply_xiecl.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.b6383_after_ply_xiecl)\n"
    "    \"${C_BUILD_DIR}/m4a_setpokemoncryvolume.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.m4a_after_setpokemoncryvolume)\n"
    "    \"${C_BUILD_DIR}/m4a_setpokemoncrypanpot.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.m4a_after_setpokemoncrypanpot)\n"
    "    \"${C_BUILD_DIR}/m4a_b6378_setpokemoncrylength.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.b6378_after_setpokemoncrylength)\n"
    "    \"${C_BUILD_DIR}/m4a_b6378_setpokemoncryrelease.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.b6378_after_setpokemoncryrelease)\n"
    "    \"${C_BUILD_DIR}/m4a_setpokemoncryprogress.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.m4a_after_setpokemoncryprogress)\n"
    "    \"${C_BUILD_DIR}/m4a_setpokemoncrypriority.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/m4a.o\"(.text.m4a_after_setpokemoncrypriority)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/m4a_matching.o"
    COMMAND ${LD} -r -T "${B5760_M4A_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/m4a_matching.o"
        "${ASM_BUILD_DIR}/m4a.o"
        "${C_BUILD_DIR}/m4a_setpokemoncryvolume.o"
        "${C_BUILD_DIR}/m4a_setpokemoncrypanpot.o"
        "${C_BUILD_DIR}/m4a_setpokemoncryprogress.o"
        "${C_BUILD_DIR}/m4a_setpokemoncrypriority.o"
        "${C_BUILD_DIR}/m4a_b6378_setpokemoncrylength.o"
        "${C_BUILD_DIR}/m4a_b6378_setpokemoncryrelease.o"
        "${C_BUILD_DIR}/m4a_b6383_ply_xiecv.o"
        "${C_BUILD_DIR}/m4a_b6383_ply_xiecl.o"
    DEPENDS "${ASM_BUILD_DIR}/m4a.o"
        "${C_BUILD_DIR}/m4a_setpokemoncryvolume.o"
        "${C_BUILD_DIR}/m4a_setpokemoncrypanpot.o"
        "${C_BUILD_DIR}/m4a_setpokemoncryprogress.o"
        "${C_BUILD_DIR}/m4a_setpokemoncrypriority.o"
        "${B5760_M4A_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/m4a_b6378_setpokemoncrylength.o"
        "${C_BUILD_DIR}/m4a_b6378_setpokemoncryrelease.o"
        "${C_BUILD_DIR}/m4a_b6383_ply_xiecv.o"
        "${C_BUILD_DIR}/m4a_b6383_ply_xiecl.o"
    VERBATIM)
