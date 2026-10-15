#ifndef GUARD_MATCH_CALL_H
#define GUARD_MATCH_CALL_H

/* Raw-register forwarding ABI for the Match Call text-box border wrapper.
 * The observed caller supplies u16/u16/u8 values, but the original ASM
 * preserves all bits of r0/r1/r2; these declarations intentionally use
 * the full 32-bit register width to avoid extra narrowing instructions.
 */
void MatchCall_DrawTextBoxBorder(unsigned int windowId,
                                 unsigned int tileStart,
                                 unsigned int paletteNum);

#endif /* GUARD_MATCH_CALL_H */
