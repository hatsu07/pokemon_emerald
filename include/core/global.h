#ifndef GUARD_GLOBAL_H
#define GUARD_GLOBAL_H

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;
typedef volatile unsigned short vu16;
typedef volatile unsigned int vu32;
typedef void (*MainCallback)(void);

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#endif
