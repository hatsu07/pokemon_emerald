# Batch5768 original-position matching C composite for apprentice
add_agbcc_module(B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE apprentice_isplayersapprenticeactive NO_APPEND
    SOURCE apprentice DEFINES B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE)
add_agbcc_module(B5875_APPRENTICE_APPRENTICE_ENABLEBOTHSCRIPTCONTEXTS apprentice_apprentice_enablebothscriptcontexts NO_APPEND
    SOURCE apprentice DEFINES B5875_APPRENTICE_APPRENTICE_ENABLEBOTHSCRIPTCONTEXTS)
set(B5768_APPRENTICE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/apprentice_matching_partial.ld")
file(WRITE "${B5768_APPRENTICE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/apprentice_apprentice_enablebothscriptcontexts.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text.apprentice_after_apprentice_enablebothscriptcontexts)\n"
    "    \"${C_BUILD_DIR}/apprentice_isplayersapprenticeactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text.apprentice_after_isplayersapprenticeactive)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/apprentice_matching.o"
    COMMAND ${LD} -r -T "${B5768_APPRENTICE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/apprentice_matching.o"
        "${ASM_BUILD_DIR}/apprentice.o"
        "${C_BUILD_DIR}/apprentice_isplayersapprenticeactive.o"
        "${C_BUILD_DIR}/apprentice_apprentice_enablebothscriptcontexts.o"
    DEPENDS "${ASM_BUILD_DIR}/apprentice.o"
        "${C_BUILD_DIR}/apprentice_isplayersapprenticeactive.o"
        "${C_BUILD_DIR}/apprentice_apprentice_enablebothscriptcontexts.o"
        "${B5768_APPRENTICE_PARTIAL_SCRIPT}"
    VERBATIM)
