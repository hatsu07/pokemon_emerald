typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned int bool32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define DISPLAY_HEIGHT 160
#define DISPLAY_WIDTH 240

struct OamData
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct ConfettiUtil
{
    struct OamData oam;
    s16 x;
    s16 y;
    s16 xDelta;
    s16 yDelta;
    u16 tileTag;
    u16 palTag;
    u16 tileNum;
    u8 id;
    u8 filler;
    u8 animNum;
    u8 active:1;
    u8 allowUpdates:1;
    u8 dummied:1;
    u8 priority:2;
    s16 data[8];
    void (*callback)(struct ConfettiUtil *);
};

struct ConfettiUtilWork
{
    u8 count;
    struct ConfettiUtil *array;
};

struct Main_JP_Confetti
{
    u8 filler[0x38];
    struct OamData oamBuffer[128];
};

extern struct ConfettiUtilWork *sConfettiWork;
extern struct OamData sMainRuntimeWork6[];
extern const struct OamData gDummyOamData;
extern struct Main_JP_Confetti gMain;

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern void *memset(void *dst, int value, unsigned long size);
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern u8 IndexOfSpritePaletteTag(u16 tag);
extern u16 GetSpriteTileStartByTag(u16 tag);
extern u8 GetTilesPerImage(u8 shape, u8 size);

u8 SetAnimAndTileNum(u8 *entry, u8 animNum);

bool32 ConfettiUtil_Init(u8 count)
{
    u8 i = 0;

    if (count == 0)
        return FALSE;
    if (count > 64)
        count = 64;

    sConfettiWork = AllocZeroed(sizeof(*sConfettiWork));
    if (sConfettiWork == NULL)
        return FALSE;

    sConfettiWork->array = AllocZeroed(count * sizeof(struct ConfettiUtil));
    if (sConfettiWork->array == NULL)
    {
        Free(sConfettiWork);
        sConfettiWork = NULL;
        return FALSE;
    }

    sConfettiWork->count = count;
    for (i = 0; i < count; i++)
    {
        memcpy(&sConfettiWork->array[i].oam, &gDummyOamData, sizeof(struct OamData));
        sConfettiWork->array[i].dummied = TRUE;
    }

    return TRUE;
}

bool32 ConfettiUtil_Free(void)
{
    u8 i = 0;

    if (sConfettiWork == NULL)
        return FALSE;

    for (i = 0; i < sConfettiWork->count; i++)
        memcpy(&sMainRuntimeWork6[i], &gDummyOamData, sizeof(struct OamData));

    memset(sConfettiWork->array, 0, sConfettiWork->count * sizeof(struct ConfettiUtil));
    Free(sConfettiWork->array);
    sConfettiWork->array = NULL;
    memset(sConfettiWork, 0, sizeof(*sConfettiWork));
    Free(sConfettiWork);
    sConfettiWork = NULL;

    return TRUE;
}

bool32 ConfettiUtil_Update(void)
{
    u8 i = 0;

    if (sConfettiWork == NULL || sConfettiWork->array == NULL)
        return FALSE;

    for (i = 0; i < sConfettiWork->count; i++)
    {
        if (sConfettiWork->array[i].active && sConfettiWork->array[i].allowUpdates)
        {
            if (sConfettiWork->array[i].callback != NULL)
                sConfettiWork->array[i].callback(&sConfettiWork->array[i]);

            if (sConfettiWork->array[i].dummied)
            {
                memcpy(&sMainRuntimeWork6[i], &gDummyOamData, sizeof(struct OamData));
            }
            else
            {
                sConfettiWork->array[i].oam.y = sConfettiWork->array[i].y + sConfettiWork->array[i].yDelta;
                sConfettiWork->array[i].oam.x = sConfettiWork->array[i].x + sConfettiWork->array[i].xDelta;
                sConfettiWork->array[i].oam.priority = sConfettiWork->array[i].priority;
                sConfettiWork->array[i].oam.tileNum = sConfettiWork->array[i].tileNum;
                memcpy(&sMainRuntimeWork6[i], &sConfettiWork->array[i], sizeof(struct OamData));
            }
        }
    }

    return TRUE;
}

u8 SetAnimAndTileNum(u8 *entry, u8 animNum)
{
    u16 tileStart;

    if (entry == 0)
        return 0;

    tileStart = GetSpriteTileStartByTag(*(u16 *)(entry + 16));
    if (tileStart == 0xFFFF)
        return 0;

    entry[24] = animNum;
    *(u16 *)(entry + 20) =
        tileStart + animNum * GetTilesPerImage(entry[1] >> 6, entry[3] >> 6);

    return 1;
}

u8 ConfettiUtil_SetCallback(u8 id, void (*func)(struct ConfettiUtil *))
{
    if (sConfettiWork == NULL || id >= sConfettiWork->count)
        return 0xFF;
    else if (!sConfettiWork->array[id].active)
        return 0xFF;

    sConfettiWork->array[id].callback = func;
    return id;
}

u8 ConfettiUtil_SetData(u8 id, u8 dataArrayId, s16 dataValue)
{
    if (sConfettiWork == NULL || id >= sConfettiWork->count)
        return 0xFF;
    else if (!sConfettiWork->array[id].active || dataArrayId > 7)
        return 0xFF;

    sConfettiWork->array[id].data[dataArrayId] = dataValue;
    return id;
}

u8 ConfettiUtil_AddNew(const struct OamData *oam, u16 tileTag, u16 palTag, s16 x, s16 y, u8 animNum, u8 priority)
{
    struct ConfettiUtil *structPtr = NULL;
    u8 i;

    if (sConfettiWork == NULL || oam == NULL)
        return 0xFF;

    for (i = 0; i < sConfettiWork->count; i++)
    {
        if (!sConfettiWork->array[i].active)
        {
            structPtr = &sConfettiWork->array[i];
            memset(structPtr, 0, sizeof(*structPtr));
            structPtr->id = i;
            structPtr->active = TRUE;
            structPtr->allowUpdates = TRUE;
            break;
        }
    }

    if (structPtr == NULL)
        return 0xFF;

    memcpy(&structPtr->oam, oam, sizeof(*oam));
    structPtr->tileTag = tileTag;
    structPtr->palTag = palTag;
    structPtr->x = x;
    structPtr->y = y;
    structPtr->oam.paletteNum = IndexOfSpritePaletteTag(palTag);
    if (priority < 4)
    {
        structPtr->priority = priority;
        structPtr->oam.priority = priority;
    }
    SetAnimAndTileNum((u8 *)structPtr, animNum);

    return structPtr->id;
}

u8 ConfettiUtil_Remove(u8 id)
{
    if (sConfettiWork == NULL || !sConfettiWork->array[id].active)
        return 0xFF;

    memset(&sConfettiWork->array[id], 0, sizeof(struct ConfettiUtil));
    sConfettiWork->array[id].oam.y = DISPLAY_HEIGHT;
    sConfettiWork->array[id].oam.x = DISPLAY_WIDTH;
    sConfettiWork->array[id].dummied = TRUE;
    memcpy(&sMainRuntimeWork6[id], &gDummyOamData, sizeof(struct OamData));
    return id;
}
