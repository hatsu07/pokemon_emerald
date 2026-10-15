# Batch5766 original-position matching C composite for battle_factory
add_agbcc_module(B5766_BATTLE_FACTORY_SETPERFORMEDRENTALSWAP battle_factory_setperformedrentalswap NO_APPEND
    SOURCE battle_factory DEFINES B5766_BATTLE_FACTORY_SETPERFORMEDRENTALSWAP)
add_agbcc_module(B5800_BATTLE_FACTORY_SETOPPONENTGFXVAR battle_factory_setopponentgfxvar NO_APPEND
    SOURCE battle_factory DEFINES B5800_BATTLE_FACTORY_SETOPPONENTGFXVAR)
add_agbcc_module(B5882_BATTLE_FACTORY_BATTLEFACTORY_SWAPRENTALMONS battle_factory_battlefactory_swaprentalmons NO_APPEND
    SOURCE battle_factory DEFINES B5882_BATTLE_FACTORY_BATTLEFACTORY_SWAPRENTALMONS)
set(B5766_BATTLE_FACTORY_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_factory_matching_partial.ld")
file(WRITE "${B5766_BATTLE_FACTORY_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_factory.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_factory_battlefactory_swaprentalmons.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_factory.o\"(.text.battle_factory_after_battlefactory_swaprentalmons)\n"
    "    \"${C_BUILD_DIR}/battle_factory_setperformedrentalswap.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_factory.o\"(.text.battle_factory_after_setperformedrentalswap)\n"
    "    \"${C_BUILD_DIR}/battle_factory_setopponentgfxvar.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_factory.o\"(.text.battle_factory_after_setopponentgfxvar)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_factory_matching.o"
    COMMAND ${LD} -r -T "${B5766_BATTLE_FACTORY_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_factory_matching.o"
        "${ASM_BUILD_DIR}/battle_factory.o"
        "${C_BUILD_DIR}/battle_factory_setperformedrentalswap.o"
        "${C_BUILD_DIR}/battle_factory_setopponentgfxvar.o"
        "${C_BUILD_DIR}/battle_factory_battlefactory_swaprentalmons.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_factory.o"
        "${C_BUILD_DIR}/battle_factory_setperformedrentalswap.o"
        "${C_BUILD_DIR}/battle_factory_setopponentgfxvar.o"
        "${C_BUILD_DIR}/battle_factory_battlefactory_swaprentalmons.o"
        "${B5766_BATTLE_FACTORY_PARTIAL_SCRIPT}"
    VERBATIM)
