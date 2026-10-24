# Batch6905: link raw Feebas ASM prefix, byte-exact C function, raw suffix.
add_agbcc_module(B6905_WILD_ENCOUNTER_FEEBAS_SEED_RNG wild_encounter_b6905_feebas_seed_rng NO_APPEND
  SOURCE wild_encounter DEFINES B6905_WILD_ENCOUNTER_FEEBAS_SEED_RNG
  SYMBOL_SIZES "FeebasSeedRng=16")
set(B6905_WILD_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/wild_encounter_b6905_partial.ld")
file(WRITE "${B6905_WILD_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/wild_encounter.o\"(.text)\n"
"    \"${C_BUILD_DIR}/wild_encounter_b6905_feebas_seed_rng.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/wild_encounter.o\"(.text.b6905_wild_encounter_after_feebas_seed_rng)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/wild_encounter_matching.o"
  COMMAND ${LD} -r -T "${B6905_WILD_SCRIPT}"
    -o "${ASM_BUILD_DIR}/wild_encounter_matching.o"
    "${ASM_BUILD_DIR}/wild_encounter.o"
    "${C_BUILD_DIR}/wild_encounter_b6905_feebas_seed_rng.o"
  DEPENDS "${ASM_BUILD_DIR}/wild_encounter.o"
    "${C_BUILD_DIR}/wild_encounter_b6905_feebas_seed_rng.o"
    "${B6905_WILD_SCRIPT}"
  VERBATIM)
