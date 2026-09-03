// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef u8 bool8;
typedef u16 bool16;

// 図鑑フラグ定義
#define FLAG_GET_SEEN 0
#define FLAG_GET_CAUGHT 1
// ポケモン種類定義
#define SPECIES_JIRACHI 0x199
#define SPECIES_DEOXYS 0x19A
#define HOENN_DEX_COUNT 202

extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern u16 gSpecialVar_0x8006;

// 図鑑評価テキスト（外部定義）
extern const u8 gBirchDexRatingText_LessThan10[];
extern const u8 gBirchDexRatingText_LessThan20[];
extern const u8 gBirchDexRatingText_LessThan30[];
extern const u8 gBirchDexRatingText_LessThan40[];
extern const u8 gBirchDexRatingText_LessThan50[];
extern const u8 gBirchDexRatingText_LessThan60[];
extern const u8 gBirchDexRatingText_LessThan70[];
extern const u8 gBirchDexRatingText_LessThan80[];
extern const u8 gBirchDexRatingText_LessThan90[];
extern const u8 gBirchDexRatingText_LessThan100[];
extern const u8 gBirchDexRatingText_LessThan110[];
extern const u8 gBirchDexRatingText_LessThan120[];
extern const u8 gBirchDexRatingText_LessThan130[];
extern const u8 gBirchDexRatingText_LessThan140[];
extern const u8 gBirchDexRatingText_LessThan150[];
extern const u8 gBirchDexRatingText_LessThan160[];
extern const u8 gBirchDexRatingText_LessThan170[];
extern const u8 gBirchDexRatingText_LessThan180[];
extern const u8 gBirchDexRatingText_LessThan190[];
extern const u8 gBirchDexRatingText_LessThan200[];
extern const u8 gBirchDexRatingText_DexCompleted[];

// 図鑑関連関数
u16 GetHoennPokedexCount(u8 mode);
u16 GetNationalPokedexCount(u8 mode);
bool16 IsNationalPokedexEnabled(void);
u16 HoennToNationalOrder(u16 species);
bool8 GetSetPokedexFlag(u16 nationalNum, u8 mode);
bool8 ShowFieldMessage(const u8 *str);

// スクリプトから図鑑情報を取得
bool16 ScriptGetPokedexInfo(void)
{
    if (gSpecialVar_0x8004 == 0)
    {
        // ホエン図鑑の情報を取得
        gSpecialVar_0x8005 = GetHoennPokedexCount(FLAG_GET_SEEN);
        gSpecialVar_0x8006 = GetHoennPokedexCount(FLAG_GET_CAUGHT);
    }
    else
    {
        // 全国図鑑の情報を取得
        gSpecialVar_0x8005 = GetNationalPokedexCount(FLAG_GET_SEEN);
        gSpecialVar_0x8006 = GetNationalPokedexCount(FLAG_GET_CAUGHT);
    }

    return IsNationalPokedexEnabled();
}

// 図鑑評価テキストを取得
const u8 *GetPokedexRatingText(u16 count)
{
    if (count < 10)
        return gBirchDexRatingText_LessThan10;
    if (count < 20)
        return gBirchDexRatingText_LessThan20;
    if (count < 30)
        return gBirchDexRatingText_LessThan30;
    if (count < 40)
        return gBirchDexRatingText_LessThan40;
    if (count < 50)
        return gBirchDexRatingText_LessThan50;
    if (count < 60)
        return gBirchDexRatingText_LessThan60;
    if (count < 70)
        return gBirchDexRatingText_LessThan70;
    if (count < 80)
        return gBirchDexRatingText_LessThan80;
    if (count < 90)
        return gBirchDexRatingText_LessThan90;
    if (count < 100)
        return gBirchDexRatingText_LessThan100;
    if (count < 110)
        return gBirchDexRatingText_LessThan110;
    if (count < 120)
        return gBirchDexRatingText_LessThan120;
    if (count < 130)
        return gBirchDexRatingText_LessThan130;
    if (count < 140)
        return gBirchDexRatingText_LessThan140;
    if (count < 150)
        return gBirchDexRatingText_LessThan150;
    if (count < 160)
        return gBirchDexRatingText_LessThan160;
    if (count < 170)
        return gBirchDexRatingText_LessThan170;
    if (count < 180)
        return gBirchDexRatingText_LessThan180;
    if (count < 190)
        return gBirchDexRatingText_LessThan190;
    if (count < 200)
        return gBirchDexRatingText_LessThan200;

    // 200匹の場合、ジラーチとデオキシスの捕獲状況をチェック
    if (count == 200)
    {
        if (GetSetPokedexFlag(HoennToNationalOrder(SPECIES_JIRACHI), FLAG_GET_CAUGHT)
         || GetSetPokedexFlag(HoennToNationalOrder(SPECIES_DEOXYS), FLAG_GET_CAUGHT))
            return gBirchDexRatingText_LessThan200;
        return gBirchDexRatingText_DexCompleted;
    }

    // 201匹の場合、ジラーチとデオキシスの両方を捕獲しているかチェック
    if (count == HOENN_DEX_COUNT - 1)
    {
        if (GetSetPokedexFlag(HoennToNationalOrder(SPECIES_JIRACHI), FLAG_GET_CAUGHT)
         && GetSetPokedexFlag(HoennToNationalOrder(SPECIES_DEOXYS), FLAG_GET_CAUGHT))
            return gBirchDexRatingText_LessThan200;
        return gBirchDexRatingText_DexCompleted;
    }

    if (count == HOENN_DEX_COUNT)
        return gBirchDexRatingText_DexCompleted;

    return gBirchDexRatingText_LessThan10;
}

// 図鑑評価メッセージを表示
void ShowPokedexRatingMessage(void)
{
    ShowFieldMessage(GetPokedexRatingText(gSpecialVar_0x8004));
}
