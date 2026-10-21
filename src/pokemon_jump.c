#if defined(B6363_POKEMON_JUMP_ISGAMEOVER) || defined(B6363_POKEMON_JUMP_INITPOKEJUMPGFX)
typedef unsigned char B6363_u8;
typedef signed char B6363_s8;
typedef unsigned short B6363_u16;
typedef signed short B6363_s16;
typedef unsigned int B6363_u32;
typedef signed int B6363_s32;

#ifdef B6363_POKEMON_JUMP_ISGAMEOVER
extern B6363_u8 *sPokemonJump;
B6363_u32 IsGameOver(void){return *(B6363_u32 *)(sPokemonJump+0x10);}
#endif
#ifdef B6363_POKEMON_JUMP_INITPOKEJUMPGFX
typedef struct{B6363_u32 first;B6363_u16 second;B6363_u8 rest[12];B6363_u16 last;} JumpGfxView;
void InitPokeJumpGfx(void *gfx){JumpGfxView *p=(JumpGfxView *)gfx;p->second=0;p->first=0;p->last=255;}
#endif
#else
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

#endif /* B6363 ROM-exact matching-C slices */
