# Batch6889: two ROM-exact pure C89 Player PC wrappers.
add_agbcc_module(B6889_PC_DECORATION player_pc_b6889_decoration NO_APPEND
  SOURCE player_pc DEFINES B6889_PC_DECORATION
  SYMBOL_SIZES "PlayerPC_Decoration=16")
add_agbcc_module(B6889_PC_MAILBOX_CANCEL player_pc_b6889_mailbox_cancel NO_APPEND
  SOURCE player_pc DEFINES B6889_PC_MAILBOX_CANCEL
  SYMBOL_SIZES "Mailbox_CancelMoveToBag=16")
set(B6889_PC_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/player_pc_b6889_partial.ld")
file(WRITE "${B6889_PC_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/player_pc.o\"(.text)\n"
"    \"${C_BUILD_DIR}/player_pc_b6889_decoration.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/player_pc.o\"(.text.b6889_after_decoration)\n"
"    \"${C_BUILD_DIR}/player_pc_b6889_mailbox_cancel.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/player_pc.o\"(.text.b6889_after_mailbox_cancel)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/player_pc_matching.o"
  COMMAND ${LD} -r -T "${B6889_PC_SCRIPT}"
    -o "${ASM_BUILD_DIR}/player_pc_matching.o"
    "${ASM_BUILD_DIR}/player_pc.o"
    "${C_BUILD_DIR}/player_pc_b6889_decoration.o"
    "${C_BUILD_DIR}/player_pc_b6889_mailbox_cancel.o"
  DEPENDS "${ASM_BUILD_DIR}/player_pc.o"
    "${C_BUILD_DIR}/player_pc_b6889_decoration.o"
    "${C_BUILD_DIR}/player_pc_b6889_mailbox_cancel.o"
    "${B6889_PC_SCRIPT}"
  VERBATIM)
