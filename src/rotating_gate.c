typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define ROTATING_GATE_TILE_TAG 0x1300
#define ROTATING_GATE_PUZZLE_MAX 12
#define GATE_ARM_MAX_LENGTH 2
#define MAX_SPRITES 64
#define MAP_OFFSET 7
#define MAP_OFFSET_W 15
#define MAP_OFFSET_H 14
#define DISPLAY_WIDTH 240
#define DISPLAY_HEIGHT 160
#define VAR_TEMP_0 0x4000
#define PLAYER_SPEED_NORMAL 1
#define SE_ROTATING_GATE 0x30

#define GATE_ROT_NONE 255

#define GATE_SHAPE_L1 0
#define GATE_SHAPE_T1 4

#define GATE_ORIENTATION_270 3
#define GATE_ORIENTATION_MAX 4

#define GATE_ARM_NORTH 0
#define GATE_ARM_WEST 3

#define ROTATE_NONE 0
#define ROTATE_ANTICLOCKWISE 1
#define ROTATE_CLOCKWISE 2

#define PUZZLE_NONE 0
#define PUZZLE_FORTREE_CITY_GYM 1
#define PUZZLE_ROUTE110_TRICK_HOUSE_PUZZLE6 2

#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4

#define MAPID_FORTREE_CITY_GYM 0x010C
#define MAPID_ROUTE110_TRICK_HOUSE_PUZZLE6 0x081D

struct RotatingGatePuzzleJP
{
    s16 x;
    s16 y;
    u8 shape;
    u8 orientation;
    u8 padding6[2];
};

struct Coords8JP
{
    s8 x;
    s8 y;
    u8 padding2[2];
};

struct OamData
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct Sprite;
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;

typedef void (*SpriteCallback)(struct Sprite *);

struct SpriteTemplate
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamData *oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    SpriteCallback callback;
};

