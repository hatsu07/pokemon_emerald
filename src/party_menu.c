#if defined(B6403_PARTY_MENU_CREATESMALLPOKEBALLBUTTONSPRITE) || defined(B6403_PARTY_MENU_PARTYMENUSTARTSPRITEANIM)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_PARTY_MENU_CREATESMALLPOKEBALLBUTTONSPRITE
extern B6403_u8 sSpriteTemplate_MenuPokeballSmall[];extern B6403_u8 CreateSprite(const void *,B6403_s16,B6403_s16,B6403_u8);
B6403_u8 CreateSmallPokeballButtonSprite(B6403_u8 x,B6403_u8 y){return CreateSprite(sSpriteTemplate_MenuPokeballSmall,x,y,8);}
#endif
#ifdef B6403_PARTY_MENU_PARTYMENUSTARTSPRITEANIM
extern B6403_u8 gSprites[];extern void StartSpriteAnim(void *,B6403_u8);
void PartyMenuStartSpriteAnim(B6403_u8 index,B6403_u8 anim){StartSpriteAnim(gSprites+68*(B6403_u8)index,anim);}
#endif
#else
#if defined(B6400_PARTY_MENU_GETCURRENTPARTYSLOTPTR)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_PARTY_MENU_GETCURRENTPARTYSLOTPTR
extern B6400_u8 gPartyMenu[];
B6400_u8 * GetCurrentPartySlotPtr(void){if(gPartyMenu[0xb]==8||gPartyMenu[0xb]==10)return gPartyMenu+10;return gPartyMenu+9;}
#endif
#else
#if defined(B6389_PARTY_MENU_RESET_BRM)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_PARTY_MENU_RESET_BRM
extern void *sPartyMenuInternal;extern void *sPartyBgTilemapBuffer;extern void *sPartyMenuBoxes;extern void *sPartyBgGfxTilemap;
void reset_brm(void){sPartyMenuInternal=0;sPartyBgTilemapBuffer=0;sPartyMenuBoxes=0;sPartyBgGfxTilemap=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner party_menu. */
#if defined(B5760_PARTY_MENU_GETTUTORMOVE) || defined(B5762_PARTY_MENU_GETPARTYMISCGRAPHICSTILE) || defined(B5762_PARTY_MENU_GETCURSORSELECTIONMONID) || defined(B5762_PARTY_MENU_GETPARTYMENUTYPE) || defined(B5762_PARTY_MENU_GETPARTYMENUPALETTEFROMBUFFER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_PARTY_MENU_GETTUTORMOVE)
extern u16 gTutorMoves[];
u16 GetTutorMove(u8 index) { return gTutorMoves[index]; }
#elif defined(B5762_PARTY_MENU_GETPARTYMISCGRAPHICSTILE)
extern u8 *sPartyBgGfxTilemap;
u8 * GetPartyMiscGraphicsTile(u16 x) { return (u8 *)((u8 *)sPartyBgGfxTilemap + ((u16)x*32)); }
#elif defined(B5762_PARTY_MENU_GETCURSORSELECTIONMONID)
extern u8 gPartyMenu[];
u8 GetCursorSelectionMonId(void) { return gPartyMenu[9]; }
#elif defined(B5762_PARTY_MENU_GETPARTYMENUTYPE)
extern u8 gPartyMenu[];
u8 GetPartyMenuType(void) { return ((u32)gPartyMenu[8] << 28 >> 28); }
#elif defined(B5762_PARTY_MENU_GETPARTYMENUPALETTEFROMBUFFER)
extern u8 *sPartyMenuInternal;
u8 * GetPartyMenuPaletteFromBuffer(u8 x) { return (u8 *)(sPartyMenuInternal + 0x18 + (u8)x*2); }
#endif
#endif

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */
