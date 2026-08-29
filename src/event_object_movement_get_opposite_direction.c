typedef unsigned char u8;

extern const u8 gOppositeDirections[];

u8 GetOppositeDirection(u8 direction)
{
    u8 directions[8];
    int index;

    memcpy(directions, gOppositeDirections, 8);
    index = direction - 1;
    if ((u8)index > 7)
        return direction;
    return directions[index];
}
