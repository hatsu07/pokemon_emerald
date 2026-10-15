# Matching C functions at their original ASM offsets.
# Raw ASM is a composite input, not a final-link input.
add_agbcc_module(AVATAR_GET_PLAYER_AVATAR_FLAGS field_player_avatar_getplayeravatarflags NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_PLAYER_AVATAR_FLAGS)
add_agbcc_module(AVATAR_GET_PLAYER_AVATAR_OBJECT_ID field_player_avatar_getplayeravatarobjectid NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_PLAYER_AVATAR_OBJECT_ID)
add_agbcc_module(AVATAR_GET_FRLG_AVATAR_GRAPHICS_ID_BY_GENDER field_player_avatar_getfrlgavatargraphicsidbygender NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_FRLG_AVATAR_GRAPHICS_ID_BY_GENDER)
add_agbcc_module(AVATAR_GET_RS_AVATAR_GRAPHICS_ID_BY_GENDER field_player_avatar_getrsavatargraphicsidbygender NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_RS_AVATAR_GRAPHICS_ID_BY_GENDER)
add_agbcc_module(AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION field_player_avatar_setplayerspinentrancefacingdirection NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)
add_agbcc_module(AVATAR_GET_PLAYER_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER field_player_avatar_getplayeravatargraphicsidbystateidandgender NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_PLAYER_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER)
add_agbcc_module(AVATAR_GET_RIVAL_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER field_player_avatar_getrivalavatargraphicsidbystateidandgender NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_RIVAL_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER)
add_agbcc_module(AVATAR_SET_PLAYER_AVATAR_STATE_MASK field_player_avatar_setplayeravatarstatemask NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_SET_PLAYER_AVATAR_STATE_MASK)
add_agbcc_module(AVATAR_IS_PLAYER_SPIN_ENTRANCE_TASK_ACTIVE field_player_avatar_isplayerspinentrancetaskactive NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_IS_PLAYER_SPIN_ENTRANCE_TASK_ACTIVE)
add_agbcc_module(AVATAR_IS_PLAYER_SPIN_EXIT_TASK_ACTIVE field_player_avatar_isplayerspinexittaskactive NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_IS_PLAYER_SPIN_EXIT_TASK_ACTIVE)
add_agbcc_module(AVATAR_GET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION field_player_avatar_getplayerspinentrancefacingdirection NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)
add_agbcc_module(B5880_FIELD_PLAYER_AVATAR_CANCELPLAYERFORCEDMOVEMENT field_player_avatar_cancelplayerforcedmovement NO_APPEND
    SOURCE field_player_avatar DEFINES B5880_FIELD_PLAYER_AVATAR_CANCELPLAYERFORCEDMOVEMENT)
set(AVATAR_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/field_player_avatar_matching_partial.ld")
file(WRITE "${AVATAR_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getplayeravatarflags.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getplayeravatarflags)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getplayeravatarobjectid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getplayeravatarobjectid)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_cancelplayerforcedmovement.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_cancelplayerforcedmovement)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getplayeravatargraphicsidbystateidandgender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getplayeravatargraphicsidbystateidandgender)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getrivalavatargraphicsidbystateidandgender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getrivalavatargraphicsidbystateidandgender)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getfrlgavatargraphicsidbygender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getfrlgavatargraphicsidbygender)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getrsavatargraphicsidbygender.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getrsavatargraphicsidbygender)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_setplayeravatarstatemask.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_setplayeravatarstatemask)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_setplayerspinentrancefacingdirection.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_setplayerspinentrancefacingdirection)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getplayerspinentrancefacingdirection.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getplayerspinentrancefacingdirection)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_isplayerspinentrancetaskactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_isplayerspinentrancetaskactive)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_isplayerspinexittaskactive.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_isplayerspinexittaskactive)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/field_player_avatar_matching.o"
    COMMAND ${LD} -r -T "${AVATAR_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/field_player_avatar_matching.o"
        "${ASM_BUILD_DIR}/field_player_avatar.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarflags.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarobjectid.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatargraphicsidbystateidandgender.o"
        "${C_BUILD_DIR}/field_player_avatar_getrivalavatargraphicsidbystateidandgender.o"
        "${C_BUILD_DIR}/field_player_avatar_getfrlgavatargraphicsidbygender.o"
        "${C_BUILD_DIR}/field_player_avatar_getrsavatargraphicsidbygender.o"
        "${C_BUILD_DIR}/field_player_avatar_setplayeravatarstatemask.o"
        "${C_BUILD_DIR}/field_player_avatar_setplayerspinentrancefacingdirection.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayerspinentrancefacingdirection.o"
        "${C_BUILD_DIR}/field_player_avatar_isplayerspinentrancetaskactive.o"
        "${C_BUILD_DIR}/field_player_avatar_isplayerspinexittaskactive.o"
        "${C_BUILD_DIR}/field_player_avatar_cancelplayerforcedmovement.o"
    DEPENDS "${ASM_BUILD_DIR}/field_player_avatar.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarflags.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarobjectid.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatargraphicsidbystateidandgender.o"
        "${C_BUILD_DIR}/field_player_avatar_getrivalavatargraphicsidbystateidandgender.o"
        "${C_BUILD_DIR}/field_player_avatar_getfrlgavatargraphicsidbygender.o"
        "${C_BUILD_DIR}/field_player_avatar_getrsavatargraphicsidbygender.o"
        "${C_BUILD_DIR}/field_player_avatar_setplayeravatarstatemask.o"
        "${C_BUILD_DIR}/field_player_avatar_setplayerspinentrancefacingdirection.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayerspinentrancefacingdirection.o"
        "${C_BUILD_DIR}/field_player_avatar_isplayerspinentrancetaskactive.o"
        "${C_BUILD_DIR}/field_player_avatar_isplayerspinexittaskactive.o"
        "${C_BUILD_DIR}/field_player_avatar_cancelplayerforcedmovement.o"
        "${AVATAR_PARTIAL_SCRIPT}"
    VERBATIM)
