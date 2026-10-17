# Batch6055: preserve the original battle AI nullsub seam exactly.
add_agbcc_module(B6055_AI_NULLSUBS battle_ai_nullsubs_b6055 NO_APPEND
    SOURCE battle_ai_script_commands_nullsubs DEFINES B6055_AI_NULLSUBS)
set(B6055_BATTLE_AI_OLD "${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6055_BATTLE_AI_OLD}" B6055_BATTLE_AI_POS)
if(B6055_BATTLE_AI_POS EQUAL -1)
    message(FATAL_ERROR "Batch6055 original battle AI text placement is missing")
endif()
string(REPLACE "${B6055_BATTLE_AI_OLD}" "" B6055_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" B6055_BEFORE_LEN)
string(LENGTH "${B6055_STRIPPED}" B6055_AFTER_LEN)
string(LENGTH "${B6055_BATTLE_AI_OLD}" B6055_SELECTOR_LEN)
math(EXPR B6055_SELECTOR_COUNT "(${B6055_BEFORE_LEN}-${B6055_AFTER_LEN})/${B6055_SELECTOR_LEN}")
if(NOT B6055_SELECTOR_COUNT EQUAL 1)
    message(FATAL_ERROR "Batch6055 expected exactly one original battle AI placement")
endif()
string(REPLACE "${B6055_BATTLE_AI_OLD}"
    "${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text);
        ${C_BUILD_DIR}/battle_ai_nullsubs_b6055.o(.text);
        ${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text.b6055_ai_after_nullsubs);"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
# NO_APPEND only registers the custom compile command; the ELF build chain
# is driven by ALL_OBJECTS (not C_OBJECTS). Use the module-exported path.
if(NOT DEFINED B6055_AI_NULLSUBS_C_OBJECT)
    message(FATAL_ERROR "Batch6055 missing AG BCC object registration")
endif()
if(NOT B6055_AI_NULLSUBS_C_OBJECT STREQUAL "${C_BUILD_DIR}/battle_ai_nullsubs_b6055.o")
    message(FATAL_ERROR "Batch6055 unexpected AG BCC output: ${B6055_AI_NULLSUBS_C_OBJECT}")
endif()
list(APPEND ALL_OBJECTS "${B6055_AI_NULLSUBS_C_OBJECT}")

# Batch6057: matching-C replacement for original-position battle AI pair A.
add_agbcc_module(B6057_AI_PAIR_A battle_ai_nullsubs_pair_a_b6057 NO_APPEND
    SOURCE battle_ai_script_commands_nullsubs_pair_a DEFINES B6057_AI_PAIR_A)
set(B6057_A_OLD "${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text);")
set(B6057_A_NEW "${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text);
        ${C_BUILD_DIR}/battle_ai_nullsubs_pair_a_b6057.o(.text);
        ${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text.b6057_ai_after_pair_a);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6057_A_OLD}" B6057_A_LOC)
if(B6057_A_LOC EQUAL -1)
    message(FATAL_ERROR "Batch6057 pair A original linker seam not found")
endif()
string(REPLACE "${B6057_A_OLD}" "${B6057_A_NEW}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
if(NOT DEFINED B6057_AI_PAIR_A_C_OBJECT)
    message(FATAL_ERROR "Batch6057 pair A missing AGBCC object")
endif()
if(NOT B6057_AI_PAIR_A_C_OBJECT STREQUAL "${C_BUILD_DIR}/battle_ai_nullsubs_pair_a_b6057.o")
    message(FATAL_ERROR "Batch6057 pair A unexpected AGBCC object")
endif()
list(APPEND ALL_OBJECTS "${B6057_AI_PAIR_A_C_OBJECT}")

# Batch6057: matching-C replacement for original-position battle AI pair B.
add_agbcc_module(B6057_AI_PAIR_B battle_ai_nullsubs_pair_b_b6057 NO_APPEND
    SOURCE battle_ai_script_commands_nullsubs_pair_b DEFINES B6057_AI_PAIR_B)
set(B6057_B_OLD "${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text.b6057_ai_after_pair_a);")
set(B6057_B_NEW "${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text.b6057_ai_after_pair_a);
        ${C_BUILD_DIR}/battle_ai_nullsubs_pair_b_b6057.o(.text);
        ${ASM_BUILD_DIR}/battle_ai_script_commands.o(.text.b6057_ai_after_pair_b);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6057_B_OLD}" B6057_B_LOC)
if(B6057_B_LOC EQUAL -1)
    message(FATAL_ERROR "Batch6057 pair B original linker seam not found")
endif()
string(REPLACE "${B6057_B_OLD}" "${B6057_B_NEW}"
    LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
if(NOT DEFINED B6057_AI_PAIR_B_C_OBJECT)
    message(FATAL_ERROR "Batch6057 pair B missing AGBCC object")
endif()
if(NOT B6057_AI_PAIR_B_C_OBJECT STREQUAL "${C_BUILD_DIR}/battle_ai_nullsubs_pair_b_b6057.o")
    message(FATAL_ERROR "Batch6057 pair B unexpected AGBCC object")
endif()
list(APPEND ALL_OBJECTS "${B6057_AI_PAIR_B_C_OBJECT}")
