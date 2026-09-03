// 基本型定義
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef volatile unsigned int vu32;

// 真偽値定義
#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

// メモリ管理システム識別子
#define MALLOC_SYSTEM_ID 0xA3A3
// CPUセット制御フラグ
#define CPU_SET_SRC_FIXED 0x01000000
#define CPU_SET_32BIT 0x04000000

typedef u16 bool16;
typedef s32 bool32;

// メモリブロック構造体
struct MemBlock
{
    bool16 flag;    // 使用中フラグ
    u16 magic;      // マジックナンバー（整合性チェック用）
    u32 size;       // ブロックサイズ
    struct MemBlock *prev;  // 前のブロック
    struct MemBlock *next;  // 次のブロック
    u8 data[0];     // データ領域（可変長）
};

extern void *sHeapStart;
extern u32 sHeapSize;

// CPUセット関数
void CpuSet(const void *src, void *dest, u32 control);
// アサート関数
void AGBAssert(const char *file, int line, const char *expression, int stopProgram);

// アサート用メッセージ
extern const char gAssertFileName_Malloc[];
extern const char gAssertExpr_AllocInternal_Failed[];
extern const char gAssertExpr_FreeInternal_PointerNotNull[];
extern const char gAssertExpr_FreeInternal_BlockMagicValid[];
extern const char gAssertExpr_FreeInternal_BlockAllocated[];
extern const char gAssertExpr_FreeInternal_NextBlockMagicValid[];
extern const char gAssertExpr_FreeInternal_PrevBlockMagicValid[];

// メモリブロックヘッダーを設定
void PutMemBlockHeader(void *block, struct MemBlock *prev, struct MemBlock *next, u32 size)
{
    struct MemBlock *header = (struct MemBlock *)block;

    header->flag = FALSE;
    header->magic = MALLOC_SYSTEM_ID;
    header->size = size;
    header->prev = prev;
    header->next = next;
}

// 最初のメモリブロックヘッダーを設定
void PutFirstMemBlockHeader(void *block, u32 size)
{
    PutMemBlockHeader(block, (struct MemBlock *)block, (struct MemBlock *)block, size - sizeof(struct MemBlock));
}

// メモリを割り当てる（内部関数）
void *AllocInternal(void *heapStart, u32 size)
{
    struct MemBlock *pos = (struct MemBlock *)heapStart;
    struct MemBlock *head = pos;
    struct MemBlock *splitBlock;
    u32 foundBlockSize;

    // サイズを4バイト境界に合わせる
    if (size & 3)
        size = 4 * ((size / 4) + 1);

    for (;;)
    {
        // 空きブロックを探す
        if (!pos->flag)
        {
            foundBlockSize = pos->size;

            if (foundBlockSize >= size)
            {
                // ブロックを分割する余地があるかチェック
                if (foundBlockSize - size < 2 * sizeof(struct MemBlock))
                {
                    // 分割せずにそのまま使用
                    pos->flag = TRUE;
                }
                else
                {
                    // ブロックを分割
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

        // ヒープの終わりに達したら失敗
        if (pos->next == head)
        {
            AGBAssert(gAssertFileName_Malloc, 174, gAssertExpr_AllocInternal_Failed, TRUE);
            return NULL;
        }

        pos = pos->next;
    }
}

// メモリを解放する（内部関数）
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

        // マジックナンバーをチェック
        if (block->magic != MALLOC_SYSTEM_ID)
            AGBAssert(gAssertFileName_Malloc, 204, gAssertExpr_FreeInternal_BlockMagicValid, TRUE);

        // ブロックが割り当てられているかチェック
        if (block->flag != TRUE)
            AGBAssert(gAssertFileName_Malloc, 205, gAssertExpr_FreeInternal_BlockAllocated, TRUE);

        block->flag = FALSE;

        // 次のブロックと結合（空きの場合）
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

        // 前のブロックと結合（空きの場合）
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

// ゼロ初期化されたメモリを割り当てる（内部関数）
void *AllocZeroedInternal(void *heapStart, u32 size)
{
    void *mem = AllocInternal(heapStart, size);

    if (mem != NULL)
    {
        // サイズを4バイト境界に合わせる
        if (size & 3)
            size = 4 * ((size / 4) + 1);

        {
            vu32 tmp = 0;

            // メモリをゼロで埋める
            CpuSet(
                (void *)&tmp,
                mem,
                CPU_SET_32BIT | CPU_SET_SRC_FIXED | ((size / 4) & 0x1FFFFF));
        }
    }

    return mem;
}

// メモリブロックの整合性をチェック（内部関数）
bool32 CheckMemBlockInternal(void *heapStart, void *pointer)
{
    struct MemBlock *head = (struct MemBlock *)heapStart;
    struct MemBlock *block = (struct MemBlock *)((u8 *)pointer - sizeof(struct MemBlock));

    // マジックナンバーをチェック
    if (block->magic != MALLOC_SYSTEM_ID)
        return FALSE;

    if (block->next->magic != MALLOC_SYSTEM_ID)
        return FALSE;

    // リンクリストの整合性をチェック
    if (block->next != head && block->next->prev != block)
        return FALSE;

    if (block->prev->magic != MALLOC_SYSTEM_ID)
        return FALSE;

    if (block->prev != head && block->prev->next != block)
        return FALSE;

    // ブロックのアドレス整合性をチェック
    if (block->next != head
     && block->next != (struct MemBlock *)(block->data + block->size))
        return FALSE;

    return TRUE;
}

// ヒープを初期化
void InitHeap(void *heapStart, u32 heapSize)
{
    sHeapStart = heapStart;
    sHeapSize = heapSize;
    PutFirstMemBlockHeader(heapStart, heapSize);
}

// メモリを割り当てる
void *Alloc(u32 size)
{
    return AllocInternal(sHeapStart, size);
}

// ゼロ初期化されたメモリを割り当てる
void *AllocZeroed(u32 size)
{
    return AllocZeroedInternal(sHeapStart, size);
}

// メモリを解放する
void Free(void *pointer)
{
    FreeInternal(sHeapStart, pointer);
}

// メモリブロックの整合性をチェック
bool32 CheckMemBlock(void *pointer)
{
    return CheckMemBlockInternal(sHeapStart, pointer);
}

// ヒープ全体の整合性をチェック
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
