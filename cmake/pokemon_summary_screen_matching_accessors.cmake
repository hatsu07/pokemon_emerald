# Batch5787 original-position matching C composite for pokemon_summary_screen
add_agbcc_module(B5787_POKEMON_SUMMARY_SCREEN_GETMOVESLOTTOREPLACE pokemon_summary_screen_getmoveslottoreplace NO_APPEND
    SOURCE pokemon_summary_screen DEFINES B5787_POKEMON_SUMMARY_SCREEN_GETMOVESLOTTOREPLACE)
add_agbcc_module(B6366_POKEMON_SUMMARY_SCREEN_SUMMARYSCREEN_SETANIMDELAYTASKID pokemon_summary_screen_b6366_summaryscreen_setanimdelaytaskid NO_APPEND
    SOURCE pokemon_summary_screen DEFINES B6366_POKEMON_SUMMARY_SCREEN_SUMMARYSCREEN_SETANIMDELAYTASKID
    SYMBOL_SIZES "SummaryScreen_SetAnimDelayTaskId=12")
add_agbcc_module(B6414_POKEMON_SUMMARY_SCREEN_DESTROYMOVESELECTORSPRITES pokemon_summary_screen_b6414_destroymoveselectorsprites NO_APPEND
    SOURCE pokemon_summary_screen DEFINES B6414_POKEMON_SUMMARY_SCREEN_DESTROYMOVESELECTORSPRITES
    SYMBOL_SIZES "DestroyMoveSelectorSprites=36")
set(B5787_POKEMON_SUMMARY_SCREEN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_summary_screen_matching_partial.ld")
file(WRITE "${B5787_POKEMON_SUMMARY_SCREEN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon_summary_screen.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_summary_screen_getmoveslottoreplace.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_summary_screen.o\"(.text.pokemon_summary_screen_after_getmoveslottoreplace)\n"
    "    \"${C_BUILD_DIR}/pokemon_summary_screen_b6366_summaryscreen_setanimdelaytaskid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_summary_screen.o\"(.text.b6366_after_summaryscreen_setanimdelaytaskid)\n"
    "    \"${C_BUILD_DIR}/pokemon_summary_screen_b6414_destroymoveselectorsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon_summary_screen.o\"(.text.b6414_after_destroymoveselectorsprites)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_summary_screen_matching.o"
    COMMAND ${LD} -r -T "${B5787_POKEMON_SUMMARY_SCREEN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_summary_screen_matching.o"
        "${ASM_BUILD_DIR}/pokemon_summary_screen.o"
        "${C_BUILD_DIR}/pokemon_summary_screen_getmoveslottoreplace.o"
        "${C_BUILD_DIR}/pokemon_summary_screen_b6366_summaryscreen_setanimdelaytaskid.o"
        "${C_BUILD_DIR}/pokemon_summary_screen_b6414_destroymoveselectorsprites.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon_summary_screen.o"
        "${C_BUILD_DIR}/pokemon_summary_screen_getmoveslottoreplace.o"
        "${B5787_POKEMON_SUMMARY_SCREEN_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokemon_summary_screen_b6366_summaryscreen_setanimdelaytaskid.o"
        "${C_BUILD_DIR}/pokemon_summary_screen_b6414_destroymoveselectorsprites.o"
    VERBATIM)
