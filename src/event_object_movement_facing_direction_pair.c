// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gFacingDirectionPairOffsets[4][4];

// 向き方向ペアオフセット計算
u8 zffu_offset_calc(u8 state, u8 direction)
{
    return gFacingDirectionPairOffsets[state - 1][direction - 1];
}
