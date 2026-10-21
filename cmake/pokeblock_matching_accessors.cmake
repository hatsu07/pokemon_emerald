# Batch5793 original-position matching C composite for pokeblock
add_agbcc_module(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL pokeblock_getpokeblocksfeel NO_APPEND
    SOURCE pokeblock DEFINES B5793_POKEBLOCK_GETPOKEBLOCKSFEEL
    SYMBOL_SIZES
        "GetPokeblocksFeel=24"
)
add_agbcc_module(B6371_POKEBLOCK_RESETPOKEBLOCKSCROLLPOSITIONS pokeblock_b6371_resetpokeblockscrollpositions NO_APPEND
    SOURCE pokeblock DEFINES B6371_POKEBLOCK_RESETPOKEBLOCKSCROLLPOSITIONS
    SYMBOL_SIZES "ResetPokeblockScrollPositions=16")
add_agbcc_module(B6406_POKEBLOCK_POKEBLOCKACTION_USEONFIELD pokeblock_b6406_pokeblockaction_useonfield NO_APPEND
    SOURCE pokeblock DEFINES B6406_POKEBLOCK_POKEBLOCKACTION_USEONFIELD
    SYMBOL_SIZES "PokeblockAction_UseOnField=36")
add_agbcc_module(B6414_POKEBLOCK_PRINTONPOKEBLOCKWINDOW pokeblock_b6414_printonpokeblockwindow NO_APPEND
    SOURCE pokeblock DEFINES B6414_POKEBLOCK_PRINTONPOKEBLOCKWINDOW
    SYMBOL_SIZES "PrintOnPokeblockWindow=44")
add_agbcc_module(B6414_POKEBLOCK_CREATEPOKEBLOCKCASESPRITE pokeblock_b6414_createpokeblockcasesprite NO_APPEND
    SOURCE pokeblock DEFINES B6414_POKEBLOCK_CREATEPOKEBLOCKCASESPRITE
    SYMBOL_SIZES "CreatePokeblockCaseSprite=44")
set(B5793_POKEBLOCK_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokeblock_matching_partial.ld")
file(WRITE "${B5793_POKEBLOCK_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokeblock_b6414_printonpokeblockwindow.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text.b6414_after_printonpokeblockwindow)\n"
    "    \"${C_BUILD_DIR}/pokeblock_b6371_resetpokeblockscrollpositions.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text.b6371_after_resetpokeblockscrollpositions)\n"
    "    \"${C_BUILD_DIR}/pokeblock_b6414_createpokeblockcasesprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text.b6414_after_createpokeblockcasesprite)\n"
    "    \"${C_BUILD_DIR}/pokeblock_b6406_pokeblockaction_useonfield.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text.b6406_after_pokeblockaction_useonfield)\n"
    "    \"${C_BUILD_DIR}/pokeblock_getpokeblocksfeel.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokeblock.o\"(.text.pokeblock_after_getpokeblocksfeel)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokeblock_matching.o"
    COMMAND ${LD} -r -T "${B5793_POKEBLOCK_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokeblock_matching.o"
        "${ASM_BUILD_DIR}/pokeblock.o"
        "${C_BUILD_DIR}/pokeblock_getpokeblocksfeel.o"
        "${C_BUILD_DIR}/pokeblock_b6371_resetpokeblockscrollpositions.o"
        "${C_BUILD_DIR}/pokeblock_b6406_pokeblockaction_useonfield.o"
        "${C_BUILD_DIR}/pokeblock_b6414_printonpokeblockwindow.o"
        "${C_BUILD_DIR}/pokeblock_b6414_createpokeblockcasesprite.o"
    DEPENDS "${ASM_BUILD_DIR}/pokeblock.o"
        "${C_BUILD_DIR}/pokeblock_getpokeblocksfeel.o"
        "${B5793_POKEBLOCK_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokeblock_b6371_resetpokeblockscrollpositions.o"
        "${C_BUILD_DIR}/pokeblock_b6406_pokeblockaction_useonfield.o"
        "${C_BUILD_DIR}/pokeblock_b6414_printonpokeblockwindow.o"
        "${C_BUILD_DIR}/pokeblock_b6414_createpokeblockcasesprite.o"
    VERBATIM)
