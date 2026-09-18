// 基本型定義
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

// 真偽値定義
#define FALSE 0
#define TRUE 1
#define MAX_BERRY_POWDER 99999

// セーブデータポインタと変数定義
extern u8 *gSaveBlock2Ptr;
extern u16 gSpecialVar_0x8004;
extern u8 gStringVar1[];
extern const u8 gText_Powder[];

#define SAVE_BLOCK2_PTR gSaveBlock2Ptr
#define SAVE2_ENCRYPTION_KEY (*(u32 *)(SAVE_BLOCK2_PTR + 0xAC))
#define BERRY_POWDER_PTR ((u32 *)(SAVE_BLOCK2_PTR + 0x1F4))

#define STRING_VAR1 ((u8 *)gStringVar1)
#define TEXT_POWDER gText_Powder
extern u8 BERRY_POWDER_VENDOR_WINDOW_ID;

// ウィンドウテンプレート構造体
struct WindowTemplateJP {
  u8 bg;          // 背景レイヤー
  u8 tilemapLeft; // タイルマップ左位置
  u8 tilemapTop;  // タイルマップ上位置
  u8 width;       // 幅
  u8 height;      // 高さ
  u8 paletteNum;  // パレット番号
  u16 baseBlock;  // ベースブロック
};

// 暗号化関数
void ApplyNewEncryptionKeyToWord(u32 *word, u32 encryptionKey);
// 文字列変換関数
void ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
// テキスト描画関数
void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x,
                                 u8 y, u8 speed, void *callback);
void DrawStdFrameWithCustomTileAndPalette(u8 windowId, u8 copyToVram,
                                          u16 tileStart, u8 palette);
// ウィンドウ操作関数
void SetWindowTemplateFields(struct WindowTemplateJP *template, u8 bg,
                             u8 tilemapLeft, u8 tilemapTop, u8 width, u8 height,
                             u8 paletteNum, u16 baseBlock);
u8 AddWindow(const struct WindowTemplateJP *template);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void PutWindowTilemap(u8 windowId);
void LoadUserWindowBorderGfx_(u8 windowId, u16 tileStart, u8 palette);
void ClearWindowTilemap(u8 windowId);
void ClearStdWindowAndFrameToTransparent(u8 windowId, u8 copyToVram);
void RemoveWindow(u8 windowId);

// きのみパウダー関数宣言
u32 DecryptBerryPowder(u32 *powder);
void SetBerryPowder(u32 *powder, u32 amount);
u8 HasEnoughBerryPowder_(u32 cost);
u32 GetBerryPowder(void);
void PrintBerryPowderAmount(u8 windowId, s32 amount, u8 x, u8 y, u8 speed);
void DrawPlayerPowderAmount(u8 windowId, u16 baseTileOffset, u8 paletteNum,
                            u32 amount);

// きのみパウダーを復号化
u32 DecryptBerryPowder(u32 *powder) { return *powder ^ SAVE2_ENCRYPTION_KEY; }

// きのみパウダーを設定
void SetBerryPowder(u32 *powder, u32 amount) {
  *powder = amount ^ SAVE2_ENCRYPTION_KEY;
}

// きのみパウダーに新しい暗号化キーを適用
void ApplyNewEncryptionKeyToBerryPowder(u32 encryptionKey) {
  ApplyNewEncryptionKeyToWord(BERRY_POWDER_PTR, encryptionKey);
}

// きのみパウダーが十分にあるかチェック（内部関数）
u8 HasEnoughBerryPowder_(u32 cost) {
  if (DecryptBerryPowder(BERRY_POWDER_PTR) < cost)
    return FALSE;
  else
    return TRUE;
}

// きのみパウダーが十分にあるかチェック
u8 HasEnoughBerryPowder(void) {
  if (DecryptBerryPowder(BERRY_POWDER_PTR) < gSpecialVar_0x8004)
    return FALSE;
  else
    return TRUE;
}

// きのみパウダーを追加
u8 GiveBerryPowder(u32 amountToAdd) {
  u32 *powder = BERRY_POWDER_PTR;
  u32 amount = DecryptBerryPowder(powder) + amountToAdd;

  if (amount > MAX_BERRY_POWDER) {
    SetBerryPowder(powder, MAX_BERRY_POWDER);
    return FALSE;
  } else {
    SetBerryPowder(powder, amount);
    return TRUE;
  }
}

// きのみパウダーを消費（内部関数）
u8 TakeBerryPowder_(u32 cost) {
  u32 *powder = BERRY_POWDER_PTR;

  if (!HasEnoughBerryPowder_(cost))
    return FALSE;

  SetBerryPowder(powder, DecryptBerryPowder(powder) - cost);
  return TRUE;
}

// きのみパウダーを消費
u8 TakeBerryPowder(void) {
  u32 *powder = BERRY_POWDER_PTR;
  u16 *costPtr = &gSpecialVar_0x8004;

  if (!HasEnoughBerryPowder_(*costPtr))
    return FALSE;

  SetBerryPowder(powder, DecryptBerryPowder(powder) - *costPtr);
  return TRUE;
}

// きのみパウダーを取得
u32 GetBerryPowder(void) { return DecryptBerryPowder(BERRY_POWDER_PTR); }

// きのみパウダー量を表示
void PrintBerryPowderAmount(u8 windowId, s32 amount, u8 x, u8 y, u8 speed) {
  ConvertIntToDecimalStringN(STRING_VAR1, amount, 1, 5);
  AddTextPrinterParameterized(windowId, 0, STRING_VAR1, x, y, speed, 0);
}

// プレイヤーのきのみパウダー量を描画
void DrawPlayerPowderAmount(u8 windowId, u16 baseTileOffset, u8 paletteNum,
                            u32 amount) {
  DrawStdFrameWithCustomTileAndPalette(windowId, FALSE, baseTileOffset,
                                       paletteNum);
  AddTextPrinterParameterized(windowId, 1, TEXT_POWDER, 0, 0, 0xFF, 0);
  PrintBerryPowderAmount(windowId, amount, 0x10, 0x0C, 0);
}

// プレイヤーのきのみパウダー量を表示
void PrintPlayerBerryPowderAmount(void) {
  u32 amount = GetBerryPowder();

  PrintBerryPowderAmount(BERRY_POWDER_VENDOR_WINDOW_ID, amount, 0x10, 0x0C, 0);
}

// きのみパウダー販売メニューを表示
void DisplayBerryPowderVendorMenu(void) {
  struct WindowTemplateJP template;
  u8 *windowIdPtr;
  u8 windowId;
  u32 amount;

  SetWindowTemplateFields(&template, 0, 1, 1, 7, 3, 15, 0x20);
  windowIdPtr = &BERRY_POWDER_VENDOR_WINDOW_ID;
  *windowIdPtr = AddWindow(&template);
  FillWindowPixelBuffer(*windowIdPtr, 0);
  PutWindowTilemap(*windowIdPtr);
  LoadUserWindowBorderGfx_(*windowIdPtr, 0x21D, 0xD0);
  windowId = *windowIdPtr;
  amount = GetBerryPowder();
  DrawPlayerPowderAmount(windowId, 0x21D, 13, amount);
}

// きのみパウダー販売メニューを削除
void RemoveBerryPowderVendorMenu(void) {
  ClearWindowTilemap(BERRY_POWDER_VENDOR_WINDOW_ID);
  ClearStdWindowAndFrameToTransparent(BERRY_POWDER_VENDOR_WINDOW_ID, TRUE);
  RemoveWindow(BERRY_POWDER_VENDOR_WINDOW_ID);
}
