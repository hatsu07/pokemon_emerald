/* ROM-exact Japanese Emerald Slot Machine short helpers. */
#if defined(B6078_SLOT_SHORT_1)
int SlotReelAction_StayStill(void)
{
    return 0;
}
__asm__(".size SlotReelAction_StayStill, 4");
#endif

#if defined(B6078_SLOT_SHORT_2)
/* The original callback clears the halfword at sprite offset 0x3C. */
void SpriteCB_DigitalDisplay_Static(void *sprite)
{
    ((unsigned short *)sprite)[0x3c / sizeof(unsigned short)] = 0;
}
__asm__(".size SpriteCB_DigitalDisplay_Static, 8");
#endif
