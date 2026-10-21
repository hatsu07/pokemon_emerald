# Batch5789 original-position matching C composite for battle_interface
# Batch6071: original-position DummyBattleInterfaceFunc no-op inside Battle Interface -r composite.
add_agbcc_module(B6071_INTERFACE_DUMMY battle_interface_dummy_b6071 NO_APPEND
    SOURCE battle_interface_dummy_func DEFINES B6071_INTERFACE_DUMMY)
add_agbcc_module(B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR battle_interface_gethealthboxelementgfxptr NO_APPEND
    SOURCE battle_interface DEFINES B5789_BATTLE_INTERFACE_GETHEALTHBOXELEMENTGFXPTR)
add_agbcc_module(B6397_BATTLE_INTERFACE_UPDATESPRITEPOS battle_interface_b6397_updatespritepos NO_APPEND
    SOURCE battle_interface DEFINES B6397_BATTLE_INTERFACE_UPDATESPRITEPOS
    SYMBOL_SIZES "UpdateSpritePos=32")
set(B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_interface_matching_partial.ld")
file(WRITE "${B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_interface.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_interface_gethealthboxelementgfxptr.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_interface.o\"(.text.battle_interface_after_gethealthboxelementgfxptr)\n"
    "    \"${C_BUILD_DIR}/battle_interface_b6397_updatespritepos.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_interface.o\"(.text.b6397_after_updatespritepos)\n"
    "    \"${C_BUILD_DIR}/battle_interface_dummy_b6071.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_interface.o\"(.text.b6071_interface_after_dummy)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_interface_matching.o"
    COMMAND ${LD} -r -T "${B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_interface_matching.o"
        "${ASM_BUILD_DIR}/battle_interface.o"
        "${C_BUILD_DIR}/battle_interface_dummy_b6071.o"
        "${C_BUILD_DIR}/battle_interface_gethealthboxelementgfxptr.o"
        "${C_BUILD_DIR}/battle_interface_b6397_updatespritepos.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_interface.o"
        "${C_BUILD_DIR}/battle_interface_dummy_b6071.o"
        "${C_BUILD_DIR}/battle_interface_gethealthboxelementgfxptr.o"
        "${B5789_BATTLE_INTERFACE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_interface_b6397_updatespritepos.o"
    VERBATIM)
