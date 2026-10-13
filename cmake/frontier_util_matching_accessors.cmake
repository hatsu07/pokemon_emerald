# Batch5771 original-position matching C composite for frontier_util
add_agbcc_module(B5771_FRONTIER_UTIL_SETFRONTIERTRAINERS frontier_util_setfrontiertrainers NO_APPEND
    SOURCE frontier_util DEFINES B5771_FRONTIER_UTIL_SETFRONTIERTRAINERS)
add_agbcc_module(B5771_FRONTIER_UTIL_GETFRONTIERBRAINTRAINERPICINDEX frontier_util_getfrontierbraintrainerpicindex NO_APPEND
    SOURCE frontier_util DEFINES B5771_FRONTIER_UTIL_GETFRONTIERBRAINTRAINERPICINDEX)
set(B5771_FRONTIER_UTIL_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/frontier_util_matching_partial.ld")
file(WRITE "${B5771_FRONTIER_UTIL_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/frontier_util.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/frontier_util_setfrontiertrainers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/frontier_util.o\"(.text.frontier_util_after_setfrontiertrainers)\n"
    "    \"${C_BUILD_DIR}/frontier_util_getfrontierbraintrainerpicindex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/frontier_util.o\"(.text.frontier_util_after_getfrontierbraintrainerpicindex)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/frontier_util_matching.o"
    COMMAND ${LD} -r -T "${B5771_FRONTIER_UTIL_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/frontier_util_matching.o"
        "${ASM_BUILD_DIR}/frontier_util.o"
        "${C_BUILD_DIR}/frontier_util_setfrontiertrainers.o"
        "${C_BUILD_DIR}/frontier_util_getfrontierbraintrainerpicindex.o"
    DEPENDS "${ASM_BUILD_DIR}/frontier_util.o"
        "${C_BUILD_DIR}/frontier_util_setfrontiertrainers.o"
        "${C_BUILD_DIR}/frontier_util_getfrontierbraintrainerpicindex.o"
        "${B5771_FRONTIER_UTIL_PARTIAL_SCRIPT}"
    VERBATIM)
