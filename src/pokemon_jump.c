/* Batch5760: matching C functions from original ASM owner pokemon_jump. */
#if defined(B5762_POKEMON_JUMP_GETSCOREBONUS) || defined(B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS) || defined(B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5762_POKEMON_JUMP_GETSCOREBONUS)
extern u32 sScoreBonuses[];
u32 GetScoreBonus(u32 i) { return (u32)sScoreBonuses[i]; }
#elif defined(B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS)
extern u8 *gSaveBlock2Ptr;
u8 * GetPokeJumpRecords(void) { return (u8 *)(gSaveBlock2Ptr + 0x1fc); }
#elif defined(B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID)
extern u8 * sPokemonJump;
u8 GetPokeJumpMultiplayerId(void) { return *( u8 *)((u8 *)sPokemonJump + 6); }
#endif
#endif
