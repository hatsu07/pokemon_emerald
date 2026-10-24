# Batch6884: ROM-exact C89 BattleTransition_Start matching composite.
add_agbcc_module(B6884_TRANS_START battle_transition_b6884_start NO_APPEND
  SOURCE battle_transition DEFINES B6884_TRANS_START
  SYMBOL_SIZES "BattleTransition_Start=16")
set(B6884_TRANS_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/battle_transition_b6884_partial.ld")
file(WRITE "${B6884_TRANS_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/battle_transition.o\"(.text)\n"
"    \"${C_BUILD_DIR}/battle_transition_b6884_start.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/battle_transition.o\"(.text.b6884_after_transition_start)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/battle_transition_matching.o"
  COMMAND ${LD} -r -T "${B6884_TRANS_SCRIPT}"
    -o "${ASM_BUILD_DIR}/battle_transition_matching.o"
    "${ASM_BUILD_DIR}/battle_transition.o"
    "${C_BUILD_DIR}/battle_transition_b6884_start.o"
  DEPENDS "${ASM_BUILD_DIR}/battle_transition.o"
    "${C_BUILD_DIR}/battle_transition_b6884_start.o"
    "${B6884_TRANS_SCRIPT}"
  VERBATIM)
