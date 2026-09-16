typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

struct PokedexCryMeterNeedleCompat
{
    s8 rotation;
    s8 targetRotation;
    u8 moveIncrement;
    u8 pad03;
    u16 spriteId;
};

#define MIN_NEEDLE_POS 32
#define MAX_NEEDLE_POS -32
#define NEEDLE_MOVE_INCREMENT 5

extern struct PokedexCryMeterNeedleCompat *sCryMeterNeedle;

void SetCryMeterNeedleTarget(s8 offset)
{
    u16 rotation = (MIN_NEEDLE_POS - offset) & 0xFF;

    if (rotation > MIN_NEEDLE_POS && rotation < (u8)MAX_NEEDLE_POS)
        rotation = (u8)MAX_NEEDLE_POS;

    sCryMeterNeedle->targetRotation = rotation;
    sCryMeterNeedle->moveIncrement = NEEDLE_MOVE_INCREMENT;
}

