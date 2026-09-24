#include "core/task.h"

extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void m4aSoundMain(void);
extern u8 sSoundCheckPlayBgm;

void CB2_SoundCheckMenu(void) {
  RunTasks();
  AnimateSprites();
  BuildOamBuffer();
  UpdatePaletteFade();
}

void VBlankCB_SoundCheckMenu(void) {
  LoadOam();
  ProcessSpriteCopyRequests();
  TransferPlttBuffer();
  if (sSoundCheckPlayBgm) {
    m4aSoundMain();
    m4aSoundMain();
    m4aSoundMain();
  }
}
