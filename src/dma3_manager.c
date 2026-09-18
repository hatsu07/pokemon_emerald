// Self-contained matching-C definitions used by the current AGBCC pipeline.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define REG_ADDR_VCOUNT 0x04000006
#define REG_ADDR_DMA3 0x040000D4

#define DMA_DEST_INC 0x0000
#define DMA_SRC_INC 0x0000
#define DMA_SRC_FIXED 0x0100
#define DMA_16BIT 0x0000
#define DMA_32BIT 0x0400
#define DMA_START_NOW 0x0000
#define DMA_ENABLE 0x8000

#define DmaSet(dmaNum, src, dest, control)                                     \
  {                                                                            \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA##dmaNum;                              \
    dmaRegs[0] = (vu32)(src);                                                  \
    dmaRegs[1] = (vu32)(dest);                                                 \
    dmaRegs[2] = (vu32)(control);                                              \
    dmaRegs[2];                                                                \
  }

#define DmaFill16(dmaNum, value, dest, size)                                   \
  {                                                                            \
    vu16 tmp = (vu16)(value);                                                  \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_SRC_FIXED |           \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / 2));                                                  \
  }

#define DmaFill32(dmaNum, value, dest, size)                                   \
  {                                                                            \
    vu32 tmp = (vu32)(value);                                                  \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_32BIT | DMA_SRC_FIXED |           \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / 4));                                                  \
  }

#define DmaCopy16(dmaNum, src, dest, size)                                     \
  DmaSet(dmaNum, src, dest,                                                    \
         (DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_SRC_INC | DMA_DEST_INC) \
                 << 16 |                                                       \
             ((size) / 2))

#define DmaCopy32(dmaNum, src, dest, size)                                     \
  DmaSet(dmaNum, src, dest,                                                    \
         (DMA_ENABLE | DMA_START_NOW | DMA_32BIT | DMA_SRC_INC | DMA_DEST_INC) \
                 << 16 |                                                       \
             ((size) / 4))

#define MAX_DMA_BLOCK_SIZE 0x1000

#define Dma3CopyLarge_(src, dest, size, bit)                                   \
  {                                                                            \
    const void *_src = src;                                                    \
    void *_dest = dest;                                                        \
    u32 _size = size;                                                          \
    while (1) {                                                                \
      if (_size <= MAX_DMA_BLOCK_SIZE) {                                       \
        DmaCopy##bit(3, _src, _dest, _size);                                   \
        break;                                                                 \
      }                                                                        \
      DmaCopy##bit(3, _src, _dest, MAX_DMA_BLOCK_SIZE);                        \
      _src += MAX_DMA_BLOCK_SIZE;                                              \
      _dest += MAX_DMA_BLOCK_SIZE;                                             \
      _size -= MAX_DMA_BLOCK_SIZE;                                             \
    }                                                                          \
  }

#define Dma3CopyLarge16_(src, dest, size) Dma3CopyLarge_(src, dest, size, 16)
#define Dma3CopyLarge32_(src, dest, size) Dma3CopyLarge_(src, dest, size, 32)

#define Dma3FillLarge_(value, dest, size, bit)                                 \
  {                                                                            \
    void *_dest = dest;                                                        \
    u32 _size = size;                                                          \
    while (1) {                                                                \
      if (_size <= MAX_DMA_BLOCK_SIZE) {                                       \
        DmaFill##bit(3, value, _dest, _size);                                  \
        break;                                                                 \
      }                                                                        \
      DmaFill##bit(3, value, _dest, MAX_DMA_BLOCK_SIZE);                       \
      _dest += MAX_DMA_BLOCK_SIZE;                                             \
      _size -= MAX_DMA_BLOCK_SIZE;                                             \
    }                                                                          \
  }

#define Dma3FillLarge16_(value, dest, size)                                    \
  Dma3FillLarge_(value, dest, size, 16)
#define Dma3FillLarge32_(value, dest, size)                                    \
  Dma3FillLarge_(value, dest, size, 32)

#define MAX_DMA_REQUESTS 128
#define DMA_REQUEST_COPY32 1
#define DMA_REQUEST_FILL32 2
#define DMA_REQUEST_COPY16 3
#define DMA_REQUEST_FILL16 4

struct Dma3RequestJP {
  const u8 *src;
  u8 *dest;
  u16 size;
  u16 mode;
  u32 value;
};

extern struct Dma3RequestJP sDma3ManagerWork1[MAX_DMA_REQUESTS];
extern u16 sDma3ManagerWork2;
extern volatile u8 sDma3ManagerWork3;
extern u8 sDma3ManagerWork4;

void ClearDma3Requests(void) {
  int i;

  sDma3ManagerWork3 = TRUE;
  sDma3ManagerWork4 = 0;

  for (i = 0; i < MAX_DMA_REQUESTS; i++) {
    sDma3ManagerWork1[i].size = 0;
    sDma3ManagerWork1[i].src = NULL;
    sDma3ManagerWork1[i].dest = NULL;
  }

  sDma3ManagerWork3 = FALSE;
}

