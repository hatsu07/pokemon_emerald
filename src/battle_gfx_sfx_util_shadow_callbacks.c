// 日本版 matching 用の最小レイアウト定義。
typedef unsigned char u8;
typedef unsigned short u16;

struct BattleSpriteInfoShadowStub
{
    u8 pad00[2];
    u16 transformSpecies;
};

struct BattleHealthboxInfoShadowStub
{
    u8 pad00[7];
    u8 shadowSpriteId;
    u8 pad08[4];
};

struct BattleSpritesDataShadowStub
{
    struct BattleSpriteInfoShadowStub *battlerData;
    struct BattleHealthboxInfoShadowStub *healthBoxesData;
};

struct SpriteShadowStub;
typedef void (*SpriteShadowCallback)(struct SpriteShadowStub *);

struct SpriteShadowStub
{
    u8 pad00[0x1C];
    SpriteShadowCallback callback;
    u8 pad20[0x24];
};

extern struct BattleSpritesDataShadowStub *gBattleSpritesDataPtr;
extern const u8 gEnemyMonElevation[];
extern struct SpriteShadowStub gSprites[];

extern u8 GetBattlerSide(u8 battler);
extern void SpriteCB_EnemyShadow(struct SpriteShadowStub *sprite);
extern void SpriteCB_SetInvisible(struct SpriteShadowStub *sprite);

void SetBattlerShadowSpriteCallback(u8 battler, u16 species)
{
    if (GetBattlerSide(battler) == 0)
        return;

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies != 0)
        species = gBattleSpritesDataPtr->battlerData[battler].transformSpecies;

    if (gEnemyMonElevation[species] != 0)
        gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_EnemyShadow;
    else
        gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_SetInvisible;
}

void HideBattlerShadowSprite(u8 battler)
{
    gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_SetInvisible;
}
