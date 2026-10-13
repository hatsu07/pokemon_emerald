# Batch5764 original-position matching C composite for scrcmd
add_agbcc_module(B5764_SCRCMD_SETMOVINGNPCID scrcmd_setmovingnpcid NO_APPEND
    SOURCE scrcmd DEFINES B5764_SCRCMD_SETMOVINGNPCID)
set(B5764_SCRCMD_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/scrcmd_matching_partial.ld")
file(WRITE "${B5764_SCRCMD_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/scrcmd_setmovingnpcid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_setmovingnpcid)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/scrcmd_matching.o"
    COMMAND ${LD} -r -T "${B5764_SCRCMD_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/scrcmd_matching.o"
        "${ASM_BUILD_DIR}/scrcmd.o"
        "${C_BUILD_DIR}/scrcmd_setmovingnpcid.o"
    DEPENDS "${ASM_BUILD_DIR}/scrcmd.o"
        "${C_BUILD_DIR}/scrcmd_setmovingnpcid.o"
        "${B5764_SCRCMD_PARTIAL_SCRIPT}"
    VERBATIM)
