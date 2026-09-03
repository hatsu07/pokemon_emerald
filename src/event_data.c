// 基本型定義
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

// 真偽値定義
#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

// 変数とフラグの範囲定義
#define VARS_START 0x4000
#define SPECIAL_VARS_START 0x8000
#define SPECIAL_FLAGS_START 0x4000

// システム変数とフラグID
#define VAR_NATIONAL_DEX 0x4046
#define FLAG_SYS_NATIONAL_DEX 0x0896
#define FLAG_SYS_MYSTERY_EVENT_ENABLE 0x08AC
#define FLAG_SYS_MYSTERY_GIFT_ENABLE 0x08DB
#define VAR_RESET_RTC_ENABLE 0x402C
#define FLAG_SYS_RESET_RTC_ENABLE 0x08C2

// セーブブロック1イベント構造体
struct SaveBlock1EventJP
{
    u8 padding0[0x1270];
    u8 flags[0x12C];     // フラグ配列
    u16 vars[0x100];     // 変数配列
};

// セーブブロック2イベント構造体
struct SaveBlock2EventJP
{
    u8 padding0[0x18];
    u8 pokedexOrder;     // 図鑑順序
    u8 pokedexMode;      // 図鑑モード
    u8 nationalMagic;   // 全国図鑑マジック
};

extern struct SaveBlock1EventJP *gSaveBlock1Ptr;
extern struct SaveBlock2EventJP *gSaveBlock2Ptr;
extern u16 *const gSpecialVars[];
extern u8 sSpecialFlags[16];

// メモリ操作関数
void *memset(void *dest, int value, unsigned long size);
void ResetPokedexScrollPositions(void);

// 変数操作関数
u16 *GetVarPointer(u16 id);
u16 VarGet(u16 id);
u8 VarSet(u16 id, u16 value);
// フラグ操作関数
u8 *GetFlagPointer(u16 id);
u8 FlagSet(u16 id);
u8 FlagClear(u16 id);
u8 FlagGet(u16 id);

// イベントデータを初期化
void InitEventData(void)
{
    memset(gSaveBlock1Ptr->flags, 0, sizeof(gSaveBlock1Ptr->flags));
    memset(gSaveBlock1Ptr->vars, 0, sizeof(gSaveBlock1Ptr->vars));
    memset(sSpecialFlags, 0, sizeof(sSpecialFlags));
}

// 一時的なフィールドイベントデータをクリア
void ClearTempFieldEventData(void)
{
    memset(&gSaveBlock1Ptr->flags[0], 0, 4);
    memset(&gSaveBlock1Ptr->vars[0], 0, 0x20);
    FlagClear(0x08AD);
    FlagClear(0x08AE);
    FlagClear(0x0889);
    FlagClear(0x08C1);
    FlagClear(0x0880);
}

// 日次フラグをクリア
void ClearDailyFlags(void)
{
    memset(&gSaveBlock1Ptr->flags[0x124], 0, 8);
}

// 全国図鑑を無効化
void DisableNationalPokedex(void)
{
    u16 *nationalDexVar = GetVarPointer(VAR_NATIONAL_DEX);
    gSaveBlock2Ptr->nationalMagic = 0;
    *nationalDexVar = 0;
    FlagClear(FLAG_SYS_NATIONAL_DEX);
}

// 全国図鑑を有効化
void EnableNationalPokedex(void)
{
    u16 *nationalDexVar = GetVarPointer(VAR_NATIONAL_DEX);
    gSaveBlock2Ptr->nationalMagic = 0xDA;
    *nationalDexVar = 0x302;
    FlagSet(FLAG_SYS_NATIONAL_DEX);
    gSaveBlock2Ptr->pokedexMode = 1;
    gSaveBlock2Ptr->pokedexOrder = 0;
    ResetPokedexScrollPositions();
}

// 全国図鑑が有効かチェック
s32 IsNationalPokedexEnabled(void)
{
    if (gSaveBlock2Ptr->nationalMagic == 0xDA
     && VarGet(VAR_NATIONAL_DEX) == 0x302
     && FlagGet(FLAG_SYS_NATIONAL_DEX))
        return TRUE;
    else
        return FALSE;
}

// ミステリーエベントを無効化
void DisableMysteryEvent(void)
{
    FlagClear(FLAG_SYS_MYSTERY_EVENT_ENABLE);
}

// ミステリーエベントを有効化
void EnableMysteryEvent(void)
{
    FlagSet(FLAG_SYS_MYSTERY_EVENT_ENABLE);
}

