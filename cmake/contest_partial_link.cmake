# The two canonical contest owners retain their original asm/*.o linker paths.
# Four agbcc slices are compiled from two canonical C source translation units.
# The source ASM remainder has .text section breaks at the converted functions.
add_agbcc_module(CONTEST_EFFECT_HIGHLY_APPEALING contest_effect_highly_appealing NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_HIGHLY_APPEALING)
add_agbcc_module(CONTEST_EFFECT_SCRAMBLING_EASIER contest_effect_scrambling_easier NO_APPEND
    SOURCE contest_effect DEFINES CONTEST_EFFECT_SCRAMBLING_EASIER)
add_agbcc_module(CONTEST_RESET_LINK_CONTEST_BOOLEAN contest_reset_link_contest_boolean NO_APPEND
    SOURCE contest DEFINES CONTEST_RESET_LINK_CONTEST_BOOLEAN)
add_agbcc_module(CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD contest_fieldcb_contest_return_to_field NO_APPEND
    SOURCE contest DEFINES CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD)

set(CONTEST_PARTIAL_LINK_DRIVER
    "${CMAKE_SOURCE_DIR}/tools/build_deps/contest_partial_link.py")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/contest_effect.o"
    COMMAND "${PYTHON3_EXECUTABLE}" "${CONTEST_PARTIAL_LINK_DRIVER}"
        --owner contest_effect
        --source "${CMAKE_SOURCE_DIR}/asm/contest_effect.s"
        --output "${ASM_BUILD_DIR}/contest_effect.o"
        --as "${AS}" --ld "${LD}"
        --c-first "${CONTEST_EFFECT_HIGHLY_APPEALING_C_OBJECT}"
        --c-second "${CONTEST_EFFECT_SCRAMBLING_EASIER_C_OBJECT}"
    DEPENDS
        "${CMAKE_SOURCE_DIR}/asm/contest_effect.s"
        "${CONTEST_PARTIAL_LINK_DRIVER}"
        "${CONTEST_EFFECT_HIGHLY_APPEALING_C_OBJECT}"
        "${CONTEST_EFFECT_SCRAMBLING_EASIER_C_OBJECT}"
        ${COMMON_ASM_DEPENDENCIES}
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/contest_before_get_star_tile_offset.o"
    COMMAND "${PYTHON3_EXECUTABLE}" "${CONTEST_PARTIAL_LINK_DRIVER}"
        --owner contest_before_get_star_tile_offset
        --source "${CMAKE_SOURCE_DIR}/asm/contest_before_get_star_tile_offset.s"
        --output "${ASM_BUILD_DIR}/contest_before_get_star_tile_offset.o"
        --as "${AS}" --ld "${LD}"
        --c-first "${CONTEST_RESET_LINK_CONTEST_BOOLEAN_C_OBJECT}"
        --c-second "${CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD_C_OBJECT}"
    DEPENDS
        "${CMAKE_SOURCE_DIR}/asm/contest_before_get_star_tile_offset.s"
        "${CONTEST_PARTIAL_LINK_DRIVER}"
        "${CONTEST_RESET_LINK_CONTEST_BOOLEAN_C_OBJECT}"
        "${CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD_C_OBJECT}"
        ${COMMON_ASM_DEPENDENCIES}
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    VERBATIM)
