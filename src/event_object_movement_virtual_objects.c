// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

// 定数定義
#define FALSE 0  // 偽
#define TRUE 1  // 真
#define NULL ((void *)0)  // NULLポインタ
#define MAX_SPRITES 64  // 最大スプライト数
#define SUBSPRITES_OFF 0  // サブスプライトオフ
#define SUBSPRITES_IGNORE_PRIORITY 2  // サブスプライト優先度無視

struct VirtualSprite;
// スプライトコールバック型定義
typedef void (*SpriteCallback)(struct VirtualSprite *);

// OAMデータ構造体
struct OamData
{
    u16 y:8;  // Y座標
    u16 affineMode:2;  // アフィンモード
    u16 objMode:2;  // オブジェクトモード
    u16 mosaic:1;  // モザイク
    u16 bpp:1;  // ビット深度
    u16 shape:2;  // 形状
    u16 x:9;  // X座標
    u16 matrixNum:5;  // マトリックス番号
    u16 size:2;  // サイズ
    u16 tileNum:10;  // タイル番号
    u16 priority:2;  // 優先度
    u16 paletteNum:4;  // パレット番号
    u16 affineParam;  // アフィンパラメータ
};

// 仮想スプライト構造体
struct VirtualSprite
{
    struct OamData oam;  // OAMデータ
    const void *anims;  // アニメーション
    const void *images;  // 画像
    const void *affineAnims;  // アフィンアニメーション
    const void *template;  // テンプレート
    const void *subspriteTables;  // サブスプライトテーブル
    SpriteCallback callback;  // コールバック
    s16 x;  // X座標
    s16 y;  // Y座標
    s16 x2;  // X座標2
    s16 y2;  // Y座標2
    s8 centerToCornerVecX;  // 中心から角へのベクトルX
    s8 centerToCornerVecY;  // 中心から角へのベクトルY
    u8 animNum;  // アニメーション番号
    u8 animCmdIndex;  // アニメーションコマンドインデックス
    u8 animDelayCounter:6;  // アニメーション遅延カウンター
    u8 animPaused:1;  // アニメーション一時停止
    u8 affineAnimPaused:1;  // アフィンアニメーション一時停止
    u8 animLoopCounter;  // アニメーションループカウンター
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

// 仮想オブジェクトグラフィック情報構造体
struct VirtualObjectGraphicsInfo
{
    u8 filler00[0x0C];  // フィラー
    u8 paletteSlot:4;  // パレットスロット
    u8 filler0C_hi:4;  // フィラー0C上位
    u8 filler0D[3];  // フィラー0D
    const struct OamData *oam;  // OAMデータ
    const void *subspriteTables;  // サブスプライトテーブル
    u32 filler18;  // フィラー18
    const void *images;  // 画像
};

extern struct VirtualSprite gSprites[MAX_SPRITES];
// イベントオブジェクトスプライトサブプライオリティと可視性を更新
extern void UpdateEventObjectSpriteSubpriorityAndVisibility(struct VirtualSprite *sprite);
// スプライトを破棄
extern void DestroySprite(struct VirtualSprite *sprite);
// 向きアニメーション番号を取得
extern u8 GetFaceDirectionAnimNum(u8 direction);
// スプライトアニメーションを開始
extern void StartSpriteAnim(struct VirtualSprite *sprite, u8 animNum);
// イベントオブジェクトグラフィック情報を取得
extern const struct VirtualObjectGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);
// サブスプライトテーブルを設定
extern void SetSubspriteTables(struct VirtualSprite *sprite, const void *subspriteTables);

// 仮想オブジェクトを破棄
void DestroyVirtualObjects(void)
{
    int i;
    for (i = 0; i < MAX_SPRITES; i++)
    {
        struct VirtualSprite *sprite = &gSprites[i];
        if (sprite->inUse
         && sprite->callback == UpdateEventObjectSpriteSubpriorityAndVisibility)
            // スプライトを破棄
            DestroySprite(sprite);
    }
}

// 仮想オブジェクトスプライトIDを取得
int GetVirtualObjectSpriteId(u8 virtualObjId)
{
    int i;
    for (i = 0; i < MAX_SPRITES; i++)
    {
        struct VirtualSprite *sprite = &gSprites[i];
        if (sprite->inUse
         && sprite->callback == UpdateEventObjectSpriteSubpriorityAndVisibility
         && (u8)sprite->data[0] == virtualObjId)
            return i;
    }
    return MAX_SPRITES;
}

// 仮想オブジェクトを回転
void TurnVirtualObject(u8 virtualObjId, u8 direction)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId != MAX_SPRITES)
        // スプライトアニメーションを開始
        StartSpriteAnim(&gSprites[spriteId], GetFaceDirectionAnimNum(direction));
}

// 仮想オブジェクトグラフィックを設定
void SetVirtualObjectGraphics(u8 virtualObjId, u8 graphicsId)
{
    int spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId != MAX_SPRITES)
    {
        struct VirtualSprite *sprite = &gSprites[spriteId];
        const struct VirtualObjectGraphicsInfo *graphicsInfo = GetEventObjectGraphicsInfo(graphicsId);
        u16 tileNum = sprite->oam.tileNum;

        sprite->oam = *graphicsInfo->oam;
        sprite->oam.tileNum = tileNum;
        sprite->oam.paletteNum = graphicsInfo->paletteSlot;
        sprite->images = graphicsInfo->images;

        if (graphicsInfo->subspriteTables == NULL)
        {
            sprite->subspriteTables = NULL;
            sprite->subspriteTableNum = 0;
            sprite->subspriteMode = SUBSPRITES_OFF;
        }
        else
        {
            // サブスプライトテーブルを設定
            SetSubspriteTables(sprite, graphicsInfo->subspriteTables);
            sprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
        }
        // スプライトアニメーションを開始
        StartSpriteAnim(sprite, 0);
    }
}

// 仮想オブジェクトの不可視性を設定
void SetVirtualObjectInvisibility(u8 virtualObjId, bool32 invisible)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId == MAX_SPRITES)
        return;
    if (invisible)
        gSprites[spriteId].data[2] = TRUE;
    else
        gSprites[spriteId].data[2] = FALSE;
}

// 仮想オブジェクトが不可視かどうかをチェック
bool32 IsVirtualObjectInvisible(u8 virtualObjId)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId == MAX_SPRITES)
        return FALSE;
    return (gSprites[spriteId].data[2] == TRUE);
}

// 仮想オブジェクトスプライトアニメーションを設定
void SetVirtualObjectSpriteAnim(u8 virtualObjId, u8 animNum)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].data[3] = animNum;
        gSprites[spriteId].data[4] = 0;
    }
}
