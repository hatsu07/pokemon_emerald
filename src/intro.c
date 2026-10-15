/* Matching C delegate extracted from the original intro ASM owner.
 * The existing title screen callback declaration is void(void).
 */
#if defined(B5909_INTRO_CB2_INITCOPYRIGHTSCREENAFTERTITLESCREEN)
extern void SetUpCopyrightScreen(void);
void CB2_InitCopyrightScreenAfterTitleScreen(void)
{
    SetUpCopyrightScreen();
}

/* Preserve the Thumb symbol metadata and following four-byte alignment. */
__asm__(".size CB2_InitCopyrightScreenAfterTitleScreen, 12");
__asm__(".text\n\t.align 2, 0");
#endif
