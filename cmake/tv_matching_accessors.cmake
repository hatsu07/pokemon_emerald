# Batch6085: preserve two TV empty functions inside the existing TV -r composite.
add_agbcc_module(B6085_TV_NOOP_INTERVIEW tv_noop_interview_b6085 NO_APPEND
    SOURCE tv_noop_functions DEFINES B6085_TV_NOOP_INTERVIEW)
add_agbcc_module(B6085_TV_NOOP_DUMMIED tv_noop_dummied_b6085 NO_APPEND
    SOURCE tv_noop_functions DEFINES B6085_TV_NOOP_DUMMIED)
# Batch5764 original-position matching C composite for tv
add_agbcc_module(B5764_TV_SETPOKEMONANGLERSPECIES tv_setpokemonanglerspecies NO_APPEND
    SOURCE tv DEFINES B5764_TV_SETPOKEMONANGLERSPECIES)
add_agbcc_module(B6366_TV_INTERVIEWBEFORE_DUMMY tv_b6366_interviewbefore_dummy NO_APPEND
    SOURCE tv DEFINES B6366_TV_INTERVIEWBEFORE_DUMMY
    SYMBOL_SIZES "InterviewBefore_Dummy=12")
add_agbcc_module(B6366_TV_RESETTVSHOWSTATE tv_b6366_resettvshowstate NO_APPEND
    SOURCE tv DEFINES B6366_TV_RESETTVSHOWSTATE
    SYMBOL_SIZES "ResetTVShowState=12")
add_agbcc_module(B6371_TV_ALERTTVTHATPLAYERPLAYEDSLOTMACHINE tv_b6371_alerttvthatplayerplayedslotmachine NO_APPEND
    SOURCE tv DEFINES B6371_TV_ALERTTVTHATPLAYERPLAYEDSLOTMACHINE
    SYMBOL_SIZES "AlertTVThatPlayerPlayedSlotMachine=20")
add_agbcc_module(B6386_TV_GETPLAYERIDASU32 tv_b6386_getplayeridasu32 NO_APPEND
    SOURCE tv DEFINES B6386_TV_GETPLAYERIDASU32
    SYMBOL_SIZES "GetPlayerIDAsU32=32")
add_agbcc_module(B6389_TV_SETTVSHOWINACTIVE tv_b6389_settvshowinactive NO_APPEND
    SOURCE tv DEFINES B6389_TV_SETTVSHOWINACTIVE
    SYMBOL_SIZES "SetTvShowInactive=36")
add_agbcc_module(B6406_TV_TV_STORE_ID_3X tv_b6406_tv_store_id_3x NO_APPEND
    SOURCE tv DEFINES B6406_TV_TV_STORE_ID_3X
    SYMBOL_SIZES "tv_store_id_3x=40")
set(B5764_TV_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/tv_matching_partial.ld")
file(WRITE "${B5764_TV_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/tv_b6406_tv_store_id_3x.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6406_after_tv_store_id_3x)\n"
    "    \"${C_BUILD_DIR}/tv_noop_interview_b6085.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6085_tv_after_interview)\n"
    "    \"${C_BUILD_DIR}/tv_setpokemonanglerspecies.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.tv_after_setpokemonanglerspecies)\n"
    "    \"${C_BUILD_DIR}/tv_b6371_alerttvthatplayerplayedslotmachine.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6371_after_alerttvthatplayerplayedslotmachine)\n"
    "    \"${C_BUILD_DIR}/tv_b6366_interviewbefore_dummy.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6366_after_interviewbefore_dummy)\n"
    "    \"${C_BUILD_DIR}/tv_b6386_getplayeridasu32.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6386_after_getplayeridasu32)\n"
    "    \"${C_BUILD_DIR}/tv_b6389_settvshowinactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6389_after_settvshowinactive)\n"
    "    \"${C_BUILD_DIR}/tv_noop_dummied_b6085.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6085_tv_after_dummied)\n"
    "    \"${C_BUILD_DIR}/tv_b6366_resettvshowstate.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/tv.o\"(.text.b6366_after_resettvshowstate)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/tv_matching.o"
    COMMAND ${LD} -r -T "${B5764_TV_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/tv_matching.o"
        "${ASM_BUILD_DIR}/tv.o"
        "${C_BUILD_DIR}/tv_setpokemonanglerspecies.o"
        "${C_BUILD_DIR}/tv_noop_interview_b6085.o"
        "${C_BUILD_DIR}/tv_noop_dummied_b6085.o"
        "${C_BUILD_DIR}/tv_b6366_interviewbefore_dummy.o"
        "${C_BUILD_DIR}/tv_b6366_resettvshowstate.o"
        "${C_BUILD_DIR}/tv_b6371_alerttvthatplayerplayedslotmachine.o"
        "${C_BUILD_DIR}/tv_b6386_getplayeridasu32.o"
        "${C_BUILD_DIR}/tv_b6389_settvshowinactive.o"
        "${C_BUILD_DIR}/tv_b6406_tv_store_id_3x.o"
    DEPENDS "${ASM_BUILD_DIR}/tv.o"
        "${C_BUILD_DIR}/tv_setpokemonanglerspecies.o"
        "${C_BUILD_DIR}/tv_noop_interview_b6085.o"
        "${C_BUILD_DIR}/tv_noop_dummied_b6085.o"
        "${B5764_TV_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/tv_b6366_interviewbefore_dummy.o"
        "${C_BUILD_DIR}/tv_b6366_resettvshowstate.o"
        "${C_BUILD_DIR}/tv_b6371_alerttvthatplayerplayedslotmachine.o"
        "${C_BUILD_DIR}/tv_b6386_getplayeridasu32.o"
        "${C_BUILD_DIR}/tv_b6389_settvshowinactive.o"
        "${C_BUILD_DIR}/tv_b6406_tv_store_id_3x.o"
    VERBATIM)
