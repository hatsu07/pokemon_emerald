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
#define REG_DISPCNT (*(vu16 *)0x04000000)
#define REG_BG0CNT (*(vu16 *)0x04000008)
#define REG_BG0HOFS (*(vu16 *)0x04000010)
#define REG_BG0VOFS (*(vu16 *)0x04000012)
#define REG_BLDCNT (*(vu16 *)0x04000050)

// きのみ修正プログラムのグラフィックをロード
void LoadBerryFixProgramGfx(u32 id)
{
    REG_DISPCNT = 0;
    REG_BG0HOFS = 0;
    REG_BG0VOFS = 0;
    REG_BLDCNT = 0;

    // グラフィックデータを展開
    LZ77UnCompVram(gBerryFixProgramGfxTable[id].gfx, (void *)0x06000000);
    LZ77UnCompVram(gBerryFixProgramGfxTable[id].tilemap, (void *)0x0600F800);
    CpuSet(gBerryFixProgramGfxTable[id].palette, (void *)0x05000000, 0x100);

    REG_BG0CNT = 0x1F00;
    REG_DISPCNT = 0x0100;
}
