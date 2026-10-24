#if defined(B6411_DECORATION_ISDECORATIONINDEXINSECRETBASE) || defined(B6411_DECORATION_ISDECORATIONINDEXINPLAYERSROOM)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_DECORATION_ISDECORATIONINDEXINSECRETBASE
extern B6411_u8 sSecretBaseItemsIndicesBuffer[];
B6411_u8 IsDecorationIndexInSecretBase(B6411_u8 index){B6411_u8 i;for(i=0;i<16;i++){if(sSecretBaseItemsIndicesBuffer[i]==index)return 1;}return 0;}
#endif
#ifdef B6411_DECORATION_ISDECORATIONINDEXINPLAYERSROOM
extern B6411_u8 sPlayerRoomItemsIndicesBuffer[];
B6411_u8 IsDecorationIndexInPlayersRoom(B6411_u8 index){B6411_u8 i;for(i=0;i<12;i++){if(sPlayerRoomItemsIndicesBuffer[i]==index)return 1;}return 0;}
#endif
#else
#if defined(B6386_DECORATION_CLEARDECORATIONCONTEXTINDEX)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_DECORATION_CLEARDECORATIONCONTEXTINDEX
extern B6386_u8 *sDecorationContext[];
void ClearDecorationContextIndex(B6386_u8 index){B6386_u8 i=(B6386_u8)index;sDecorationContext[0][i]=0;sDecorationContext[1][i]=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner decoration. */
#if defined(B5791_DECORATION_GETMETATILE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_DECORATION_GETMETATILE)
extern u8 * gTilesetPointer_SecretBaseRedCave;
u16 GetMetatile(u16 index) { u16 *p=*(u16 **)((u8 *)gTilesetPointer_SecretBaseRedCave+12); return p[(u16)index] & 0xfff; }
#endif
#endif

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

/* Batch6893: ROM-exact decoration wrapper, compiled in its own C89 module. */
#if defined(B6893_DECORATION_IDENTIFY_OWNED)
typedef unsigned char B6893_u8;
extern void IdentifyOwnedDecorationsCurrentlyInUseInternal(B6893_u8 decoration);
void IdentifyOwnedDecorationsCurrentlyInUse(B6893_u8 decoration)
{
    IdentifyOwnedDecorationsCurrentlyInUseInternal(decoration);
}
#endif
