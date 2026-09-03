// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// タイマーを更新する
u32 UpdateTimer(u16 *timer, u16 max)
{
    (*timer)++;
    if (*timer > max)
    {
        *timer = 0;
        return 1;
    }
    return 0;
}
