typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define MAX_MONEY 999999

struct SaveBlock2JP;
struct SaveBlock1JP;

extern struct SaveBlock2JP *gSaveBlock2Ptr;
extern struct SaveBlock1JP *gSaveBlock1Ptr;
extern u16 gSpecialVar_0x8005;
extern u8 gStringVar1[];
extern u8 gStringVar4[];
extern struct SpriteJP gSprites[];
extern const u8 gText_PokedollarVar1[];

#define SAVE_BLOCK2_PTR gSaveBlock2Ptr
#define SAVE_BLOCK1_PTR gSaveBlock1Ptr
#define STRING_VAR1 ((u8 *)gStringVar1)
#define STRING_VAR4 ((u8 *)gStringVar4)
#define TEXT_POKEDOLLAR_VAR1 gText_PokedollarVar1
extern u8 MONEY_BOX_WINDOW_ID;
extern u8 MONEY_LABEL_SPRITE_ID;
#define SPRITES ((struct SpriteJP *)gSprites)

struct SaveBlock2JP {
  u8 padding[0xAC];
  u32 encryptionKey;
};

struct SaveBlock1JP {
  u8 padding[0x490];
  u32 money;
};

struct WindowTemplateJP {
  u8 bg;
  u8 tilemapLeft;
  u8 tilemapTop;
  u8 width;
  u8 height;
  u8 paletteNum;
  u16 baseBlock;
};

struct SpriteJP {
  u8 data[68];
};

extern const u8 sSpriteSheet_MoneyLabel[];
extern const u8 sSpritePalette_MoneyLabel[];
extern const u8 sSpriteTemplate_MoneyLabel[];

void ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x,
                                 u8 y, u8 speed, void *callback);
void DrawStdFrameWithCustomTileAndPalette(u8 windowId, u8 copyToVram,
                                          u16 tileStart, u8 palette);
void SetWindowTemplateFields(struct WindowTemplateJP *template, u8 bg,
                             u8 tilemapLeft, u8 tilemapTop, u8 width, u8 height,
                             u8 paletteNum, u16 baseBlock);
u8 AddWindow(const struct WindowTemplateJP *template);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void PutWindowTilemap(u8 windowId);
void CopyWindowToVram(u8 windowId, u8 mode);
void ClearStdWindowAndFrameToTransparent(u8 windowId, u8 copyToVram);
void RemoveWindow(u8 windowId);
void LoadCompressedSpriteSheet(const void *src);
void LoadCompressedSpritePalette(const void *src);
u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
void DestroySpriteAndFreeResources(struct SpriteJP *sprite);

void SetMoney(u32 *moneyPtr, u32 newValue);
u32 GetMoney(u32 *moneyPtr);
u8 IsEnoughMoney(u32 *moneyPtr, u32 cost);
void RemoveMoney(u32 *moneyPtr, u32 toSub);
void PrintMoneyAmountInMoneyBoxWithBorder(u8 windowId, u8 x, u8 y, s32 amount,
                                          u8 speed);
void PrintMoneyAmountInMoneyBox(u8 windowId, s32 amount, u8 speed);
void PrintMoneyAmount(u8 windowId, u16 tileStart, u8 palette, s32 amount);
void AddMoneyLabelObject(u16 x, u16 y);
void RemoveMoneyLabelObject(void);

u32 GetMoney(u32 *moneyPtr) {
  return *moneyPtr ^ SAVE_BLOCK2_PTR->encryptionKey;
}

void SetMoney(u32 *moneyPtr, u32 newValue) {
  *moneyPtr = SAVE_BLOCK2_PTR->encryptionKey ^ newValue;
}

u8 IsEnoughMoney(u32 *moneyPtr, u32 cost) {
  if (GetMoney(moneyPtr) >= cost)
    return TRUE;
  else
    return FALSE;
}

void AddMoney(u32 *moneyPtr, u32 toAdd) {
  u32 toSet = GetMoney(moneyPtr);

  if (toSet + toAdd > MAX_MONEY) {
    toSet = MAX_MONEY;
  } else {
    toSet += toAdd;
    if (toSet < GetMoney(moneyPtr))
      toSet = MAX_MONEY;
  }

  SetMoney(moneyPtr, toSet);
}

void RemoveMoney(u32 *moneyPtr, u32 toSub) {
  u32 toSet = GetMoney(moneyPtr);

  if (toSet < toSub)
    toSet = 0;
  else
    toSet -= toSub;

  SetMoney(moneyPtr, toSet);
}

u8 IsEnoughForCostInVar0x8005(void) {
  return IsEnoughMoney(&SAVE_BLOCK1_PTR->money, gSpecialVar_0x8005);
}

void SubtractMoneyFromVar0x8005(void) {
  RemoveMoney(&SAVE_BLOCK1_PTR->money, gSpecialVar_0x8005);
}

void PrintMoneyAmountInMoneyBox(u8 windowId, s32 amount, u8 speed) {
  PrintMoneyAmountInMoneyBoxWithBorder(windowId, 40, 2, amount, speed);
}

void PrintMoneyAmountInMoneyBoxWithBorder(u8 windowId, u8 x, u8 y, s32 amount,
                                          u8 speed) {
  ConvertIntToDecimalStringN(STRING_VAR1, amount, 1, 6);
  StringExpandPlaceholders(STRING_VAR4, TEXT_POKEDOLLAR_VAR1);
  AddTextPrinterParameterized(windowId, 1, STRING_VAR4, x, y, speed, 0);
}

void PrintMoneyAmount(u8 windowId, u16 tileStart, u8 palette, s32 amount) {
  DrawStdFrameWithCustomTileAndPalette(windowId, FALSE, tileStart, palette);
  PrintMoneyAmountInMoneyBox(windowId, amount, 0);
}

void ChangeAmountInMoneyBox(s32 amount) {
  PrintMoneyAmountInMoneyBox(MONEY_BOX_WINDOW_ID, amount, 0);
}

void DrawMoneyBox(s32 amount, u8 x, u8 y) {
  struct WindowTemplateJP template;
  u8 *windowIdPtr;

  SetWindowTemplateFields(&template, 0, x + 1, y + 1, 12, 2, 15, 8);
  windowIdPtr = &MONEY_BOX_WINDOW_ID;
  *windowIdPtr = AddWindow(&template);
  FillWindowPixelBuffer(*windowIdPtr, 0);
  PutWindowTilemap(*windowIdPtr);
  CopyWindowToVram(*windowIdPtr, 1);
  PrintMoneyAmount(*windowIdPtr, 0x214, 14, amount);
  AddMoneyLabelObject((8 * x) + 19, (8 * y) + 11);
}

void HideMoneyBox(void) {
  RemoveMoneyLabelObject();
  ClearStdWindowAndFrameToTransparent(MONEY_BOX_WINDOW_ID, FALSE);
  CopyWindowToVram(MONEY_BOX_WINDOW_ID, 2);
  RemoveWindow(MONEY_BOX_WINDOW_ID);
}

void AddMoneyLabelObject(u16 x, u16 y) {
  LoadCompressedSpriteSheet(sSpriteSheet_MoneyLabel);
  LoadCompressedSpritePalette(sSpritePalette_MoneyLabel);
  MONEY_LABEL_SPRITE_ID = CreateSprite(sSpriteTemplate_MoneyLabel, x, y, 0);
}

void RemoveMoneyLabelObject(void) {
  DestroySpriteAndFreeResources(&SPRITES[MONEY_LABEL_SPRITE_ID]);
}
