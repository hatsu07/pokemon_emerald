# batch6877: ClearEReaderTrainer (20-byte exact Thumb, no relocation).
add_agbcc_module(B6877_BATTLE_TOWER_CLEAR_EREADER_TRAINER battle_tower_b6877_clearereadertrainer NO_APPEND
    SOURCE battle_tower DEFINES B6877_BATTLE_TOWER_CLEAR_EREADER_TRAINER
    SYMBOL_SIZES "ClearEReaderTrainer=20")

# batch6877: ClearBattleTowerRecord (20-byte exact Thumb, no relocation).
add_agbcc_module(B6877_BATTLE_TOWER_CLEAR_BATTLE_TOWER_RECORD battle_tower_b6877_clearbattletowerrecord NO_APPEND
    SOURCE battle_tower DEFINES B6877_BATTLE_TOWER_CLEAR_BATTLE_TOWER_RECORD
    SYMBOL_SIZES "ClearBattleTowerRecord=20")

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
add_agbcc_module(B6397_BATTLE_TOWER_CALCEMERALDBATTLETOWERCHECKSUM battle_tower_b6397_calcemeraldbattletowerchecksum NO_APPEND
    SOURCE battle_tower DEFINES B6397_BATTLE_TOWER_CALCEMERALDBATTLETOWERCHECKSUM
    SYMBOL_SIZES "CalcEmeraldBattleTowerChecksum=36")
add_agbcc_module(B6397_BATTLE_TOWER_CALCRUBYBATTLETOWERCHECKSUM battle_tower_b6397_calcrubybattletowerchecksum NO_APPEND
    SOURCE battle_tower DEFINES B6397_BATTLE_TOWER_CALCRUBYBATTLETOWERCHECKSUM
    SYMBOL_SIZES "CalcRubyBattleTowerChecksum=36")
add_agbcc_module(B6397_BATTLE_TOWER_SETEREADERTRAINERCHECKSUM battle_tower_b6397_setereadertrainerchecksum NO_APPEND
    SOURCE battle_tower DEFINES B6397_BATTLE_TOWER_SETEREADERTRAINERCHECKSUM
    SYMBOL_SIZES "SetEReaderTrainerChecksum=36")
add_agbcc_module(B6403_BATTLE_TOWER_CALLBATTLETOWERFUNC battle_tower_b6403_callbattletowerfunc NO_APPEND
    SOURCE battle_tower DEFINES B6403_BATTLE_TOWER_CALLBATTLETOWERFUNC
    SYMBOL_SIZES "CallBattleTowerFunc=32")
set(B5771_BATTLE_TOWER_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_tower_matching_partial.ld")
file(WRITE "${B5771_BATTLE_TOWER_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_tower_b6403_callbattletowerfunc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.b6403_after_callbattletowerfunc)\n"
    "    \"${C_BUILD_DIR}/battle_tower_setereadertrainergfxid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_setereadertrainergfxid)\n"
    "    \"${C_BUILD_DIR}/battle_tower_noops_b6066.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.b6066_tower_after_noops)\n"
    "    \"${C_BUILD_DIR}/battle_tower_setmultipartnergfx.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_setmultipartnergfx)\n"
    "    \"${C_BUILD_DIR}/battle_tower_b6397_calcemeraldbattletowerchecksum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.b6397_after_calcemeraldbattletowerchecksum)\n"
    "    \"${C_BUILD_DIR}/battle_tower_b6397_calcrubybattletowerchecksum.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_tower_b6877_clearbattletowerrecord.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.b6397_after_calcrubybattletowerchecksum)\n"
    "    \"${C_BUILD_DIR}/battle_tower_getereadertrainerfrontspriteid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_getereadertrainerfrontspriteid)\n"
    "    \"${C_BUILD_DIR}/battle_tower_getereadertrainerclassid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.battle_tower_after_getereadertrainerclassid)\n"
    "    \"${C_BUILD_DIR}/battle_tower_b6397_setereadertrainerchecksum.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_tower_b6877_clearereadertrainer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_tower.o\"(.text.b6397_after_setereadertrainerchecksum)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_tower_matching.o"
    COMMAND ${LD} -r -T "${B5771_BATTLE_TOWER_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_tower_matching.o"
        "${ASM_BUILD_DIR}/battle_tower.o"
    "${C_BUILD_DIR}/battle_tower_b6877_clearbattletowerrecord.o"
    "${C_BUILD_DIR}/battle_tower_b6877_clearereadertrainer.o"
        "${C_BUILD_DIR}/battle_tower_noops_b6066.o"
        "${C_BUILD_DIR}/battle_tower_setereadertrainergfxid.o"
        "${C_BUILD_DIR}/battle_tower_setmultipartnergfx.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerfrontspriteid.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerclassid.o"
        "${C_BUILD_DIR}/battle_tower_b6397_calcemeraldbattletowerchecksum.o"
        "${C_BUILD_DIR}/battle_tower_b6397_calcrubybattletowerchecksum.o"
        "${C_BUILD_DIR}/battle_tower_b6397_setereadertrainerchecksum.o"
        "${C_BUILD_DIR}/battle_tower_b6403_callbattletowerfunc.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_tower.o"
    "${C_BUILD_DIR}/battle_tower_b6877_clearbattletowerrecord.o"
    "${C_BUILD_DIR}/battle_tower_b6877_clearereadertrainer.o"
        "${C_BUILD_DIR}/battle_tower_noops_b6066.o"
        "${C_BUILD_DIR}/battle_tower_setereadertrainergfxid.o"
        "${C_BUILD_DIR}/battle_tower_setmultipartnergfx.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerfrontspriteid.o"
        "${C_BUILD_DIR}/battle_tower_getereadertrainerclassid.o"
        "${B5771_BATTLE_TOWER_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_tower_b6397_calcemeraldbattletowerchecksum.o"
        "${C_BUILD_DIR}/battle_tower_b6397_calcrubybattletowerchecksum.o"
        "${C_BUILD_DIR}/battle_tower_b6397_setereadertrainerchecksum.o"
        "${C_BUILD_DIR}/battle_tower_b6403_callbattletowerfunc.o"
    VERBATIM)
