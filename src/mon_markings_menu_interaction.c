typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

struct Sprite;

struct MonMarkingsMenuCompat
{
    u16 baseTileTag;
    u16 basePaletteTag;
    u8 markings;
    s8 cursorPos;
    bool8 markingsArray[4];
    u8 cursorBaseY;
    bool8 spriteSheetLoadRequired;
    struct Sprite *windowSprites[2];
    struct Sprite *markingSprites[4];
    struct Sprite *cursorSprite;
    struct Sprite *textSprite;
    const u8 *frameTiles;
    const u16 *framePalette;
    u8 windowSpriteTiles[0x1000];
    u8 unused[0x80];
    u8 tileLoadState;
};

struct MainCompat
{
    u8 raw00[0x2E];
    u16 newKeys;
};

#define FALSE 0
#define TRUE 1

#define A_BUTTON 0x0001
#define B_BUTTON 0x0002
#define DPAD_UP 0x0040
#define DPAD_DOWN 0x0080

#define SE_SELECT 5

#define NUM_MON_MARKINGS 4
#define SELECTION_OK NUM_MON_MARKINGS
#define SELECTION_CANCEL (SELECTION_OK + 1)

extern struct MonMarkingsMenuCompat *sMonMarkingsMenu;
extern struct MainCompat gMain;

extern void CreateMonMarkingsMenuSprites(s16 x, s16 y, u16 baseTileTag, u16 basePaletteTag);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void DestroySprite(struct Sprite *sprite);
extern void PlaySE(u16 songNum);

void OpenMonMarkingsMenu(u8 markings, s16 x, s16 y)
{
    u16 i;

    sMonMarkingsMenu->cursorPos = 0;
    sMonMarkingsMenu->markings = markings;
    for (i = 0; i < NUM_MON_MARKINGS; i++)
        sMonMarkingsMenu->markingsArray[i] = (sMonMarkingsMenu->markings >> i) & 1;

    CreateMonMarkingsMenuSprites(
        x,
        y,
        sMonMarkingsMenu->baseTileTag,
        sMonMarkingsMenu->basePaletteTag);
}

void FreeMonMarkingsMenu(void)
{
    u16 i;

    for (i = 0; i < 2; i++)
    {
        FreeSpriteTilesByTag(sMonMarkingsMenu->baseTileTag + i);
        FreeSpritePaletteByTag(sMonMarkingsMenu->basePaletteTag + i);
    }

    for (i = 0; i < 2; i++)
    {
        if (!sMonMarkingsMenu->windowSprites[i])
            return;
        DestroySprite(sMonMarkingsMenu->windowSprites[i]);
        sMonMarkingsMenu->windowSprites[i] = 0;
    }

    for (i = 0; i < NUM_MON_MARKINGS; i++)
    {
        if (!sMonMarkingsMenu->markingSprites[i])
            return;
        DestroySprite(sMonMarkingsMenu->markingSprites[i]);
        sMonMarkingsMenu->markingSprites[i] = 0;
    }

    if (sMonMarkingsMenu->cursorSprite)
    {
        DestroySprite(sMonMarkingsMenu->cursorSprite);
        sMonMarkingsMenu->cursorSprite = 0;
    }

    if (sMonMarkingsMenu->textSprite)
    {
        DestroySprite(sMonMarkingsMenu->textSprite);
        sMonMarkingsMenu->textSprite = 0;
    }
}

bool8 HandleMonMarkingsMenuInput(void)
{
    u16 i;

    if (gMain.newKeys & DPAD_UP)
    {
        PlaySE(SE_SELECT);
        if (--sMonMarkingsMenu->cursorPos < 0)
            sMonMarkingsMenu->cursorPos = SELECTION_CANCEL;
        return TRUE;
    }

    if (gMain.newKeys & DPAD_DOWN)
    {
        PlaySE(SE_SELECT);
        if (++sMonMarkingsMenu->cursorPos > SELECTION_CANCEL)
            sMonMarkingsMenu->cursorPos = 0;
        return TRUE;
    }

    if (gMain.newKeys & A_BUTTON)
    {
        PlaySE(SE_SELECT);

        switch (sMonMarkingsMenu->cursorPos)
        {
        case SELECTION_OK:
            sMonMarkingsMenu->markings = 0;
            for (i = 0; i < NUM_MON_MARKINGS; i++)
                sMonMarkingsMenu->markings |= sMonMarkingsMenu->markingsArray[i] << i;
            return FALSE;
        case SELECTION_CANCEL:
            return FALSE;
        }

        sMonMarkingsMenu->markingsArray[sMonMarkingsMenu->cursorPos] =
            !sMonMarkingsMenu->markingsArray[sMonMarkingsMenu->cursorPos];
        return TRUE;
    }

    if (gMain.newKeys & B_BUTTON)
    {
        PlaySE(SE_SELECT);
        return FALSE;
    }

    return TRUE;
}

