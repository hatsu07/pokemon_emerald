#include "core/task.h"

extern void VarSet(u16 varId, u16 value);
extern u8 GetPocketByItemId(u16 itemId);
extern u8 CheckBagHasItem(u16 itemId, u16 count);
extern u8 CheckPCHasItem(u16 itemId, u16 count);
extern u8 AddBagItem(u16 itemId, u16 count);
extern u8 gStringVar1[];
extern const u8 gLinkPlayers_Player0Name[];
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern u8 FlagSet(u16 flagId);

void ReceiveGiftItem(u16 *item, u8 multiplayerId) {
  if (multiplayerId != 0 && *item != 0 && GetPocketByItemId(*item) == 5) {
    if (!CheckBagHasItem(*item, 1) && !CheckPCHasItem(*item, 1) && AddBagItem(*item, 1)) {
      VarSet(0x4001, *item);
      StringCopy(gStringVar1, gLinkPlayers_Player0Name);
      if (*item == 0x113)
        FlagSet(0x8B3);
    } else {
      VarSet(0x4001, 0);
    }
  }
}
