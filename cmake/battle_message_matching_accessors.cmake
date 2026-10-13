# Batch5793 original-position matching C composite for battle_message
add_agbcc_module(B5793_BATTLE_MESSAGE_TRYGETSTATUSSTRING battle_message_trygetstatusstring NO_APPEND
    SOURCE battle_message DEFINES B5793_BATTLE_MESSAGE_TRYGETSTATUSSTRING)
set(B5793_BATTLE_MESSAGE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_message_matching_partial.ld")
file(WRITE "${B5793_BATTLE_MESSAGE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_message.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_message_trygetstatusstring.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_message.o\"(.text.battle_message_after_trygetstatusstring)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_message_matching.o"
    COMMAND ${LD} -r -T "${B5793_BATTLE_MESSAGE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_message_matching.o"
        "${ASM_BUILD_DIR}/battle_message.o"
        "${C_BUILD_DIR}/battle_message_trygetstatusstring.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_message.o"
        "${C_BUILD_DIR}/battle_message_trygetstatusstring.o"
        "${B5793_BATTLE_MESSAGE_PARTIAL_SCRIPT}"
    VERBATIM)
