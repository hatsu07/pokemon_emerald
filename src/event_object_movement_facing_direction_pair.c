typedef unsigned char u8;

extern const u8 gFacingDirectionPairOffsets[4][4];

u8 zffu_offset_calc(u8 state, u8 direction)
{
    return gFacingDirectionPairOffsets[state - 1][direction - 1];
}
