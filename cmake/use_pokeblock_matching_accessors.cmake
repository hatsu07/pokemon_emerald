# Batch5774 original-position matching C composite for use_pokeblock
add_agbcc_module(B5774_USE_POKEBLOCK_GETPARTYIDFROMSELECTIONID_ use_pokeblock_getpartyidfromselectionid_ NO_APPEND
    SOURCE use_pokeblock DEFINES B5774_USE_POKEBLOCK_GETPARTYIDFROMSELECTIONID_
    SYMBOL_SIZES
        "GetPartyIdFromSelectionId_=20"
)
add_agbcc_module(B6371_USE_POKEBLOCK_SETUSEPOKEBLOCKCALLBACK use_pokeblock_b6371_setusepokeblockcallback NO_APPEND
    SOURCE use_pokeblock DEFINES B6371_USE_POKEBLOCK_SETUSEPOKEBLOCKCALLBACK
    SYMBOL_SIZES "SetUsePokeblockCallback=20")
add_agbcc_module(B6403_USE_POKEBLOCK_POKEBLOCK_MENUWINDOWTEXTPRINT use_pokeblock_b6403_pokeblock_menuwindowtextprint NO_APPEND
    SOURCE use_pokeblock DEFINES B6403_USE_POKEBLOCK_POKEBLOCK_MENUWINDOWTEXTPRINT
    SYMBOL_SIZES "Pokeblock_MenuWindowTextPrint=36")
set(B5774_USE_POKEBLOCK_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/use_pokeblock_matching_partial.ld")
file(WRITE "${B5774_USE_POKEBLOCK_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/use_pokeblock.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/use_pokeblock_b6371_setusepokeblockcallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/use_pokeblock.o\"(.text.b6371_after_setusepokeblockcallback)\n"
    "    \"${C_BUILD_DIR}/use_pokeblock_b6403_pokeblock_menuwindowtextprint.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/use_pokeblock.o\"(.text.b6403_after_pokeblock_menuwindowtextprint)\n"
    "    \"${C_BUILD_DIR}/use_pokeblock_getpartyidfromselectionid_.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/use_pokeblock.o\"(.text.use_pokeblock_after_getpartyidfromselectionid_)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/use_pokeblock_matching.o"
    COMMAND ${LD} -r -T "${B5774_USE_POKEBLOCK_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/use_pokeblock_matching.o"
        "${ASM_BUILD_DIR}/use_pokeblock.o"
        "${C_BUILD_DIR}/use_pokeblock_getpartyidfromselectionid_.o"
        "${C_BUILD_DIR}/use_pokeblock_b6371_setusepokeblockcallback.o"
        "${C_BUILD_DIR}/use_pokeblock_b6403_pokeblock_menuwindowtextprint.o"
    DEPENDS "${ASM_BUILD_DIR}/use_pokeblock.o"
        "${C_BUILD_DIR}/use_pokeblock_getpartyidfromselectionid_.o"
        "${B5774_USE_POKEBLOCK_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/use_pokeblock_b6371_setusepokeblockcallback.o"
        "${C_BUILD_DIR}/use_pokeblock_b6403_pokeblock_menuwindowtextprint.o"
    VERBATIM)
