/* Japanese Emerald Slot Machine no-op callbacks in their original linked positions. */

#if defined(B6076_SLOT_NOP_1)
void SlotMachineDummyTask(void) {}
__asm__(".size SlotMachineDummyTask, 4");
#endif

#if defined(B6076_SLOT_NOP_2)
void PikaPowerBolt_Idle(void) {}
__asm__(".size PikaPowerBolt_Idle, 4");
#endif

#if defined(B6076_SLOT_NOP_3)
void DigitalDisplay_Idle(void) {}
__asm__(".size DigitalDisplay_Idle, 4");
#endif

#if defined(B6076_SLOT_NOP_4)
void EndDigitalDisplayScene_Dummy(void) {}
__asm__(".size EndDigitalDisplayScene_Dummy, 4");
#endif
