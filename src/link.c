/* Link saved multiplayer state: byte-exact matching C accessors. */
/* Variables are IWRAM linker symbols retained by the JP layout. */
#if defined(LINK_GET_SAVED_PLAYER_COUNT) || defined(LINK_GET_SAVED_MULTIPLAYER_ID) || defined(LINK_GET_DUMMY2)
typedef unsigned char u8;

#if defined(LINK_GET_SAVED_PLAYER_COUNT)
extern u8 sLinkWork34;
u8 GetSavedPlayerCount(void) { return sLinkWork34; }
#elif defined(LINK_GET_SAVED_MULTIPLAYER_ID)
extern u8 sLinkWork36;
u8 GetSavedMultiplayerId(void) { return sLinkWork36; }
#elif defined(LINK_GET_DUMMY2)
extern u8 sLinkWork5;
u8 GetDummy2(void) { return sLinkWork5; }
#endif
#endif
