# Batch5768 original-position matching C composite for trainer_card
add_agbcc_module(B5768_TRAINER_CARD_SETTRAINERCARDCB2 trainer_card_settrainercardcb2 NO_APPEND
    SOURCE trainer_card DEFINES B5768_TRAINER_CARD_SETTRAINERCARDCB2)
add_agbcc_module(B6371_TRAINER_CARD_GETTRAINERCARDSTARS trainer_card_b6371_gettrainercardstars NO_APPEND
    SOURCE trainer_card DEFINES B6371_TRAINER_CARD_GETTRAINERCARDSTARS
    SYMBOL_SIZES "GetTrainerCardStars=20")
add_agbcc_module(B6400_TRAINER_CARD_VERSIONTOCARDTYPE trainer_card_b6400_versiontocardtype NO_APPEND
    SOURCE trainer_card DEFINES B6400_TRAINER_CARD_VERSIONTOCARDTYPE
    SYMBOL_SIZES "VersionToCardType=36")
add_agbcc_module(B6414_TRAINER_CARD_ISCARDFLIPTASKACTIVE trainer_card_b6414_iscardfliptaskactive NO_APPEND
    SOURCE trainer_card DEFINES B6414_TRAINER_CARD_ISCARDFLIPTASKACTIVE
    SYMBOL_SIZES "IsCardFlipTaskActive=32")
set(B5768_TRAINER_CARD_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/trainer_card_matching_partial.ld")
file(WRITE "${B5768_TRAINER_CARD_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/trainer_card.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/trainer_card_settrainercardcb2.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trainer_card.o\"(.text.trainer_card_after_settrainercardcb2)\n"
    "    \"${C_BUILD_DIR}/trainer_card_b6371_gettrainercardstars.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trainer_card.o\"(.text.b6371_after_gettrainercardstars)\n"
    "    \"${C_BUILD_DIR}/trainer_card_b6414_iscardfliptaskactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trainer_card.o\"(.text.b6414_after_iscardfliptaskactive)\n"
    "    \"${C_BUILD_DIR}/trainer_card_b6400_versiontocardtype.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/trainer_card.o\"(.text.b6400_after_versiontocardtype)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/trainer_card_matching.o"
    COMMAND ${LD} -r -T "${B5768_TRAINER_CARD_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/trainer_card_matching.o"
        "${ASM_BUILD_DIR}/trainer_card.o"
        "${C_BUILD_DIR}/trainer_card_settrainercardcb2.o"
        "${C_BUILD_DIR}/trainer_card_b6371_gettrainercardstars.o"
        "${C_BUILD_DIR}/trainer_card_b6400_versiontocardtype.o"
        "${C_BUILD_DIR}/trainer_card_b6414_iscardfliptaskactive.o"
    DEPENDS "${ASM_BUILD_DIR}/trainer_card.o"
        "${C_BUILD_DIR}/trainer_card_settrainercardcb2.o"
        "${B5768_TRAINER_CARD_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/trainer_card_b6371_gettrainercardstars.o"
        "${C_BUILD_DIR}/trainer_card_b6400_versiontocardtype.o"
        "${C_BUILD_DIR}/trainer_card_b6414_iscardfliptaskactive.o"
    VERBATIM)
