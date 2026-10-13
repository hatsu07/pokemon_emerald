# Batch5791 original-position matching C composite for berry_tag_screen
add_agbcc_module(B5791_BERRY_TAG_SCREEN_CHECKLANGUAGEMATCH berry_tag_screen_checklanguagematch NO_APPEND
    SOURCE berry_tag_screen DEFINES B5791_BERRY_TAG_SCREEN_CHECKLANGUAGEMATCH)
set(B5791_BERRY_TAG_SCREEN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/berry_tag_screen_matching_partial.ld")
file(WRITE "${B5791_BERRY_TAG_SCREEN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/berry_tag_screen.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/berry_tag_screen_checklanguagematch.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/berry_tag_screen.o\"(.text.berry_tag_screen_after_checklanguagematch)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/berry_tag_screen_matching.o"
    COMMAND ${LD} -r -T "${B5791_BERRY_TAG_SCREEN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/berry_tag_screen_matching.o"
        "${ASM_BUILD_DIR}/berry_tag_screen.o"
        "${C_BUILD_DIR}/berry_tag_screen_checklanguagematch.o"
    DEPENDS "${ASM_BUILD_DIR}/berry_tag_screen.o"
        "${C_BUILD_DIR}/berry_tag_screen_checklanguagematch.o"
        "${B5791_BERRY_TAG_SCREEN_PARTIAL_SCRIPT}"
    VERBATIM)
