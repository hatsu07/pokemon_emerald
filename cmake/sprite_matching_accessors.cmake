# Batch6904: byte-exact Sprite palette release helper.
add_agbcc_module(B6904_SPRITE_FREE_SPRITE_PALETTE sprite_b6904_free_sprite_palette NO_APPEND
  SOURCE sprite DEFINES B6904_SPRITE_FREE_SPRITE_PALETTE
  SYMBOL_SIZES "FreeSpritePalette=16")
# Batch5764 original-position matching C composite for sprite
add_agbcc_module(B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM sprite_getspritepalettetagbypalettenum NO_APPEND
    SOURCE sprite DEFINES B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM)
add_agbcc_module(B6359_SPRITE_SETSUBSPRITETABLES sprite_b6359_setsubspritetables NO_APPEND
    SOURCE sprite DEFINES B6359_SPRITE_SETSUBSPRITETABLES
    SYMBOL_SIZES "SetSubspriteTables=12")
add_agbcc_module(B6366_SPRITE_SETSPRITEMATRIXANCHOR sprite_b6366_setspritematrixanchor NO_APPEND
    SOURCE sprite DEFINES B6366_SPRITE_SETSPRITEMATRIXANCHOR
    SYMBOL_SIZES "SetSpriteMatrixAnchor=16")
add_agbcc_module(B6371_SPRITE_ANIMCMD_END sprite_b6371_animcmd_end NO_APPEND
    SOURCE sprite DEFINES B6371_SPRITE_ANIMCMD_END
    SYMBOL_SIZES "AnimCmd_end=24")
add_agbcc_module(B6386_SPRITE_AFFINEANIMSTATERESTARTANIM sprite_b6386_affineanimstaterestartanim NO_APPEND
    SOURCE sprite DEFINES B6386_SPRITE_AFFINEANIMSTATERESTARTANIM
    SYMBOL_SIZES "AffineAnimStateRestartAnim=28")
add_agbcc_module(B6397_SPRITE_SETOAMMATRIX sprite_b6397_setoammatrix NO_APPEND
    SOURCE sprite DEFINES B6397_SPRITE_SETOAMMATRIX
    SYMBOL_SIZES "SetOamMatrix=32")
add_agbcc_module(B6400_SPRITE_RESETOAMMATRICES sprite_b6400_resetoammatrices NO_APPEND
    SOURCE sprite DEFINES B6400_SPRITE_RESETOAMMATRICES
    SYMBOL_SIZES "ResetOamMatrices=44")
add_agbcc_module(B6411_SPRITE_INDEXOFSPRITETILETAG sprite_b6411_indexofspritetiletag NO_APPEND
    SOURCE sprite DEFINES B6411_SPRITE_INDEXOFSPRITETILETAG
    SYMBOL_SIZES "IndexOfSpriteTileTag=44")
set(B5764_SPRITE_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/sprite_matching_partial.ld")
file(WRITE "${B5764_SPRITE_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/sprite_b6400_resetoammatrices.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6400_after_resetoammatrices)\n"
    "    \"${C_BUILD_DIR}/sprite_b6397_setoammatrix.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6397_after_setoammatrix)\n"
    "    \"${C_BUILD_DIR}/sprite_b6904_free_sprite_palette.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6904_sprite_after_free_sprite_palette)\n"
    "    \"${C_BUILD_DIR}/sprite_b6371_animcmd_end.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6371_after_animcmd_end)\n"
    "    \"${C_BUILD_DIR}/sprite_b6366_setspritematrixanchor.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6366_after_setspritematrixanchor)\n"
    "    \"${C_BUILD_DIR}/sprite_b6386_affineanimstaterestartanim.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6386_after_affineanimstaterestartanim)\n"
    "    \"${C_BUILD_DIR}/sprite_b6411_indexofspritetiletag.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6411_after_indexofspritetiletag)\n"
    "    \"${C_BUILD_DIR}/sprite_getspritepalettetagbypalettenum.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.sprite_after_getspritepalettetagbypalettenum)\n"
    "    \"${C_BUILD_DIR}/sprite_b6359_setsubspritetables.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/sprite.o\"(.text.b6359_after_setsubspritetables)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/sprite_matching.o"
    COMMAND ${LD} -r -T "${B5764_SPRITE_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/sprite_matching.o"
        "${ASM_BUILD_DIR}/sprite.o"
    "${C_BUILD_DIR}/sprite_b6904_free_sprite_palette.o"
        "${C_BUILD_DIR}/sprite_getspritepalettetagbypalettenum.o"
        "${C_BUILD_DIR}/sprite_b6359_setsubspritetables.o"
        "${C_BUILD_DIR}/sprite_b6366_setspritematrixanchor.o"
        "${C_BUILD_DIR}/sprite_b6371_animcmd_end.o"
        "${C_BUILD_DIR}/sprite_b6386_affineanimstaterestartanim.o"
        "${C_BUILD_DIR}/sprite_b6397_setoammatrix.o"
        "${C_BUILD_DIR}/sprite_b6400_resetoammatrices.o"
        "${C_BUILD_DIR}/sprite_b6411_indexofspritetiletag.o"
    DEPENDS "${ASM_BUILD_DIR}/sprite.o"
    "${C_BUILD_DIR}/sprite_b6904_free_sprite_palette.o"
        "${C_BUILD_DIR}/sprite_getspritepalettetagbypalettenum.o"
        "${B5764_SPRITE_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/sprite_b6359_setsubspritetables.o"
        "${C_BUILD_DIR}/sprite_b6366_setspritematrixanchor.o"
        "${C_BUILD_DIR}/sprite_b6371_animcmd_end.o"
        "${C_BUILD_DIR}/sprite_b6386_affineanimstaterestartanim.o"
        "${C_BUILD_DIR}/sprite_b6397_setoammatrix.o"
        "${C_BUILD_DIR}/sprite_b6400_resetoammatrices.o"
        "${C_BUILD_DIR}/sprite_b6411_indexofspritetiletag.o"
    VERBATIM)
