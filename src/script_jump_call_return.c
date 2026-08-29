typedef unsigned char u8;
typedef u8 bool8;

#define SCRIPT_STACK_COUNT 20

struct ScriptContextLayout
{
    u8 stackDepth;
    u8 pad01[7];
    const u8 *scriptPtr;
    const u8 *stack[SCRIPT_STACK_COUNT];
};

bool8 ScriptPush(struct ScriptContextLayout *ctx, const u8 *ptr);
const u8 *ScriptPop(struct ScriptContextLayout *ctx);

void ScriptJump(struct ScriptContextLayout *ctx, const u8 *ptr)
{
    ctx->scriptPtr = ptr;
}

void ScriptCall(struct ScriptContextLayout *ctx, const u8 *ptr)
{
    ScriptPush(ctx, ctx->scriptPtr);
    ctx->scriptPtr = ptr;
}

void ScriptReturn(struct ScriptContextLayout *ctx)
{
    ctx->scriptPtr = ScriptPop(ctx);
}
