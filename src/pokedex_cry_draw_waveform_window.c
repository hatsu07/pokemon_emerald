typedef unsigned char u8;

#define COPYWIN_GFX 2

extern void CopyWindowToVram(u8 windowId, u8 mode);

void DrawWaveformWindow(u8 windowId)
{
    CopyWindowToVram(windowId, COPYWIN_GFX);
}

