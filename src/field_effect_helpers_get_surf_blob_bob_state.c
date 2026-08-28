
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
