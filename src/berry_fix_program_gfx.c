// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned short vu16;

// きのみ修正プログラムグラフィックエントリ構造体
struct BerryFixProgramGfxEntry
{
    const void *gfx;       // グラフィックデータ
    const void *tilemap;   // タイルマップデータ
    const void *palette;   // パレットデータ
};

extern const struct BerryFixProgramGfxEntry gBerryFixProgramGfxTable[];

// データ展開関数
void LZ77UnCompVram(const void *src, void *dest);
void CpuSet(const void *src, void *dest, u32 mode);

// レジスタ定義
#define REG_BASE (0x4 << 24)
#define BG_VRAM ((void *)(0x6 << 24))
#define BG_PLTT ((void *)(0x5 << 24))
#define REG_DISPCNT (*(vu16 *)(REG_BASE + 0x00))
#define REG_BG0CNT (*(vu16 *)(REG_BASE + 0x08))
#define REG_BG0HOFS (*(vu16 *)(REG_BASE + 0x10))
#define REG_BG0VOFS (*(vu16 *)(REG_BASE + 0x12))
#define REG_BLDCNT (*(vu16 *)(REG_BASE + 0x50))

// きのみ修正プログラムのグラフィックをロード
void LoadBerryFixProgramGfx(u32 id)
{
    REG_DISPCNT = 0;
    REG_BG0HOFS = 0;
    REG_BG0VOFS = 0;
    REG_BLDCNT = 0;

    // グラフィックデータを展開
    LZ77UnCompVram(gBerryFixProgramGfxTable[id].gfx, BG_VRAM);
    LZ77UnCompVram(gBerryFixProgramGfxTable[id].tilemap, (void *)0x0600F800);
    CpuSet(gBerryFixProgramGfxTable[id].palette, BG_PLTT, 0x100);

    REG_BG0CNT = 0x1F00;
    REG_DISPCNT = 0x0100;
}
