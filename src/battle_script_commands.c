/* Matching C89 implementations of three battle script command helpers. */
#if defined(B6881_BSC_ATK16)
typedef unsigned char B6881_u8;
extern void SetMoveEffect(B6881_u8, B6881_u8);
void atk16_seteffectprimary(void)
{
    SetMoveEffect(1, 0);
}
#elif defined(B6881_BSC_ATK17)
typedef unsigned char B6881_u8;
extern void SetMoveEffect(B6881_u8, B6881_u8);
void atk17_seteffectsecondary(void)
{
    SetMoveEffect(0, 0);
}
#elif defined(B6881_BSC_ATK83)
typedef unsigned char B6881_u8;
extern B6881_u8 *gBattlescriptCurrInstr;
void atk83_nop(void)
{
    gBattlescriptCurrInstr++;
}
#endif
