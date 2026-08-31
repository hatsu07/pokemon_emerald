typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

struct MovementSprite
{
    u8 filler00[0x2A];
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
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

extern void SeekSpriteAnim(struct MovementSprite *sprite, u8 animCmdIndex);

void SetMovementDelay(struct MovementSprite *sprite, s16 timer)
{
    sprite->data[3] = timer;
}

bool8 WaitForMovementDelay(struct MovementSprite *sprite)
{
    if (--sprite->data[3] == 0)
        return TRUE;
    else
        return FALSE;
}

void SetAndStartSpriteAnim(struct MovementSprite *sprite, u8 animNum, u8 animCmdIndex)
{
    sprite->animNum = animNum;
    sprite->animPaused = FALSE;
    SeekSpriteAnim(sprite, animCmdIndex);
}

bool8 SpriteAnimEnded(struct MovementSprite *sprite)
{
    if (sprite->animEnded)
        return TRUE;
    else
        return FALSE;
}
