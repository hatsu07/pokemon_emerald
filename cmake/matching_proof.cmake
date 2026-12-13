# Shared registration and execution for matching-C module proofs.
#
# Each module accessor registers its partial-link composite, candidate objects,
# expected function sizes, required relocation targets, and ordered linker
# selectors. The compare target depends on matching_proof_all.

find_program(MATCHING_NM_EXECUTABLE arm-none-eabi-nm)
find_program(MATCHING_OBJDUMP_EXECUTABLE arm-none-eabi-objdump)

if(NOT MATCHING_NM_EXECUTABLE)
    message(FATAL_ERROR "matching-C proof requires arm-none-eabi-nm")
endif()
if(NOT MATCHING_OBJDUMP_EXECUTABLE)
    message(FATAL_ERROR "matching-C proof requires arm-none-eabi-objdump")
endif()
if(NOT PYTHON3_EXECUTABLE)
    message(FATAL_ERROR "matching-C proof requires PYTHON3_EXECUTABLE")
endif()

set(MATCHING_PROOF_SCRIPT
    "${CMAKE_SOURCE_DIR}/tools/dev/verify_matching_module.py")

add_custom_target(matching_proof_all
    COMMENT "Build and verify all registered matching-C module proofs")

function(register_matching_proof)
    cmake_parse_arguments(PROOF
        ""
        "NAME;COMPOSITE;PARTIAL_LINKER_SCRIPT"
        "OBJECTS;SYMBOLS;TEXT_SIZES;RELOCATIONS;LINKER_SELECTORS"
        ${ARGN})

    if(PROOF_UNPARSED_ARGUMENTS)
        message(FATAL_ERROR
            "Unknown register_matching_proof arguments: ${PROOF_UNPARSED_ARGUMENTS}")
    endif()

    foreach(_required NAME COMPOSITE PARTIAL_LINKER_SCRIPT)
        if(NOT PROOF_${_required})
            message(FATAL_ERROR
                "register_matching_proof requires ${_required}")
        endif()
    endforeach()

    if(NOT PROOF_OBJECTS OR NOT PROOF_SYMBOLS OR NOT PROOF_LINKER_SELECTORS)
        message(FATAL_ERROR
            "matching proof '${PROOF_NAME}' requires OBJECTS, SYMBOLS, and LINKER_SELECTORS")
    endif()

    foreach(_relative_path IN ITEMS
            "${PROOF_COMPOSITE}"
            "${PROOF_PARTIAL_LINKER_SCRIPT}")
        if(IS_ABSOLUTE "${_relative_path}")
            message(FATAL_ERROR
                "matching proof paths must be relative to build/: ${_relative_path}")
        endif()
    endforeach()

    set(_object_dependencies)
    foreach(_object IN LISTS PROOF_OBJECTS)
        if(IS_ABSOLUTE "${_object}")
            message(FATAL_ERROR
                "matching proof object paths must be relative to build/: ${_object}")
        endif()
        list(APPEND _object_dependencies "${CMAKE_BINARY_DIR}/${_object}")
    endforeach()

    foreach(_spec IN LISTS PROOF_SYMBOLS)
        string(REPLACE "|" ";" _parts "${_spec}")
        list(LENGTH _parts _part_count)
        if(NOT _part_count EQUAL 3)
            message(FATAL_ERROR
                "Invalid SYMBOLS entry for ${PROOF_NAME}: ${_spec}; expected object|symbol|size")
        endif()
        list(GET _parts 0 _symbol_object)
        list(GET _parts 2 _symbol_size)
        list(FIND PROOF_OBJECTS "${_symbol_object}" _object_index)
        if(_object_index EQUAL -1)
            message(FATAL_ERROR
                "SYMBOLS object is not listed in OBJECTS for ${PROOF_NAME}: ${_symbol_object}")
        endif()
        if(NOT _symbol_size MATCHES "^[0-9]+$")
            message(FATAL_ERROR
                "Invalid symbol size for ${PROOF_NAME}: ${_spec}")
        endif()
    endforeach()

    foreach(_spec IN LISTS PROOF_TEXT_SIZES)
        string(REPLACE "|" ";" _parts "${_spec}")
        list(LENGTH _parts _part_count)
        if(NOT _part_count EQUAL 2)
            message(FATAL_ERROR
                "Invalid TEXT_SIZES entry for ${PROOF_NAME}: ${_spec}; expected object|size")
        endif()
        list(GET _parts 0 _text_object)
        list(GET _parts 1 _text_size)
        list(FIND PROOF_OBJECTS "${_text_object}" _object_index)
        if(_object_index EQUAL -1)
            message(FATAL_ERROR
                "TEXT_SIZES object is not listed in OBJECTS for ${PROOF_NAME}: ${_text_object}")
        endif()
        if(NOT _text_size MATCHES "^[0-9]+$")
            message(FATAL_ERROR
                "Invalid TEXT_SIZES size for ${PROOF_NAME}: ${_spec}")
        endif()
    endforeach()

    foreach(_spec IN LISTS PROOF_RELOCATIONS)
        string(REPLACE "|" ";" _parts "${_spec}")
        list(LENGTH _parts _part_count)
        if(NOT _part_count EQUAL 2)
            message(FATAL_ERROR
                "Invalid RELOCATIONS entry for ${PROOF_NAME}: ${_spec}; expected object|symbol")
        endif()
        list(GET _parts 0 _relocation_object)
        list(FIND PROOF_OBJECTS "${_relocation_object}" _object_index)
        if(_object_index EQUAL -1)
            message(FATAL_ERROR
                "RELOCATIONS object is not listed in OBJECTS for ${PROOF_NAME}: ${_relocation_object}")
        endif()
    endforeach()

    foreach(_spec IN LISTS PROOF_LINKER_SELECTORS)
        string(REPLACE "|" ";" _parts "${_spec}")
        list(LENGTH _parts _part_count)
        if(NOT _part_count EQUAL 2)
            message(FATAL_ERROR
                "Invalid LINKER_SELECTORS entry for ${PROOF_NAME}: ${_spec}; expected object|section")
        endif()
        list(GET _parts 1 _section)
        if(NOT _section MATCHES "^\\.text")
            message(FATAL_ERROR
                "LINKER_SELECTORS must identify .text sections for ${PROOF_NAME}: ${_spec}")
        endif()
    endforeach()

    set(_target "matching_proof_${PROOF_NAME}")
    if(TARGET "${_target}")
        message(FATAL_ERROR "Duplicate matching proof module: ${PROOF_NAME}")
    endif()

    set(_proof_arguments
        --build-dir "${CMAKE_BINARY_DIR}"
        --module "${PROOF_NAME}"
        --composite "${PROOF_COMPOSITE}"
        --partial-linker-script "${PROOF_PARTIAL_LINKER_SCRIPT}"
        --nm "${MATCHING_NM_EXECUTABLE}"
        --objdump "${MATCHING_OBJDUMP_EXECUTABLE}")

    foreach(_object IN LISTS PROOF_OBJECTS)
        list(APPEND _proof_arguments --object "${_object}")
    endforeach()
    foreach(_spec IN LISTS PROOF_SYMBOLS)
        list(APPEND _proof_arguments --symbol "${_spec}")
    endforeach()
    foreach(_spec IN LISTS PROOF_TEXT_SIZES)
        list(APPEND _proof_arguments --text-size "${_spec}")
    endforeach()
    foreach(_spec IN LISTS PROOF_RELOCATIONS)
        list(APPEND _proof_arguments --relocation "${_spec}")
    endforeach()
    foreach(_spec IN LISTS PROOF_LINKER_SELECTORS)
        list(APPEND _proof_arguments --linker-selector "${_spec}")
    endforeach()

    add_custom_target("${_target}"
        COMMAND "${PYTHON3_EXECUTABLE}" "${MATCHING_PROOF_SCRIPT}"
            ${_proof_arguments}
        DEPENDS
            "${CMAKE_BINARY_DIR}/${PROOF_COMPOSITE}"
            "${CMAKE_BINARY_DIR}/${PROOF_PARTIAL_LINKER_SCRIPT}"
            "${MATCHING_PROOF_SCRIPT}"
            "${MATCHING_NM_EXECUTABLE}"
            "${MATCHING_OBJDUMP_EXECUTABLE}"
            ${_object_dependencies}
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        COMMENT "Verify matching-C module: ${PROOF_NAME}"
        VERBATIM)

    add_dependencies(matching_proof_all "${_target}")
endfunction()
