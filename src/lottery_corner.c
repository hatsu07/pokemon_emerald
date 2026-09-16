typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define PARTY_SIZE 6
#define TOTAL_BOXES_COUNT 14
#define IN_BOX_COUNT 30
#define MON_DATA_OT_ID 1
#define MON_DATA_NICKNAME 2
#define MON_DATA_SPECIES 11
#define MON_DATA_IS_EGG 45
#define SPECIES_NONE 0
#define VAR_POKELOT_PRIZE_ITEM 0x4045
#define VAR_POKELOT_RND1 0x404B
#define VAR_POKELOT_RND2 0x404C

struct Pokemon { u8 raw[0x64]; };
struct BoxPokemon { u8 raw[0x50]; };
struct PokemonStorage
{
    u32 currentBox;
    struct BoxPokemon boxes[TOTAL_BOXES_COUNT][IN_BOX_COUNT];
};

extern u16 Random(void);
extern void VarSet(u16 varId, u16 value);
extern u16 VarGet(u16 varId);
extern u32 GetMonData();
extern u32 GetBoxMonData();
extern void StringGetEnd10(u8 *str);

extern struct Pokemon gPlayerParty[PARTY_SIZE];
extern struct PokemonStorage *gPokemonStoragePtr;
extern u16 gSpecialVar_Result;
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern u16 gSpecialVar_0x8006;
extern u8 gStringVar1[];
extern const u16 sLotteryPrizes[];
extern u16 sWinNumberDigit;
extern u16 sOtIdDigit;

void SetLotteryNumber(u32 lotteryNum);
u32 GetLotteryNumber(void);
u8 GetMatchingDigits(u16 winNumber, u16 otId);

void ResetLotteryCorner(void)
{
    u16 rand = Random();
    SetLotteryNumber((Random() << 16) | rand);
    VarSet(VAR_POKELOT_PRIZE_ITEM, 0);
}

void SetRandomLotteryNumber(u16 i)
{
    u32 var = Random();
    while (--i != 0xFFFF)
        var = 0x41C64E6D * var + 0x3039;
    SetLotteryNumber(var);
}

void RetrieveLotteryNumber(void)
{
    u16 lottoNumber = GetLotteryNumber();
    gSpecialVar_Result = lottoNumber;
}

void PickLotteryCornerTicket(void)
{
    u16 i;
    u16 j;
    u32 box;
    u32 slot;

    gSpecialVar_0x8004 = 0;
    slot = 0;
    box = 0;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];
        if (GetMonData(mon, MON_DATA_SPECIES) != SPECIES_NONE)
        {
            if (!GetMonData(mon, MON_DATA_IS_EGG))
            {
                u32 otId = GetMonData(mon, MON_DATA_OT_ID);
                u8 digits = GetMatchingDigits(gSpecialVar_Result, otId);
                if (digits > gSpecialVar_0x8004 && digits > 1)
                {
                    gSpecialVar_0x8004 = digits - 1;
                    box = TOTAL_BOXES_COUNT;
                    slot = i;
                }
            }
        }
        else
            break;
    }

    for (i = 0; i < TOTAL_BOXES_COUNT; i++)
    {
        for (j = 0; j < IN_BOX_COUNT; j++)
        {
            if (GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], MON_DATA_SPECIES) != SPECIES_NONE
             && !GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], MON_DATA_IS_EGG))
            {
                u32 otId = GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], MON_DATA_OT_ID);
                u8 digits = GetMatchingDigits(gSpecialVar_Result, otId);
                if (digits > gSpecialVar_0x8004 && digits > 1)
                {
                    gSpecialVar_0x8004 = digits - 1;
                    box = i;
                    slot = j;
                }
            }
        }
    }

    if (gSpecialVar_0x8004 != 0)
    {
        gSpecialVar_0x8005 = sLotteryPrizes[gSpecialVar_0x8004 - 1];
        if (box == TOTAL_BOXES_COUNT)
        {
            gSpecialVar_0x8006 = 0;
            GetMonData(&gPlayerParty[slot], MON_DATA_NICKNAME, gStringVar1);
        }
        else
        {
            gSpecialVar_0x8006 = 1;
            GetBoxMonData(&gPokemonStoragePtr->boxes[box][slot], MON_DATA_NICKNAME, gStringVar1);
        }
        StringGetEnd10(gStringVar1);
    }
}

u8 GetMatchingDigits(u16 winNumber, u16 otId)
{
    u8 i;
    u8 matchingDigits = 0;
    for (i = 0; i < 5; i++)
    {
        sWinNumberDigit = winNumber % 10;
        sOtIdDigit = otId % 10;
        if (sWinNumberDigit == sOtIdDigit)
        {
            winNumber = winNumber / 10;
            otId = otId / 10;
            matchingDigits++;
        }
        else
            break;
    }
    return matchingDigits;
}

void SetLotteryNumber(u32 lotteryNum)
{
    u16 lowNum = lotteryNum >> 16;
    u16 highNum = lotteryNum;
    VarSet(VAR_POKELOT_RND1, highNum);
    VarSet(VAR_POKELOT_RND2, lowNum);
}

u32 GetLotteryNumber(void)
{
    u16 highNum = VarGet(VAR_POKELOT_RND1);
    u16 lowNum = VarGet(VAR_POKELOT_RND2);
    return (lowNum << 16) | highNum;
}

void SetLotteryNumber16_Unused(u16 lotteryNum)
{
    SetLotteryNumber(lotteryNum);
}
