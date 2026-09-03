// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gFaceDirectionAnimNumsByDirection[];
extern const u8 gMoveDirectionAnimNumsByDirection[];
extern const u8 gMoveDirectionFastAnimNumsByDirection[];
extern const u8 gMoveDirectionFasterAnimNumsByDirection[];
extern const u8 gMoveDirectionFastestAnimNumsByDirection[];
extern const u8 gJumpSpecialDirectionAnimNumsByDirection[];
extern const u8 gAcroWheelieDirectionAnimNumsByDirection[];
extern const u8 gAcroUnusedDirectionAnimNumsByDirection[];
extern const u8 gAcroEndWheelieDirectionAnimNumsByDirection[];
extern const u8 gAcroUnusedActionDirectionAnimNumsByDirection[];
extern const u8 gAcroWheeliePedalDirectionAnimNumsByDirection[];
extern const u8 gFishingDirectionAnimNumsByDirection[];
extern const u8 gFishingNoCatchDirectionAnimNumsByDirection[];
extern const u8 gFishingBiteDirectionAnimNumsByDirection[];
extern const u8 gRunningDirectionAnimNumsByDirection[];

// 向きアニメーション番号を取得する
u8 GetFaceDirectionAnimNum(u8 direction)
{
    return gFaceDirectionAnimNumsByDirection[direction];
}

// 移動アニメーション番号を取得する
u8 GetMoveDirectionAnimNum(u8 direction)
{
    return gMoveDirectionAnimNumsByDirection[direction];
}

// 移動（速）アニメーション番号を取得する
u8 GetMoveDirectionFastAnimNum(u8 direction)
{
    return gMoveDirectionFastAnimNumsByDirection[direction];
}

// 移動（より速）アニメーション番号を取得する
u8 GetMoveDirectionFasterAnimNum(u8 direction)
{
    return gMoveDirectionFasterAnimNumsByDirection[direction];
}

// 移動（最速）アニメーション番号を取得する
u8 GetMoveDirectionFastestAnimNum(u8 direction)
{
    return gMoveDirectionFastestAnimNumsByDirection[direction];
}

// ジャンプ特殊アニメーション番号を取得する
u8 GetJumpSpecialDirectionAnimNum(u8 direction)
{
    return gJumpSpecialDirectionAnimNumsByDirection[direction];
}

// アクロウィリーアニメーション番号を取得する
u8 GetAcroWheelieDirectionAnimNum(u8 direction)
{
    return gAcroWheelieDirectionAnimNumsByDirection[direction];
}

// アクロ未使用アニメーション番号を取得する
u8 GetAcroUnusedDirectionAnimNum(u8 direction)
{
    return gAcroUnusedDirectionAnimNumsByDirection[direction];
}

// アクロ終了ウィリーアニメーション番号を取得する
u8 GetAcroEndWheelieDirectionAnimNum(u8 direction)
{
    return gAcroEndWheelieDirectionAnimNumsByDirection[direction];
}

// アクロ未使用アクションアニメーション番号を取得する
u8 GetAcroUnusedActionDirectionAnimNum(u8 direction)
{
    return gAcroUnusedActionDirectionAnimNumsByDirection[direction];
}

// アクロウィリーペダルアニメーション番号を取得する
u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction)
{
    return gAcroWheeliePedalDirectionAnimNumsByDirection[direction];
}

// 釣りアニメーション番号を取得する
u8 GetFishingDirectionAnimNum(u8 direction)
{
    return gFishingDirectionAnimNumsByDirection[direction];
}

// 釣り（釣れない）アニメーション番号を取得する
u8 GetFishingNoCatchDirectionAnimNum(u8 direction)
{
    return gFishingNoCatchDirectionAnimNumsByDirection[direction];
}

// 釣り（ヒット）アニメーション番号を取得する
u8 GetFishingBiteDirectionAnimNum(u8 direction)
{
    return gFishingBiteDirectionAnimNumsByDirection[direction];
}

// 走行アニメーション番号を取得する
u8 GetRunningDirectionAnimNum(u8 direction)
{
    return gRunningDirectionAnimNumsByDirection[direction];
}
