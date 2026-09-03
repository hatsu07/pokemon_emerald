// 基本型定義
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

// レジスタアドレス定義
#define REG_IME_ADDR 0x04000208
#define EREADER_VALIDATE_SOURCE 0x03003214

// 検証ペア構造体
struct ValidatePair
{
    u32 lo;  // 下位32ビット
    u32 hi;  // 上位32ビット
};

// eリーダー接続を検証する
u32 ValidateEReaderConnection(void)
{
    volatile u16 backupIME = *(volatile u16 *)REG_IME_ADDR;
    struct ValidatePair copy;
    volatile struct ValidatePair *src;
    u16 *words;

    *(volatile u16 *)REG_IME_ADDR = 0;
    src = (volatile struct ValidatePair *)EREADER_VALIDATE_SOURCE;
    copy = *src;
    *(volatile u16 *)REG_IME_ADDR = backupIME;

    words = (u16 *)&copy;
    if (words[0] == 0xB9A0
     && words[1] == 0xCCD0
     && words[2] == 0xFFFF
     && words[3] == words[2])
        return 1;
    return 0;
}
