# Batch5764 original-position matching C composite for mauville_old_man
add_agbcc_module(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN mauville_old_man_getcurrentmauvilleoldman NO_APPEND
    SOURCE mauville_old_man DEFINES B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN)
set(B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/mauville_old_man_matching_partial.ld")
file(WRITE "${B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/mauville_old_man_getcurrentmauvilleoldman.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/mauville_old_man.o\"(.text.mauville_old_man_after_getcurrentmauvilleoldman)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/mauville_old_man_matching.o"
    COMMAND ${LD} -r -T "${B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/mauville_old_man_matching.o"
        "${ASM_BUILD_DIR}/mauville_old_man.o"
        "${C_BUILD_DIR}/mauville_old_man_getcurrentmauvilleoldman.o"
    DEPENDS "${ASM_BUILD_DIR}/mauville_old_man.o"
        "${C_BUILD_DIR}/mauville_old_man_getcurrentmauvilleoldman.o"
        "${B5764_MAUVILLE_OLD_MAN_PARTIAL_SCRIPT}"
    VERBATIM)
