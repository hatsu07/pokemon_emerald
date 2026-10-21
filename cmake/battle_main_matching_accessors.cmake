# Batch5789 original-position matching C composite for battle_main
# Batch6074: four Battle Main no-op callbacks in the existing ld -r composite.
add_agbcc_module(B6074_BATTLE_MAIN_NOP_1 battle_main_noop_1_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_1)
add_agbcc_module(B6074_BATTLE_MAIN_NOP_2 battle_main_noop_2_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_2)
add_agbcc_module(B6074_BATTLE_MAIN_NOP_3 battle_main_noop_3_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_3)
add_agbcc_module(B6074_BATTLE_MAIN_NOP_4 battle_main_noop_4_b6074 NO_APPEND
    SOURCE battle_main_noop_callbacks DEFINES B6074_BATTLE_MAIN_NOP_4)
add_agbcc_module(B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK battle_main_setidlespritecallback NO_APPEND
    SOURCE battle_main DEFINES B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK)
add_agbcc_module(B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT battle_main_spritecb_battlespritestartslideleft NO_APPEND
    SOURCE battle_main DEFINES B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT)
add_agbcc_module(B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT battle_main_b6371_spritecb_unusedbattleinit NO_APPEND
    SOURCE battle_main DEFINES B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT
    SYMBOL_SIZES "SpriteCB_UnusedBattleInit=16")
add_agbcc_module(B6371_BATTLE_MAIN_SPRITECB_INITFLICKER battle_main_b6371_spritecb_initflicker NO_APPEND
    SOURCE battle_main DEFINES B6371_BATTLE_MAIN_SPRITECB_INITFLICKER
    SYMBOL_SIZES "SpriteCB_InitFlicker=20")
set(B5789_BATTLE_MAIN_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_main_matching_partial.ld")
file(WRITE "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6371_spritecb_unusedbattleinit.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6371_after_spritecb_unusedbattleinit)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_1_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_1)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_2_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_2)\n"
    "    \"${C_BUILD_DIR}/battle_main_b6371_spritecb_initflicker.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6371_after_spritecb_initflicker)\n"
    "    \"${C_BUILD_DIR}/battle_main_spritecb_battlespritestartslideleft.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.battle_main_after_spritecb_battlespritestartslideleft)\n"
    "    \"${C_BUILD_DIR}/battle_main_setidlespritecallback.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.battle_main_after_setidlespritecallback)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_3_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_3)\n"
    "    \"${C_BUILD_DIR}/battle_main_noop_4_b6074.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_main.o\"(.text.b6074_main_after_4)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_main_matching.o"
    COMMAND ${LD} -r -T "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_main_matching.o"
        "${ASM_BUILD_DIR}/battle_main.o"
        "${C_BUILD_DIR}/battle_main_noop_1_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_2_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_3_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_4_b6074.o"
        "${C_BUILD_DIR}/battle_main_setidlespritecallback.o"
        "${C_BUILD_DIR}/battle_main_spritecb_battlespritestartslideleft.o"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_unusedbattleinit.o"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_initflicker.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_main.o"
        "${C_BUILD_DIR}/battle_main_noop_1_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_2_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_3_b6074.o"
        "${C_BUILD_DIR}/battle_main_noop_4_b6074.o"
        "${C_BUILD_DIR}/battle_main_setidlespritecallback.o"
        "${C_BUILD_DIR}/battle_main_spritecb_battlespritestartslideleft.o"
        "${B5789_BATTLE_MAIN_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_unusedbattleinit.o"
        "${C_BUILD_DIR}/battle_main_b6371_spritecb_initflicker.o"
    VERBATIM)
