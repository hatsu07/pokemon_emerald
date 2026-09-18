#ifndef GUARD_OAM_DATA_U32_H
#define GUARD_OAM_DATA_U32_H

/*
 * 8-byte GBA OAM layout using u32 bitfield allocation units for attrs 0-1.
 * Include this only after u16 and u32 have been defined by the owner.
 */
struct OamData {
  u32 y : 8;
  u32 affineMode : 2;
  u32 objMode : 2;
  u32 mosaic : 1;
  u32 bpp : 1;
  u32 shape : 2;

  u32 x : 9;
  u32 matrixNum : 5;
  u32 size : 2;

  u16 tileNum : 10;
  u16 priority : 2;
  u16 paletteNum : 4;

  u16 affineParam;
};

#endif
