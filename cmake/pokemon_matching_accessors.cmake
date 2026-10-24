# Batch6903: ROM-exact 24-byte ZeroBoxMonData implementation.
add_agbcc_module(B6903_POKEMON_ZERO_BOX_MON_DATA pokemon_b6903_zero_box_mon_data NO_APPEND
  SOURCE pokemon DEFINES B6903_POKEMON_ZERO_BOX_MON_DATA
  SYMBOL_SIZES "ZeroBoxMonData=24")
# Batch5768 original-position matching C composite for pokemon
add_agbcc_module(B5768_POKEMON_GETNATUREFROMPERSONALITY pokemon_getnaturefrompersonality NO_APPEND
    SOURCE pokemon DEFINES B5768_POKEMON_GETNATUREFROMPERSONALITY)
add_agbcc_module(B5774_POKEMON_GETMONGENDER pokemon_getmongender NO_APPEND
    SOURCE pokemon DEFINES B5774_POKEMON_GETMONGENDER
    SYMBOL_SIZES
        "GetMonGender=16"
)
add_agbcc_module(B5905_POKEMON_COPYMON pokemon_copymon NO_APPEND
    SOURCE pokemon DEFINES B5905_POKEMON_COPYMON
    SYMBOL_SIZES
        "CopyMon=12"
)
add_agbcc_module(B6366_POKEMON_FACILITYCLASSTOPICINDEX pokemon_b6366_facilityclasstopicindex NO_APPEND
    SOURCE pokemon DEFINES B6366_POKEMON_FACILITYCLASSTOPICINDEX
    SYMBOL_SIZES "FacilityClassToPicIndex=16")
add_agbcc_module(B6397_POKEMON_ENCRYPTBOXMON pokemon_b6397_encryptboxmon NO_APPEND
    SOURCE pokemon DEFINES B6397_POKEMON_ENCRYPTBOXMON
    SYMBOL_SIZES "EncryptBoxMon=36")
add_agbcc_module(B6397_POKEMON_DECRYPTBOXMON pokemon_b6397_decryptboxmon NO_APPEND
    SOURCE pokemon DEFINES B6397_POKEMON_DECRYPTBOXMON
    SYMBOL_SIZES "DecryptBoxMon=36")
add_agbcc_module(B6397_POKEMON_HOENNTONATIONALORDER pokemon_b6397_hoenntonationalorder NO_APPEND
    SOURCE pokemon DEFINES B6397_POKEMON_HOENNTONATIONALORDER
    SYMBOL_SIZES "HoennToNationalOrder=36")
add_agbcc_module(B6397_POKEMON_GETTRAINERNAMEFROMID pokemon_b6397_gettrainernamefromid NO_APPEND
    SOURCE pokemon DEFINES B6397_POKEMON_GETTRAINERNAMEFROMID
    SYMBOL_SIZES "GetTrainerNameFromId=32")
add_agbcc_module(B6400_POKEMON_SPECIESTOHOENNPOKEDEXNUM pokemon_b6400_speciestohoennpokedexnum NO_APPEND
    SOURCE pokemon DEFINES B6400_POKEMON_SPECIESTOHOENNPOKEDEXNUM
    SYMBOL_SIZES "SpeciesToHoennPokedexNum=36")
add_agbcc_module(B6400_POKEMON_SPECIESTONATIONALPOKEDEXNUM pokemon_b6400_speciestonationalpokedexnum NO_APPEND
    SOURCE pokemon DEFINES B6400_POKEMON_SPECIESTONATIONALPOKEDEXNUM
    SYMBOL_SIZES "SpeciesToNationalPokedexNum=36")
add_agbcc_module(B6403_POKEMON_EXECUTETABLEBASEDITEMEFFECT pokemon_b6403_executetablebaseditemeffect NO_APPEND
    SOURCE pokemon DEFINES B6403_POKEMON_EXECUTETABLEBASEDITEMEFFECT
    SYMBOL_SIZES "ExecuteTableBasedItemEffect=36")
add_agbcc_module(B6411_POKEMON_GETMONFLAVORRELATION pokemon_b6411_getmonflavorrelation NO_APPEND
    SOURCE pokemon DEFINES B6411_POKEMON_GETMONFLAVORRELATION
    SYMBOL_SIZES "GetMonFlavorRelation=40")
add_agbcc_module(B6411_POKEMON_GETFLAVORRELATIONBYPERSONALITY pokemon_b6411_getflavorrelationbypersonality NO_APPEND
    SOURCE pokemon DEFINES B6411_POKEMON_GETFLAVORRELATIONBYPERSONALITY
    SYMBOL_SIZES "GetFlavorRelationByPersonality=40")
add_agbcc_module(B6414_POKEMON_ZEROPLAYERPARTYMONS pokemon_b6414_zeroplayerpartymons NO_APPEND
    SOURCE pokemon DEFINES B6414_POKEMON_ZEROPLAYERPARTYMONS
    SYMBOL_SIZES "ZeroPlayerPartyMons=32")
