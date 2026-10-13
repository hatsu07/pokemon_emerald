# Batch5737: 4 matching Contest AI commands at their original ASM offsets.
# Compile from one canonical src/contest_ai.c; NO_APPEND to avoid duplicates.
add_agbcc_module(CONTEST_AI_GET_TURN contest_ai_get_turn NO_APPEND
    SOURCE contest_ai DEFINES CONTEST_AI_GET_TURN)
add_agbcc_module(CONTEST_AI_GET_EXCITEMENT contest_ai_get_excitement NO_APPEND
    SOURCE contest_ai DEFINES CONTEST_AI_GET_EXCITEMENT)
add_agbcc_module(CONTEST_AI_GET_CONTEST_TYPE contest_ai_get_contest_type NO_APPEND
    SOURCE contest_ai DEFINES CONTEST_AI_GET_CONTEST_TYPE)
add_agbcc_module(CONTEST_AI_JUMP contest_ai_jump NO_APPEND
    SOURCE contest_ai DEFINES CONTEST_AI_JUMP)
set(CONTEST_AI_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/contest_ai_matching_partial.ld")
file(WRITE "${CONTEST_AI_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/contest_ai.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/contest_ai_get_turn.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_ai.o\"(.text.contest_ai_after_get_turn)\n"
    "    \"${C_BUILD_DIR}/contest_ai_get_excitement.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_ai.o\"(.text.contest_ai_after_get_excitement)\n"
    "    \"${C_BUILD_DIR}/contest_ai_get_contest_type.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_ai.o\"(.text.contest_ai_after_get_contest_type)\n"
    "    \"${C_BUILD_DIR}/contest_ai_jump.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/contest_ai.o\"(.text.contest_ai_after_jump)\n"
    "  }\n"
    "}\n")

add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/contest_ai_matching.o"
    COMMAND "${LD}" -r -T "${CONTEST_AI_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/contest_ai_matching.o"
        "${ASM_BUILD_DIR}/contest_ai.o"
        "${C_BUILD_DIR}/contest_ai_get_turn.o"
        "${C_BUILD_DIR}/contest_ai_get_excitement.o"
        "${C_BUILD_DIR}/contest_ai_get_contest_type.o"
        "${C_BUILD_DIR}/contest_ai_jump.o"
    DEPENDS "${ASM_BUILD_DIR}/contest_ai.o"
        "${C_BUILD_DIR}/contest_ai_get_turn.o"
        "${C_BUILD_DIR}/contest_ai_get_excitement.o"
        "${C_BUILD_DIR}/contest_ai_get_contest_type.o"
        "${C_BUILD_DIR}/contest_ai_jump.o"
        "${CONTEST_AI_PARTIAL_SCRIPT}"
    VERBATIM)
# Composite is added to ALL_OBJECTS from the parent CMakeLists.txt.
