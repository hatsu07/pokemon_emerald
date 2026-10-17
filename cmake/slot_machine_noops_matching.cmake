# Batch6076: four original-position Slot Machine no-op C callbacks.
add_agbcc_module(B6076_SLOT_NOP_1 slot_machine_noop_1_b6076 NO_APPEND
    SOURCE slot_machine_noop_functions DEFINES B6076_SLOT_NOP_1)
add_agbcc_module(B6076_SLOT_NOP_2 slot_machine_noop_2_b6076 NO_APPEND
    SOURCE slot_machine_noop_functions DEFINES B6076_SLOT_NOP_2)
add_agbcc_module(B6076_SLOT_NOP_3 slot_machine_noop_3_b6076 NO_APPEND
    SOURCE slot_machine_noop_functions DEFINES B6076_SLOT_NOP_3)
add_agbcc_module(B6076_SLOT_NOP_4 slot_machine_noop_4_b6076 NO_APPEND
    SOURCE slot_machine_noop_functions DEFINES B6076_SLOT_NOP_4)
set(B6076_SLOT_OLD "${ASM_BUILD_DIR}/slot_machine.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6076_SLOT_OLD}" B6076_SLOT_POS)
if(B6076_SLOT_POS EQUAL -1)
  message(FATAL_ERROR "Batch6076 original Slot Machine linker selector missing")
endif()
string(REPLACE "${B6076_SLOT_OLD}" "" B6076_SLOT_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" B6076_SLOT_BEFORE_LEN)
string(LENGTH "${B6076_SLOT_STRIPPED}" B6076_SLOT_AFTER_LEN)
string(LENGTH "${B6076_SLOT_OLD}" B6076_SLOT_SELECTOR_LEN)
math(EXPR B6076_SLOT_COUNT "(${B6076_SLOT_BEFORE_LEN}-${B6076_SLOT_AFTER_LEN})/${B6076_SLOT_SELECTOR_LEN}")
if(NOT B6076_SLOT_COUNT EQUAL 1)
  message(FATAL_ERROR "Batch6076 original Slot Machine selector must occur exactly once")
endif()
string(REPLACE "${B6076_SLOT_OLD}"
  "${ASM_BUILD_DIR}/slot_machine.o(.text);
        ${C_BUILD_DIR}/slot_machine_noop_1_b6076.o(.text);
        ${ASM_BUILD_DIR}/slot_machine.o(.text.b6076_slot_after_1);
        ${C_BUILD_DIR}/slot_machine_noop_2_b6076.o(.text);
        ${ASM_BUILD_DIR}/slot_machine.o(.text.b6076_slot_after_2);
        ${C_BUILD_DIR}/slot_machine_noop_3_b6076.o(.text);
        ${ASM_BUILD_DIR}/slot_machine.o(.text.b6076_slot_after_3);
        ${C_BUILD_DIR}/slot_machine_noop_4_b6076.o(.text);
        ${ASM_BUILD_DIR}/slot_machine.o(.text.b6076_slot_after_4);"
  LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
if(NOT DEFINED B6076_SLOT_NOP_1_C_OBJECT)
  message(FATAL_ERROR "Batch6076 missing C object 1")
endif()
if(NOT B6076_SLOT_NOP_1_C_OBJECT STREQUAL "${C_BUILD_DIR}/slot_machine_noop_1_b6076.o")
  message(FATAL_ERROR "Batch6076 wrong C object 1")
endif()
list(APPEND ALL_OBJECTS "${B6076_SLOT_NOP_1_C_OBJECT}")
if(NOT DEFINED B6076_SLOT_NOP_2_C_OBJECT)
  message(FATAL_ERROR "Batch6076 missing C object 2")
endif()
if(NOT B6076_SLOT_NOP_2_C_OBJECT STREQUAL "${C_BUILD_DIR}/slot_machine_noop_2_b6076.o")
  message(FATAL_ERROR "Batch6076 wrong C object 2")
endif()
list(APPEND ALL_OBJECTS "${B6076_SLOT_NOP_2_C_OBJECT}")
if(NOT DEFINED B6076_SLOT_NOP_3_C_OBJECT)
  message(FATAL_ERROR "Batch6076 missing C object 3")
endif()
if(NOT B6076_SLOT_NOP_3_C_OBJECT STREQUAL "${C_BUILD_DIR}/slot_machine_noop_3_b6076.o")
  message(FATAL_ERROR "Batch6076 wrong C object 3")
endif()
list(APPEND ALL_OBJECTS "${B6076_SLOT_NOP_3_C_OBJECT}")
if(NOT DEFINED B6076_SLOT_NOP_4_C_OBJECT)
  message(FATAL_ERROR "Batch6076 missing C object 4")
endif()
if(NOT B6076_SLOT_NOP_4_C_OBJECT STREQUAL "${C_BUILD_DIR}/slot_machine_noop_4_b6076.o")
  message(FATAL_ERROR "Batch6076 wrong C object 4")
endif()
list(APPEND ALL_OBJECTS "${B6076_SLOT_NOP_4_C_OBJECT}")
