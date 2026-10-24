# Batch6907: preserve base and secondary text output sections separately.
add_agbcc_module(B6907_MAIN_MENU_BIRCH_GENDER_INPUT main_menu_b6907_birch_gender_input NO_APPEND
  SOURCE main_menu DEFINES B6907_MAIN_MENU_BIRCH_GENDER_INPUT
  SYMBOL_SIZES "NewGameBirchSpeech_ProcessGenderMenuInput=16")
set(B6907_MAIN_MENU_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/main_menu_b6907_partial.ld")
file(WRITE "${B6907_MAIN_MENU_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/main_menu.o\"(.text)\n"
"  }\n"
"  .text.b6083_main_menu_after_short 0 : {\n"
"    \"${ASM_BUILD_DIR}/main_menu.o\"(.text.b6083_main_menu_after_short)\n"
"    \"${C_BUILD_DIR}/main_menu_b6907_birch_gender_input.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/main_menu.o\"(.text.b6907_main_menu_after_gender_input)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/main_menu_matching.o"
  COMMAND ${LD} -r -T "${B6907_MAIN_MENU_SCRIPT}"
    -o "${ASM_BUILD_DIR}/main_menu_matching.o"
    "${ASM_BUILD_DIR}/main_menu.o"
    "${C_BUILD_DIR}/main_menu_b6907_birch_gender_input.o"
  DEPENDS "${ASM_BUILD_DIR}/main_menu.o"
    "${C_BUILD_DIR}/main_menu_b6907_birch_gender_input.o"
    "${B6907_MAIN_MENU_SCRIPT}"
  VERBATIM)