add_agbcc_module(B6414_POKEMON_ZEROENEMYPARTYMONS pokemon_b6414_zeroenemypartymons NO_APPEND
    SOURCE pokemon DEFINES B6414_POKEMON_ZEROENEMYPARTYMONS
    SYMBOL_SIZES "ZeroEnemyPartyMons=32")
set(B5768_POKEMON_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/pokemon_matching_partial.ld")
file(WRITE "${B5768_POKEMON_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6903_zero_box_mon_data.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6903_pokemon_after_zero_box_mon_data)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6414_zeroplayerpartymons.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6414_after_zeroplayerpartymons)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6414_zeroenemypartymons.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6414_after_zeroenemypartymons)\n"
    "    \"${C_BUILD_DIR}/pokemon_getmongender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_getmongender)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6397_encryptboxmon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6397_after_encryptboxmon)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6397_decryptboxmon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6397_after_decryptboxmon)\n"
    "    \"${C_BUILD_DIR}/pokemon_copymon.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_copymon)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6403_executetablebaseditemeffect.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6403_after_executetablebaseditemeffect)\n"
    "    \"${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.pokemon_after_getnaturefrompersonality)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6397_hoenntonationalorder.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6397_after_hoenntonationalorder)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6400_speciestohoennpokedexnum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6400_after_speciestohoennpokedexnum)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6400_speciestonationalpokedexnum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6400_after_speciestonationalpokedexnum)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6411_getmonflavorrelation.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6411_after_getmonflavorrelation)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6411_getflavorrelationbypersonality.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6411_after_getflavorrelationbypersonality)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6366_facilityclasstopicindex.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6366_after_facilityclasstopicindex)\n"
    "    \"${C_BUILD_DIR}/pokemon_b6397_gettrainernamefromid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/pokemon.o\"(.text.b6397_after_gettrainernamefromid)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/pokemon_matching.o"
    COMMAND ${LD} -r -T "${B5768_POKEMON_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/pokemon_matching.o"
        "${ASM_BUILD_DIR}/pokemon.o"
    "${C_BUILD_DIR}/pokemon_b6903_zero_box_mon_data.o"
        "${C_BUILD_DIR}/pokemon_getmongender.o"
        "${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o"
        "${C_BUILD_DIR}/pokemon_copymon.o"
        "${C_BUILD_DIR}/pokemon_b6366_facilityclasstopicindex.o"
        "${C_BUILD_DIR}/pokemon_b6397_encryptboxmon.o"
        "${C_BUILD_DIR}/pokemon_b6397_decryptboxmon.o"
        "${C_BUILD_DIR}/pokemon_b6397_hoenntonationalorder.o"
        "${C_BUILD_DIR}/pokemon_b6397_gettrainernamefromid.o"
        "${C_BUILD_DIR}/pokemon_b6400_speciestohoennpokedexnum.o"
        "${C_BUILD_DIR}/pokemon_b6400_speciestonationalpokedexnum.o"
        "${C_BUILD_DIR}/pokemon_b6403_executetablebaseditemeffect.o"
        "${C_BUILD_DIR}/pokemon_b6411_getmonflavorrelation.o"
        "${C_BUILD_DIR}/pokemon_b6411_getflavorrelationbypersonality.o"
        "${C_BUILD_DIR}/pokemon_b6414_zeroplayerpartymons.o"
        "${C_BUILD_DIR}/pokemon_b6414_zeroenemypartymons.o"
    DEPENDS "${ASM_BUILD_DIR}/pokemon.o"
    "${C_BUILD_DIR}/pokemon_b6903_zero_box_mon_data.o"
        "${C_BUILD_DIR}/pokemon_getmongender.o"
        "${C_BUILD_DIR}/pokemon_getnaturefrompersonality.o"
        "${B5768_POKEMON_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/pokemon_copymon.o"
        "${C_BUILD_DIR}/pokemon_b6366_facilityclasstopicindex.o"
        "${C_BUILD_DIR}/pokemon_b6397_encryptboxmon.o"
        "${C_BUILD_DIR}/pokemon_b6397_decryptboxmon.o"
        "${C_BUILD_DIR}/pokemon_b6397_hoenntonationalorder.o"
        "${C_BUILD_DIR}/pokemon_b6397_gettrainernamefromid.o"
        "${C_BUILD_DIR}/pokemon_b6400_speciestohoennpokedexnum.o"
        "${C_BUILD_DIR}/pokemon_b6400_speciestonationalpokedexnum.o"
        "${C_BUILD_DIR}/pokemon_b6403_executetablebaseditemeffect.o"
        "${C_BUILD_DIR}/pokemon_b6411_getmonflavorrelation.o"
        "${C_BUILD_DIR}/pokemon_b6411_getflavorrelationbypersonality.o"
        "${C_BUILD_DIR}/pokemon_b6414_zeroplayerpartymons.o"
        "${C_BUILD_DIR}/pokemon_b6414_zeroenemypartymons.o"
    VERBATIM)
