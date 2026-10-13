# Batch5793 original-position matching C composite for battle_pyramid_bag
add_agbcc_module(B5793_BATTLE_PYRAMID_BAG_GETMENUACTIONWINDOWID battle_pyramid_bag_getmenuactionwindowid NO_APPEND
    SOURCE battle_pyramid_bag DEFINES B5793_BATTLE_PYRAMID_BAG_GETMENUACTIONWINDOWID)
set(B5793_BATTLE_PYRAMID_BAG_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_pyramid_bag_matching_partial.ld")
file(WRITE "${B5793_BATTLE_PYRAMID_BAG_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid_bag.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_bag_getmenuactionwindowid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid_bag.o\"(.text.battle_pyramid_bag_after_getmenuactionwindowid)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_pyramid_bag_matching.o"
    COMMAND ${LD} -r -T "${B5793_BATTLE_PYRAMID_BAG_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_pyramid_bag_matching.o"
        "${ASM_BUILD_DIR}/battle_pyramid_bag.o"
        "${C_BUILD_DIR}/battle_pyramid_bag_getmenuactionwindowid.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_pyramid_bag.o"
        "${C_BUILD_DIR}/battle_pyramid_bag_getmenuactionwindowid.o"
        "${B5793_BATTLE_PYRAMID_BAG_PARTIAL_SCRIPT}"
    VERBATIM)
