# Batch6078: two short Slot Machine callbacks, preserving Batch6076 linked seams.
add_agbcc_module(B6078_SLOT_SHORT_1 slot_machine_short_1_b6078 NO_APPEND
    SOURCE slot_machine_short_functions DEFINES B6078_SLOT_SHORT_1)
add_agbcc_module(B6078_SLOT_SHORT_2 slot_machine_short_2_b6078 NO_APPEND
    SOURCE slot_machine_short_functions DEFINES B6078_SLOT_SHORT_2)
set(B6078_SLOT_OLD_1 "${ASM_BUILD_DIR}/slot_machine.o(.text.b6076_slot_after_1);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6078_SLOT_OLD_1}" B6078_SLOT_POS_1)
if(B6078_SLOT_POS_1 EQUAL -1)
  message(FATAL_ERROR "Batch6078 original Slot Machine tail seam 1 missing")
endif()
string(REPLACE "${B6078_SLOT_OLD_1}" "" B6078_SLOT_STRIPPED_1 "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" B6078_SLOT_BEFORE_LEN_1)
string(LENGTH "${B6078_SLOT_STRIPPED_1}" B6078_SLOT_AFTER_LEN_1)
string(LENGTH "${B6078_SLOT_OLD_1}" B6078_SLOT_SELECTOR_LEN_1)
math(EXPR B6078_SLOT_COUNT_1 "(${B6078_SLOT_BEFORE_LEN_1}-${B6078_SLOT_AFTER_LEN_1})/${B6078_SLOT_SELECTOR_LEN_1}")
if(NOT B6078_SLOT_COUNT_1 EQUAL 1)
  message(FATAL_ERROR "Batch6078 Slot Machine tail selector 1 must occur exactly once")
endif()
string(REPLACE "${B6078_SLOT_OLD_1}"
  "${B6078_SLOT_OLD_1}
        ${C_BUILD_DIR}/slot_machine_short_1_b6078.o(.text);
        ${ASM_BUILD_DIR}/slot_machine.o(.text.b6078_slot_after_1);"
  LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
if(NOT DEFINED B6078_SLOT_SHORT_1_C_OBJECT)
  message(FATAL_ERROR "Batch6078 missing C object 1")
endif()
if(NOT B6078_SLOT_SHORT_1_C_OBJECT STREQUAL "${C_BUILD_DIR}/slot_machine_short_1_b6078.o")
  message(FATAL_ERROR "Batch6078 wrong C object 1")
endif()
list(APPEND ALL_OBJECTS "${B6078_SLOT_SHORT_1_C_OBJECT}")
set(B6078_SLOT_OLD_2 "${ASM_BUILD_DIR}/slot_machine.o(.text.b6076_slot_after_3);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6078_SLOT_OLD_2}" B6078_SLOT_POS_2)
if(B6078_SLOT_POS_2 EQUAL -1)
  message(FATAL_ERROR "Batch6078 original Slot Machine tail seam 2 missing")
endif()
string(REPLACE "${B6078_SLOT_OLD_2}" "" B6078_SLOT_STRIPPED_2 "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" B6078_SLOT_BEFORE_LEN_2)
string(LENGTH "${B6078_SLOT_STRIPPED_2}" B6078_SLOT_AFTER_LEN_2)
string(LENGTH "${B6078_SLOT_OLD_2}" B6078_SLOT_SELECTOR_LEN_2)
math(EXPR B6078_SLOT_COUNT_2 "(${B6078_SLOT_BEFORE_LEN_2}-${B6078_SLOT_AFTER_LEN_2})/${B6078_SLOT_SELECTOR_LEN_2}")
if(NOT B6078_SLOT_COUNT_2 EQUAL 1)
  message(FATAL_ERROR "Batch6078 Slot Machine tail selector 2 must occur exactly once")
endif()
string(REPLACE "${B6078_SLOT_OLD_2}"
  "${B6078_SLOT_OLD_2}
        ${C_BUILD_DIR}/slot_machine_short_2_b6078.o(.text);
        ${ASM_BUILD_DIR}/slot_machine.o(.text.b6078_slot_after_2);"
  LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
if(NOT DEFINED B6078_SLOT_SHORT_2_C_OBJECT)
  message(FATAL_ERROR "Batch6078 missing C object 2")
endif()
if(NOT B6078_SLOT_SHORT_2_C_OBJECT STREQUAL "${C_BUILD_DIR}/slot_machine_short_2_b6078.o")
  message(FATAL_ERROR "Batch6078 wrong C object 2")
endif()
list(APPEND ALL_OBJECTS "${B6078_SLOT_SHORT_2_C_OBJECT}")

# Batch6909: C implementation of the first function in B6076 Slot tail #4.
# Batch6076 and Batch6078 selectors above MUST remain unchanged.
add_agbcc_module(B6909_SLOT_STOP_REEL slot_machine_b6909_stop_reel NO_APPEND
  SOURCE slot_machine_short_functions DEFINES B6909_SLOT_STOP_REEL
  SYMBOL_SIZES "EndDigitalDisplayScene_StopReel=16")
set(B6909_SLOT_OLD "${ASM_BUILD_DIR}/slot_machine.o(.text.b6076_slot_after_4);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6909_SLOT_OLD}" B6909_SLOT_POS)
if(B6909_SLOT_POS EQUAL -1)
  message(FATAL_ERROR "Batch6909 Slot Machine section 4 selector missing")
endif()
string(REPLACE "${B6909_SLOT_OLD}" "" B6909_SLOT_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" B6909_SLOT_BEFORE_LEN)
string(LENGTH "${B6909_SLOT_STRIPPED}" B6909_SLOT_AFTER_LEN)
string(LENGTH "${B6909_SLOT_OLD}" B6909_SLOT_SELECTOR_LEN)
math(EXPR B6909_SLOT_DELTA "${B6909_SLOT_BEFORE_LEN}-${B6909_SLOT_AFTER_LEN}")
if(NOT B6909_SLOT_DELTA EQUAL B6909_SLOT_SELECTOR_LEN)
  message(FATAL_ERROR "Batch6909 target section selector is not unique")
endif()
string(REPLACE "${B6909_SLOT_OLD}"
  "${C_BUILD_DIR}/slot_machine_b6909_stop_reel.o(.text);\n        ${B6909_SLOT_OLD}"
  LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
if(NOT DEFINED B6909_SLOT_STOP_REEL_C_OBJECT OR NOT B6909_SLOT_STOP_REEL_C_OBJECT STREQUAL "${C_BUILD_DIR}/slot_machine_b6909_stop_reel.o")
  message(FATAL_ERROR "Batch6909 generated object mismatch")
endif()
list(APPEND ALL_OBJECTS "${B6909_SLOT_STOP_REEL_C_OBJECT}")
