// 一時的なバトル用種族表示状態をクリアする。
typedef unsigned char u8;
typedef unsigned short u16;
typedef u8 bool8;

struct BattleSpriteInfoTempSpeciesStub
{
    u8 pad00[2];
    u16 transformSpecies;
};

struct BattleSpritesDataTempSpeciesStub
{
    struct BattleSpriteInfoTempSpeciesStub *battlerData;
};

extern struct BattleSpritesDataTempSpeciesStub *gBattleSpritesDataPtr;
extern u8 gBattleMonForms[];

extern void ClearBehindSubstituteBit(u8 battler);

void ClearTemporarySpeciesSpriteData(u8 battler, bool8 dontClearSubstitute)
{
    gBattleSpritesDataPtr->battlerData[battler].transformSpecies = 0;
    gBattleMonForms[battler] = 0;
    if (!dontClearSubstitute)
        ClearBehindSubstituteBit(battler);
}
