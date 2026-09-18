// 基本型定義
typedef unsigned int u32;
typedef unsigned char u8;

// 外部関数宣言
extern void InitWindows(const void *templates);
extern void DeactivateAllTextPrinters(void);
extern void FillWindowPixelBuffer(u32 windowId, u32 fillValue);
extern void LoadWindowGfx(u32 windowId, u32 tileStart, u32 paletteNum,
                          u32 paletteOffset);
extern void LoadPalette(const void *src, u32 offset, u32 size);
extern const u8 gClearSaveDataScreenWindowTemplates[];
extern const u8 gStandardMenuPalette[];

// セーブデータ削除画面のウィンドウを初期化する
void InitClearSaveDataScreenWindows(void) {
  InitWindows((const void *)gClearSaveDataScreenWindowTemplates);
  DeactivateAllTextPrinters();
  FillWindowPixelBuffer(0u, 0u);
  LoadWindowGfx(0u, 0u, 2u, 0xE0u);
  LoadPalette((const void *)gStandardMenuPalette, 0xF0u, 0x20u);
}
