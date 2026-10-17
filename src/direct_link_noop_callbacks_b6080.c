/* 日本版エメラルド: 元のROM位置を保持する空コールバック。 */
struct Sprite;

#if defined(B6080_CABLE_CAR)
void SpriteCB_Cable(struct Sprite *sprite) { (void)sprite; }
__asm__(".size SpriteCB_Cable, 4");
#endif

#if defined(B6080_CABLE_CLUB)
void Script_StartWiredTrade(void) {}
__asm__(".size Script_StartWiredTrade, 4");
#endif

#if defined(B6080_FRONTIER_PASS)
void SpriteCb_Dummy(struct Sprite *sprite) { (void)sprite; }
__asm__(".size SpriteCb_Dummy, 4");
#endif
