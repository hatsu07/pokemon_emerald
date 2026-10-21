# Batch5791 original-position matching C composite for hall_of_fame
add_agbcc_module(B5791_HALL_OF_FAME_SETCALLBACK2AFTERHALLOFFAMEDISPLAY hall_of_fame_setcallback2afterhalloffamedisplay NO_APPEND
    SOURCE hall_of_fame DEFINES B5791_HALL_OF_FAME_SETCALLBACK2AFTERHALLOFFAMEDISPLAY)
add_agbcc_module(B6386_HALL_OF_FAME_TASK_HOF_SETMONDISPLAYTASK hall_of_fame_b6386_task_hof_setmondisplaytask NO_APPEND
    SOURCE hall_of_fame DEFINES B6386_HALL_OF_FAME_TASK_HOF_SETMONDISPLAYTASK
    SYMBOL_SIZES "Task_Hof_SetMonDisplayTask=28")
set(B5791_HALL_OF_FAME_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/hall_of_fame_matching_partial.ld")
file(WRITE "${B5791_HALL_OF_FAME_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/hall_of_fame.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/hall_of_fame_b6386_task_hof_setmondisplaytask.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/hall_of_fame.o\"(.text.b6386_after_task_hof_setmondisplaytask)\n"
    "    \"${C_BUILD_DIR}/hall_of_fame_setcallback2afterhalloffamedisplay.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/hall_of_fame.o\"(.text.hall_of_fame_after_setcallback2afterhalloffamedisplay)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/hall_of_fame_matching.o"
    COMMAND ${LD} -r -T "${B5791_HALL_OF_FAME_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/hall_of_fame_matching.o"
        "${ASM_BUILD_DIR}/hall_of_fame.o"
        "${C_BUILD_DIR}/hall_of_fame_setcallback2afterhalloffamedisplay.o"
        "${C_BUILD_DIR}/hall_of_fame_b6386_task_hof_setmondisplaytask.o"
    DEPENDS "${ASM_BUILD_DIR}/hall_of_fame.o"
        "${C_BUILD_DIR}/hall_of_fame_setcallback2afterhalloffamedisplay.o"
        "${B5791_HALL_OF_FAME_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/hall_of_fame_b6386_task_hof_setmondisplaytask.o"
    VERBATIM)
