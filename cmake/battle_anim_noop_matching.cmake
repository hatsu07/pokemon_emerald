# Batch6058: preserve battle animation script no-op commands at their original seam.
add_agbcc_module(B6058_ANIM_NOOPS battle_anim_noops_b6058 NO_APPEND
    SOURCE battle_anim_noop_commands DEFINES B6058_ANIM_NOOPS)
set(B6058_BATTLE_ANIM_OLD "${ASM_BUILD_DIR}/battle_anim.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6058_BATTLE_ANIM_OLD}" B6058_BATTLE_ANIM_POS)
if(B6058_BATTLE_ANIM_POS EQUAL -1)
    message(FATAL_ERROR "Batch6058 original battle animation text placement is missing")
endif()
string(REPLACE "${B6058_BATTLE_ANIM_OLD}" "" B6058_ANIM_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" B6058_ANIM_BEFORE_LEN)
string(LENGTH "${B6058_ANIM_STRIPPED}" B6058_ANIM_AFTER_LEN)
string(LENGTH "${B6058_BATTLE_ANIM_OLD}" B6058_ANIM_SELECTOR_LEN)
math(EXPR B6058_ANIM_SELECTOR_COUNT "(${B6058_ANIM_BEFORE_LEN}-${B6058_ANIM_AFTER_LEN})/${B6058_ANIM_SELECTOR_LEN}")
if(NOT B6058_ANIM_SELECTOR_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch6058 expected exactly one original battle animation placement")
endif()
string(REPLACE "${B6058_BATTLE_ANIM_OLD}"
    "${ASM_BUILD_DIR}/battle_anim.o(.text);
        ${C_BUILD_DIR}/battle_anim_noops_b6058.o(.text);
        ${ASM_BUILD_DIR}/battle_anim.o(.text.b6058_anim_after_noops);"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
# NO_APPEND only registers the custom compile command; the ELF build chain
# is driven by ALL_OBJECTS (not C_OBJECTS). Use the module-exported path.
if(NOT DEFINED B6058_ANIM_NOOPS_C_OBJECT)
    message(FATAL_ERROR "Batch6058 missing AG BCC object registration")
endif()
if(NOT B6058_ANIM_NOOPS_C_OBJECT STREQUAL "${C_BUILD_DIR}/battle_anim_noops_b6058.o")
    message(FATAL_ERROR "Batch6058 unexpected AG BCC output: ${B6058_ANIM_NOOPS_C_OBJECT}")
endif()
list(APPEND ALL_OBJECTS "${B6058_ANIM_NOOPS_C_OBJECT}")
