# Batch5774 original-position matching C composite for battle_dome
add_agbcc_module(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID battle_dome_getdomebraintrainerpicid NO_APPEND
    SOURCE battle_dome DEFINES B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID
    SYMBOL_SIZES
        "GetDomeBrainTrainerPicId=12"
)
add_agbcc_module(B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS battle_dome_b6389_initdomefacilitytrainersandmons NO_APPEND
    SOURCE battle_dome DEFINES B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS
    SYMBOL_SIZES "InitDomeFacilityTrainersAndMons=32")
set(B5774_BATTLE_DOME_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_dome_matching_partial.ld")
file(WRITE "${B5774_BATTLE_DOME_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_dome_b6389_initdomefacilitytrainersandmons.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.b6389_after_initdomefacilitytrainersandmons)\n"
    "    \"${C_BUILD_DIR}/battle_dome_getdomebraintrainerpicid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_dome.o\"(.text.battle_dome_after_getdomebraintrainerpicid)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_dome_matching.o"
    COMMAND ${LD} -r -T "${B5774_BATTLE_DOME_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_dome_matching.o"
        "${ASM_BUILD_DIR}/battle_dome.o"
        "${C_BUILD_DIR}/battle_dome_getdomebraintrainerpicid.o"
        "${C_BUILD_DIR}/battle_dome_b6389_initdomefacilitytrainersandmons.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_dome.o"
        "${C_BUILD_DIR}/battle_dome_getdomebraintrainerpicid.o"
        "${B5774_BATTLE_DOME_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_dome_b6389_initdomefacilitytrainersandmons.o"
    VERBATIM)
