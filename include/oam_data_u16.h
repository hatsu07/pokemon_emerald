#ifndef GUARD_OAM_DATA_U16_H
#define GUARD_OAM_DATA_U16_H

/*
 * 8-byte GBA OAM layout using u16 bitfield allocation units.
 * Include this only after u16 has been defined by the owner.
 */
struct OamData {
  u16 y : 8;
  u16 affineMode : 2;
  u16 objMode : 2;
  u16 mosaic : 1;
  u16 bpp : 1;
  u16 shape : 2;

  u16 x : 9;
  u16 matrixNum : 5;
  u16 size : 2;

  u16 tileNum : 10;
  u16 priority : 2;
  u16 paletteNum : 4;

  u16 affineParam;
};

#endif
