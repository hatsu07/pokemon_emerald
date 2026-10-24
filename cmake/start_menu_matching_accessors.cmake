# Batch6886: ROM-exact C89 AppendToList matching composite.
add_agbcc_module(B6886_START_MENU_APPENDTOLIST start_menu_b6886_appendtolist NO_APPEND
  SOURCE start_menu DEFINES B6886_START_MENU_APPENDTOLIST
  SYMBOL_SIZES "AppendToList=16")
set(B6886_MENU_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/start_menu_b6886_partial.ld")
file(WRITE "${B6886_MENU_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/start_menu.o\"(.text)\n"
"    \"${C_BUILD_DIR}/start_menu_b6886_appendtolist.o\"(.text)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/start_menu_matching.o"
  COMMAND ${LD} -r -T "${B6886_MENU_SCRIPT}"
    -o "${ASM_BUILD_DIR}/start_menu_matching.o"
    "${ASM_BUILD_DIR}/start_menu.o"
    "${C_BUILD_DIR}/start_menu_b6886_appendtolist.o"
  DEPENDS "${ASM_BUILD_DIR}/start_menu.o"
    "${C_BUILD_DIR}/start_menu_b6886_appendtolist.o"
    "${B6886_MENU_SCRIPT}"
  VERBATIM)
