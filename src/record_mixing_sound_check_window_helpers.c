#include "core/global.h"

extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void ClearWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);

void PutWindowTilemapAndCopyWindowToVram(u8 windowId) {
  u8 id = windowId;

  PutWindowTilemap(id);
  CopyWindowToVram(id, 3);
}

void DestroyWindow(u8 windowId) {
  u8 id = windowId;

  FillWindowPixelBuffer(id, 0);
  ClearWindowTilemap(id);
  CopyWindowToVram(id, 2);
  RemoveWindow(id);
}
