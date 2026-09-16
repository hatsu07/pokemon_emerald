#include "global.h"
#include "confetti_util.h"
#include "malloc.h"
#include "main.h"
#include "digit_obj_util.h"

struct ConfettiUtilWork
{
    u8 count;
    struct ConfettiUtil *array;
};

extern struct ConfettiUtilWork *sConfettiWork;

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
        FREE_AND_SET_NULL(sConfettiWork);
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
        memcpy(&gMain.oamBuffer[i + 64], &gDummyOamData, sizeof(struct OamData));

    memset(sConfettiWork->array, 0, sConfettiWork->count * sizeof(struct ConfettiUtil));
    FREE_AND_SET_NULL(sConfettiWork->array);
    memset(sConfettiWork, 0, sizeof(*sConfettiWork));
    FREE_AND_SET_NULL(sConfettiWork);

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
                memcpy(&gMain.oamBuffer[i + 64], &gDummyOamData, sizeof(struct OamData));
            }
            else
            {
                sConfettiWork->array[i].oam.y = sConfettiWork->array[i].y + sConfettiWork->array[i].yDelta;
                sConfettiWork->array[i].oam.x = sConfettiWork->array[i].x + sConfettiWork->array[i].xDelta;
                sConfettiWork->array[i].oam.priority = sConfettiWork->array[i].priority;
                sConfettiWork->array[i].oam.tileNum = sConfettiWork->array[i].tileNum;
                memcpy(&gMain.oamBuffer[i + 64], &sConfettiWork->array[i], sizeof(struct OamData));
            }
        }
    }

    return TRUE;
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
    else if (!sConfettiWork->array[id].active || dataArrayId > ARRAY_COUNT(sConfettiWork->array[id].data) - 1)
        return 0xFF;

    sConfettiWork->array[id].data[dataArrayId] = dataValue;
    return id;
}

static bool32 SetAnimAndTileNum(struct ConfettiUtil *structPtr, u8 animNum)
{
    u16 tileStart;

    if (structPtr == NULL)
        return FALSE;

    tileStart = GetSpriteTileStartByTag(structPtr->tileTag);
    if (tileStart == 0xFFFF)
        return FALSE;

    structPtr->animNum = animNum;
    structPtr->tileNum = (GetTilesPerImage(structPtr->oam.shape, structPtr->oam.size) * animNum) + tileStart;
    return TRUE;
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
    SetAnimAndTileNum(structPtr, animNum);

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
    memcpy(&gMain.oamBuffer[id + 64], &gDummyOamData, sizeof(struct OamData));
    return id;
}
