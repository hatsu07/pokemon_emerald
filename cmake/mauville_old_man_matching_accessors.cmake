# Batch5764 original-position matching C composite for mauville_old_man
add_agbcc_module(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN mauville_old_man_getcurrentmauvilleoldman NO_APPEND
    SOURCE mauville_old_man DEFINES B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN)
add_agbcc_module(B5876_MAUVILLE_OLD_MAN_RESETTRADERFLAG mauville_old_man_resettraderflag NO_APPEND
    SOURCE mauville_old_man DEFINES B5876_MAUVILLE_OLD_MAN_RESETTRADERFLAG)
add_agbcc_module(B5876_MAUVILLE_OLD_MAN_SETUPSTORYTELLER mauville_old_man_setupstoryteller NO_APPEND
    SOURCE mauville_old_man DEFINES B5876_MAUVILLE_OLD_MAN_SETUPSTORYTELLER)
add_agbcc_module(B5880_MAUVILLE_OLD_MAN_RESETSTORYTELLERFLAG mauville_old_man_resetstorytellerflag NO_APPEND
    SOURCE mauville_old_man DEFINES B5880_MAUVILLE_OLD_MAN_RESETSTORYTELLERFLAG)
add_agbcc_module(B5886_MAUVILLE_OLD_MAN_SETUPTRADER mauville_old_man_setuptrader NO_APPEND
    SOURCE mauville_old_man DEFINES B5886_MAUVILLE_OLD_MAN_SETUPTRADER)
add_agbcc_module(B6371_MAUVILLE_OLD_MAN_ENABLETEXTPRINTERS mauville_old_man_b6371_enabletextprinters NO_APPEND
    SOURCE mauville_old_man DEFINES B6371_MAUVILLE_OLD_MAN_ENABLETEXTPRINTERS
    SYMBOL_SIZES "EnableTextPrinters=12")
add_agbcc_module(B6371_MAUVILLE_OLD_MAN_BARDSONG_TEXTSUBPRINTER mauville_old_man_b6371_bardsong_textsubprinter NO_APPEND
    SOURCE mauville_old_man DEFINES B6371_MAUVILLE_OLD_MAN_BARDSONG_TEXTSUBPRINTER
    SYMBOL_SIZES "BardSong_TextSubPrinter=12")
set(B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/mauville_old_man_matching_partial.ld")
file(WRITE "${B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_resetstorytellerflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.mauville_old_man_after_resetstorytellerflag)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_resettraderflag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.mauville_old_man_after_resettraderflag)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_getcurrentmauvilleoldman.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.mauville_old_man_after_getcurrentmauvilleoldman)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_setupstoryteller.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.mauville_old_man_after_setupstoryteller)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_setuptrader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.mauville_old_man_after_setuptrader)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_b6371_enabletextprinters.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.b6371_after_enabletextprinters)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_b6371_bardsong_textsubprinter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.b6371_after_bardsong_textsubprinter)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/mauville_old_man_matching.o"
    COMMAND ${LD} -r -T "${B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/mauville_old_man_matching.o"
        "${ASM_BUILD_DIR}/mauville_old_man.o"
        "${C_BUILD_DIR}/mauville_old_man_getcurrentmauvilleoldman.o"
        "${C_BUILD_DIR}/mauville_old_man_resettraderflag.o"
        "${C_BUILD_DIR}/mauville_old_man_setupstoryteller.o"
        "${C_BUILD_DIR}/mauville_old_man_resetstorytellerflag.o"
        "${C_BUILD_DIR}/mauville_old_man_setuptrader.o"
        "${C_BUILD_DIR}/mauville_old_man_b6371_enabletextprinters.o"
        "${C_BUILD_DIR}/mauville_old_man_b6371_bardsong_textsubprinter.o"
    DEPENDS "${ASM_BUILD_DIR}/mauville_old_man.o"
        "${C_BUILD_DIR}/mauville_old_man_getcurrentmauvilleoldman.o"
        "${C_BUILD_DIR}/mauville_old_man_resettraderflag.o"
        "${C_BUILD_DIR}/mauville_old_man_setupstoryteller.o"
        "${C_BUILD_DIR}/mauville_old_man_resetstorytellerflag.o"
        "${C_BUILD_DIR}/mauville_old_man_setuptrader.o"
        "${B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/mauville_old_man_b6371_enabletextprinters.o"
        "${C_BUILD_DIR}/mauville_old_man_b6371_bardsong_textsubprinter.o"
    VERBATIM)
