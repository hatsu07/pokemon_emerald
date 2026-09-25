#ifndef GUARD_STARTER_CHOOSE_H
#define GUARD_STARTER_CHOOSE_H

#include "core/global.h"

struct Sprite;

u16 GetStarterPokemon(u16 chosenStarterId);
void VblankCB_StarterChoose(void);
void CB2_ChooseStarter(void);
void MainCallback2_StarterChoose(void);
void Task_StarterChoose1(u8 taskId);
void Task_StarterChoose2(u8 taskId);
void Task_StarterChoose3(u8 taskId);
void Task_StarterChoose4(u8 taskId);
void Task_StarterChoose5(u8 taskId);
void Task_StarterChoose6(u8 taskId);
void CreateStarterPokemonLabel(u8 selection);
void ClearStarterLabel(void);
void Task_MoveStarterChooseCursor(u8 taskId);
void Task_CreateStarterLabel(u8 taskId);
u8 CreatePokemonFrontSprite(u16 species, u8 x, u8 y);
void SpriteCB_SelectionHand(struct Sprite *sprite);
void SpriteCB_Pokeball(struct Sprite *sprite);
void StarterPokemonSpriteCallback(struct Sprite *sprite);

#endif // GUARD_STARTER_CHOOSE_H
