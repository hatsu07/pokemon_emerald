# Batch5768 original-position matching C composite for trainer_card
add_agbcc_module(B5768_TRAINER_CARD_SETTRAINERCARDCB2 trainer_card_settrainercardcb2 NO_APPEND
    SOURCE trainer_card DEFINES B5768_TRAINER_CARD_SETTRAINERCARDCB2)
set(B5768_TRAINER_CARD_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/trainer_card_matching_partial.ld")
file(WRITE "${B5768_TRAINER_CARD_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/trainer_card.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/trainer_card_settrainercardcb2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trainer_card.o\"(.text.trainer_card_after_settrainercardcb2)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/trainer_card_matching.o"
    COMMAND ${LD} -r -T "${B5768_TRAINER_CARD_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/trainer_card_matching.o"
        "${ASM_BUILD_DIR}/trainer_card.o"
        "${C_BUILD_DIR}/trainer_card_settrainercardcb2.o"
    DEPENDS "${ASM_BUILD_DIR}/trainer_card.o"
        "${C_BUILD_DIR}/trainer_card_settrainercardcb2.o"
        "${B5768_TRAINER_CARD_PARTIAL_SCRIPT}"
    VERBATIM)
