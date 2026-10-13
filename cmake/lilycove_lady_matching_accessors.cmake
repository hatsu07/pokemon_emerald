# Batch5764 original-position matching C composite for lilycove_lady
add_agbcc_module(B5764_LILYCOVE_LADY_GETLILYCOVELADYID lilycove_lady_getlilycoveladyid NO_APPEND
    SOURCE lilycove_lady DEFINES B5764_LILYCOVE_LADY_GETLILYCOVELADYID)
add_agbcc_module(B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST lilycove_lady_getfavorladyrequest NO_APPEND
    SOURCE lilycove_lady DEFINES B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST)
set(B5764_LILYCOVE_LADY_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/lilycove_lady_matching_partial.ld")
file(WRITE "${B5764_LILYCOVE_LADY_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_getlilycoveladyid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.lilycove_lady_after_getlilycoveladyid)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_getfavorladyrequest.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.lilycove_lady_after_getfavorladyrequest)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/lilycove_lady_matching.o"
    COMMAND ${LD} -r -T "${B5764_LILYCOVE_LADY_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/lilycove_lady_matching.o"
        "${ASM_BUILD_DIR}/lilycove_lady.o"
        "${C_BUILD_DIR}/lilycove_lady_getlilycoveladyid.o"
        "${C_BUILD_DIR}/lilycove_lady_getfavorladyrequest.o"
    DEPENDS "${ASM_BUILD_DIR}/lilycove_lady.o"
        "${C_BUILD_DIR}/lilycove_lady_getlilycoveladyid.o"
        "${C_BUILD_DIR}/lilycove_lady_getfavorladyrequest.o"
        "${B5764_LILYCOVE_LADY_PARTIAL_SCRIPT}"
    VERBATIM)
