typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;

#if defined(WALDA_PHRASE_PREFIX)

#define FALSE 0
#define TRUE 1
#define EOS 0xFF
#define WALDA_PHRASE_LENGTH 12
#define BITS_PER_LETTER 6
#define NUM_WALLPAPER_DATA_BYTES 9
#define TO_BIT_OFFSET(i) (2 + (8 * (i)))

enum
{
    PHRASE_CHANGED,
    PHRASE_NO_CHANGE,
    PHRASE_EMPTY
};

struct WaldaSaveBlock2
{
    u8 filler[10];
    u8 playerTrainerId[4];
};

typedef void (*WaldaCallback)(void);

extern u32 IsWaldaPhraseEmpty(void);
extern u8 *GetWaldaPhrasePtr(void);
extern u8 *StringCopy(u8 *dst, const u8 *src);
extern s32 StringCompare(const u8 *str1, const u8 *str2);
extern u16 StringLength(const u8 *str);
extern void SetWaldaPhrase(const u8 *phrase);

extern void DoNamingScreen(u8 templateNum, u8 *destBuffer, u16 species, u8 gender, u32 personality, WaldaCallback callback);
extern void SetMainCallback2(WaldaCallback callback);
extern void CB2_ReturnToField(void);
extern void FieldCallback_ReturnToEventScript2(void);

extern u16 GetTrainerId(const u8 *trainerId);
extern void SetWaldaWallpaperPatternId(u8 patternId);
extern void SetWaldaWallpaperIconId(u8 iconId);
extern void SetWaldaWallpaperColors(u16 background, u16 foreground);
extern void SetWaldaWallpaperLockedOrUnlocked(u16 unlocked);

extern void SetWallpaperDataFromLetter(u8 *data, const u8 *letterTableIds, u32 setOffset, u32 getOffset, u32 numBits);

extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_Result;
extern WaldaCallback gFieldCallback;
extern struct WaldaSaveBlock2 *gSaveBlock2Ptr;
extern const u8 gWaldaDefaultPhrase[];

u32 GetWaldaPhraseInputCase(u8 *inputPtr);
u32 TryCalculateWallpaper(u16 *backgroundClr, u16 *foregroundClr, u8 *iconId, u8 *patternId, u16 trainerId, const u8 *phrase);
void RotateWallpaperDataLeft(u8 *data, u32 size, u32 numShifts);
void MaskWallpaperData(u8 *data, u32 size, u8 mask);
void CB2_HandleGivenWaldaPhrase(void);

u16 TryBufferWaldaPhrase(void)
{
    if (IsWaldaPhraseEmpty())
        return FALSE;

    StringCopy(gStringVar1, GetWaldaPhrasePtr());
    return TRUE;
}

void DoWaldaNamingScreen(void)
{
    StringCopy(gStringVar2, GetWaldaPhrasePtr());
    DoNamingScreen(4, gStringVar2, 0, 0, 0, CB2_HandleGivenWaldaPhrase);
}

void CB2_HandleGivenWaldaPhrase(void)
{
    gSpecialVar_0x8004 = GetWaldaPhraseInputCase(gStringVar2);

    switch (gSpecialVar_0x8004)
    {
    case PHRASE_EMPTY:
        if (IsWaldaPhraseEmpty())
            SetWaldaPhrase(gWaldaDefaultPhrase);
        else
            gSpecialVar_0x8004 = PHRASE_NO_CHANGE;
        break;
    case PHRASE_CHANGED:
        SetWaldaPhrase(gStringVar2);
        break;
    case PHRASE_NO_CHANGE:
        break;
    }

    StringCopy(gStringVar1, GetWaldaPhrasePtr());
    gFieldCallback = FieldCallback_ReturnToEventScript2;
    SetMainCallback2(CB2_ReturnToField);
}

u32 GetWaldaPhraseInputCase(u8 *inputPtr)
{
    if (inputPtr[0] == EOS)
        return PHRASE_EMPTY;

    if (StringCompare(inputPtr, GetWaldaPhrasePtr()) == 0)
        return PHRASE_NO_CHANGE;

    return PHRASE_CHANGED;
}

