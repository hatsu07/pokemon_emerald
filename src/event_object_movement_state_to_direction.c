// 基本型定義
typedef unsigned char u8;

// 状態から方向への変換テーブル
extern const u8 gStateToDirectionTable[4][4];
// オフセット計算
extern u8 zffu_offset_calc(u8 state, u8 direction);

// 状態から方向へ変換
u8 state_to_direction(u8 state, u8 direction1, u8 direction2)
{
    if (direction1 == 0 || direction2 == 0 || direction1 > 4 || direction2 > 4)
        return 0;

    // オフセット計算
    direction2 = zffu_offset_calc(direction1, direction2);
    return gStateToDirectionTable[state - 1][direction2 - 1];
}
