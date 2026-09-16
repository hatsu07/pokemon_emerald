typedef signed short s16;
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

#define WINDOW_BG 0
#define BG_COORD_SET 0

extern u32 GetWindowAttribute(u8 windowId, u8 attributeId);
extern void ChangeBgX(u8 bg, s32 value, u8 op);

void ShiftWaveformOver(u8 windowId, s16 offset, bool8 rsVertical)
{
    if (!rsVertical)
    {
        u8 bg = GetWindowAttribute(windowId, WINDOW_BG);
        ChangeBgX(bg, offset << 8, BG_COORD_SET);
    }
}

