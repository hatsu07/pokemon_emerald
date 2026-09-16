#include "global.h"
#include "dma3.h"

#define MAX_DMA_REQUESTS 128
#define DMA_REQUEST_COPY32 1
#define DMA_REQUEST_FILL32 2
#define DMA_REQUEST_COPY16 3
#define DMA_REQUEST_FILL16 4

struct Dma3RequestJP
{
    const u8 *src;
    u8 *dest;
    u16 size;
    u16 mode;
    u32 value;
};

extern struct Dma3RequestJP sDma3ManagerWork1[MAX_DMA_REQUESTS];
extern u16 sDma3ManagerWork2;
extern volatile u8 sDma3ManagerWork3;
extern u8 sDma3ManagerWork4;

void ClearDma3Requests(void)
{
    int i;

    sDma3ManagerWork3 = TRUE;
    sDma3ManagerWork4 = 0;

    for (i = 0; i < MAX_DMA_REQUESTS; i++)
    {
        sDma3ManagerWork1[i].size = 0;
        sDma3ManagerWork1[i].src = NULL;
        sDma3ManagerWork1[i].dest = NULL;
    }

    sDma3ManagerWork3 = FALSE;
}

void ProcessDma3Requests(void)
{
    u16 bytesTransferred;

    if (sDma3ManagerWork3)
        return;

    bytesTransferred = 0;

    while (sDma3ManagerWork1[sDma3ManagerWork4].size != 0)
    {
        bytesTransferred += sDma3ManagerWork1[sDma3ManagerWork4].size;

        if (bytesTransferred > 40 * 1024)
            return;
        if (*(u8 *)REG_ADDR_VCOUNT > 224)
            return;

        switch (sDma3ManagerWork1[sDma3ManagerWork4].mode)
        {
        case DMA_REQUEST_COPY32:
            Dma3CopyLarge32_(sDma3ManagerWork1[sDma3ManagerWork4].src,
                             sDma3ManagerWork1[sDma3ManagerWork4].dest,
                             sDma3ManagerWork1[sDma3ManagerWork4].size);
            break;
        case DMA_REQUEST_FILL32:
            Dma3FillLarge32_(sDma3ManagerWork1[sDma3ManagerWork4].value,
                             sDma3ManagerWork1[sDma3ManagerWork4].dest,
                             sDma3ManagerWork1[sDma3ManagerWork4].size);
            break;
        case DMA_REQUEST_COPY16:
            Dma3CopyLarge16_(sDma3ManagerWork1[sDma3ManagerWork4].src,
                             sDma3ManagerWork1[sDma3ManagerWork4].dest,
                             sDma3ManagerWork1[sDma3ManagerWork4].size);
            break;
        case DMA_REQUEST_FILL16:
            Dma3FillLarge16_(sDma3ManagerWork1[sDma3ManagerWork4].value,
                             sDma3ManagerWork1[sDma3ManagerWork4].dest,
                             sDma3ManagerWork1[sDma3ManagerWork4].size);
            break;
        }

        sDma3ManagerWork1[sDma3ManagerWork4].src = NULL;
        sDma3ManagerWork1[sDma3ManagerWork4].dest = NULL;
        sDma3ManagerWork1[sDma3ManagerWork4].size = 0;
        sDma3ManagerWork1[sDma3ManagerWork4].mode = 0;
        sDma3ManagerWork1[sDma3ManagerWork4].value = 0;
        sDma3ManagerWork4++;

        if (sDma3ManagerWork4 >= MAX_DMA_REQUESTS)
            sDma3ManagerWork4 = 0;
    }
}

s16 RequestDma3Copy(const void *src, void *dest, u16 size, u8 mode)
{
    int cursor;
    int i = 0;

    sDma3ManagerWork3 = TRUE;
    cursor = sDma3ManagerWork4;

    while (i < MAX_DMA_REQUESTS)
    {
        if (sDma3ManagerWork1[cursor].size == 0)
        {
            sDma3ManagerWork1[cursor].src = src;
            sDma3ManagerWork1[cursor].dest = dest;
            sDma3ManagerWork1[cursor].size = size;

            if (mode == 1)
                sDma3ManagerWork1[cursor].mode = DMA_REQUEST_COPY32;
            else
                sDma3ManagerWork1[cursor].mode = DMA_REQUEST_COPY16;

            sDma3ManagerWork3 = FALSE;
            return cursor;
        }
        if (++cursor >= MAX_DMA_REQUESTS)
            cursor = 0;
        i++;
    }
    sDma3ManagerWork3 = FALSE;
    return -1;
}

s16 RequestDma3Fill(s32 value, void *dest, u16 size, u8 mode)
{
    int cursor;
    int i = 0;

    cursor = sDma3ManagerWork4;
    sDma3ManagerWork3 = TRUE;

    while (i < MAX_DMA_REQUESTS)
    {
        if (sDma3ManagerWork1[cursor].size == 0)
        {
            sDma3ManagerWork1[cursor].dest = dest;
            sDma3ManagerWork1[cursor].size = size;
            sDma3ManagerWork1[cursor].mode = mode;
            sDma3ManagerWork1[cursor].value = value;

            if (mode == 1)
                sDma3ManagerWork1[cursor].mode = DMA_REQUEST_FILL32;
            else
                sDma3ManagerWork1[cursor].mode = DMA_REQUEST_FILL16;

            sDma3ManagerWork3 = FALSE;
            return cursor;
        }
        if (++cursor >= MAX_DMA_REQUESTS)
            cursor = 0;
        i++;
    }
    sDma3ManagerWork3 = FALSE;
    return -1;
}

s16 CheckForSpaceForDma3Request(s16 index)
{
    int i = 0;

    if (index == -1)
    {
        while (i < MAX_DMA_REQUESTS)
        {
            if (sDma3ManagerWork1[i].size != 0)
                return -1;
            i++;
        }
        return 0;
    }
    else
    {
        if (sDma3ManagerWork1[index].size != 0)
            return -1;
        return 0;
    }
}
