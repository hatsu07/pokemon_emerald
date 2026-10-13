# Batch5760 original-position matching C composite for link_rfu
add_agbcc_module(B5760_LINK_RFU_GETHOSTRFUGAMEDATA link_rfu_gethostrfugamedata NO_APPEND
    SOURCE link_rfu DEFINES B5760_LINK_RFU_GETHOSTRFUGAMEDATA)
set(B5760_LINK_RFU_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/link_rfu_matching_partial.ld")
file(WRITE "${B5760_LINK_RFU_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/link_rfu_gethostrfugamedata.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link_rfu.o\"(.text.link_rfu_after_gethostrfugamedata)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/link_rfu_matching.o"
    COMMAND ${LD} -r -T "${B5760_LINK_RFU_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/link_rfu_matching.o"
        "${ASM_BUILD_DIR}/link_rfu.o"
        "${C_BUILD_DIR}/link_rfu_gethostrfugamedata.o"
    DEPENDS "${ASM_BUILD_DIR}/link_rfu.o"
        "${C_BUILD_DIR}/link_rfu_gethostrfugamedata.o"
        "${B5760_LINK_RFU_PARTIAL_SCRIPT}"
    VERBATIM)
