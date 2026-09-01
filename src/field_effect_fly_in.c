typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0
#define MAX_TASKS 16
#define MAX_OBJECT_EVENTS 16
#define MAX_SPRITES 64

#define PLAYER_AVATAR_FLAG_ON_FOOT 1
#define PLAYER_AVATAR_FLAG_SURFING 8
#define PLAYER_AVATAR_STATE_NORMAL 0
#define PLAYER_AVATAR_STATE_SURFING 3

#define FLDEFF_FLY_IN 0x20

#define BOB_NONE 0
#define BOB_PLAYER_AND_MON 1

#define DIR_SOUTH 1
#define DIR_WEST 3
#define MOVEMENT_ACTION_START_ANIM_IN_DIRECTION 0x39
#define PLAYER_SPRITE_ANIM_SURF 0x16

#define ST_OAM_AFFINE_OFF 0
#define ST_OAM_AFFINE_DOUBLE 3

struct Task
{
    u8 pad00[8];
    s16 data[16];
};

#define tState        data[0]
#define tBirdSpriteId data[1]
#define tTimer        data[2]
#define tAvatarFlags  data[15]

struct PlayerAvatar
{
    u8 flags;
    u8 pad01[3];
    u8 spriteId;
    u8 objectEventId;
    u8 preventStep;
};

struct Coords16
{
    s16 x;
    s16 y;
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
    u8 pad14[6];
    u8 fieldEffectSpriteId;
    u8 pad1B[9];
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
typedef void (*SpriteCallback)(struct Sprite *);

struct Sprite
{
    struct OamData oam;
    u8 pad08[8];
    const void *const *affineAnims;
    u8 pad14[8];
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];
    u8 flag0:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 flag3:1;
    u8 flag4:1;
    u8 flag5:1;
    u8 flag6:1;
    u8 flag7:1;
    u8 pad3F[5];
};

#define sState          data[0]
#define sAngle          data[1]
#define sAngleDelta     data[2]
#define sAccum          data[3]
#define sAccel          data[4]
#define sPlayerSpriteId data[6]
#define sAnimCompleted  data[7]

typedef void (*TaskFunc)(u8);
typedef void (*FlyInFieldEffectFunc)(struct Task *);

extern struct Task gTasks[MAX_TASKS];
extern struct PlayerAvatar gPlayerAvatar;
extern struct ObjectEvent gObjectEvents[MAX_OBJECT_EVENTS];
extern struct Sprite gSprites[MAX_SPRITES];

extern u8 CreateTask(TaskFunc func, u8 priority);
extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *);
extern bool8 MovementAction_AcroEndWheelieFaceLeft_Step0(struct ObjectEvent *);
extern void SetPlayerAvatarStateMask(u8 flags);
extern void SetSurfBlob_BobState(u8 spriteId, u8 state);
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8 state);
extern void EventObjectSetGraphicsId(struct ObjectEvent *, u8 graphicsId);
extern void CameraObjectReset2(void);
extern void EventObjectTurn(struct ObjectEvent *, u8 direction);
extern void StartSpriteAnim(struct Sprite *, u8 animNum);
extern void SetPlayerAvatarFieldMove(void);
extern void EventObjectSetHeldMovement(struct ObjectEvent *, u8 movementActionId);
extern void MoveEventObjectToMapCoords(struct ObjectEvent *, s16 x, s16 y);
extern void FieldEffectActiveListRemove(u8 id);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void DestroyTask(u8 taskId);
extern void DestroySprite(struct Sprite *);
extern void InitSpriteAffineAnim(struct Sprite *);
extern void StartSpriteAffineAnim(struct Sprite *, u8 animNum);
extern s16 Cos(s16 angle, s16 amplitude);
extern s16 Sin(s16 angle, s16 amplitude);
extern void FreeOamMatrix(u8 matrixNum);
extern void *memcpy(void *dst, const void *src, unsigned long size);

extern u8 CreateFlyBirdSprite(void);
extern u8 GetFlyBirdAnimCompleted(u8 spriteId);
extern void StartFlyBirdSwoopDown(u8 spriteId);
extern void SetFlyBirdPlayerSpriteId(u8 birdSpriteId, u8 playerSpriteId);