struct Sprite
{
    struct OamData oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    const struct SpriteTemplate *template;
    const void *subspriteTables;
    SpriteCallback callback;
    s16 x, y;
    s16 x2, y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    bool8 animPaused:1;
    bool8 affineAnimPaused:1;
    u8 animLoopCounter;
    s16 data[8];
    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags_3:1;
    u16 flags_4:1;
    u16 flags_5:1;
    u16 flags_6:1;
    u16 flags_7:1;
    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;
    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

struct SpriteSheet;

struct SaveBlock1RotatingJP
{
    s16 posX;
    s16 posY;
    u16 packedMapId;
};

extern struct SaveBlock1RotatingJP *gSaveBlock1Ptr;
extern struct Sprite gSprites[MAX_SPRITES];

extern const struct RotatingGatePuzzleJP gFortreeGymRotatingGatePuzzleGates[8];
extern const struct RotatingGatePuzzleJP gTrickHousePuzzle6RotatingGatePuzzleGates[11];
extern const struct SpriteSheet gRotatingGateSpriteSheets[];
extern const struct SpriteTemplate gRotatingGateSpriteTemplate_64x64;
extern const struct SpriteTemplate gRotatingGateSpriteTemplate_32x32;
extern const u8 gRotatingGateRotationInfo_GateType1[16];
extern const u8 gRotatingGateRotationInfo_GateType2[16];
extern const u8 gRotatingGateRotationInfo_GateType3[16];
extern const u8 gRotatingGateRotationInfo_GateType4[16];
extern const struct Coords8JP gTrickHousePuzzle6RotatingGateCollisionOffsets[8];
extern const struct Coords8JP gFortreeGymRotatingGateCollisionOffsets[8];
extern const u8 gRotatingGateArmLayoutTable[12][8];

extern u8 sRotatingGate_GateSpriteIds[ROTATING_GATE_PUZZLE_MAX];
extern const struct RotatingGatePuzzleJP *sRotatingGate_PuzzleConfig;
extern u8 sRotatingGate_PuzzleCount;
extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

u16 *GetVarPointer(u16 id);
u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
void DestroySprite(struct Sprite *sprite);
void FreeSpriteOamMatrix(struct Sprite *sprite);
s16 GetPlayerSpeed(void);
void LoadSpriteSheets(const struct SpriteSheet *sheets);
u8 MapGridIsImpassableAt(s32 x, s32 y);
void PlaySE(u16 songNum);
void StartSpriteAffineAnim(struct Sprite *sprite, u8 animNum);
void GetMapCoordsFromSpritePos(s16 x, s16 y, s16 *destX, s16 *destY);

s32 GetCurrentMapRotatingGatePuzzleType(void);
void RotatingGate_ResetAllGateOrientations(void);
s32 RotatingGate_GetGateOrientation(u8 gateId);
void RotatingGate_SetGateOrientation(u8 gateId, u8 orientation);
void RotatingGate_RotateInDirection(u8 gateId, u32 rotationDirection);
void RotatingGate_LoadPuzzleConfig(void);
void RotatingGate_CreateGatesWithinViewport(s16 deltaX, s16 deltaY);
u8 RotatingGate_CreateGate(u8 gateId, s16 deltaX, s16 deltaY);
void SpriteCallback_RotatingGate(struct Sprite *sprite);
void RotatingGate_HideGatesOutsideViewport(struct Sprite *sprite);
void LoadRotatingGatePics(void);
void RotatingGate_DestroyGatesOutsideViewport(void);
s32 RotatingGate_CanRotate(u8 gateId, s32 rotationDirection);
s32 RotatingGate_HasArm(u8 gateId, u8 armInfo);
void RotatingGate_TriggerRotationAnimation(u8 gateId, s32 rotationDirection);
u8 RotatingGate_GetRotationInfo(u8 direction, s16 x, s16 y);

s32 GetCurrentMapRotatingGatePuzzleType(void)
{
    if (gSaveBlock1Ptr->packedMapId == MAPID_FORTREE_CITY_GYM)
        return PUZZLE_FORTREE_CITY_GYM;

    if (gSaveBlock1Ptr->packedMapId == MAPID_ROUTE110_TRICK_HOUSE_PUZZLE6)
        return PUZZLE_ROUTE110_TRICK_HOUSE_PUZZLE6;

    return PUZZLE_NONE;
}

void RotatingGate_ResetAllGateOrientations(void)
{
    s32 i;
    u8 *ptr = (u8 *)GetVarPointer(VAR_TEMP_0);

    for (i = 0; i < sRotatingGate_PuzzleCount; i++)
        ptr[i] = sRotatingGate_PuzzleConfig[i].orientation;
}

s32 RotatingGate_GetGateOrientation(u8 gateId)
{
    return ((u8 *)GetVarPointer(VAR_TEMP_0))[gateId];
}

void RotatingGate_SetGateOrientation(u8 gateId, u8 orientation)
{
    ((u8 *)GetVarPointer(VAR_TEMP_0))[gateId] = orientation;
}

void RotatingGate_RotateInDirection(u8 gateId, u32 rotationDirection)
{
    u8 orientation = RotatingGate_GetGateOrientation(gateId);

    if (rotationDirection == ROTATE_ANTICLOCKWISE)
    {
        if (orientation)
            orientation--;
        else
            orientation = GATE_ORIENTATION_270;
    }
    else
    {
        orientation++;
        orientation = orientation % GATE_ORIENTATION_MAX;
    }

    RotatingGate_SetGateOrientation(gateId, orientation);
}

void RotatingGate_LoadPuzzleConfig(void)
{
    s32 puzzleType = GetCurrentMapRotatingGatePuzzleType();
    u32 i;

    switch (puzzleType)
    {
    case PUZZLE_FORTREE_CITY_GYM:
        sRotatingGate_PuzzleConfig = gFortreeGymRotatingGatePuzzleGates;
        sRotatingGate_PuzzleCount = 8;
        break;
    case PUZZLE_ROUTE110_TRICK_HOUSE_PUZZLE6:
        sRotatingGate_PuzzleConfig = gTrickHousePuzzle6RotatingGatePuzzleGates;
        sRotatingGate_PuzzleCount = 11;
        break;
    case PUZZLE_NONE:
    default:
        return;
    }

    for (i = 0; i < ROTATING_GATE_PUZZLE_MAX - 1; i++)
        sRotatingGate_GateSpriteIds[i] = MAX_SPRITES;
}

void RotatingGate_CreateGatesWithinViewport(s16 deltaX, s16 deltaY)
{
    u8 i;
    s16 x = gSaveBlock1Ptr->posX - 2;
    s16 x2 = gSaveBlock1Ptr->posX + MAP_OFFSET_W + 2;
    s16 y = gSaveBlock1Ptr->posY - 2;
    s16 y2 = gSaveBlock1Ptr->posY + MAP_OFFSET_H;

    for (i = 0; i < sRotatingGate_PuzzleCount; i++)
    {
        s16 x3 = sRotatingGate_PuzzleConfig[i].x + MAP_OFFSET;
        s16 y3 = sRotatingGate_PuzzleConfig[i].y + MAP_OFFSET;

        if (y <= y3 && y2 >= y3 && x <= x3 && x2 >= x3
         && sRotatingGate_GateSpriteIds[i] == MAX_SPRITES)
        {
            sRotatingGate_GateSpriteIds[i] = RotatingGate_CreateGate(i, deltaX, deltaY);
        }
    }
}

u8 RotatingGate_CreateGate(u8 gateId, s16 deltaX, s16 deltaY)
{
    struct Sprite *sprite;
    struct SpriteTemplate template;
    u8 spriteId;
    s16 x, y;
    const struct RotatingGatePuzzleJP *gate = &sRotatingGate_PuzzleConfig[gateId];

    if (gate->shape == GATE_SHAPE_L1 || gate->shape == GATE_SHAPE_T1)
        template = gRotatingGateSpriteTemplate_32x32;
    else
        template = gRotatingGateSpriteTemplate_64x64;

    template.tileTag = gate->shape + ROTATING_GATE_TILE_TAG;

    spriteId = CreateSprite(&template, 0, 0, 0x94);
    if (spriteId == MAX_SPRITES)
        return MAX_SPRITES;

    x = gate->x + MAP_OFFSET;
    y = gate->y + MAP_OFFSET;

    sprite = &gSprites[spriteId];
    sprite->data[0] = gateId;
    sprite->coordOffsetEnabled = 1;

    GetMapCoordsFromSpritePos(x + deltaX, y + deltaY, &sprite->x, &sprite->y);
    RotatingGate_HideGatesOutsideViewport(sprite);
    StartSpriteAffineAnim(sprite, RotatingGate_GetGateOrientation(gateId));

    return spriteId;
}

void SpriteCallback_RotatingGate(struct Sprite *sprite)
{
    u8 affineAnimation;
    u8 rotationDirection = sprite->data[1];
    u8 orientation = sprite->data[2];

    RotatingGate_HideGatesOutsideViewport(sprite);

    if (rotationDirection == ROTATE_ANTICLOCKWISE)
    {
        affineAnimation = orientation + 4;
        if (GetPlayerSpeed() != PLAYER_SPEED_NORMAL)
            affineAnimation += 8;
        PlaySE(SE_ROTATING_GATE);
        StartSpriteAffineAnim(sprite, affineAnimation);
    }
    else if (rotationDirection == ROTATE_CLOCKWISE)
    {
        affineAnimation = orientation + 8;
        if (GetPlayerSpeed() != PLAYER_SPEED_NORMAL)
            affineAnimation += 8;
        PlaySE(SE_ROTATING_GATE);
        StartSpriteAffineAnim(sprite, affineAnimation);
    }

    sprite->data[1] = ROTATE_NONE;
}

void RotatingGate_HideGatesOutsideViewport(struct Sprite *sprite)
{
    u16 x, y;
    s16 x2, y2;

    sprite->invisible = FALSE;
    x = sprite->x + sprite->x2 + sprite->centerToCornerVecX + gSpriteCoordOffsetX;
    y = sprite->y + sprite->y2 + sprite->centerToCornerVecY + gSpriteCoordOffsetY;

    x2 = x + 64;
    y2 = y + 64;

    if ((s16)x > DISPLAY_WIDTH + 16 - 1 || x2 < -16)
        sprite->invisible = TRUE;

    if ((s16)y > DISPLAY_HEIGHT + 16 - 1 || y2 < -16)
        sprite->invisible = TRUE;
}

void LoadRotatingGatePics(void)
{
    LoadSpriteSheets(gRotatingGateSpriteSheets);
}

void RotatingGate_DestroyGatesOutsideViewport(void)
{
    s32 i;
    s16 x = gSaveBlock1Ptr->posX - 2;
    s16 x2 = gSaveBlock1Ptr->posX + MAP_OFFSET_W + 2;
    s16 y = gSaveBlock1Ptr->posY - 2;
    s16 y2 = gSaveBlock1Ptr->posY + MAP_OFFSET_H;

    for (i = 0; i < sRotatingGate_PuzzleCount; i++)
    {
        s16 xGate = sRotatingGate_PuzzleConfig[i].x + MAP_OFFSET;
        s16 yGate = sRotatingGate_PuzzleConfig[i].y + MAP_OFFSET;

        if (sRotatingGate_GateSpriteIds[i] == MAX_SPRITES)
            continue;

        if (xGate < x || xGate > x2 || yGate < y || yGate > y2)
        {
            struct Sprite *sprite = &gSprites[sRotatingGate_GateSpriteIds[i]];
            FreeSpriteOamMatrix(sprite);
            DestroySprite(sprite);
            sRotatingGate_GateSpriteIds[i] = MAX_SPRITES;
        }
    }
}

s32 RotatingGate_CanRotate(u8 gateId, s32 rotationDirection)
{
    const struct Coords8JP *armPos;
    u8 orientation;
    s16 x, y;
    u8 shape;
    s32 i, j;

    if (rotationDirection == ROTATE_ANTICLOCKWISE)
        armPos = gFortreeGymRotatingGateCollisionOffsets;
    else if (rotationDirection == ROTATE_CLOCKWISE)
        armPos = gTrickHousePuzzle6RotatingGateCollisionOffsets;
    else
        return FALSE;

    orientation = RotatingGate_GetGateOrientation(gateId);
    shape = sRotatingGate_PuzzleConfig[gateId].shape;
    x = sRotatingGate_PuzzleConfig[gateId].x + MAP_OFFSET;
    y = sRotatingGate_PuzzleConfig[gateId].y + MAP_OFFSET;

    for (i = GATE_ARM_NORTH; i <= GATE_ARM_WEST; i++)
    {
        for (j = 0; j < GATE_ARM_MAX_LENGTH; j++)
        {
            u8 armIndex = 2 * ((orientation + i) % 4) + j;

            if (gRotatingGateArmLayoutTable[shape][2 * i + j])
            {
                if (MapGridIsImpassableAt(x + armPos[armIndex].x,
                                          y + armPos[armIndex].y) == 1)
                    return FALSE;
            }
        }
    }

    return TRUE;
}

s32 RotatingGate_HasArm(u8 gateId, u8 armInfo)
{
    s32 arm = armInfo / 2;
    s32 isLongArm = armInfo % 2;
    s8 armOrientation = (arm - RotatingGate_GetGateOrientation(gateId) + 4) % 4;
    s32 shape = sRotatingGate_PuzzleConfig[gateId].shape;

    return gRotatingGateArmLayoutTable[shape][armOrientation * 2 + isLongArm];
}

void RotatingGate_TriggerRotationAnimation(u8 gateId, s32 rotationDirection)
{
    if (sRotatingGate_GateSpriteIds[gateId] != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[sRotatingGate_GateSpriteIds[gateId]];
        sprite->data[1] = rotationDirection;
        sprite->data[2] = RotatingGate_GetGateOrientation(gateId);
    }
}

u8 RotatingGate_GetRotationInfo(u8 direction, s16 x, s16 y)
{
    const u8 *ptr;

    if (direction == DIR_NORTH)
        ptr = gRotatingGateRotationInfo_GateType2;
    else if (direction == DIR_SOUTH)
        ptr = gRotatingGateRotationInfo_GateType1;
    else if (direction == DIR_WEST)
        ptr = gRotatingGateRotationInfo_GateType3;
    else if (direction == DIR_EAST)
        ptr = gRotatingGateRotationInfo_GateType4;
    else
        return GATE_ROT_NONE;

    return ptr[y * 4 + x];
}

void RotatingGate_InitPuzzle(void)
{
    if (GetCurrentMapRotatingGatePuzzleType())
    {
        RotatingGate_LoadPuzzleConfig();
        RotatingGate_ResetAllGateOrientations();
    }
}

void RotatingGatePuzzleCameraUpdate(s16 deltaX, s16 deltaY)
{
    if (GetCurrentMapRotatingGatePuzzleType())
    {
        RotatingGate_CreateGatesWithinViewport(deltaX, deltaY);
        RotatingGate_DestroyGatesOutsideViewport();
    }
}

void RotatingGate_InitPuzzleAndGraphics(void)
{
    if (GetCurrentMapRotatingGatePuzzleType())
    {
        LoadRotatingGatePics();
        RotatingGate_LoadPuzzleConfig();
        RotatingGate_CreateGatesWithinViewport(0, 0);
    }
}

bool32 CheckForRotatingGatePuzzleCollision(u8 direction, s16 x, s16 y)
{
    s32 i;

    if (!GetCurrentMapRotatingGatePuzzleType())
        return FALSE;

    for (i = 0; i < sRotatingGate_PuzzleCount; i++)
    {
        s16 gateX = sRotatingGate_PuzzleConfig[i].x + MAP_OFFSET;
        s16 gateY = sRotatingGate_PuzzleConfig[i].y + MAP_OFFSET;

        if (gateX - 2 <= x && x <= gateX + 1
         && gateY - 2 <= y && y <= gateY + 1)
        {
            s16 centerX = x - gateX + 2;
            s16 centerY = y - gateY + 2;
            u8 rotationInfo = RotatingGate_GetRotationInfo(direction, centerX, centerY);

            if (rotationInfo != GATE_ROT_NONE)
            {
                u8 rotationDirection = (rotationInfo & 0xF0) >> 4;
                u8 armInfo = rotationInfo & 0x0F;

                if (RotatingGate_HasArm(i, armInfo))
                {
                    if (RotatingGate_CanRotate(i, rotationDirection))
                    {
                        RotatingGate_TriggerRotationAnimation(i, rotationDirection);
                        RotatingGate_RotateInDirection(i, rotationDirection);
                        return FALSE;
                    }

                    return TRUE;
                }
            }
        }
    }

    return FALSE;
}

bool32 CheckForRotatingGatePuzzleCollisionWithoutAnimation(u8 direction, s16 x, s16 y)
{
    s32 i;

    if (!GetCurrentMapRotatingGatePuzzleType())
        return FALSE;

    for (i = 0; i < sRotatingGate_PuzzleCount; i++)
    {
        s16 gateX = sRotatingGate_PuzzleConfig[i].x + MAP_OFFSET;
        s16 gateY = sRotatingGate_PuzzleConfig[i].y + MAP_OFFSET;

        if (gateX - 2 <= x && x <= gateX + 1
         && gateY - 2 <= y && y <= gateY + 1)
        {
            s16 centerX = x - gateX + 2;
            s16 centerY = y - gateY + 2;
            u8 rotationInfo = RotatingGate_GetRotationInfo(direction, centerX, centerY);

            if (rotationInfo != GATE_ROT_NONE)
            {
                u8 rotationDirection = (rotationInfo & 0xF0) >> 4;
                u8 armInfo = rotationInfo & 0x0F;

                if (RotatingGate_HasArm(i, armInfo))
                {
                    if (!RotatingGate_CanRotate(i, rotationDirection))
                        return TRUE;
                }
            }
        }
    }

    return FALSE;
}
