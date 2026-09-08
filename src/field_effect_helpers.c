/* Consolidated field effect helpers C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */
#if defined(FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SurfBlobSpriteStub
{
    u8 pad00[0x2E];
    u16 data0;
};

u8 GetSurfBlob_BobState(struct SurfBlobSpriteStub *sprite)
{
    return sprite->data0 & 0xF;
}
#endif /* FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE */
#if defined(FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct RayquazaFigure8SpriteStub
{
    u8 pad00[0x3A];
    u16 animCounter;
    u16 animState;
};

void InitRayquazaForFigure8Anim(struct RayquazaFigure8SpriteStub *sprite)
{
    sprite->animCounter = 0;
    sprite->animState = 0;
}
#endif /* FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8 */
