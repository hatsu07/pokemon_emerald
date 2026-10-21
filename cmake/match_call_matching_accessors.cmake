# Batch5771 original-position matching C composite for match_call
add_agbcc_module(B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE match_call_ismatchcalltaskactive NO_APPEND
    SOURCE match_call DEFINES B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE)
add_agbcc_module(B5783_MATCH_CALL_GETREMATCHTRAINERLOCATION match_call_getrematchtrainerlocation NO_APPEND
    SOURCE match_call DEFINES B5783_MATCH_CALL_GETREMATCHTRAINERLOCATION)
add_agbcc_module(B5785_MATCH_CALL_GETTRAINERMATCHCALLID match_call_gettrainermatchcallid NO_APPEND
    SOURCE match_call DEFINES B5785_MATCH_CALL_GETTRAINERMATCHCALLID
    SYMBOL_SIZES
        "GetTrainerMatchCallId=32"
)
add_agbcc_module(B5897_MATCH_CALL_DRAW_TEXTBOX_BORDER match_call_drawtextboxborder NO_APPEND
    SOURCE match_call DEFINES B5897_MATCH_CALL_DRAW_TEXTBOX_BORDER
    SYMBOL_SIZES
        "MatchCall_DrawTextBoxBorder=12"
)
add_agbcc_module(B6386_MATCH_CALL_GETCURRENTTOTALMINUTES match_call_b6386_getcurrenttotalminutes NO_APPEND
    SOURCE match_call DEFINES B6386_MATCH_CALL_GETCURRENTTOTALMINUTES
    SYMBOL_SIZES "GetCurrentTotalMinutes=36")
add_agbcc_module(B6397_MATCH_CALL_UPDATEMATCHCALLSTEPCOUNTER match_call_b6397_updatematchcallstepcounter NO_APPEND
    SOURCE match_call DEFINES B6397_MATCH_CALL_UPDATEMATCHCALLSTEPCOUNTER
    SYMBOL_SIZES "UpdateMatchCallStepCounter=40")
add_agbcc_module(B6403_MATCH_CALL_POPULATEBATTLEFRONTIERFACILITYNAME match_call_b6403_populatebattlefrontierfacilityname NO_APPEND
    SOURCE match_call DEFINES B6403_MATCH_CALL_POPULATEBATTLEFRONTIERFACILITYNAME
    SYMBOL_SIZES "PopulateBattleFrontierFacilityName=32")
set(B5771_MATCH_CALL_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/match_call_matching_partial.ld")
file(WRITE "${B5771_MATCH_CALL_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/match_call.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/match_call_b6386_getcurrenttotalminutes.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/match_call.o\"(.text.b6386_after_getcurrenttotalminutes)\n"
    "    \"${C_BUILD_DIR}/match_call_b6397_updatematchcallstepcounter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/match_call.o\"(.text.b6397_after_updatematchcallstepcounter)\n"
    "    \"${C_BUILD_DIR}/match_call_ismatchcalltaskactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/match_call.o\"(.text.match_call_after_ismatchcalltaskactive)\n"
    "    \"${C_BUILD_DIR}/match_call_getrematchtrainerlocation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/match_call.o\"(.text.match_call_after_getrematchtrainerlocation)\n"
    "    \"${C_BUILD_DIR}/match_call_gettrainermatchcallid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/match_call.o\"(.text.match_call_after_gettrainermatchcallid)\n"
    "    \"${C_BUILD_DIR}/match_call_b6403_populatebattlefrontierfacilityname.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/match_call.o\"(.text.b6403_after_populatebattlefrontierfacilityname)\n"
    "    \"${C_BUILD_DIR}/match_call_drawtextboxborder.o\"(.text)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/match_call_matching.o"
    COMMAND ${LD} -r -T "${B5771_MATCH_CALL_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/match_call_matching.o"
        "${ASM_BUILD_DIR}/match_call.o"
        "${C_BUILD_DIR}/match_call_ismatchcalltaskactive.o"
        "${C_BUILD_DIR}/match_call_getrematchtrainerlocation.o"
        "${C_BUILD_DIR}/match_call_gettrainermatchcallid.o"
        "${C_BUILD_DIR}/match_call_drawtextboxborder.o"
        "${C_BUILD_DIR}/match_call_b6386_getcurrenttotalminutes.o"
        "${C_BUILD_DIR}/match_call_b6397_updatematchcallstepcounter.o"
        "${C_BUILD_DIR}/match_call_b6403_populatebattlefrontierfacilityname.o"
    DEPENDS "${ASM_BUILD_DIR}/match_call.o"
        "${C_BUILD_DIR}/match_call_ismatchcalltaskactive.o"
        "${C_BUILD_DIR}/match_call_getrematchtrainerlocation.o"
        "${C_BUILD_DIR}/match_call_gettrainermatchcallid.o"
        "${C_BUILD_DIR}/match_call_drawtextboxborder.o"
        "${B5771_MATCH_CALL_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/match_call_b6386_getcurrenttotalminutes.o"
        "${C_BUILD_DIR}/match_call_b6397_updatematchcallstepcounter.o"
        "${C_BUILD_DIR}/match_call_b6403_populatebattlefrontierfacilityname.o"
    VERBATIM)
