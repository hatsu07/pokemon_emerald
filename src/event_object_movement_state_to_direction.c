typedef unsigned char u8;

extern const u8 gStateToDirectionTable[4][4];
extern u8 zffu_offset_calc(u8 state, u8 direction);

u8 state_to_direction(u8 state, u8 direction1, u8 direction2)
{
    if (direction1 == 0 || direction2 == 0 || direction1 > 4 || direction2 > 4)
        return 0;

    direction2 = zffu_offset_calc(direction1, direction2);
    return gStateToDirectionTable[state - 1][direction2 - 1];
}
