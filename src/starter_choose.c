#include "core/global.h"
#include "graphics/sprite_compat.h"
#include "core/task.h"
#include "starter_choose.h"

extern const u8 gStarterChooseCursorCoords[][2];

extern s16 Sin(s16 angle, s16 amplitude);
extern void StartSpriteAnimIfDifferent(struct Sprite *sprite, u8 animNum);

void SpriteCB_SelectionHand(struct Sprite *sprite)
{
    sprite->x = gStarterChooseCursorCoords[gTasks[sprite->data[0]].data[0]][0];
    sprite->y = gStarterChooseCursorCoords[gTasks[sprite->data[0]].data[0]][1];
    sprite->y2 = Sin(sprite->data[1], 8);
    sprite->data[1] = (u8)sprite->data[1] + 4;
}

void SpriteCB_Pokeball(struct Sprite *sprite)
{
    if (gTasks[sprite->data[0]].data[0] == sprite->data[1])
        StartSpriteAnimIfDifferent(sprite, 1);
    else
        StartSpriteAnimIfDifferent(sprite, 0);
}

void StarterPokemonSpriteCallback(struct Sprite *sprite)
{
    if (sprite->x > 120)
        sprite->x -= 4;
    if (sprite->x < 120)
        sprite->x += 4;
    if (sprite->y > 64)
        sprite->y -= 2;
    if (sprite->y < 64)
        sprite->y += 2;
}
