typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

#define PARTY_SIZE 6
#define POKEMON_SIZE 100
#define SPECIES_NAME_LENGTH 6

#define MON_DATA_PERSONALITY 0x00
#define MON_DATA_SPECIES 0x0B
#define MON_DATA_HP_IV 0x27
#define MON_DATA_ATK_IV 0x28
#define MON_DATA_DEF_IV 0x29
#define MON_DATA_SPEED_IV 0x2A
#define MON_DATA_SPATK_IV 0x2B
#define MON_DATA_SPDEF_IV 0x2C
#define MON_DATA_IS_EGG 0x2D

#define PARTY_NOTHING_CHOSEN 0xFF

#define SPECIES_SEEDOT 298
#define SPECIES_LOTAD 295

#define VAR_SEEDOT_SIZE_RECORD 0x4047
#define VAR_LOTAD_SIZE_RECORD 0x404F

#define DEFAULT_MAX_SIZE 0x8000

#define COMPARE_SIZE_NONE 0
#define COMPARE_SIZE_INCORRECT_SPECIES 1
#define COMPARE_SIZE_SMALLER 2
#define COMPARE_SIZE_LARGER 3

#define STR_CONV_MODE_LEFT_ALIGN 0

struct Pokemon
{
    u8 raw[POKEMON_SIZE];
};

struct BigMonSizeEntry
{
    u16 base;
    u8 divisor;
    u8 pad3;
    u16 threshold;
    u16 pad6;
};

struct SaveBlock2Compat
{
    u8 playerName[8];
};

extern struct Pokemon gPlayerParty[PARTY_SIZE];
extern u16 gSpecialVar_Result;
extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar3[];
extern const u8 gSpeciesNames[][SPECIES_NAME_LENGTH];
extern const u8 gText_DecimalPoint[];
extern const u8 gText_Marco[];
extern struct SaveBlock2Compat *gSaveBlock2Ptr;
extern const struct BigMonSizeEntry sBigMonSizeTable[];

extern u32 GetMonData();
extern u16 HoennToNationalOrder(u16 species);
extern u16 GetPokedexHeightWeight(u16 dexNum, u8 data);
extern u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
extern u8 *StringAppend(u8 *dest, const u8 *src);
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern void *memcpy(void *dest, const void *src, unsigned long size);
extern void VarSet(u16 id, u16 value);
extern u16 *GetVarPointer(u16 id);

u32 GetMonSizeHash(struct Pokemon *pokemon);
u8 TranslateBigMonSizeTableIndex(u16 value);
u32 GetMonSize(u16 species, u16 sizeParams);
void FormatMonSizeRecord(u8 *string, u32 size);
u8 CompareMonSize(u16 species, u16 *sizeRecord);
void GetMonSizeRecordInfo(u16 species, u16 *sizeRecord);
void InitSeedotSizeRecord(void);
void GetSeedotSizeRecordInfo(void);
void CompareSeedotSize(void);
void InitLotadSizeRecord(void);
void GetLotadSizeRecordInfo(void);
void CompareLotadSize(void);

u32 GetMonSizeHash(struct Pokemon *pokemon)
{
    u16 personality = GetMonData(pokemon, MON_DATA_PERSONALITY);
    u16 hpIV = GetMonData(pokemon, MON_DATA_HP_IV) & 0xF;
    u16 attackIV = GetMonData(pokemon, MON_DATA_ATK_IV) & 0xF;
    u16 defenseIV = GetMonData(pokemon, MON_DATA_DEF_IV) & 0xF;
    u16 speedIV = GetMonData(pokemon, MON_DATA_SPEED_IV) & 0xF;
    u16 spAtkIV = GetMonData(pokemon, MON_DATA_SPATK_IV) & 0xF;
    u16 spDefIV = GetMonData(pokemon, MON_DATA_SPDEF_IV) & 0xF;
    u32 high = ((attackIV ^ defenseIV) * hpIV) ^ (personality & 0xFF);
    u32 low = ((spAtkIV ^ spDefIV) * speedIV) ^ (personality >> 8);

    return (high << 8) + low;
}

