// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1

// 移動スプライト構造体
struct MovementSprite
{
    u8 filler00[0x2A];            // フィラー
    u8 animNum;                   // アニメーション番号
    u8 animCmdIndex;              // アニメーションコマンドインデックス
    u8 animDelayCounter:6;        // アニメーション遅延カウンター
    u8 animPaused:1;              // アニメーション一時停止
    u8 affineAnimPaused:1;        // アフィンアニメーション一時停止
    u8 animLoopCounter;           // アニメーションループカウンター
    s16 data[8];                  // データ配列

    u16 inUse:1;                  // 使用中
    u16 coordOffsetEnabled:1;     // 座標オフセット有効
    u16 invisible:1;              // 不可視
    u16 flags_3:1;                // フラグ3
    u16 flags_4:1;                // フラグ4
    u16 flags_5:1;                // フラグ5
    u16 flags_6:1;                // フラグ6
    u16 flags_7:1;                // フラグ7

    u16 hFlip:1;                  // 水平反転
    u16 vFlip:1;                  // 垂直反転
    u16 animBeginning:1;          // アニメーション開始
    u16 affineAnimBeginning:1;    // アフィンアニメーション開始
    u16 animEnded:1;              // アニメーション終了
    u16 affineAnimEnded:1;        // アフィンアニメーション終了
    u16 usingSheet:1;             // シート使用中
    u16 anchored:1;               // アンカー

    u16 sheetTileStart;           // シートタイル開始
    u8 subspriteTableNum:6;       // サブスプライトテーブル番号
    u8 subspriteMode:2;           // サブスプライトモード
    u8 subpriority;               // サブプライオリティ
};

// 外部関数宣言
extern void SeekSpriteAnim(struct MovementSprite *sprite, u8 animCmdIndex);

// 移動遅延を設定する
void SetMovementDelay(struct MovementSprite *sprite, s16 timer)
{
    sprite->data[3] = timer;
}

// 移動遅延を待つ
bool8 WaitForMovementDelay(struct MovementSprite *sprite)
{
    if (--sprite->data[3] == 0)
        return TRUE;
    else
        return FALSE;
}

// スプライトアニメーションを設定して開始する
void SetAndStartSpriteAnim(struct MovementSprite *sprite, u8 animNum, u8 animCmdIndex)
{
    sprite->animNum = animNum;
    sprite->animPaused = FALSE;
    SeekSpriteAnim(sprite, animCmdIndex);
}

// スプライトアニメーションが終了したかどうかを確認する
bool8 SpriteAnimEnded(struct MovementSprite *sprite)
{
    if (sprite->animEnded)
        return TRUE;
    else
        return FALSE;
}
