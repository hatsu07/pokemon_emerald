# Batch5751: matching Avatar functions in their original ASM offsets.
# Original ASM is composite build input only, excluded from final link.
add_agbcc_module(AVATAR_GET_PLAYER_AVATAR_FLAGS field_player_avatar_getplayeravatarflags NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_PLAYER_AVATAR_FLAGS)
add_agbcc_module(AVATAR_GET_PLAYER_AVATAR_OBJECT_ID field_player_avatar_getplayeravatarobjectid NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_GET_PLAYER_AVATAR_OBJECT_ID)
add_agbcc_module(AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION field_player_avatar_setplayerspinentrancefacingdirection NO_APPEND
    SOURCE field_player_avatar DEFINES AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)

set(AVATAR_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/field_player_avatar_matching_partial.ld")
file(WRITE "${AVATAR_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getplayeravatarflags.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getplayeravatarflags)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_getplayeravatarobjectid.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_getplayeravatarobjectid)\n"
    "    \"${C_BUILD_DIR}/field_player_avatar_setplayerspinentrancefacingdirection.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_player_avatar.o\"(.text.field_player_avatar_after_setplayerspinentrancefacingdirection)\n"
    "  }\n"
    "}\n")

add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/field_player_avatar_matching.o"
    COMMAND "${LD}" -r -T "${AVATAR_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/field_player_avatar_matching.o"
        "${ASM_BUILD_DIR}/field_player_avatar.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarflags.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarobjectid.o"
        "${C_BUILD_DIR}/field_player_avatar_setplayerspinentrancefacingdirection.o"
    DEPENDS "${ASM_BUILD_DIR}/field_player_avatar.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarflags.o"
        "${C_BUILD_DIR}/field_player_avatar_getplayeravatarobjectid.o"
        "${C_BUILD_DIR}/field_player_avatar_setplayerspinentrancefacingdirection.o"
        "${AVATAR_PARTIAL_SCRIPT}"
    VERBATIM)
# Parent CMakeLists.txt selects this composite through ALL_OBJECTS.
