typedef unsigned char u8;
typedef unsigned int u32;

void coords8_add(u8 *coords, u32 x, u32 y)
{
    coords[0] += x;
    coords[1] += y;
}
