typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define DISPLAY_WIDTH 240
#define DISPLAY_HEIGHT 160
#define MAP_OFFSET 7
#define FLDEFF_MOVE_DEOXYS_ROCK 0x42
#define MAX_TASKS 16
#define MAX_OBJECT_EVENTS 16
#define MAX_SPRITES 64

struct Coords16
{
    s16 x;
    s16 y;
};

struct Task
{
    u8 pad00[8];
    s16 data[16];
};

struct ObjectEvent
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 padding:4;
    u8 spriteId;
    u8 pad05[0x0B];
    struct Coords16 currentCoords;
    u8 pad14[0x10];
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

struct Sprite
{
    struct OamData oam;
    u8 pad08[0x18];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E[6];
};

typedef void (*TaskFunc)(u8);

extern s32 gFieldEffectArguments[8];
extern struct ObjectEvent gObjectEvents[MAX_OBJECT_EVENTS];
extern struct Sprite gSprites[MAX_SPRITES];
extern struct Task gTasks[MAX_TASKS];

extern void DestroySprite(struct Sprite *sprite);
extern bool8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern void ShiftEventObjectCoords(struct ObjectEvent *objectEvent, s16 x, s16 y);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void ShiftStillEventObjectCoords(struct ObjectEvent *objectEvent);
extern void FieldEffectActiveListRemove(u8 id);
extern void DestroyTask(u8 taskId);

void Task_MoveDeoxysRock(u8 taskId);

void SpriteCB_DeoxysRockFragment(struct Sprite *sprite)
{
    switch (sprite->data[0])
    {
    case 0:
        sprite->x -= 16;
        sprite->y -= 12;
        break;
    case 1:
        sprite->x += 16;
        sprite->y -= 12;
        break;
    case 2:
        sprite->x -= 16;
        sprite->y += 12;
        break;
    case 3:
        sprite->x += 16;
        sprite->y += 12;
        break;
    }

    if (sprite->x < -4 || sprite->x > DISPLAY_WIDTH + 4 || sprite->y < -4 || sprite->y > DISPLAY_HEIGHT + 4)
        DestroySprite(sprite);
}

#define tState      data[0]
#define tSpriteId   data[1]
#define tTargetX    data[2]
#define tTargetY    data[3]
#define tCurX       data[4]
#define tCurY       data[5]
#define tVelocityX  data[6]
#define tVelocityY  data[7]
#define tMoveSteps  data[8]
#define tObjEventId data[9]

bool8 FldEff_MoveDeoxysRock(struct Sprite *sprite)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(gFieldEffectArguments[0], gFieldEffectArguments[1], gFieldEffectArguments[2], &objectEventId))
    {
        struct ObjectEvent *object;
        int xPos, yPos;
        u8 taskId;

        object = &gObjectEvents[objectEventId];
        xPos = object->currentCoords.x - MAP_OFFSET;
        yPos = object->currentCoords.y - MAP_OFFSET;
        xPos = (gFieldEffectArguments[3] - xPos) * 16;
        yPos = (gFieldEffectArguments[4] - yPos) * 16;
        ShiftEventObjectCoords(object, gFieldEffectArguments[3] + MAP_OFFSET, gFieldEffectArguments[4] + MAP_OFFSET);
        taskId = CreateTask(Task_MoveDeoxysRock, 80);
        gTasks[taskId].tSpriteId = object->spriteId;
        gTasks[taskId].tTargetX = gSprites[object->spriteId].x + xPos;
        gTasks[taskId].tTargetY = gSprites[object->spriteId].y + yPos;
        gTasks[taskId].tMoveSteps = gFieldEffectArguments[5];
        gTasks[taskId].tObjEventId = objectEventId;
    }

    return FALSE;
}


void Task_MoveDeoxysRock(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    struct Sprite *sprite = &gSprites[tSpriteId];

    switch (tState)
    {
    case 0:
        tCurX = sprite->x << 4;
        tCurY = sprite->y << 4;
        tVelocityX = (tTargetX * 16 - tCurX) / tMoveSteps;
        tVelocityY = (tTargetY * 16 - tCurY) / tMoveSteps;
        tState++;
    case 1:
        if (tMoveSteps != 0)
        {
            tMoveSteps--;
            tCurX += tVelocityX;
            tCurY += tVelocityY;
            sprite->x = tCurX >> 4;
            sprite->y = tCurY >> 4;
        }
        else
        {
            struct ObjectEvent *object = &gObjectEvents[tObjEventId];

            sprite->x = tTargetX;
            sprite->y = tTargetY;
            ShiftStillEventObjectCoords(object);
            object->triggerGroundEffectsOnStop = TRUE;
            FieldEffectActiveListRemove(FLDEFF_MOVE_DEOXYS_ROCK);
            DestroyTask(taskId);
        }
        break;
    }
}

