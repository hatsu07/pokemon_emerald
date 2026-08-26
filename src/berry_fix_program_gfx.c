typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned short vu16;

struct BerryFixProgramGfxEntry
{
    const void *gfx;
    const void *tilemap;
    const void *palette;
};

extern const struct BerryFixProgramGfxEntry gBerryFixProgramGfxTable[];

void LZ77UnCompVram(const void *src, void *dest);
void CpuSet(const void *src, void *dest, u32 mode);

#define REG_DISPCNT (*(vu16 *)0x04000000)
#define REG_BG0CNT (*(vu16 *)0x04000008)
#define REG_BG0HOFS (*(vu16 *)0x04000010)
#define REG_BG0VOFS (*(vu16 *)0x04000012)
#define REG_BLDCNT (*(vu16 *)0x04000050)

void LoadBerryFixProgramGfx(u32 id)
{
    REG_DISPCNT = 0;
    REG_BG0HOFS = 0;
    REG_BG0VOFS = 0;
    REG_BLDCNT = 0;

    LZ77UnCompVram(gBerryFixProgramGfxTable[id].gfx, (void *)0x06000000);
    LZ77UnCompVram(gBerryFixProgramGfxTable[id].tilemap, (void *)0x0600F800);
    CpuSet(gBerryFixProgramGfxTable[id].palette, (void *)0x05000000, 0x100);

    REG_BG0CNT = 0x1F00;
    REG_DISPCNT = 0x0100;
}
