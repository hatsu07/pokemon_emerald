
typedef unsigned short u16;
typedef unsigned int u32;

u16 GetMysteryGiftBaseBlock(void) { return 0x1A9; }

/* Upstream semantic name: LoadMysteryGiftTextboxBorder. */
extern const unsigned int sTextboxBorder_Gfx[];
extern void DecompressAndLoadBgGfxUsingHeap(unsigned char bgId, const void *src,
                                            unsigned int size,
                                            unsigned short offset,
                                            unsigned char mode);

void bgid_upload_textbox_1(unsigned char bgId) {
  DecompressAndLoadBgGfxUsingHeap(bgId, sTextboxBorder_Gfx, 0x100, 0, 0);
}
