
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

void ScriptCall(struct ScriptContextLayout *ctx, const u8 *ptr)
{
    ScriptPush(ctx, ctx->scriptPtr);
    ctx->scriptPtr = ptr;
}