#define ObjectEventIsMovementOverridden EventObjectIsMovementOverridden
#define ObjectEventClearHeldMovementIfFinished MovementAction_AcroEndWheelieFaceLeft_Step0
#define ObjectEventSetGraphicsId EventObjectSetGraphicsId
#define ObjectEventSetHeldMovement EventObjectSetHeldMovement
#define MoveObjectEventToMapCoords MoveEventObjectToMapCoords

extern FlyInFieldEffectFunc const sFlyInFieldEffectFuncs[7];
extern const void *const sAffineAnims_FlyBird[2];
extern const s16 sFlyInJumpYOffsets[18];

void SpriteCB_FlyBirdReturnToBall(struct Sprite *sprite);
void StartFlyBirdReturnToBall(u8 spriteId);
void Task_FlyIn(u8 taskId);
void FlyInFieldEffect_BirdSwoopDown(struct Task *task);
void FlyInFieldEffect_FlyInWithBird(struct Task *task);
void FlyInFieldEffect_JumpOffBird(struct Task *task);
void FlyInFieldEffect_FieldMovePose(struct Task *task);
void FlyInFieldEffect_BirdReturnToBall(struct Task *task);
void FlyInFieldEffect_WaitBirdReturn(struct Task *task);
void FlyInFieldEffect_End(struct Task *task);

void SpriteCB_FlyBirdReturnToBall(struct Sprite *sprite)
{
    if (sprite->sAnimCompleted == FALSE)
    {
        if (sprite->sState == 0)
        {
            sprite->oam.affineMode = ST_OAM_AFFINE_DOUBLE;
            sprite->affineAnims = sAffineAnims_FlyBird;
            InitSpriteAffineAnim(sprite);
            StartSpriteAffineAnim(sprite, 1);
            sprite->x = 0x5E;
            sprite->y = -0x20;
            sprite->sState++;
            sprite->sAngle = 0xF0;
            sprite->sAngleDelta = 0x800;
            sprite->sAccel = 0x80;
        }

        sprite->sAngle += sprite->sAngleDelta >> 8;
        sprite->sAccum += sprite->sAngleDelta >> 8;
        sprite->sAngle &= 0xFF;
        sprite->x2 = Cos(sprite->sAngle, 0x20);
        sprite->y2 = Sin(sprite->sAngle, 0x78);

        if (sprite->sAngleDelta > 0x100)
            sprite->sAngleDelta -= sprite->sAccel;

        if (sprite->sAccel < 0x100)
            sprite->sAccel += 24;

        if (sprite->sAngleDelta < 0x100)
            sprite->sAngleDelta = 0x100;

        if (sprite->sAccum >= 60)
        {
            sprite->sAnimCompleted++;
            sprite->oam.affineMode = ST_OAM_AFFINE_OFF;
            FreeOamMatrix(sprite->oam.matrixNum);
            sprite->invisible = TRUE;
        }
    }
}

void StartFlyBirdReturnToBall(u8 spriteId)
{
    StartFlyBirdSwoopDown(spriteId);
    gSprites[spriteId].callback = SpriteCB_FlyBirdReturnToBall;
}

u8 FldEff_FlyIn(void)
{
    CreateTask(Task_FlyIn, 254);
    return FALSE;
}

void Task_FlyIn(u8 taskId)
{
    sFlyInFieldEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void FlyInFieldEffect_BirdSwoopDown(struct Task *task)
{
    struct ObjectEvent *objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];

    if (!ObjectEventIsMovementOverridden(objectEvent) || ObjectEventClearHeldMovementIfFinished(objectEvent))
    {
        task->tState++;
        task->tTimer = 17;
        task->tAvatarFlags = gPlayerAvatar.flags;
        gPlayerAvatar.preventStep = TRUE;
        SetPlayerAvatarStateMask(PLAYER_AVATAR_FLAG_ON_FOOT);

        if (task->tAvatarFlags & PLAYER_AVATAR_FLAG_SURFING)
            SetSurfBlob_BobState(objectEvent->fieldEffectSpriteId, BOB_NONE);

        ObjectEventSetGraphicsId(objectEvent, GetPlayerAvatarGraphicsIdByStateId(PLAYER_AVATAR_STATE_SURFING));
        CameraObjectReset2();
        EventObjectTurn(objectEvent, DIR_WEST);
        StartSpriteAnim(&gSprites[objectEvent->spriteId], PLAYER_SPRITE_ANIM_SURF);
        objectEvent->invisible = FALSE;
        task->tBirdSpriteId = CreateFlyBirdSprite();
        StartFlyBirdSwoopDown(task->tBirdSpriteId);
        SetFlyBirdPlayerSpriteId(task->tBirdSpriteId, objectEvent->spriteId);
    }
}

