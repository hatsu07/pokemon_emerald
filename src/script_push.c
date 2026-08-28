
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0
#define SCRIPT_STACK_COUNT 20

struct ScriptContextLayout
{
    u8 stackDepth;
    u8 pad01[11];
    const u8 *stack[SCRIPT_STACK_COUNT];
};

bool8 ScriptPush(struct ScriptContextLayout *ctx, const u8 *ptr)
{
    if (ctx->stackDepth + 1 >= SCRIPT_STACK_COUNT)
    {
        return TRUE;
    }
    else
    {
        ctx->stack[ctx->stackDepth] = ptr;
        ctx->stackDepth++;
        return FALSE;
    }
}
