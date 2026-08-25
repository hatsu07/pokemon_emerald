typedef unsigned char u8;
typedef signed int s32;

extern const u8 *gEwram_JP_0203CB68[8];

#define sStringPointers gEwram_JP_0203CB68
#define EOS 0xFF
#define CHAR_DYNAMIC 0xF7

u8 *StringCopy(u8 *dest, const u8 *src);

void DynamicPlaceholderTextUtil_Reset(void)
{
    s32 i;

    for (i = 0; i < 8; i++)
        sStringPointers[i] = 0;
}

void DynamicPlaceholderTextUtil_SetPlaceholderPtr(u8 idx, const u8 *ptr)
{
    if (idx < 8)
        sStringPointers[idx] = ptr;
}

u8 *DynamicPlaceholderTextUtil_ExpandPlaceholders(u8 *dest, const u8 *src)
{
    while (*src != EOS) {
        if (*src != CHAR_DYNAMIC) {
            *dest++ = *src++;
        } else {
            src++;
            if (sStringPointers[*src] != 0)
                dest = StringCopy(dest, sStringPointers[*src]);
            src++;
        }
    }

    *dest = EOS;
    return dest;
}

const u8 *DynamicPlaceholderTextUtil_GetPlaceholderPtr(u8 idx)
{
    return sStringPointers[idx];
}