void FlyInFieldEffect_FlyInWithBird(struct Task *task)
{
    if (task->tTimer == 0 || (--task->tTimer) == 0)
    {
        struct ObjectEvent *objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
        struct Sprite *sprite = &gSprites[objectEvent->spriteId];

        SetFlyBirdPlayerSpriteId(task->tBirdSpriteId, MAX_SPRITES);
        sprite->x += sprite->x2;
        sprite->y += sprite->y2;
        sprite->x2 = 0;
        sprite->y2 = 0;
        task->tState++;
        task->tTimer = 0;
    }
}

void FlyInFieldEffect_JumpOffBird(struct Task *task)
{
    s16 yOffsets[18];
    struct Sprite *sprite;

    memcpy(yOffsets, sFlyInJumpYOffsets, sizeof(yOffsets));
    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->y2 = yOffsets[task->tTimer];

    if (++task->tTimer > 17)
        task->tState++;
}

void FlyInFieldEffect_FieldMovePose(struct Task *task)
{
    if (GetFlyBirdAnimCompleted(task->tBirdSpriteId))
    {
        struct ObjectEvent *objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
        struct Sprite *sprite = &gSprites[objectEvent->spriteId];

        objectEvent->inanimate = FALSE;
        MoveObjectEventToMapCoords(objectEvent, objectEvent->currentCoords.x, objectEvent->currentCoords.y);
        sprite->x2 = 0;
        sprite->y2 = 0;
        sprite->coordOffsetEnabled = TRUE;
        SetPlayerAvatarFieldMove();
        ObjectEventSetHeldMovement(objectEvent, MOVEMENT_ACTION_START_ANIM_IN_DIRECTION);
        task->tState++;
    }
}

void FlyInFieldEffect_BirdReturnToBall(struct Task *task)
{
    if (ObjectEventClearHeldMovementIfFinished(&gObjectEvents[gPlayerAvatar.objectEventId]))
    {
        task->tState++;
        StartFlyBirdReturnToBall(task->tBirdSpriteId);
    }
}

void FlyInFieldEffect_WaitBirdReturn(struct Task *task)
{
    if (GetFlyBirdAnimCompleted(task->tBirdSpriteId))
    {
        DestroySprite(&gSprites[task->tBirdSpriteId]);
        task->tState++;
        task->tBirdSpriteId = 16;
    }
}

void FlyInFieldEffect_End(struct Task *task)
{
    u8 state;

    if (--task->tBirdSpriteId == 0)
    {
        struct ObjectEvent *objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];

        state = PLAYER_AVATAR_STATE_NORMAL;
        if (task->tAvatarFlags & PLAYER_AVATAR_FLAG_SURFING)
        {
            state = PLAYER_AVATAR_STATE_SURFING;
            SetSurfBlob_BobState(objectEvent->fieldEffectSpriteId, BOB_PLAYER_AND_MON);
        }

        ObjectEventSetGraphicsId(objectEvent, GetPlayerAvatarGraphicsIdByStateId(state));
        EventObjectTurn(objectEvent, DIR_SOUTH);
        gPlayerAvatar.flags = task->tAvatarFlags;
        gPlayerAvatar.preventStep = FALSE;
        FieldEffectActiveListRemove(FLDEFF_FLY_IN);
        DestroyTask(FindTaskIdByFunc(Task_FlyIn));
    }
}
