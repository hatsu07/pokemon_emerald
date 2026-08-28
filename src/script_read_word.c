
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct ScriptContextLayout
{
    u8 pad00[8];
    const u8 *scriptPtr;
};

u32 ScriptReadWord(struct ScriptContextLayout *ctx)
{
    u32 value0 = *(ctx->scriptPtr++);
    u32 value1 = *(ctx->scriptPtr++);
    u32 value2 = *(ctx->scriptPtr++);
    u32 value3 = *(ctx->scriptPtr++);
    return (((((value3 << 8) + value2) << 8) + value1) << 8) + value0;
}
