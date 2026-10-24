# Batch6895: ROM-exact bike avatar state helper, reuse existing Bike composite.
add_agbcc_module(B6895_BIKE_SET_BIKE_STILL bike_b6895_set_bike_still NO_APPEND
  SOURCE bike DEFINES B6895_BIKE_SET_BIKE_STILL
  SYMBOL_SIZES "Bike_SetBikeStill=16")
# Batch6887: ROM-exact C89 AcroBikeTransition_TurnJump partial-link composite.
add_agbcc_module(B6887_BIKE_ACRO_TURNJUMP bike_b6887_acro_turnjump NO_APPEND
  SOURCE bike DEFINES B6887_BIKE_ACRO_TURNJUMP
  SYMBOL_SIZES "AcroBikeTransition_TurnJump=16")
# Batch6890: second ROM-exact Bike C89 helper in the existing composite.
add_agbcc_module(B6891_BIKE_ACRO_BIKE_TURNJUMP bike_b6891_acro_bike_turnjump NO_APPEND
  SOURCE bike DEFINES B6891_BIKE_ACRO_BIKE_TURNJUMP
  SYMBOL_SIZES "Bike_AcroBikeTransition_TurnJump=16")
set(B6887_BIKE_SCRIPT "${CMAKE_CURRENT_BINARY_DIR}/bike_b6887_partial.ld")
file(WRITE "${B6887_BIKE_SCRIPT}"
"SECTIONS {\n"
"  .text 0 : {\n"
"    \"${ASM_BUILD_DIR}/bike.o\"(.text)\n"
"    \"${C_BUILD_DIR}/bike_b6887_acro_turnjump.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/bike.o\"(.text.b6887_after_acro_turnjump)\n"
"    \"${C_BUILD_DIR}/bike_b6891_acro_bike_turnjump.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/bike.o\"(.text.b6891_after_bike_acro_turnjump)\n"
"    \"${C_BUILD_DIR}/bike_b6895_set_bike_still.o\"(.text)\n"
"    \"${ASM_BUILD_DIR}/bike.o\"(.text.b6896_after_bike_set_bike_still)\n"
"  }\n"
"}\n")
add_custom_command(
  OUTPUT "${ASM_BUILD_DIR}/bike_matching.o"
  COMMAND ${LD} -r -T "${B6887_BIKE_SCRIPT}"
    -o "${ASM_BUILD_DIR}/bike_matching.o"
    "${ASM_BUILD_DIR}/bike.o"
    "${C_BUILD_DIR}/bike_b6895_set_bike_still.o"
    "${C_BUILD_DIR}/bike_b6887_acro_turnjump.o"
    "${C_BUILD_DIR}/bike_b6891_acro_bike_turnjump.o"
  DEPENDS "${ASM_BUILD_DIR}/bike.o"
    "${C_BUILD_DIR}/bike_b6895_set_bike_still.o"
    "${C_BUILD_DIR}/bike_b6887_acro_turnjump.o"
    "${C_BUILD_DIR}/bike_b6891_acro_bike_turnjump.o"
    "${B6887_BIKE_SCRIPT}"
  VERBATIM)
