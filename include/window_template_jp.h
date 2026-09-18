#ifndef GUARD_WINDOW_TEMPLATE_JP_H
#define GUARD_WINDOW_TEMPLATE_JP_H

/*
 * 8-byte window template layout.
 * The owner must define u8 and u16 before including this header.
 */
struct WindowTemplateJP {
  u8 bg;
  u8 tilemapLeft;
  u8 tilemapTop;
  u8 width;
  u8 height;
  u8 paletteNum;
  u16 baseBlock;
};

#endif
