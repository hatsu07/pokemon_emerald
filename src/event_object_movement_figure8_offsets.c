// 基本型定義
typedef signed char s8;
typedef signed short s16;

// 外部変数宣言
extern const s8 gMovementOffsetTable1[];
extern const s8 gMovementOffsetTable2[];

// 8の字Yオフセットを取得する
s16 GetFigure8YOffset(s16 index)
{
    return gMovementOffsetTable2[index];
}

// 8の字Xオフセットを取得する
s16 GetFigure8XOffset(s16 index)
{
    return gMovementOffsetTable1[index];
}
