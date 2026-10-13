# Matching C functions at their original ASM offsets.
# Raw ASM is a composite input, not a final-link input.
add_agbcc_module(LINK_GET_BERRY_KEY_SEND_ATTEMPTS link_getberryblenderkeysendattempts NO_APPEND
    SOURCE link DEFINES LINK_GET_BERRY_KEY_SEND_ATTEMPTS)
add_agbcc_module(LINK_GET_SAVED_PLAYER_COUNT link_getsavedplayercount NO_APPEND
    SOURCE link DEFINES LINK_GET_SAVED_PLAYER_COUNT)
add_agbcc_module(LINK_GET_SAVED_MULTIPLAYER_ID link_getsavedmultiplayerid NO_APPEND
    SOURCE link DEFINES LINK_GET_SAVED_MULTIPLAYER_ID)
add_agbcc_module(LINK_GET_DUMMY2 link_getdummy2 NO_APPEND
    SOURCE link DEFINES LINK_GET_DUMMY2)
add_agbcc_module(LINK_SET_SUPPRESS_LINK_ERROR_MESSAGE link_setsuppresslinkerrormessage NO_APPEND
    SOURCE link DEFINES LINK_SET_SUPPRESS_LINK_ERROR_MESSAGE)
add_agbcc_module(LINK_GET_WIRELESS_COMM_TYPE link_getwirelesscommtype NO_APPEND
    SOURCE link DEFINES LINK_GET_WIRELESS_COMM_TYPE)
set(LINK_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/link_matching_partial.ld")
file(WRITE "${LINK_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/link_getberryblenderkeysendattempts.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getberryblenderkeysendattempts)\n"
    "    \"${C_BUILD_DIR}/link_getsavedplayercount.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getsavedplayercount)\n"
    "    \"${C_BUILD_DIR}/link_getsavedmultiplayerid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getsavedmultiplayerid)\n"
    "    \"${C_BUILD_DIR}/link_getdummy2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getdummy2)\n"
    "    \"${C_BUILD_DIR}/link_setsuppresslinkerrormessage.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_setsuppresslinkerrormessage)\n"
    "    \"${C_BUILD_DIR}/link_getwirelesscommtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/link.o\"(.text.link_after_getwirelesscommtype)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/link_matching.o"
    COMMAND ${LD} -r -T "${LINK_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/link_matching.o"
        "${ASM_BUILD_DIR}/link.o"
        "${C_BUILD_DIR}/link_getberryblenderkeysendattempts.o"
        "${C_BUILD_DIR}/link_getsavedplayercount.o"
        "${C_BUILD_DIR}/link_getsavedmultiplayerid.o"
        "${C_BUILD_DIR}/link_getdummy2.o"
        "${C_BUILD_DIR}/link_setsuppresslinkerrormessage.o"
        "${C_BUILD_DIR}/link_getwirelesscommtype.o"
    DEPENDS "${ASM_BUILD_DIR}/link.o"
        "${C_BUILD_DIR}/link_getberryblenderkeysendattempts.o"
        "${C_BUILD_DIR}/link_getsavedplayercount.o"
        "${C_BUILD_DIR}/link_getsavedmultiplayerid.o"
        "${C_BUILD_DIR}/link_getdummy2.o"
        "${C_BUILD_DIR}/link_setsuppresslinkerrormessage.o"
        "${C_BUILD_DIR}/link_getwirelesscommtype.o"
        "${LINK_PARTIAL_SCRIPT}"
    VERBATIM)
