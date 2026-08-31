typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define MAX_SPRITES 64
#define DISPLAY_HEIGHT 160
#define UNION_ROOM_SPAWN_IN  1
#define UNION_ROOM_SPAWN_OUT 2

struct UnionSprite
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 filler28[6];
    s16 data[8];
    u8 filler3E[6];
};

extern struct UnionSprite gSprites[MAX_SPRITES];
extern int GetVirtualObjectSpriteId(u8 virtualObjId);
extern void AGBAssert(const void *file, int line, const void *expr, int stop);
extern const u8 gEventObjectMovementData_084E6CA8[];

void MoveUnionRoomObjectUp(struct UnionSprite *sprite)
{
    switch (sprite->data[4])
    {
    case 0:
        sprite->y2 = 0;
        sprite->data[4]++;
    case 1:
        sprite->y2 -= 8;
        if (sprite->y2 == -DISPLAY_HEIGHT)
        {
            sprite->y2 = 0;
            sprite->data[2] = TRUE;
            sprite->data[3] = 0;
            sprite->data[4] = 0;
        }
        break;
    }
}

void MoveUnionRoomObjectDown(struct UnionSprite *sprite)
{
    switch (sprite->data[4])
    {
    case 0:
        sprite->y2 = -DISPLAY_HEIGHT;
        sprite->data[4]++;
    case 1:
        sprite->y2 += 8;
        if (sprite->y2 == 0)
        {
            sprite->data[3] = 0;
            sprite->data[4] = 0;
        }
        break;
    }
}

void VirtualObject_UpdateAnim(struct UnionSprite *sprite)
{
    switch (sprite->data[3])
    {
    case UNION_ROOM_SPAWN_IN:
        MoveUnionRoomObjectDown(sprite);
        break;
    case UNION_ROOM_SPAWN_OUT:
        MoveUnionRoomObjectUp(sprite);
        break;
    case 0:
        break;
    default:
        sprite->data[3] = 0;
        AGBAssert(
            gEventObjectMovementData_084E6CA8,
            0x3106,
            (const void *)0x084E6CB4,
            TRUE);
        break;
    }
}

bool32 IsVirtualObjectAnimating(u8 virtualObjId)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId == MAX_SPRITES)
        return FALSE;
    if (gSprites[spriteId].data[3] != 0)
        return TRUE;
    return FALSE;
}
