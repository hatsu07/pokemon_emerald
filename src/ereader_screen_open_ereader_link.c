
typedef unsigned short u16;
typedef unsigned int u32;

/* memset is an AGBCC built-in; do not redeclare it in this proof harness. */
extern void OpenLink(void);
extern void SetSuppressLinkErrorMessage(u32 suppress);


void OpenEReaderLink(void)
{
    volatile u16 *linkType;

    memset((void *)0x0201C000, 0, 0x2000);
    linkType = (volatile u16 *)0x0202267E;
    *linkType = (u16)0x5503;
    OpenLink();
    SetSuppressLinkErrorMessage(1);
}
