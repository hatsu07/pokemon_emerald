# Batch5760 original-position matching C composite for easy_chat
add_agbcc_module(B5760_EASY_CHAT_GETEASYCHATSCREENTYPE easy_chat_geteasychatscreentype NO_APPEND
    SOURCE easy_chat DEFINES B5760_EASY_CHAT_GETEASYCHATSCREENTYPE)
set(B5760_EASY_CHAT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/easy_chat_matching_partial.ld")
file(WRITE "${B5760_EASY_CHAT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/easy_chat.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/easy_chat_geteasychatscreentype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/easy_chat.o\"(.text.easy_chat_after_geteasychatscreentype)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/easy_chat_matching.o"
    COMMAND ${LD} -r -T "${B5760_EASY_CHAT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/easy_chat_matching.o"
        "${ASM_BUILD_DIR}/easy_chat.o"
        "${C_BUILD_DIR}/easy_chat_geteasychatscreentype.o"
    DEPENDS "${ASM_BUILD_DIR}/easy_chat.o"
        "${C_BUILD_DIR}/easy_chat_geteasychatscreentype.o"
        "${B5760_EASY_CHAT_PARTIAL_SCRIPT}"
    VERBATIM)
