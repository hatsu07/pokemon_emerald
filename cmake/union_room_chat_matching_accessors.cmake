# Batch5762 original-position matching C composite for union_room_chat
add_agbcc_module(B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER union_room_chat_getmessageentrybuffer NO_APPEND
    SOURCE union_room_chat DEFINES B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER)
add_agbcc_module(B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE union_room_chat_getlastreceivedmessage NO_APPEND
    SOURCE union_room_chat DEFINES B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE)
add_agbcc_module(B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME union_room_chat_getreceivedplayername NO_APPEND
    SOURCE union_room_chat DEFINES B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME)
add_agbcc_module(B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE union_room_chat_getcurrentkeyboardpage NO_APPEND
    SOURCE union_room_chat DEFINES B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE)
set(B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/union_room_chat_matching_partial.ld")
file(WRITE "${B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getcurrentkeyboardpage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getcurrentkeyboardpage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getmessageentrybuffer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getmessageentrybuffer)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getlastreceivedmessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getlastreceivedmessage)\n"
    "    \"${C_BUILD_DIR}/union_room_chat_getreceivedplayername.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/union_room_chat.o\"(.text.union_room_chat_after_getreceivedplayername)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/union_room_chat_matching.o"
    COMMAND ${LD} -r -T "${B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/union_room_chat_matching.o"
        "${ASM_BUILD_DIR}/union_room_chat.o"
        "${C_BUILD_DIR}/union_room_chat_getcurrentkeyboardpage.o"
        "${C_BUILD_DIR}/union_room_chat_getmessageentrybuffer.o"
        "${C_BUILD_DIR}/union_room_chat_getlastreceivedmessage.o"
        "${C_BUILD_DIR}/union_room_chat_getreceivedplayername.o"
    DEPENDS "${ASM_BUILD_DIR}/union_room_chat.o"
        "${C_BUILD_DIR}/union_room_chat_getcurrentkeyboardpage.o"
        "${C_BUILD_DIR}/union_room_chat_getmessageentrybuffer.o"
        "${C_BUILD_DIR}/union_room_chat_getlastreceivedmessage.o"
        "${C_BUILD_DIR}/union_room_chat_getreceivedplayername.o"
        "${B5762_UNION_ROOM_CHAT_PARTIAL_SCRIPT}"
    VERBATIM)
