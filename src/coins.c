// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;

// 真偽値
#define FALSE 0
#define TRUE 1
// 最大コイン数
#define MAX_COINS 9999
// 文字列変換モード（右寄せ）
#define STR_CONV_MODE_RIGHT_ALIGN 1

// ウィンドウテンプレート構造体
struct WindowTemplateJP
{
    u8 data[8];  // ウィンドウデータ
};

// セーブブロック1（コイン）構造体
struct SaveBlock1CoinsJP
{
    u8 filler[0x494];  // フィラー
    u16 coins;         // コイン数
};

// セーブブロック2（暗号化キー）構造体
struct SaveBlock2KeyJP
{
    u8 filler[0xAC];      // フィラー
    u32 encryptionKey;   // 暗号化キー
};

extern u8 gEwram_JP_02021C40[];
extern u8 gEwram_JP_02021C7C[];
extern const u8 gText_Coins[];
extern u8 gEwram_JP_0203A868;
extern struct SaveBlock1CoinsJP *gIwram_JP_03005AEC;
extern struct SaveBlock2KeyJP *gSaveBlock2Ptr;

#define gStringVar1 gEwram_JP_02021C40
#define gStringVar4 gEwram_JP_02021C7C
#define sCoinsWindowId gEwram_JP_0203A868
#define gSaveBlock1Ptr_JP gIwram_JP_03005AEC

// 外部関数宣言
u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);
void SetWindowTemplateFields(struct WindowTemplateJP *template, u8 bg, u8 left, u8 top, u8 width, u8 height, u8 paletteNum, u16 baseBlock);
u8 AddWindow(const struct WindowTemplateJP *template);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void PutWindowTilemap(u8 windowId);
void DrawStdFrameWithCustomTileAndPalette(u8 windowId, u8 copyToVram, u16 tileStart, u8 palette);
void DrawStdWindowFrame(u8 windowId, u8 copyToVram);
void RemoveWindow(u8 windowId);

// コイン数文字列を表示する
void PrintCoinsString(u32 coinAmount)
{
    ConvertIntToDecimalStringN(gStringVar1, coinAmount, STR_CONV_MODE_RIGHT_ALIGN, 4);
    StringExpandPlaceholders(gStringVar4, gText_Coins);
    AddTextPrinterParameterized(sCoinsWindowId, 1, gStringVar4, 8, 2, 0, 0);
}

// コインウィンドウを表示する
void ShowCoinsWindow(u32 coinAmount, u8 x, u8 y)
{
    struct WindowTemplateJP template;
    u8 *windowId;

    SetWindowTemplateFields(&template, 0, x, y, 8, 2, 0xF, 0x136);
    windowId = &sCoinsWindowId;
    *windowId = AddWindow(&template);
    FillWindowPixelBuffer(*windowId, 0);
    PutWindowTilemap(*windowId);
    DrawStdFrameWithCustomTileAndPalette(*windowId, 0, 0x214, 0xE);
    PrintCoinsString(coinAmount);
}

// コインウィンドウを非表示にする
void HideCoinsWindow(void)
{
    DrawStdWindowFrame(sCoinsWindowId, 1);
    RemoveWindow(sCoinsWindowId);
}

// コイン数を取得する
u16 GetCoins(void)
{
    return gSaveBlock1Ptr_JP->coins ^ gSaveBlock2Ptr->encryptionKey;
}

// コイン数を設定する
void SetCoins(u16 coinAmount)
{
    gSaveBlock1Ptr_JP->coins = coinAmount ^ gSaveBlock2Ptr->encryptionKey;
}

// コインを追加する
u8 GiveCoins(u16 toAdd)
{
    u16 newAmount;
    u16 ownedCoins = GetCoins();

    if (ownedCoins >= MAX_COINS)
        return FALSE;

    if (ownedCoins > ownedCoins + toAdd) {
        newAmount = MAX_COINS;
    } else {
        ownedCoins += toAdd;
        if (ownedCoins > MAX_COINS)
            ownedCoins = MAX_COINS;
        newAmount = ownedCoins;
    }

    SetCoins(newAmount);
    return TRUE;
}

// コインを消費する
u8 TakeCoins(u16 toSub)
{
    u16 ownedCoins = GetCoins();

    if (ownedCoins >= toSub) {
        SetCoins(ownedCoins - toSub);
        return TRUE;
    }

    return FALSE;
}