u8 TranslateBigMonSizeTableIndex(u16 value)
{
    u8 i;

    for (i = 1; i < 15; i++)
    {
        if (value < sBigMonSizeTable[i].threshold)
            return i - 1;
    }

    return i;
}

u32 GetMonSize(u16 species, u16 sizeParams)
{
    u64 divisor;
    u64 threshold;
    u64 scale;
    u32 height;
    u32 index;

    height = GetPokedexHeightWeight(HoennToNationalOrder(species), 0);
    index = TranslateBigMonSizeTableIndex(sizeParams);

    scale = sBigMonSizeTable[index].base;
    divisor = sBigMonSizeTable[index].divisor;
    threshold = sBigMonSizeTable[index].threshold;

    scale += (sizeParams - threshold) / divisor;
    return height * scale / 10;
}

void FormatMonSizeRecord(u8 *string, u32 size)
{
    u8 decimalPoint[2];

    memcpy(decimalPoint, gText_DecimalPoint, 2);

    string = ConvertIntToDecimalStringN(
        string,
        size / 10,
        STR_CONV_MODE_LEFT_ALIGN,
        8);
    string = StringAppend(string, decimalPoint);
    ConvertIntToDecimalStringN(
        string,
        size % 10,
        STR_CONV_MODE_LEFT_ALIGN,
        1);
}

u8 CompareMonSize(u16 species, u16 *sizeRecord)
{
    if (gSpecialVar_Result == PARTY_NOTHING_CHOSEN)
    {
        return COMPARE_SIZE_NONE;
    }
    else
    {
        struct Pokemon *pokemon = &gPlayerParty[gSpecialVar_Result];

        if (GetMonData(pokemon, MON_DATA_IS_EGG) == TRUE
         || GetMonData(pokemon, MON_DATA_SPECIES) != species)
        {
            return COMPARE_SIZE_INCORRECT_SPECIES;
        }
        else
        {
            u32 oldSize;
            u32 newSize;
            u16 sizeParams;

            *(&sizeParams) = GetMonSizeHash(pokemon);
            newSize = GetMonSize(species, sizeParams);
            oldSize = GetMonSize(species, *sizeRecord);
            FormatMonSizeRecord(gStringVar2, newSize);

            if (newSize <= oldSize)
            {
                return COMPARE_SIZE_SMALLER;
            }
            else
            {
                *sizeRecord = sizeParams;
                return COMPARE_SIZE_LARGER;
            }
        }
    }
}

void GetMonSizeRecordInfo(u16 species, u16 *sizeRecord)
{
    u32 size = GetMonSize(species, *sizeRecord);

    FormatMonSizeRecord(gStringVar3, size);
    StringCopy(gStringVar1, gSpeciesNames[species]);

    if (*sizeRecord == DEFAULT_MAX_SIZE)
        StringCopy(gStringVar2, gText_Marco);
    else
        StringCopy(gStringVar2, gSaveBlock2Ptr->playerName);
}

void InitSeedotSizeRecord(void)
{
    VarSet(VAR_SEEDOT_SIZE_RECORD, DEFAULT_MAX_SIZE);
}

void GetSeedotSizeRecordInfo(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_SEEDOT_SIZE_RECORD);

    GetMonSizeRecordInfo(SPECIES_SEEDOT, sizeRecord);
}

void CompareSeedotSize(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_SEEDOT_SIZE_RECORD);

    gSpecialVar_Result = CompareMonSize(SPECIES_SEEDOT, sizeRecord);
}

void InitLotadSizeRecord(void)
{
    VarSet(VAR_LOTAD_SIZE_RECORD, DEFAULT_MAX_SIZE);
}

void GetLotadSizeRecordInfo(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_LOTAD_SIZE_RECORD);

    GetMonSizeRecordInfo(SPECIES_LOTAD, sizeRecord);
}

void CompareLotadSize(void)
{
    u16 *sizeRecord = GetVarPointer(VAR_LOTAD_SIZE_RECORD);

    gSpecialVar_Result = CompareMonSize(SPECIES_LOTAD, sizeRecord);
}

