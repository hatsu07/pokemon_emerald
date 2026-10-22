# Batch5771 original-position matching C composite for daycare
add_agbcc_module(B5771_DAYCARE_GETDAYCARECOSTFORMON daycare_getdaycarecostformon NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCARECOSTFORMON)
add_agbcc_module(B5771_DAYCARE_ISEGGPENDING daycare_iseggpending NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_ISEGGPENDING)
add_agbcc_module(B5771_DAYCARE_GETDAYCAREMONNICKNAMES daycare_getdaycaremonnicknames NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCAREMONNICKNAMES)
add_agbcc_module(B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE daycare_getdaycarecompatibilityscorefromsave NO_APPEND
    SOURCE daycare DEFINES B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE)
add_agbcc_module(B5781_DAYCARE_GETBOXMONNICK daycare_getboxmonnick NO_APPEND
    SOURCE daycare DEFINES B5781_DAYCARE_GETBOXMONNICK
    SYMBOL_SIZES
        "GetBoxMonNick=32"
)
add_agbcc_module(B5781_DAYCARE_GETMONNICK daycare_getmonnick NO_APPEND
    SOURCE daycare DEFINES B5781_DAYCARE_GETMONNICK
    SYMBOL_SIZES
        "GetMonNick=32"
)
add_agbcc_module(B6371_DAYCARE_REMOVEEGGFROMDAYCARE daycare_b6371_removeeggfromdaycare NO_APPEND
    SOURCE daycare DEFINES B6371_DAYCARE_REMOVEEGGFROMDAYCARE
    SYMBOL_SIZES "RemoveEggFromDayCare=24")
add_agbcc_module(B6389_DAYCARE_DEBUG_ADDDAYCARESTEPS daycare_b6389_debug_adddaycaresteps NO_APPEND
    SOURCE daycare DEFINES B6389_DAYCARE_DEBUG_ADDDAYCARESTEPS
    SYMBOL_SIZES "Debug_AddDaycareSteps=44")
add_agbcc_module(B6403_DAYCARE_SHOULDEGGHATCH daycare_b6403_shouldegghatch NO_APPEND
    SOURCE daycare DEFINES B6403_DAYCARE_SHOULDEGGHATCH
    SYMBOL_SIZES "ShouldEggHatch=32")
add_agbcc_module(B6417_DAYCARE_TAKEPOKEMONFROMDAYCARE daycare_b6417_takepokemonfromdaycare NO_APPEND
    SOURCE daycare DEFINES B6417_DAYCARE_TAKEPOKEMONFROMDAYCARE
    SYMBOL_SIZES "TakePokemonFromDaycare=40")
add_agbcc_module(B6426_DAYCARE_TRIGGERPENDINGDAYCAREEGG daycare_b6426_triggerpendingdaycareegg NO_APPEND
    SOURCE daycare DEFINES B6426_DAYCARE_TRIGGERPENDINGDAYCAREEGG
    SYMBOL_SIZES "TriggerPendingDaycareEgg=28")
add_agbcc_module(B6428_DAYCARE_CHOOSESENDDAYCAREMON daycare_b6428_choosesenddaycaremon NO_APPEND
    SOURCE daycare DEFINES B6428_DAYCARE_CHOOSESENDDAYCAREMON
    SYMBOL_SIZES "ChooseSendDaycareMon=24")
set(B5771_DAYCARE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/daycare_matching_partial.ld")
file(WRITE "${B5771_DAYCARE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/daycare_getboxmonnick.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getboxmonnick)\n"
    "    \"${C_BUILD_DIR}/daycare_getmonnick.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getmonnick)\n"
    "    \"${C_BUILD_DIR}/daycare_b6417_takepokemonfromdaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6417_after_takepokemonfromdaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycarecostformon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycarecostformon)\n"
    "    \"${C_BUILD_DIR}/daycare_b6389_debug_adddaycaresteps.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6389_after_debug_adddaycaresteps)\n"
    "    \"${C_BUILD_DIR}/daycare_b6426_triggerpendingdaycareegg.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6426_after_triggerpendingdaycareegg)\n"
    "    \"${C_BUILD_DIR}/daycare_b6371_removeeggfromdaycare.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6371_after_removeeggfromdaycare)\n"
    "    \"${C_BUILD_DIR}/daycare_b6403_shouldegghatch.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6403_after_shouldegghatch)\n"
    "    \"${C_BUILD_DIR}/daycare_iseggpending.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_iseggpending)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycaremonnicknames)\n"
    "    \"${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.daycare_after_getdaycarecompatibilityscorefromsave)\n"
    "    \"${C_BUILD_DIR}/daycare_b6428_choosesenddaycaremon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/daycare.o\"(.text.b6428_after_choosesenddaycaremon)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/daycare_matching.o"
    COMMAND ${LD} -r -T "${B5771_DAYCARE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/daycare_matching.o"
        "${ASM_BUILD_DIR}/daycare.o"
        "${C_BUILD_DIR}/daycare_getboxmonnick.o"
        "${C_BUILD_DIR}/daycare_getmonnick.o"
        "${C_BUILD_DIR}/daycare_getdaycarecostformon.o"
        "${C_BUILD_DIR}/daycare_iseggpending.o"
        "${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o"
        "${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o"
        "${C_BUILD_DIR}/daycare_b6371_removeeggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6389_debug_adddaycaresteps.o"
        "${C_BUILD_DIR}/daycare_b6403_shouldegghatch.o"
        "${C_BUILD_DIR}/daycare_b6417_takepokemonfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6426_triggerpendingdaycareegg.o"
        "${C_BUILD_DIR}/daycare_b6428_choosesenddaycaremon.o"
    DEPENDS "${ASM_BUILD_DIR}/daycare.o"
        "${C_BUILD_DIR}/daycare_getboxmonnick.o"
        "${C_BUILD_DIR}/daycare_getmonnick.o"
        "${C_BUILD_DIR}/daycare_getdaycarecostformon.o"
        "${C_BUILD_DIR}/daycare_iseggpending.o"
        "${C_BUILD_DIR}/daycare_getdaycaremonnicknames.o"
        "${C_BUILD_DIR}/daycare_getdaycarecompatibilityscorefromsave.o"
        "${B5771_DAYCARE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/daycare_b6371_removeeggfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6389_debug_adddaycaresteps.o"
        "${C_BUILD_DIR}/daycare_b6403_shouldegghatch.o"
        "${C_BUILD_DIR}/daycare_b6417_takepokemonfromdaycare.o"
        "${C_BUILD_DIR}/daycare_b6426_triggerpendingdaycareegg.o"
        "${C_BUILD_DIR}/daycare_b6428_choosesenddaycaremon.o"
    VERBATIM)