void ProcessDma3Requests(void) {
  u16 bytesTransferred;

  if (sDma3ManagerWork3)
    return;

  bytesTransferred = 0;

  while (sDma3ManagerWork1[sDma3ManagerWork4].size != 0) {
    bytesTransferred += sDma3ManagerWork1[sDma3ManagerWork4].size;

    if (bytesTransferred > 40 * 1024)
      return;
    if (*(u8 *)REG_ADDR_VCOUNT > 224)
      return;

    switch (sDma3ManagerWork1[sDma3ManagerWork4].mode) {
    case DMA_REQUEST_COPY32:
      Dma3CopyLarge32_(sDma3ManagerWork1[sDma3ManagerWork4].src,
                       sDma3ManagerWork1[sDma3ManagerWork4].dest,
                       sDma3ManagerWork1[sDma3ManagerWork4].size);
      break;
    case DMA_REQUEST_FILL32:
      Dma3FillLarge32_(sDma3ManagerWork1[sDma3ManagerWork4].value,
                       sDma3ManagerWork1[sDma3ManagerWork4].dest,
                       sDma3ManagerWork1[sDma3ManagerWork4].size);
      break;
    case DMA_REQUEST_COPY16:
      Dma3CopyLarge16_(sDma3ManagerWork1[sDma3ManagerWork4].src,
                       sDma3ManagerWork1[sDma3ManagerWork4].dest,
                       sDma3ManagerWork1[sDma3ManagerWork4].size);
      break;
    case DMA_REQUEST_FILL16:
      Dma3FillLarge16_(sDma3ManagerWork1[sDma3ManagerWork4].value,
                       sDma3ManagerWork1[sDma3ManagerWork4].dest,
                       sDma3ManagerWork1[sDma3ManagerWork4].size);
      break;
    }

    sDma3ManagerWork1[sDma3ManagerWork4].src = NULL;
    sDma3ManagerWork1[sDma3ManagerWork4].dest = NULL;
    sDma3ManagerWork1[sDma3ManagerWork4].size = 0;
    sDma3ManagerWork1[sDma3ManagerWork4].mode = 0;
    sDma3ManagerWork1[sDma3ManagerWork4].value = 0;
    sDma3ManagerWork4++;

    if (sDma3ManagerWork4 >= MAX_DMA_REQUESTS)
      sDma3ManagerWork4 = 0;
  }
}

s16 RequestDma3Copy(const void *src, void *dest, u16 size, u8 mode) {
  int cursor;
  int i = 0;

  sDma3ManagerWork3 = TRUE;
  cursor = sDma3ManagerWork4;

  while (i < MAX_DMA_REQUESTS) {
    if (sDma3ManagerWork1[cursor].size == 0) {
      sDma3ManagerWork1[cursor].src = src;
      sDma3ManagerWork1[cursor].dest = dest;
      sDma3ManagerWork1[cursor].size = size;

      if (mode == 1)
        sDma3ManagerWork1[cursor].mode = DMA_REQUEST_COPY32;
      else
        sDma3ManagerWork1[cursor].mode = DMA_REQUEST_COPY16;

      sDma3ManagerWork3 = FALSE;
      return cursor;
    }
    if (++cursor >= MAX_DMA_REQUESTS)
      cursor = 0;
    i++;
  }
  sDma3ManagerWork3 = FALSE;
  return -1;
}

s16 RequestDma3Fill(s32 value, void *dest, u16 size, u8 mode) {
  int cursor;
  int i = 0;

  cursor = sDma3ManagerWork4;
  sDma3ManagerWork3 = TRUE;

  while (i < MAX_DMA_REQUESTS) {
    if (sDma3ManagerWork1[cursor].size == 0) {
      sDma3ManagerWork1[cursor].dest = dest;
      sDma3ManagerWork1[cursor].size = size;
      sDma3ManagerWork1[cursor].mode = mode;
      sDma3ManagerWork1[cursor].value = value;

      if (mode == 1)
        sDma3ManagerWork1[cursor].mode = DMA_REQUEST_FILL32;
      else
        sDma3ManagerWork1[cursor].mode = DMA_REQUEST_FILL16;

      sDma3ManagerWork3 = FALSE;
      return cursor;
    }
    if (++cursor >= MAX_DMA_REQUESTS)
      cursor = 0;
    i++;
  }
  sDma3ManagerWork3 = FALSE;
  return -1;
}

s16 CheckForSpaceForDma3Request(s16 index) {
  int i = 0;

  if (index == -1) {
    while (i < MAX_DMA_REQUESTS) {
      if (sDma3ManagerWork1[i].size != 0)
        return -1;
      i++;
    }
    return 0;
  } else {
    if (sDma3ManagerWork1[index].size != 0)
      return -1;
    return 0;
  }
}
