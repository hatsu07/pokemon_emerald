# Batch5771 original-position matching C composite for daycare
add_agbcc_module(B5771_DAYCARE_GETDAYCARECOSTFORMON daycare_getdaycarecostformon NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCARECOSTFORMON)
add_agbcc_module(B5771_DAYCARE_ISEGGPENDING daycare_iseggpending NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_ISEGGPENDING)
add_agbcc_module(B5771_DAYCARE_GETDAYCAREMONNICKNAMES daycare_getdaycaremonnicknames NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCAREMONNICKNAMES)
add_agbcc_module(B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE daycare_getdaycarecompatibilityscorefromsave NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE)
set(B5771_DAYCARE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/daycare_matching_partial.ld")
file(WRITE "${B5771_DAYCARE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycarecostformon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycarecostformon)\n"
    "    \"${C_BUILD_DIR}/daycare_iseggpending.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_iseggpending)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycaremonnicknames)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycarecompatibilityscorefromsave)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/daycare_matching.o"
    COMMAND ${LD} -r -T "${B5771_DAYCARE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/daycare_matching.o"
        "${ASM_BUILD_DIR}/daycare.o"
        "${C_BUILD_DIR}/daycare_getdaycarecostformon.o"
        "${C_BUILD_DIR}/daycare_iseggpending.o"
        "${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o"
        "${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o"
    DEPENDS "${ASM_BUILD_DIR}/daycare.o"
        "${C_BUILD_DIR}/daycare_getdaycarecostformon.o"
        "${C_BUILD_DIR}/daycare_iseggpending.o"
        "${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o"
        "${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o"
        "${B5771_DAYCARE_PARTIAL_SCRIPT}"
    VERBATIM)
