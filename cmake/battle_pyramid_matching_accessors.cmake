# Batch5771 original-position matching C composite for battle_pyramid
add_agbcc_module(B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID battle_pyramid_getinbattlepyramid NO_APPEND
    SOURCE battle_pyramid DEFINES B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID)
add_agbcc_module(B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE battle_pyramid_setpyramidfloorpalette NO_APPEND
    SOURCE battle_pyramid DEFINES B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE)
add_agbcc_module(B5785_BATTLE_PYRAMID_GETPYRAMIDRUNMULTIPLIER battle_pyramid_getpyramidrunmultiplier NO_APPEND
    SOURCE battle_pyramid DEFINES B5785_BATTLE_PYRAMID_GETPYRAMIDRUNMULTIPLIER)
add_agbcc_module(B6371_BATTLE_PYRAMID_INITPYRAMIDFACILITYTRAINERS battle_pyramid_b6371_initpyramidfacilitytrainers NO_APPEND
    SOURCE battle_pyramid DEFINES B6371_BATTLE_PYRAMID_INITPYRAMIDFACILITYTRAINERS
    SYMBOL_SIZES "InitPyramidFacilityTrainers=16")
add_agbcc_module(B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERSPEECHBEFORE battle_pyramid_b6400_copypyramidtrainerspeechbefore NO_APPEND
    SOURCE battle_pyramid DEFINES B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERSPEECHBEFORE
    SYMBOL_SIZES "CopyPyramidTrainerSpeechBefore=32")
add_agbcc_module(B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERWINSPEECH battle_pyramid_b6400_copypyramidtrainerwinspeech NO_APPEND
    SOURCE battle_pyramid DEFINES B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERWINSPEECH
    SYMBOL_SIZES "CopyPyramidTrainerWinSpeech=32")
add_agbcc_module(B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERLOSESPEECH battle_pyramid_b6400_copypyramidtrainerlosespeech NO_APPEND
    SOURCE battle_pyramid DEFINES B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERLOSESPEECH
    SYMBOL_SIZES "CopyPyramidTrainerLoseSpeech=32")
add_agbcc_module(B6403_BATTLE_PYRAMID_CALLBATTLEPYRAMIDFUNCTION battle_pyramid_b6403_callbattlepyramidfunction NO_APPEND
    SOURCE battle_pyramid DEFINES B6403_BATTLE_PYRAMID_CALLBATTLEPYRAMIDFUNCTION
    SYMBOL_SIZES "CallBattlePyramidFunction=32")
set(B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/battle_pyramid_matching_partial.ld")
file(WRITE "${B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_b6403_callbattlepyramidfunction.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.b6403_after_callbattlepyramidfunction)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_b6371_initpyramidfacilitytrainers.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.b6371_after_initpyramidfacilitytrainers)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_getinbattlepyramid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.battle_pyramid_after_getinbattlepyramid)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_setpyramidfloorpalette.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.battle_pyramid_after_setpyramidfloorpalette)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_getpyramidrunmultiplier.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.battle_pyramid_after_getpyramidrunmultiplier)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerspeechbefore.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.b6400_after_copypyramidtrainerspeechbefore)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerwinspeech.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.b6400_after_copypyramidtrainerwinspeech)\n"
    "    \"${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerlosespeech.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/battle_pyramid.o\"(.text.b6400_after_copypyramidtrainerlosespeech)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/battle_pyramid_matching.o"
    COMMAND ${LD} -r -T "${B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/battle_pyramid_matching.o"
        "${ASM_BUILD_DIR}/battle_pyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_getinbattlepyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_setpyramidfloorpalette.o"
        "${C_BUILD_DIR}/battle_pyramid_getpyramidrunmultiplier.o"
        "${C_BUILD_DIR}/battle_pyramid_b6371_initpyramidfacilitytrainers.o"
        "${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerspeechbefore.o"
        "${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerwinspeech.o"
        "${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerlosespeech.o"
        "${C_BUILD_DIR}/battle_pyramid_b6403_callbattlepyramidfunction.o"
    DEPENDS "${ASM_BUILD_DIR}/battle_pyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_getinbattlepyramid.o"
        "${C_BUILD_DIR}/battle_pyramid_setpyramidfloorpalette.o"
        "${C_BUILD_DIR}/battle_pyramid_getpyramidrunmultiplier.o"
        "${B5771_BATTLE_PYRAMID_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/battle_pyramid_b6371_initpyramidfacilitytrainers.o"
        "${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerspeechbefore.o"
        "${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerwinspeech.o"
        "${C_BUILD_DIR}/battle_pyramid_b6400_copypyramidtrainerlosespeech.o"
        "${C_BUILD_DIR}/battle_pyramid_b6403_callbattlepyramidfunction.o"
    VERBATIM)
