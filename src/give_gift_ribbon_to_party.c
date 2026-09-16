typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

#define PARTY_SIZE 6
#define POKEMON_SIZE 100

#define MON_DATA_SANITY_IS_EGG 6
#define MON_DATA_SPECIES 11

#define GIFT_RIBBONS_COUNT 11
#define MAX_GIFT_RIBBON 64
#define SAVE_BLOCK1_GIFT_RIBBONS_OFFSET 0x31A8
#define FLAG_SYS_RIBBON_GET 0x089B

struct Pokemon
{
    u8 raw[POKEMON_SIZE];
};

extern struct Pokemon gPlayerParty[PARTY_SIZE];
extern u8 *gSaveBlock1Ptr;
extern const u8 sGiftRibbonsMonDataIds[7];

extern u32 GetMonData();
extern void SetMonData(struct Pokemon *pokemon, s32 field, const void *data);
extern void FlagSet(u16 flag);
extern void *memcpy(void *dest, const void *src, unsigned long size);

void GiveGiftRibbonToParty(u8 index, u8 ribbonId)
{
    s32 i;
    bool32 gotRibbon = FALSE;
    u8 data = 1;
    u8 array[7];

    memcpy(array, sGiftRibbonsMonDataIds, sizeof(sGiftRibbonsMonDataIds));

    if (index < GIFT_RIBBONS_COUNT && ribbonId <= MAX_GIFT_RIBBON)
    {
        u8 *giftRibbons = gSaveBlock1Ptr + SAVE_BLOCK1_GIFT_RIBBONS_OFFSET;

        giftRibbons[index] = ribbonId;

        for (i = 0; i < PARTY_SIZE; i++)
        {
            struct Pokemon *mon = &gPlayerParty[i];

            if (GetMonData(mon, MON_DATA_SPECIES) != 0
             && GetMonData(mon, MON_DATA_SANITY_IS_EGG) == 0)
            {
                SetMonData(mon, array[index], &data);
                gotRibbon = TRUE;
            }
        }

        if (gotRibbon)
            FlagSet(FLAG_SYS_RIBBON_GET);
    }
}

