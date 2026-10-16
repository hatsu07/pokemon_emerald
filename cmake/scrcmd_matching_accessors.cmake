# Batch5764 original-position matching C composite for scrcmd
add_agbcc_module(B5764_SCRCMD_SETMOVINGNPCID scrcmd_setmovingnpcid NO_APPEND
    SOURCE scrcmd DEFINES B5764_SCRCMD_SETMOVINGNPCID)
add_agbcc_module(B5961_SCRCMD_BULK_08098C54 scrcmd_bulk_08098c54 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08098C54)
add_agbcc_module(B5961_SCRCMD_BULK_08098C58 scrcmd_bulk_08098c58 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08098C58)
add_agbcc_module(B5961_SCRCMD_BULK_08098C5C scrcmd_bulk_08098c5c NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08098C5C)
add_agbcc_module(B5961_SCRCMD_BULK_08098CE4 scrcmd_bulk_08098ce4 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08098CE4)
add_agbcc_module(B5961_SCRCMD_BULK_08098D08 scrcmd_bulk_08098d08 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08098D08)
add_agbcc_module(B5961_SCRCMD_BULK_08099798 scrcmd_bulk_08099798 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08099798)
add_agbcc_module(B5961_SCRCMD_BULK_080997F8 scrcmd_bulk_080997f8 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_080997F8)
add_agbcc_module(B5961_SCRCMD_BULK_08099804 scrcmd_bulk_08099804 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08099804)
add_agbcc_module(B5961_SCRCMD_BULK_08099EF8 scrcmd_bulk_08099ef8 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_08099EF8)
add_agbcc_module(B5961_SCRCMD_BULK_0809A614 scrcmd_bulk_0809a614 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809A614)
add_agbcc_module(B5961_SCRCMD_BULK_0809A714 scrcmd_bulk_0809a714 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809A714)
add_agbcc_module(B5961_SCRCMD_BULK_0809A8E4 scrcmd_bulk_0809a8e4 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809A8E4)
add_agbcc_module(B5961_SCRCMD_BULK_0809AE14 scrcmd_bulk_0809ae14 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809AE14)
add_agbcc_module(B5961_SCRCMD_BULK_0809AEBC scrcmd_bulk_0809aebc NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809AEBC)
add_agbcc_module(B5961_SCRCMD_BULK_0809B3D4 scrcmd_bulk_0809b3d4 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809B3D4)
add_agbcc_module(B5961_SCRCMD_BULK_0809B48C scrcmd_bulk_0809b48c NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809B48C)
add_agbcc_module(B5961_SCRCMD_BULK_0809B4B4 scrcmd_bulk_0809b4b4 NO_APPEND
    SOURCE scrcmd DEFINES B5961_SCRCMD_BULK_0809B4B4)
add_agbcc_module(B5962_SCRCMD_BULK_08098C68 scrcmd_bulk_08098c68 NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_08098C68)
add_agbcc_module(B5962_SCRCMD_BULK_08098CD4 scrcmd_bulk_08098cd4 NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_08098CD4)
add_agbcc_module(B5962_SCRCMD_BULK_08098CF0 scrcmd_bulk_08098cf0 NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_08098CF0)
add_agbcc_module(B5962_SCRCMD_BULK_08098D14 scrcmd_bulk_08098d14 NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_08098D14)
add_agbcc_module(B5962_SCRCMD_BULK_0809A768 scrcmd_bulk_0809a768 NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_0809A768)
add_agbcc_module(B5962_SCRCMD_BULK_0809A774 scrcmd_bulk_0809a774 NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_0809A774)
add_agbcc_module(B5962_SCRCMD_BULK_0809AF80 scrcmd_bulk_0809af80 NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_0809AF80)
add_agbcc_module(B5962_SCRCMD_BULK_0809B05C scrcmd_bulk_0809b05c NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_0809B05C)
add_agbcc_module(B5962_SCRCMD_BULK_0809B06C scrcmd_bulk_0809b06c NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_0809B06C)
add_agbcc_module(B5962_SCRCMD_BULK_0809B07C scrcmd_bulk_0809b07c NO_APPEND
    SOURCE scrcmd DEFINES B5962_SCRCMD_BULK_0809B07C)
set(B5764_SCRCMD_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/scrcmd_matching_partial.ld")
file(WRITE "${B5764_SCRCMD_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098c54.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098c54)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098c58.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098c58)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098c5c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098c5c)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098c68.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098c68)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098cd4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098cd4)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098ce4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098ce4)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098cf0.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098cf0)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098d08.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098d08)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08098d14.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08098d14)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08099798.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08099798)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_080997f8.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_080997f8)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08099804.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08099804)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_08099ef8.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_08099ef8)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809a614.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809a614)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809a714.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809a714)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809a768.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809a768)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809a774.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809a774)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809a8e4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809a8e4)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809ae14.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809ae14)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809aebc.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809aebc)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809af80.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809af80)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809b05c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809b05c)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809b06c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809b06c)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809b07c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809b07c)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809b3d4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809b3d4)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809b48c.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809b48c)\n"
    "    \"${C_BUILD_DIR}/scrcmd_bulk_0809b4b4.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/scrcmd.o\"(.text.scrcmd_after_bulk_0809b4b4)\n"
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
        "${C_BUILD_DIR}/scrcmd_bulk_08098c54.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098c58.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098c5c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098ce4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098d08.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08099798.o"
        "${C_BUILD_DIR}/scrcmd_bulk_080997f8.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08099804.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08099ef8.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a614.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a714.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a8e4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809ae14.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809aebc.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b3d4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b48c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b4b4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098c68.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098cd4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098cf0.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098d14.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a768.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a774.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809af80.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b05c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b06c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b07c.o"
    DEPENDS "${ASM_BUILD_DIR}/scrcmd.o"
        "${C_BUILD_DIR}/scrcmd_setmovingnpcid.o"
        "${B5764_SCRCMD_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/scrcmd_bulk_08098c54.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098c58.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098c5c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098ce4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098d08.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08099798.o"
        "${C_BUILD_DIR}/scrcmd_bulk_080997f8.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08099804.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08099ef8.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a614.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a714.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a8e4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809ae14.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809aebc.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b3d4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b48c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b4b4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098c68.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098cd4.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098cf0.o"
        "${C_BUILD_DIR}/scrcmd_bulk_08098d14.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a768.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809a774.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809af80.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b05c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b06c.o"
        "${C_BUILD_DIR}/scrcmd_bulk_0809b07c.o"
    VERBATIM)
