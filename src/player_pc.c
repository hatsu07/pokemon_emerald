/* ROM-exact Player PC helpers. Each macro builds one pure C89 module. */
#if defined(B6889_PC_DECORATION)
typedef unsigned char B6889_u8;
extern void DoPlayerRoomDecorationMenu(B6889_u8);
void PlayerPC_Decoration(B6889_u8 arg)
{
    DoPlayerRoomDecorationMenu(arg);
}
#elif defined(B6889_PC_MAILBOX_CANCEL)
typedef unsigned char B6889_u8;
extern void Mailbox_Cancel(B6889_u8);
void Mailbox_CancelMoveToBag(B6889_u8 arg)
{
    Mailbox_Cancel(arg);
}
#endif
