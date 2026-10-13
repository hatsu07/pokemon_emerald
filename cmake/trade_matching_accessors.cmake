# Batch5774 original-position matching C composite for trade
add_agbcc_module(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK trade_settradelinkstandbycallback NO_APPEND
    SOURCE trade DEFINES B5774_TRADE_SETTRADELINKSTANDBYCALLBACK)
add_agbcc_module(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER trade_tryenablenationaldexfromlinkpartner NO_APPEND
    SOURCE trade DEFINES B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER)
set(B5774_TRADE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/trade_matching_partial.ld")
file(WRITE "${B5774_TRADE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/trade_settradelinkstandbycallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.trade_after_settradelinkstandbycallback)\n"
    "    \"${C_BUILD_DIR}/trade_tryenablenationaldexfromlinkpartner.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trade.o\"(.text.trade_after_tryenablenationaldexfromlinkpartner)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/trade_matching.o"
    COMMAND ${LD} -r -T "${B5774_TRADE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/trade_matching.o"
        "${ASM_BUILD_DIR}/trade.o"
        "${C_BUILD_DIR}/trade_settradelinkstandbycallback.o"
        "${C_BUILD_DIR}/trade_tryenablenationaldexfromlinkpartner.o"
    DEPENDS "${ASM_BUILD_DIR}/trade.o"
        "${C_BUILD_DIR}/trade_settradelinkstandbycallback.o"
        "${C_BUILD_DIR}/trade_tryenablenationaldexfromlinkpartner.o"
        "${B5774_TRADE_PARTIAL_SCRIPT}"
    VERBATIM)
