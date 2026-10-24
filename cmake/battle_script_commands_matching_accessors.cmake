# Batch6881: three exact-match command helpers in canonical battle_script_commands.c.
add_agbcc_module(B6881_BSC_ATK16 battle_script_commands_b6881_atk16 NO_APPEND
    SOURCE battle_script_commands DEFINES B6881_BSC_ATK16
    SYMBOL_SIZES "atk16_seteffectprimary=16")
add_agbcc_module(B6881_BSC_ATK17 battle_script_commands_b6881_atk17 NO_APPEND
    SOURCE battle_script_commands DEFINES B6881_BSC_ATK17
    SYMBOL_SIZES "atk17_seteffectsecondary=16")
add_agbcc_module(B6881_BSC_ATK83 battle_script_commands_b6881_atk83 NO_APPEND
    SOURCE battle_script_commands DEFINES B6881_BSC_ATK83
    SYMBOL_SIZES "atk83_nop=16")

set(B6881_BSC_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/battle_script_commands_b6881_partial.ld")
file(WRITE "${B6881_BSC_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/battle_script_commands.o\"(.text)\n"
"    \"${C_BUILD_DIR}/battle_script_commands_b6881_atk16.o\"(.text)\n"
"    \"${C_BUILD_DIR}/battle_script_commands_b6881_atk17.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/battle_script_commands.o\"(.text.b6881_after_atk17)\n"
"    \"${C_BUILD_DIR}/battle_script_commands_b6881_atk83.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/battle_script_commands.o\"(.text.b6881_after_atk83)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/battle_script_commands_matching.o"
  COMMAND ${LD} -r -T "${B6881_BSC_SCRIPT}"
    -o "${ASM_BUILD_DIR}/battle_script_commands_matching.o"
    "${ASM_BUILD_DIR}/battle_script_commands.o"
    "${C_BUILD_DIR}/battle_script_commands_b6881_atk16.o"
    "${C_BUILD_DIR}/battle_script_commands_b6881_atk17.o"
    "${C_BUILD_DIR}/battle_script_commands_b6881_atk83.o"
  DEPENDS "${ASM_BUILD_DIR}/battle_script_commands.o"
    "${C_BUILD_DIR}/battle_script_commands_b6881_atk16.o"
    "${C_BUILD_DIR}/battle_script_commands_b6881_atk17.o"
    "${C_BUILD_DIR}/battle_script_commands_b6881_atk83.o"
    "${B6881_BSC_SCRIPT}"
  VERBATIM)
