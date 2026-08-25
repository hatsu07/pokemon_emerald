typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef volatile unsigned int vu32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define MALLOC_SYSTEM_ID 0xA3A3
#define CPU_SET_SRC_FIXED 0x01000000
#define CPU_SET_32BIT 0x04000000

typedef u16 bool16;
typedef s32 bool32;

struct MemBlock
{
    bool16 flag;
    u16 magic;
    u32 size;
    struct MemBlock *prev;
    struct MemBlock *next;
    u8 data[0];
};

extern void *sHeapStart;
extern u32 sHeapSize;

void CpuSet(const void *src, void *dest, u32 control);
void AGBAssert(const char *file, int line, const char *expression, int stopProgram);

extern const char gAssertFileName_Malloc[];
extern const char gAssertExpr_AllocInternal_Failed[];
extern const char gAssertExpr_FreeInternal_PointerNotNull[];
extern const char gAssertExpr_FreeInternal_BlockMagicValid[];
extern const char gAssertExpr_FreeInternal_BlockAllocated[];
extern const char gAssertExpr_FreeInternal_NextBlockMagicValid[];
extern const char gAssertExpr_FreeInternal_PrevBlockMagicValid[];

void PutMemBlockHeader(void *block, struct MemBlock *prev, struct MemBlock *next, u32 size)
{
    struct MemBlock *header = (struct MemBlock *)block;

    header->flag = FALSE;
    header->magic = MALLOC_SYSTEM_ID;
    header->size = size;
    header->prev = prev;
    header->next = next;
}

void PutFirstMemBlockHeader(void *block, u32 size)
{
    PutMemBlockHeader(block, (struct MemBlock *)block, (struct MemBlock *)block, size - sizeof(struct MemBlock));
}

void *AllocInternal(void *heapStart, u32 size)
{
    struct MemBlock *pos = (struct MemBlock *)heapStart;
    struct MemBlock *head = pos;
    struct MemBlock *splitBlock;
    u32 foundBlockSize;

    if (size & 3)
        size = 4 * ((size / 4) + 1);

    for (;;)
    {
        if (!pos->flag)
        {
            foundBlockSize = pos->size;

            if (foundBlockSize >= size)
            {
                if (foundBlockSize - size < 2 * sizeof(struct MemBlock))
                {
                    pos->flag = TRUE;
                }
                else
                {
                    foundBlockSize -= sizeof(struct MemBlock);
                    foundBlockSize -= size;
                    splitBlock = (struct MemBlock *)(pos->data + size);
                    pos->flag = TRUE;
                    pos->size = size;
                    PutMemBlockHeader(splitBlock, pos, pos->next, foundBlockSize);
                    pos->next = splitBlock;
                    if (splitBlock->next != head)
                        splitBlock->next->prev = splitBlock;
                }
                return pos->data;
            }
        }

        if (pos->next == head)
        {
            AGBAssert(gAssertFileName_Malloc, 174, gAssertExpr_AllocInternal_Failed, TRUE);
            return NULL;
        }

        pos = pos->next;
    }
}

void FreeInternal(void *heapStart, void *pointer)
{
    if (pointer == NULL)
    {
        AGBAssert(gAssertFileName_Malloc, 195, gAssertExpr_FreeInternal_PointerNotNull, TRUE);
    }
    else
    {
        struct MemBlock *head = (struct MemBlock *)heapStart;
        struct MemBlock *block = (struct MemBlock *)((u8 *)pointer - sizeof(struct MemBlock));

        if (block->magic != MALLOC_SYSTEM_ID)
            AGBAssert(gAssertFileName_Malloc, 204, gAssertExpr_FreeInternal_BlockMagicValid, TRUE);

        if (block->flag != TRUE)
            AGBAssert(gAssertFileName_Malloc, 205, gAssertExpr_FreeInternal_BlockAllocated, TRUE);

        block->flag = FALSE;

        if (block->next != head)
        {
            if (!block->next->flag)
            {
                if (block->next->magic != MALLOC_SYSTEM_ID)
                    AGBAssert(gAssertFileName_Malloc, 211, gAssertExpr_FreeInternal_NextBlockMagicValid, TRUE);

                block->size += sizeof(struct MemBlock) + block->next->size;
                block->next->magic = 0;
                block->next = block->next->next;
                if (block->next != head)
                    block->next->prev = block;
            }
        }

        if (block != head)
        {
            if (!block->prev->flag)
            {
                if (block->prev->magic != MALLOC_SYSTEM_ID)
                    AGBAssert(gAssertFileName_Malloc, 228, gAssertExpr_FreeInternal_PrevBlockMagicValid, TRUE);

                block->prev->next = block->next;
                if (block->next != head)
                    block->next->prev = block->prev;
                block->magic = 0;
                block->prev->size += sizeof(struct MemBlock) + block->size;
            }
        }
    }
}

void *AllocZeroedInternal(void *heapStart, u32 size)
{
    void *mem = AllocInternal(heapStart, size);

    if (mem != NULL)
    {
        if (size & 3)
            size = 4 * ((size / 4) + 1);

        {
            vu32 tmp = 0;

            CpuSet(
                (void *)&tmp,
                mem,
                CPU_SET_32BIT | CPU_SET_SRC_FIXED | ((size / 4) & 0x1FFFFF));
        }
    }

    return mem;
}

bool32 CheckMemBlockInternal(void *heapStart, void *pointer)
{
    struct MemBlock *head = (struct MemBlock *)heapStart;
    struct MemBlock *block = (struct MemBlock *)((u8 *)pointer - sizeof(struct MemBlock));

    if (block->magic != MALLOC_SYSTEM_ID)
        return FALSE;

    if (block->next->magic != MALLOC_SYSTEM_ID)
        return FALSE;

    if (block->next != head && block->next->prev != block)
        return FALSE;

    if (block->prev->magic != MALLOC_SYSTEM_ID)
        return FALSE;

    if (block->prev != head && block->prev->next != block)
        return FALSE;

    if (block->next != head
     && block->next != (struct MemBlock *)(block->data + block->size))
        return FALSE;

    return TRUE;
}

void InitHeap(void *heapStart, u32 heapSize)
{
    sHeapStart = heapStart;
    sHeapSize = heapSize;
    PutFirstMemBlockHeader(heapStart, heapSize);
}

void *Alloc(u32 size)
{
    return AllocInternal(sHeapStart, size);
}

void *AllocZeroed(u32 size)
{
    return AllocZeroedInternal(sHeapStart, size);
}

void Free(void *pointer)
{
    FreeInternal(sHeapStart, pointer);
}

bool32 CheckMemBlock(void *pointer)
{
    return CheckMemBlockInternal(sHeapStart, pointer);
}

bool32 CheckHeap(void)
{
    struct MemBlock *pos = (struct MemBlock *)sHeapStart;

    do
    {
        if (!CheckMemBlockInternal(sHeapStart, pos->data))
            return FALSE;

        pos = pos->next;
    } while (pos != (struct MemBlock *)sHeapStart);

    return TRUE;
}