u16 TryGetWallpaperWithWaldaPhrase(void)
{
    u16 backgroundClr;
    u16 foregroundClr;
    u8 iconId;
    u8 patternId;
    u16 trainerId = GetTrainerId(gSaveBlock2Ptr->playerTrainerId);
    u16 *result = &gSpecialVar_Result;

    *result = TryCalculateWallpaper(
        &backgroundClr,
        &foregroundClr,
        &iconId,
        &patternId,
        trainerId,
        GetWaldaPhrasePtr());

    if (*result)
    {
        SetWaldaWallpaperPatternId(patternId);
        SetWaldaWallpaperIconId(iconId);
        SetWaldaWallpaperColors(backgroundClr, foregroundClr);
    }

    SetWaldaWallpaperLockedOrUnlocked(*result);
    return (bool8)*result;
}

u32 TryCalculateWallpaper(u16 *backgroundClr, u16 *foregroundClr, u8 *iconId, u8 *patternId, u16 trainerId, const u8 *phrase)
{
    s32 i;
    u8 data[NUM_WALLPAPER_DATA_BYTES];
    u8 charsByTableId[WALDA_PHRASE_LENGTH];

    if (StringLength(phrase) != WALDA_PHRASE_LENGTH)
        return FALSE;

    for (i = 0; i < WALDA_PHRASE_LENGTH; i++)
        charsByTableId[i] = phrase[i] - 1;

    for (i = 0; i < WALDA_PHRASE_LENGTH; i++)
    {
        SetWallpaperDataFromLetter(
            data,
            charsByTableId,
            BITS_PER_LETTER * i,
            TO_BIT_OFFSET(i),
            BITS_PER_LETTER);
    }

    RotateWallpaperDataLeft(data, NUM_WALLPAPER_DATA_BYTES, 21);
    RotateWallpaperDataLeft(data, NUM_WALLPAPER_DATA_BYTES - 1, data[8] & 0xF);
    MaskWallpaperData(data, NUM_WALLPAPER_DATA_BYTES - 1, data[8] >> 4);

    if (data[6] != (data[0] ^ data[2] ^ data[4] ^ (trainerId >> 8)))
        return FALSE;

    if (data[7] != (data[1] ^ data[3] ^ data[5] ^ (trainerId & 0xFF)))
        return FALSE;

    __builtin_memcpy(backgroundClr, &data[0], 2);
    __builtin_memcpy(foregroundClr, &data[2], 2);
    *iconId = data[4];
    *patternId = data[5];

    return TRUE;
}

void RotateWallpaperDataLeft(u8 *data, u32 size, u32 numShifts)
{
    s32 j;
    u8 temp1;
    u8 temp2;

    while (numShifts--)
    {
        temp1 = (data[0] & (1 << 7)) >> 7;

        for (j = size - 1; j >= 0; j--)
        {
            temp2 = (data[j] & (1 << 7)) >> 7;
            data[j] <<= 1;
            data[j] |= temp1;
            temp1 = temp2;
        }
    }
}

void MaskWallpaperData(u8 *data, u32 size, u8 mask)
{
    u32 i;

    mask |= (mask << 4);

    for (i = 0; i < size; i++)
        data[i] ^= mask;
}

#else
bool8 GetWallpaperDataBit(const u8 *data, u32 bitNum)
{
    u32 i = bitNum / 8;
    u32 flag = (1 << 7) >> (bitNum % 8);

    return (data[i] & flag) != 0;
}

void SetWallpaperDataBit(u8 *data, u32 bitNum)
{
    u32 i = bitNum / 8;
    u8 flag = (1 << 7) >> (bitNum % 8);

    data[i] |= flag;
}

void ClearWallpaperDataBit(u8 *data, u32 bitNum)
{
    u32 i = bitNum / 8;
    u8 mask = ~((1 << 7) >> (bitNum % 8));

    data[i] &= mask;
}

void SetWallpaperDataFromLetter(u8 *data, const u8 *letterTableIds, u32 setOffset, u32 getOffset, u32 numBits)
{
    u32 i;

    for (i = 0; i < numBits; i++)
    {
        if (GetWallpaperDataBit(letterTableIds, getOffset + i))
            SetWallpaperDataBit(data, setOffset + i);
        else
            ClearWallpaperDataBit(data, setOffset + i);
    }
}

#endif /* WALDA_PHRASE_PREFIX */
