extern void TransferPlttBuffer(void);

void VBlankCB(void)
{
    TransferPlttBuffer();
}