// ミステリーエベントが有効かチェック
s32 IsMysteryEventEnabled(void)
{
    return FlagGet(FLAG_SYS_MYSTERY_EVENT_ENABLE);
}

// ミステリーギフトを無効化
void DisableMysteryGift(void)
{
    FlagClear(FLAG_SYS_MYSTERY_GIFT_ENABLE);
}

// ミステリーギフトを有効化
void EnableMysteryGift(void)
{
    FlagSet(FLAG_SYS_MYSTERY_GIFT_ENABLE);
}

// ミステリーギフトが有効かチェック
s32 IsMysteryGiftEnabled(void)
{
    return FlagGet(FLAG_SYS_MYSTERY_GIFT_ENABLE);
}

// ミステリーギフトのフラグをクリア
void ClearMysteryGiftFlags(void)
{
    FlagClear(0x01E4);
    FlagClear(0x01E5);
    FlagClear(0x01E6);
    FlagClear(0x01E7);
    FlagClear(0x01E8);
    FlagClear(0x01E9);
    FlagClear(0x01EA);
    FlagClear(0x01EB);
    FlagClear(0x01EC);
    FlagClear(0x01ED);
    FlagClear(0x01EE);
    FlagClear(0x01EF);
    FlagClear(0x01F0);
    FlagClear(0x01F1);
    FlagClear(0x01F2);
    FlagClear(0x01F3);
}

// ミステリーギフトの変数をクリア
void ClearMysteryGiftVars(void)
{
    VarSet(0x40DD, 0);
    VarSet(0x40DE, 0);
    VarSet(0x40DF, 0);
    VarSet(0x40E0, 0);
    VarSet(0x40E1, 0);
    VarSet(0x40E2, 0);
    VarSet(0x40E3, 0);
    VarSet(0x40E4, 0);
}

// RTCリセットを無効化
void DisableResetRTC(void)
{
    VarSet(VAR_RESET_RTC_ENABLE, 0);
    FlagClear(FLAG_SYS_RESET_RTC_ENABLE);
}

// RTCリセットを有効化
void EnableResetRTC(void)
{
    VarSet(VAR_RESET_RTC_ENABLE, 0x920);
    FlagSet(FLAG_SYS_RESET_RTC_ENABLE);
}

// RTCリセットが可能かチェック
s32 CanResetRTC(void)
{
    if (FlagGet(FLAG_SYS_RESET_RTC_ENABLE)
     && VarGet(VAR_RESET_RTC_ENABLE) == 0x920)
        return TRUE;
    else
        return FALSE;
}

// 変数ポインタを取得
u16 *GetVarPointer(u16 id)
{
    if (id < VARS_START)
        return NULL;
    else if (id < SPECIAL_VARS_START)
        return &gSaveBlock1Ptr->vars[id - VARS_START];
    else
        return gSpecialVars[id - SPECIAL_VARS_START];
}

// 変数値を取得
u16 VarGet(u16 id)
{
    u16 *ptr = GetVarPointer(id);
    if (!ptr)
        return id;
    return *ptr;
}

// 変数値を設定
u8 VarSet(u16 id, u16 value)
{
    u16 *ptr = GetVarPointer(id);
    if (!ptr)
        return FALSE;
    *ptr = value;
    return TRUE;
}

// イベントオブジェクトのグラフィックIDを取得
u8 VarGetEventObjectGraphicsId(u8 id)
{
    return VarGet(0x4010 + id);
}

// フラグポインタを取得
u8 *GetFlagPointer(u16 id)
{
    if (id == 0)
        return NULL;
    else if (id < SPECIAL_FLAGS_START)
        return &gSaveBlock1Ptr->flags[id / 8];
    else
        return &sSpecialFlags[(id - SPECIAL_FLAGS_START) / 8];
}

// フラグを設定
u8 FlagSet(u16 id)
{
    u8 *ptr = GetFlagPointer(id);
    if (ptr)
        *ptr |= 1 << (id & 7);
    return 0;
}

// フラグをクリア
u8 FlagClear(u16 id)
{
    u8 *ptr = GetFlagPointer(id);
    if (ptr)
        *ptr &= ~(1 << (id & 7));
    return 0;
}

// フラグ値を取得
u8 FlagGet(u16 id)
{
    u8 *ptr = GetFlagPointer(id);
    if (!ptr)
        return FALSE;
    if (!(((*ptr) >> (id & 7)) & 1))
        return FALSE;
    return TRUE;
}
