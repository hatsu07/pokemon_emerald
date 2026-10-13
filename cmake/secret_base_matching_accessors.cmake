# Batch5771 original-position matching C composite for secret_base
add_agbcc_module(B5771_SECRET_BASE_SETCURSECRETBASEID secret_base_setcursecretbaseid NO_APPEND
    SOURCE secret_base DEFINES B5771_SECRET_BASE_SETCURSECRETBASEID)
add_agbcc_module(B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER secret_base_getsecretbasetypeinfrontofplayer NO_APPEND
    SOURCE secret_base DEFINES B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER)
set(B5771_SECRET_BASE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/secret_base_matching_partial.ld")
file(WRITE "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/secret_base_setcursecretbaseid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.secret_base_after_setcursecretbaseid)\n"
    "    \"${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.secret_base_after_getsecretbasetypeinfrontofplayer)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/secret_base_matching.o"
    COMMAND ${LD} -r -T "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/secret_base_matching.o"
        "${ASM_BUILD_DIR}/secret_base.o"
        "${C_BUILD_DIR}/secret_base_setcursecretbaseid.o"
        "${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o"
    DEPENDS "${ASM_BUILD_DIR}/secret_base.o"
        "${C_BUILD_DIR}/secret_base_setcursecretbaseid.o"
        "${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o"
        "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
    VERBATIM)
