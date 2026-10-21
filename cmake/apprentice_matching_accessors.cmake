# Batch5768 original-position matching C composite for apprentice
add_agbcc_module(B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE apprentice_isplayersapprenticeactive NO_APPEND
    SOURCE apprentice DEFINES B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE)
add_agbcc_module(B5875_APPRENTICE_APPRENTICE_ENABLEBOTHSCRIPTCONTEXTS apprentice_apprentice_enablebothscriptcontexts NO_APPEND
    SOURCE apprentice DEFINES B5875_APPRENTICE_APPRENTICE_ENABLEBOTHSCRIPTCONTEXTS)
add_agbcc_module(B6371_APPRENTICE_APPRENTICEGETSHOULDCHECKGONE apprentice_b6371_apprenticegetshouldcheckgone NO_APPEND
    SOURCE apprentice DEFINES B6371_APPRENTICE_APPRENTICEGETSHOULDCHECKGONE
    SYMBOL_SIZES "ApprenticeGetShouldCheckGone=12")
add_agbcc_module(B6371_APPRENTICE_APPRENTICEGETSHOULDLEAVE apprentice_b6371_apprenticegetshouldleave NO_APPEND
    SOURCE apprentice DEFINES B6371_APPRENTICE_APPRENTICEGETSHOULDLEAVE
    SYMBOL_SIZES "ApprenticeGetShouldLeave=12")
add_agbcc_module(B6403_APPRENTICE_CALLAPPRENTICEFUNCTION apprentice_b6403_callapprenticefunction NO_APPEND
    SOURCE apprentice DEFINES B6403_APPRENTICE_CALLAPPRENTICEFUNCTION
    SYMBOL_SIZES "CallApprenticeFunction=32")
set(B5768_APPRENTICE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/apprentice_matching_partial.ld")
file(WRITE "${B5768_APPRENTICE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/apprentice_apprentice_enablebothscriptcontexts.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text.apprentice_after_apprentice_enablebothscriptcontexts)\n"
    "    \"${C_BUILD_DIR}/apprentice_isplayersapprenticeactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text.apprentice_after_isplayersapprenticeactive)\n"
    "    \"${C_BUILD_DIR}/apprentice_b6403_callapprenticefunction.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text.b6403_after_callapprenticefunction)\n"
    "    \"${C_BUILD_DIR}/apprentice_b6371_apprenticegetshouldcheckgone.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text.b6371_after_apprenticegetshouldcheckgone)\n"
    "    \"${C_BUILD_DIR}/apprentice_b6371_apprenticegetshouldleave.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/apprentice.o\"(.text.b6371_after_apprenticegetshouldleave)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/apprentice_matching.o"
    COMMAND ${LD} -r -T "${B5768_APPRENTICE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/apprentice_matching.o"
        "${ASM_BUILD_DIR}/apprentice.o"
        "${C_BUILD_DIR}/apprentice_isplayersapprenticeactive.o"
        "${C_BUILD_DIR}/apprentice_apprentice_enablebothscriptcontexts.o"
        "${C_BUILD_DIR}/apprentice_b6371_apprenticegetshouldcheckgone.o"
        "${C_BUILD_DIR}/apprentice_b6371_apprenticegetshouldleave.o"
        "${C_BUILD_DIR}/apprentice_b6403_callapprenticefunction.o"
    DEPENDS "${ASM_BUILD_DIR}/apprentice.o"
        "${C_BUILD_DIR}/apprentice_isplayersapprenticeactive.o"
        "${C_BUILD_DIR}/apprentice_apprentice_enablebothscriptcontexts.o"
        "${B5768_APPRENTICE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/apprentice_b6371_apprenticegetshouldcheckgone.o"
        "${C_BUILD_DIR}/apprentice_b6371_apprenticegetshouldleave.o"
        "${C_BUILD_DIR}/apprentice_b6403_callapprenticefunction.o"
    VERBATIM)
