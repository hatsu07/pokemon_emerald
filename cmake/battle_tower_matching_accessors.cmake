# Batch5771 original-position matching C composite for battle_tower
# Batch6066: original-position no-op pair inside Battle Tower -r composite.
add_agbcc_module(B6066_TOWER_NOOPS battle_tower_noops_b6066 NO_APPEND
    SOURCE battle_tower_noop_functions DEFINES B6066_TOWER_NOOPS)
add_agbcc_module(B5771_BATTLE_TOWER_SETEREADERTRAINERGFXID battle_tower_setereadertrainergfxid NO_APPEND
    SOURCE battle_tower DEFINES B5771_BATTLE_TOWER_SETEREADERTRAINERGFXID)
add_agbcc_module(B5771_BATTLE_TOWER_SETMULTIPARTNERGFX battle_tower_setmultipartnergfx NO_APPEND
    SOURCE battle_tower DEFINES B5771_BATTLE_TOWER_SETMULTIPARTNERGFX)
add_agbcc_module(B5771_BATTLE_TOWER_GETEREADERTRAINERFRONTSPRITEID battle_tower_getereadertrainerfrontspriteid NO_APPEND
    SOURCE battle_tower DEFINES B5771_BATTLE_TOWER_GETEREADERTRAINERFRONTSPRITEID)
add_agbcc_module(B5771_BATTLE_TOWER_GETEREADERTRAINERCLASSID battle_tower_getereadertrainerclassid NO_APPEND
    SOURCE battle_tower DEFINES B5771_BATTLE_TOWER_GETEREADERTRAINERCLASSID)
set(B5771_BATTLE_TOWER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_tower_matching_partial.ld")
file(WRITE "${B5771_BATTLE_TOWER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_tower_setereadertrainergfxid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_setereadertrainergfxid)\n"
    "    \"${C_BUILD_DIR}/battle_tower_noops_b6066.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.b6066_tower_after_noops)\n"
    "    \"${C_BUILD_DIR}/battle_tower_setmultipartnergfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_setmultipartnergfx)\n"
    "    \"${C_BUILD_DIR}/battle_tower_getereadertrainerfrontspriteid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_getereadertrainerfrontspriteid)\n"
    "    \"${C_BUILD_DIR}/battle_tower_getereadertrainerclassid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_getereadertrainerclassid)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_tower_matching.o"
    COMMAND ${LD} -r -T "${B5771_BATTLE_TOWER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_tower_matching.o"
        "${ASM_BUILD_DIR}/battle_tower.o"
        "${C_BUILD_DIR}/battle_tower_noops_b6066.o"
        "${C_BUILD_DIR}/battle_tower_setereadertrainergfxid.o"
        "${C_BUILD_DIR}/battle_tower_setmultipartnergfx.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerfrontspriteid.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerclassid.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_tower.o"
        "${C_BUILD_DIR}/battle_tower_noops_b6066.o"
        "${C_BUILD_DIR}/battle_tower_setereadertrainergfxid.o"
        "${C_BUILD_DIR}/battle_tower_setmultipartnergfx.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerfrontspriteid.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerclassid.o"
        "${B5771_BATTLE_TOWER_PARTIAL_SCRIPT}"
    VERBATIM)
