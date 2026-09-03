// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0  // 偽
#define TRUE 1  // 真
#define DISPLAY_WIDTH 240  // 表示幅
#define DISPLAY_HEIGHT 160  // 表示高さ

// 可視性用スプライト構造体
struct VisibilitySprite
{
    u8 filler00[0x20];  // フィラー
    s16 x;  // X座標
    s16 y;  // Y座標
    s16 x2;  // X座標2
    s16 y2;  // Y座標2
    s8 centerToCornerVecX;  // 中心から角へのベクトルX
    s8 centerToCornerVecY;  // 中心から角へのベクトルY
    u8 filler2A[4];  // フィラー
    s16 data[8];  // データ

    u16 inUse:1;  // 使用中
    u16 coordOffsetEnabled:1;  // 座標オフセット有効
    u16 invisible:1;  // 不可視
    u16 flags_3:1;  // フラグ3
    u16 flags_4:1;  // フラグ4
    u16 flags_5:1;  // フラグ5
    u16 flags_6:1;  // フラグ6
    u16 flags_7:1;  // フラグ7

    u16 hFlip:1;  // 水平反転
    u16 vFlip:1;  // 垂直反転
    u16 animBeginning:1;  // アニメーション開始
    u16 affineAnimBeginning:1;  // アフィンアニメーション開始
    u16 animEnded:1;  // アニメーション終了
    u16 affineAnimEnded:1;  // アフィンアニメーション終了
    u16 usingSheet:1;  // シート使用中
    u16 anchored:1;  // アンカー

    u16 sheetTileStart;  // シートタイル開始
    u8 subspriteTableNum:6;  // サブスプライトテーブル番号
    u8 subspriteMode:2;  // サブスプライトモード
    u8 subpriority;  // サブプライオリティ
};

extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

// 仮想オブジェクトアニメーションを更新
extern void VirtualObject_UpdateAnim(struct VisibilitySprite *sprite);
// Z座標別オブジェクトサブプライオリティを設定
extern void SetObjectSubpriorityByZCoord(u8 elevation, struct VisibilitySprite *sprite, u8 subpriority);

// イベントオブジェクトスプライト可視性を更新
void UpdateEventObjectSpriteVisibility(struct VisibilitySprite *sprite, bool8 invisible)
{
    u16 x, y;
    s16 x2, y2;

    sprite->invisible = invisible;

    if (sprite->coordOffsetEnabled)
    {
        x = sprite->x + sprite->x2 + sprite->centerToCornerVecX + gSpriteCoordOffsetX;
        y = sprite->y + sprite->y2 + sprite->centerToCornerVecY + gSpriteCoordOffsetY;
    }
    else
    {
        x = sprite->x + sprite->x2 + sprite->centerToCornerVecX;
        y = sprite->y + sprite->y2 + sprite->centerToCornerVecY;
    }

    x2 = x - (sprite->centerToCornerVecX >> 1);
    y2 = y - (sprite->centerToCornerVecY >> 1);

    if ((s16)x >= DISPLAY_WIDTH + 16 || x2 < -16)
        sprite->invisible = TRUE;
    if ((s16)y >= DISPLAY_HEIGHT + 16 || y2 < -16)
        sprite->invisible = TRUE;
}

// イベントオブジェクトスプライトサブプライオリティと可視性を更新
void UpdateEventObjectSpriteSubpriorityAndVisibility(struct VisibilitySprite *sprite)
{
    // 仮想オブジェクトアニメーションを更新
    VirtualObject_UpdateAnim(sprite);
    // Z座標別オブジェクトサブプライオリティを設定
    SetObjectSubpriorityByZCoord(sprite->data[1], sprite, 1);
    // イベントオブジェクトスプライト可視性を更新
    UpdateEventObjectSpriteVisibility(sprite, sprite->data[2]);
}
