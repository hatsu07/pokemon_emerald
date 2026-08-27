typedef unsigned char u8;
typedef unsigned short u16;

extern u16 GetSpriteTileStartByTag(u16 tag);
extern u8 sub_08035450(u8 shape, u8 size);

u8 SetAnimAndTileNum(u8 *entry, u8 animNum)
{
    u16 tileStart;

    if (entry == 0)
        return 0;

    tileStart = GetSpriteTileStartByTag(*(u16 *)(entry + 16));
    if (tileStart == 0xFFFF)
        return 0;

    entry[24] = animNum;
    *(u16 *)(entry + 20) =
        tileStart + animNum * sub_08035450(entry[1] >> 6, entry[3] >> 6);

    return 1;
}
