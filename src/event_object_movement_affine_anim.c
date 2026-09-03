// 基本型定義
typedef unsigned char u8;

// アフィンアニメーションOAM構造体
struct AffineAnimOam
{
    u8 y;            // Y座標

    u8 affineMode:2;  // アフィンモード
    u8 objMode:2;     // オブジェクトモード
    u8 mosaic:1;      // モザイク
    u8 bpp:1;         // BPP
    u8 shape:2;       // 形状

    u8 xLow;         // X座標下位

    u8 xHigh:1;      // X座標上位
    u8 matrixNum:5;  // マトリックス番号
    u8 size:2;       // サイズ

    u8 filler[4];    // フィラー
};

// アフィンアニメーションスプライト構造体
struct AffineAnimSprite
{
    struct AffineAnimOam oam;   // OAM
    u8 filler08[0x24];          // フィラー

    u8 filler2C:7;              // フィラー
    u8 affineAnimPaused:1;     // アフィンアニメーション一時停止

    u8 filler2D[0x15];         // フィラー

    u8 filler42:6;             // フィラー
    u8 subspriteMode:2;        // サブスプライトモード
};

// 外部関数宣言
extern void InitSpriteAffineAnim(struct AffineAnimSprite *sprite);
extern void FreeOamMatrix(u8 matrixNum);
extern void CalcCenterToCornerVec(
    struct AffineAnimSprite *sprite,
    u8 shape,
    u8 size,
    u8 affineMode);

// アフィンアニメーション初期化ステップ0
u8 MovementAction_InitAffineAnim_Step0(
    void *object,
    struct AffineAnimSprite *sprite)
{
    sprite->oam.affineMode = 3;
    InitSpriteAffineAnim(sprite);
    sprite->affineAnimPaused = 1;
    sprite->subspriteMode = 0;
    return 1;
}

// アフィンアニメーションクリアステップ0
u8 MovementAction_ClearAffineAnim_Step0(
    void *object,
    struct AffineAnimSprite *sprite)
{
    FreeOamMatrix(sprite->oam.matrixNum);
    sprite->oam.affineMode = 0;
    CalcCenterToCornerVec(
        sprite,
        sprite->oam.shape,
        sprite->oam.size,
        sprite->oam.affineMode);
    return 1;
}
