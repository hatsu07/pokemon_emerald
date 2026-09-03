// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// ジャンプ2用イベントオブジェクトスタブ構造体
struct EventObjectJump2Stub
{
    u8 pad00[2];  // パディング
    u8 flag2_0:1;  // フラグ2_0
    u8 flag2_1:1;  // フラグ2_1
    u8 flag2_2:1;  // フラグ2_2
    u8 flag2_3:1;  // フラグ2_3
    u8 flag2_4:1;  // フラグ2_4
    u8 flag2_5:1;  // フラグ2_5
    u8 flag2_6:1;  // フラグ2_6
    u8 flag2_7:1;  // フラグ2_7
};

// ジャンプ2用スプライトスタブ構造体
struct SpriteJump2Stub
{
    u8 pad00[0x32];  // パディング
    s16 actionFuncId;  // アクション関数ID
};

// ジャンプアニメーションを実行
extern u8 DoJumpAnim(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite);

// 2マス右にジャンプ（ステップ1）
u8 MovementAction_Jump2Right_Step1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite)
{
    // ジャンプアニメーションを実行
    if (DoJumpAnim(eventObject, sprite))
    {
        eventObject->flag2_6 = 0;
        sprite->actionFuncId = 2;
        return 1;
    }
    return 0;
}
