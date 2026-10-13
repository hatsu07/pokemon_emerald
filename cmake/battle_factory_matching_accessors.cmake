# Batch5766 original-position matching C composite for battle_factory
add_agbcc_module(B5766_BATTLE_FACTORY_SETPERFORMEDRENTALSWAP battle_factory_setperformedrentalswap NO_APPEND
    SOURCE battle_factory DEFINES B5766_BATTLE_FACTORY_SETPERFORMEDRENTALSWAP)
set(B5766_BATTLE_FACTORY_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_factory_matching_partial.ld")
file(WRITE "${B5766_BATTLE_FACTORY_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_factory.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_factory_setperformedrentalswap.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_factory.o\"(.text.battle_factory_after_setperformedrentalswap)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_factory_matching.o"
    COMMAND ${LD} -r -T "${B5766_BATTLE_FACTORY_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_factory_matching.o"
        "${ASM_BUILD_DIR}/battle_factory.o"
        "${C_BUILD_DIR}/battle_factory_setperformedrentalswap.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_factory.o"
        "${C_BUILD_DIR}/battle_factory_setperformedrentalswap.o"
        "${B5766_BATTLE_FACTORY_PARTIAL_SCRIPT}"
    VERBATIM)
