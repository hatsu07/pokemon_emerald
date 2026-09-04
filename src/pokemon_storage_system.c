typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned short vu16;
typedef volatile unsigned int vu32;
typedef signed int s32;
typedef signed short s16;

struct Pokemon
{
    u8 data[100];
};

#define POKEMON_STORAGE_BOX_CAPACITY 30
#define BOX_MON_DATA_SPECIES 11

u32 GetBoxMonDataAt(u8 boxId, u8 monPosition, s32 field);
u32 GetMonData(struct Pokemon *mon, s32 field);
u8 *StringCopy(u8 *dest, const u8 *src);
void CpuSet(const void *src, void *dest, u32 control);
#define REG_ADDR_DMA3 0x040000D4
#define DMA_ENABLE (1 << 15)
#define DMA_START_NOW (0 << 12)
#define DMA_16BIT (0 << 10)
#define DMA_SRC_FIXED (2 << 7)
#define DMA_DEST_INC (0 << 5)
#define MAX_DMA_BLOCK_SIZE 0x1000

#define DmaSetUnchecked(dmaNum, src, dest, control) \
{ \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA##dmaNum; \
    dmaRegs[0] = (vu32)(src); \
    dmaRegs[1] = (vu32)(dest); \
    dmaRegs[2] = (vu32)(control); \
    dmaRegs[2]; \
}

#define DmaSet(dmaNum, src, dest, control) \
    DmaSetUnchecked(dmaNum, src, dest, control)

#define DMA_FILL_UNCHECKED(dmaNum, value, dest, size, bit) \
{ \
    vu##bit tmp = (vu##bit)(value); \
    DmaSet(dmaNum, \
           &tmp, \
           dest, \
           (DMA_ENABLE | DMA_START_NOW | DMA_##bit##BIT | DMA_SRC_FIXED | DMA_DEST_INC) << 16 \
         | ((size)/(bit/8))); \
}

#define DmaFill16(dmaNum, value, dest, size) \
    DMA_FILL_UNCHECKED(dmaNum, value, dest, size, 16)

#define Dma3FillLarge_(value, dest, size, bit) \
{ \
    void *_dest = dest; \
    u32 _size = size; \
    while (1) \
    { \
        if (_size <= MAX_DMA_BLOCK_SIZE) \
        { \
            DmaFill##bit(3, value, _dest, _size); \
            break; \
        } \
        DmaFill##bit(3, value, _dest, MAX_DMA_BLOCK_SIZE); \
        _dest += MAX_DMA_BLOCK_SIZE; \
        _size -= MAX_DMA_BLOCK_SIZE; \
    } \
}

#define Dma3FillLarge16_(value, dest, size) \
    Dma3FillLarge_(value, dest, size, 16)

extern struct Pokemon gPlayerParty[6];
extern u16 gSpecialVar_0x8004;

u8 CountMonsInBox(u8 boxId)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < POKEMON_STORAGE_BOX_CAPACITY; i++)
    {
        if (GetBoxMonDataAt(boxId, i, BOX_MON_DATA_SPECIES) != 0)
            count++;
    }

    return count;
}

s16 GetFirstFreeBoxSpot(u8 boxId)
{
    u16 i;

    for (i = 0; i < POKEMON_STORAGE_BOX_CAPACITY; i++)
    {
        if (GetBoxMonDataAt(boxId, i, BOX_MON_DATA_SPECIES) == 0)
            return i;
    }

    return -1;
}

u8 CountPartyNonEggMons(void)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < 6; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];

        if (GetMonData(mon, 11) != 0 && GetMonData(mon, 45) == 0)
            count++;
    }

    return count;
}

u8 CountPartyAliveNonEggMonsExcept(u8 ignoredSlot)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < 6; i++)
    {
        if (i != ignoredSlot)
        {
            struct Pokemon *mon = &gPlayerParty[i];

            if (GetMonData(mon, 11) != 0
             && GetMonData(mon, 45) == 0
             && GetMonData(mon, 57) != 0)
                count++;
        }
    }

    return count;
}

u8 CountPartyAliveNonEggMons_IgnoreVar0x8004Slot(void)
{
    return CountPartyAliveNonEggMonsExcept((u8)gSpecialVar_0x8004);
}

u8 CountPartyMons(void)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < 6; i++)
    {
        if (GetMonData(&gPlayerParty[i], 11) != 0)
            count++;
    }

    return count;
}

u8 *StringCopyAndFillWithSpaces(u8 *dest, const u8 *src, u16 width)
{
    u8 *str;

    str = StringCopy(dest, src);
    dest += width;
    while (str < dest)
        *str++ = 0;

    *str = 0xFF;
    return str;
}

void UnusedWriteRectCpu(u16 *dest, u16 dest_left, u16 dest_top, const u16 *src,
                        u16 src_left, u16 src_top, u16 dest_width,
                        u16 dest_height, u16 src_width)
{
    u16 i;

    dest_width *= 2;
    dest += dest_top * 0x20 + dest_left;
    src += src_top * src_width + src_left;
    for (i = 0; i < dest_height; i++)
    {
        CpuSet(src, dest, dest_width / 2);
        dest += 0x20;
        src += src_width;
    }
}

void UnusedWriteRectDma(u16 *dest, u16 dest_left, u16 dest_top, u16 width, u16 height)
{
    u16 i;

    dest += dest_top * 0x20 + dest_left;
    width *= 2;
    for (i = 0; i < height; dest += 0x20, i++)
        Dma3FillLarge16_(0, dest, width);
}
