# Batch5764 original-position matching C composite for lilycove_lady
add_agbcc_module(B5764_LILYCOVE_LADY_GETLILYCOVELADYID lilycove_lady_getlilycoveladyid NO_APPEND
    SOURCE lilycove_lady DEFINES B5764_LILYCOVE_LADY_GETLILYCOVELADYID)
add_agbcc_module(B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST lilycove_lady_getfavorladyrequest NO_APPEND
    SOURCE lilycove_lady DEFINES B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST)
add_agbcc_module(B5875_LILYCOVE_LADY_FIELDCALLBACK_FAVORLADYENABLESCRIPTCONTEXTS lilycove_lady_fieldcallback_favorladyenablescriptcontexts NO_APPEND
    SOURCE lilycove_lady DEFINES B5875_LILYCOVE_LADY_FIELDCALLBACK_FAVORLADYENABLESCRIPTCONTEXTS)
add_agbcc_module(B5875_LILYCOVE_LADY_FIELDCALLBACK_QUIZLADYENABLESCRIPTCONTEXTS lilycove_lady_fieldcallback_quizladyenablescriptcontexts NO_APPEND
    SOURCE lilycove_lady DEFINES B5875_LILYCOVE_LADY_FIELDCALLBACK_QUIZLADYENABLESCRIPTCONTEXTS)
add_agbcc_module(B6389_LILYCOVE_LADY_BUFFERQUIZPRIZEITEM lilycove_lady_b6389_bufferquizprizeitem NO_APPEND
    SOURCE lilycove_lady DEFINES B6389_LILYCOVE_LADY_BUFFERQUIZPRIZEITEM
    SYMBOL_SIZES "BufferQuizPrizeItem=36")
add_agbcc_module(B6392_LILYCOVE_LADY_QUIZLADYSETWAITINGFORCHALLENGER lilycove_lady_b6392_quizladysetwaitingforchallenger NO_APPEND
    SOURCE lilycove_lady DEFINES B6392_LILYCOVE_LADY_QUIZLADYSETWAITINGFORCHALLENGER
    SYMBOL_SIZES "QuizLadySetWaitingForChallenger=40")
add_agbcc_module(B6392_LILYCOVE_LADY_LILYCOVELADYGETCONTESTLADYMONSPECIES lilycove_lady_b6392_lilycoveladygetcontestladymonspecies NO_APPEND
    SOURCE lilycove_lady DEFINES B6392_LILYCOVE_LADY_LILYCOVELADYGETCONTESTLADYMONSPECIES
    SYMBOL_SIZES "LilycoveLadyGetContestLadyMonSpecies=48")
add_agbcc_module(B6394_LILYCOVE_LADY_RESETQUIZLADYFORRECORDMIX lilycove_lady_b6394_resetquizladyforrecordmix NO_APPEND
    SOURCE lilycove_lady DEFINES B6394_LILYCOVE_LADY_RESETQUIZLADYFORRECORDMIX
    SYMBOL_SIZES "ResetQuizLadyForRecordMix=52")
add_agbcc_module(B6394_LILYCOVE_LADY_CLEARQUIZLADYPLAYERANSWER lilycove_lady_b6394_clearquizladyplayeranswer NO_APPEND
    SOURCE lilycove_lady DEFINES B6394_LILYCOVE_LADY_CLEARQUIZLADYPLAYERANSWER
    SYMBOL_SIZES "ClearQuizLadyPlayerAnswer=36")
add_agbcc_module(B6403_LILYCOVE_LADY_CALLLILYCOVELADYFUNCTION lilycove_lady_b6403_calllilycoveladyfunction NO_APPEND
    SOURCE lilycove_lady DEFINES B6403_LILYCOVE_LADY_CALLLILYCOVELADYFUNCTION
    SYMBOL_SIZES "CallLilycoveLadyFunction=32")
set(B5764_LILYCOVE_LADY_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/lilycove_lady_matching_partial.ld")
file(WRITE "${B5764_LILYCOVE_LADY_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_getlilycoveladyid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.lilycove_lady_after_getlilycoveladyid)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_getfavorladyrequest.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.lilycove_lady_after_getfavorladyrequest)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_fieldcallback_favorladyenablescriptcontexts.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.lilycove_lady_after_fieldcallback_favorladyenablescriptcontexts)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_b6394_resetquizladyforrecordmix.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.b6394_after_resetquizladyforrecordmix)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_b6389_bufferquizprizeitem.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.b6389_after_bufferquizprizeitem)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_b6394_clearquizladyplayeranswer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.b6394_after_clearquizladyplayeranswer)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_b6392_quizladysetwaitingforchallenger.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.b6392_after_quizladysetwaitingforchallenger)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_fieldcallback_quizladyenablescriptcontexts.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.lilycove_lady_after_fieldcallback_quizladyenablescriptcontexts)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_b6392_lilycoveladygetcontestladymonspecies.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.b6392_after_lilycoveladygetcontestladymonspecies)\n"
    "    \"${C_BUILD_DIR}/lilycove_lady_b6403_calllilycoveladyfunction.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/lilycove_lady.o\"(.text.b6403_after_calllilycoveladyfunction)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/lilycove_lady_matching.o"
    COMMAND ${LD} -r -T "${B5764_LILYCOVE_LADY_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/lilycove_lady_matching.o"
        "${ASM_BUILD_DIR}/lilycove_lady.o"
        "${C_BUILD_DIR}/lilycove_lady_getlilycoveladyid.o"
        "${C_BUILD_DIR}/lilycove_lady_getfavorladyrequest.o"
        "${C_BUILD_DIR}/lilycove_lady_fieldcallback_favorladyenablescriptcontexts.o"
        "${C_BUILD_DIR}/lilycove_lady_fieldcallback_quizladyenablescriptcontexts.o"
        "${C_BUILD_DIR}/lilycove_lady_b6389_bufferquizprizeitem.o"
        "${C_BUILD_DIR}/lilycove_lady_b6392_quizladysetwaitingforchallenger.o"
        "${C_BUILD_DIR}/lilycove_lady_b6392_lilycoveladygetcontestladymonspecies.o"
        "${C_BUILD_DIR}/lilycove_lady_b6394_resetquizladyforrecordmix.o"
        "${C_BUILD_DIR}/lilycove_lady_b6394_clearquizladyplayeranswer.o"
        "${C_BUILD_DIR}/lilycove_lady_b6403_calllilycoveladyfunction.o"
    DEPENDS "${ASM_BUILD_DIR}/lilycove_lady.o"
        "${C_BUILD_DIR}/lilycove_lady_getlilycoveladyid.o"
        "${C_BUILD_DIR}/lilycove_lady_getfavorladyrequest.o"
        "${C_BUILD_DIR}/lilycove_lady_fieldcallback_favorladyenablescriptcontexts.o"
        "${C_BUILD_DIR}/lilycove_lady_fieldcallback_quizladyenablescriptcontexts.o"
        "${B5764_LILYCOVE_LADY_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/lilycove_lady_b6389_bufferquizprizeitem.o"
        "${C_BUILD_DIR}/lilycove_lady_b6392_quizladysetwaitingforchallenger.o"
        "${C_BUILD_DIR}/lilycove_lady_b6392_lilycoveladygetcontestladymonspecies.o"
        "${C_BUILD_DIR}/lilycove_lady_b6394_resetquizladyforrecordmix.o"
        "${C_BUILD_DIR}/lilycove_lady_b6394_clearquizladyplayeranswer.o"
        "${C_BUILD_DIR}/lilycove_lady_b6403_calllilycoveladyfunction.o"
    VERBATIM)
