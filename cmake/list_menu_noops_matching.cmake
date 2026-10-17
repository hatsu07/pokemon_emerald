# Batch6079: three original-position List Menu no-op C callbacks.
add_agbcc_module(B6079_LIST_NOP_1 list_menu_noop_1_b6079 NO_APPEND
    SOURCE list_menu_noop_callbacks DEFINES B6079_LIST_NOP_1)
add_agbcc_module(B6079_LIST_NOP_2 list_menu_noop_2_b6079 NO_APPEND
    SOURCE list_menu_noop_callbacks DEFINES B6079_LIST_NOP_2)
add_agbcc_module(B6079_LIST_NOP_3 list_menu_noop_3_b6079 NO_APPEND
    SOURCE list_menu_noop_callbacks DEFINES B6079_LIST_NOP_3)
set(B6079_LIST_OLD "${ASM_BUILD_DIR}/list_menu.o(.text);")
string(FIND "${LINKER_SCRIPT_CONTENT}" "${B6079_LIST_OLD}" B6079_LIST_POS)
if(B6079_LIST_POS EQUAL -1)
  message(FATAL_ERROR "Batch6079 original List Menu linker selector missing")
endif()
string(REPLACE "${B6079_LIST_OLD}" "" B6079_LIST_STRIPPED "${LINKER_SCRIPT_CONTENT}")
string(LENGTH "${LINKER_SCRIPT_CONTENT}" B6079_LIST_BEFORE_LEN)
string(LENGTH "${B6079_LIST_STRIPPED}" B6079_LIST_AFTER_LEN)
string(LENGTH "${B6079_LIST_OLD}" B6079_LIST_SELECTOR_LEN)
math(EXPR B6079_LIST_COUNT "(${B6079_LIST_BEFORE_LEN}-${B6079_LIST_AFTER_LEN})/${B6079_LIST_SELECTOR_LEN}")
if(NOT B6079_LIST_COUNT EQUAL 1)
  message(FATAL_ERROR "Batch6079 original List Menu selector must occur exactly once")
endif()
string(REPLACE "${B6079_LIST_OLD}"
  "${ASM_BUILD_DIR}/list_menu.o(.text);
        ${C_BUILD_DIR}/list_menu_noop_1_b6079.o(.text);
        ${ASM_BUILD_DIR}/list_menu.o(.text.b6079_list_after_1);
        ${C_BUILD_DIR}/list_menu_noop_2_b6079.o(.text);
        ${ASM_BUILD_DIR}/list_menu.o(.text.b6079_list_after_2);
        ${C_BUILD_DIR}/list_menu_noop_3_b6079.o(.text);
        ${ASM_BUILD_DIR}/list_menu.o(.text.b6079_list_after_3);"
  LINKER_SCRIPT_CONTENT "${LINKER_SCRIPT_CONTENT}")
if(NOT DEFINED B6079_LIST_NOP_1_C_OBJECT)
  message(FATAL_ERROR "Batch6079 missing C object 1")
endif()
if(NOT B6079_LIST_NOP_1_C_OBJECT STREQUAL "${C_BUILD_DIR}/list_menu_noop_1_b6079.o")
  message(FATAL_ERROR "Batch6079 wrong C object 1")
endif()
list(APPEND ALL_OBJECTS "${B6079_LIST_NOP_1_C_OBJECT}")
if(NOT DEFINED B6079_LIST_NOP_2_C_OBJECT)
  message(FATAL_ERROR "Batch6079 missing C object 2")
endif()
if(NOT B6079_LIST_NOP_2_C_OBJECT STREQUAL "${C_BUILD_DIR}/list_menu_noop_2_b6079.o")
  message(FATAL_ERROR "Batch6079 wrong C object 2")
endif()
list(APPEND ALL_OBJECTS "${B6079_LIST_NOP_2_C_OBJECT}")
if(NOT DEFINED B6079_LIST_NOP_3_C_OBJECT)
  message(FATAL_ERROR "Batch6079 missing C object 3")
endif()
if(NOT B6079_LIST_NOP_3_C_OBJECT STREQUAL "${C_BUILD_DIR}/list_menu_noop_3_b6079.o")
  message(FATAL_ERROR "Batch6079 wrong C object 3")
endif()
list(APPEND ALL_OBJECTS "${B6079_LIST_NOP_3_C_OBJECT}")
