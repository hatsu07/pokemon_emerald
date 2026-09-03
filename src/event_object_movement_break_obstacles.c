// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 障害物破壊オブジェクト構造体
struct BreakObstacleObject
{
    u8 flags0;  // フラグ0
    u8 flags1;  // フラグ1
};

// 障害物破壊スプライト構造体
struct BreakObstacleSprite
{
    u8 filler[0x32];       // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 外部関数宣言
extern void SetAndStartSpriteAnim(
    struct BreakObstacleSprite *sprite,
    u8 animNum,
    u8 animCmdIndex);
extern u8 SpriteAnimEnded(struct BreakObstacleSprite *sprite);
extern void SetMovementDelay(struct BreakObstacleSprite *sprite, u8 delay);
extern u8 WaitForMovementDelay(struct BreakObstacleSprite *sprite);

// いわくだき破壊ステップ0
u8 MovementAction_RockSmashBreak_Step0(
    struct BreakObstacleObject *object,
    struct BreakObstacleSprite *sprite)
{
    SetAndStartSpriteAnim(sprite, 1, 0);
    sprite->movementActionId = 1;
    return 0;
}

// いわくだき破壊ステップ1
u8 MovementAction_RockSmashBreak_Step1(
    struct BreakObstacleObject *object,
    struct BreakObstacleSprite *sprite)
{
    if (SpriteAnimEnded(sprite))
    {
        SetMovementDelay(sprite, 0x20);
        sprite->movementActionId = 2;
    }
    return 0;
}

// いわくだき破壊ステップ2
u8 MovementAction_RockSmashBreak_Step2(
    struct BreakObstacleObject *object,
    struct BreakObstacleSprite *sprite)
{
    register u32 mask asm("r0");
    register u32 invisible asm("r1");
    register u32 flags asm("r2");

    flags = object->flags1;
    invisible = flags;
    invisible <<= 26;
    invisible >>= 31;
    mask = 1;
    invisible ^= mask;
    invisible <<= 5;
    mask -= 0x22;
    mask &= flags;
    mask |= invisible;
    object->flags1 = mask;

    if (WaitForMovementDelay(sprite))
    {
        object->flags1 |= 0x20;
        sprite->movementActionId = 3;
    }
    return 0;
}

// きりもみ伐採ステップ0
u8 MovementAction_CutTree_Step0(
    struct BreakObstacleObject *object,
    struct BreakObstacleSprite *sprite)
{
    SetAndStartSpriteAnim(sprite, 1, 0);
    sprite->movementActionId = 1;
    return 0;
}

// きりもみ伐採ステップ1
u8 MovementAction_CutTree_Step1(
    struct BreakObstacleObject *object,
    struct BreakObstacleSprite *sprite)
{
    if (SpriteAnimEnded(sprite))
    {
        SetMovementDelay(sprite, 0x20);
        sprite->movementActionId = 2;
    }
    return 0;
}

// きりもみ伐採ステップ2
u8 MovementAction_CutTree_Step2(
    struct BreakObstacleObject *object,
    struct BreakObstacleSprite *sprite)
{
    register u32 mask asm("r0");
    register u32 invisible asm("r1");
    register u32 flags asm("r2");

    flags = object->flags1;
    invisible = flags;
    invisible <<= 26;
    invisible >>= 31;
    mask = 1;
    invisible ^= mask;
    invisible <<= 5;
    mask -= 0x22;
    mask &= flags;
    mask |= invisible;
    object->flags1 = mask;

    if (WaitForMovementDelay(sprite))
    {
        object->flags1 |= 0x20;
        sprite->movementActionId = 3;
    }
    return 0;
}
