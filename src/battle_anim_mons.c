/* Consolidated battle_anim_mons C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(BATTLE_ANIM_MONS_STORE_SPRITE_CALLBACK)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef void (*SpriteCallback)(void *);

struct SpriteCallbackSlots
{
    u8 pad00[0x3A];
    u16 callbackLo;
    u16 callbackHi;
};

void StoreSpriteCallbackInData6(struct SpriteCallbackSlots *sprite, SpriteCallback callback)
{
    u32 ptr = (u32)callback;
    sprite->callbackLo = ptr;
    sprite->callbackHi = ptr >> 16;
}
#endif /* BATTLE_ANIM_MONS_STORE_SPRITE_CALLBACK */

#if defined(BATTLE_ANIM_MONS_STORE_POINTER_IN_VARS)
typedef signed int s32;
typedef unsigned int u32;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void StorePointerInVars(u16 *lo, u16 *hi, s32 value)
{
    *lo = value;
    *hi = value >> 16;
}
#endif /* BATTLE_ANIM_MONS_STORE_POINTER_IN_VARS */
