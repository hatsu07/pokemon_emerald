/* Batch6905: store the 16-bit Feebas RNG seed (ROM-exact pure C89). */
#if defined(B6905_WILD_ENCOUNTER_FEEBAS_SEED_RNG)
typedef unsigned short B6905_u16;
typedef unsigned int B6905_u32;
extern B6905_u32 sFeebasRngValue;
void FeebasSeedRng(B6905_u16 seed)
{
    sFeebasRngValue = (B6905_u16)seed;
}
#endif
