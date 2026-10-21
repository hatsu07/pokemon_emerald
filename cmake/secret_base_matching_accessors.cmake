# Batch5771 original-position matching C composite for secret_base
add_agbcc_module(B5771_SECRET_BASE_SETCURSECRETBASEID secret_base_setcursecretbaseid NO_APPEND
    SOURCE secret_base DEFINES B5771_SECRET_BASE_SETCURSECRETBASEID)
add_agbcc_module(B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER secret_base_getsecretbasetypeinfrontofplayer NO_APPEND
    SOURCE secret_base DEFINES B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER)
add_agbcc_module(B6400_SECRET_BASE_GETNAMELENGTH secret_base_b6400_getnamelength NO_APPEND
    SOURCE secret_base DEFINES B6400_SECRET_BASE_GETNAMELENGTH
    SYMBOL_SIZES "GetNameLength=36")
add_agbcc_module(B6403_SECRET_BASE_CURMAPISSECRETBASE secret_base_b6403_curmapissecretbase NO_APPEND
    SOURCE secret_base DEFINES B6403_SECRET_BASE_CURMAPISSECRETBASE
    SYMBOL_SIZES "CurMapIsSecretBase=36")
add_agbcc_module(B6417_SECRET_BASE_CHECKPLAYERHASSECRETBASE secret_base_b6417_checkplayerhassecretbase NO_APPEND
    SOURCE secret_base DEFINES B6417_SECRET_BASE_CHECKPLAYERHASSECRETBASE
    SYMBOL_SIZES "CheckPlayerHasSecretBase=48")
set(B5771_SECRET_BASE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/secret_base_matching_partial.ld")
file(WRITE "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/secret_base_setcursecretbaseid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.secret_base_after_setcursecretbaseid)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6417_checkplayerhassecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6417_after_checkplayerhassecretbase)\n"
    "    \"${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.secret_base_after_getsecretbasetypeinfrontofplayer)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6400_getnamelength.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6400_after_getnamelength)\n"
    "    \"${C_BUILD_DIR}/secret_base_b6403_curmapissecretbase.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/secret_base.o\"(.text.b6403_after_curmapissecretbase)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/secret_base_matching.o"
    COMMAND ${LD} -r -T "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/secret_base_matching.o"
        "${ASM_BUILD_DIR}/secret_base.o"
        "${C_BUILD_DIR}/secret_base_setcursecretbaseid.o"
        "${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o"
        "${C_BUILD_DIR}/secret_base_b6400_getnamelength.o"
        "${C_BUILD_DIR}/secret_base_b6403_curmapissecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6417_checkplayerhassecretbase.o"
    DEPENDS "${ASM_BUILD_DIR}/secret_base.o"
        "${C_BUILD_DIR}/secret_base_setcursecretbaseid.o"
        "${C_BUILD_DIR}/secret_base_getsecretbasetypeinfrontofplayer.o"
        "${B5771_SECRET_BASE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/secret_base_b6400_getnamelength.o"
        "${C_BUILD_DIR}/secret_base_b6403_curmapissecretbase.o"
        "${C_BUILD_DIR}/secret_base_b6417_checkplayerhassecretbase.o"
    VERBATIM)
