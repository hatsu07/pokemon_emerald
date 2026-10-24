/* Batch6903: zero the 80-byte BoxMon data area, ROM-exact pure C89. */
#ifdef B6903_POKEMON_ZERO_BOX_MON_DATA
typedef unsigned char B6903_u8;
typedef unsigned int B6903_u32;
void ZeroBoxMonData(void *p)
{
    B6903_u32 i;
    for (i = 0; i < 80; i++)
        ((B6903_u8 *)p)[i] = 0;
}
#else
#if defined(B6414_POKEMON_ZEROPLAYERPARTYMONS) || defined(B6414_POKEMON_ZEROENEMYPARTYMONS)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_POKEMON_ZEROPLAYERPARTYMONS
extern B6414_u8 gPlayerParty[];extern void ZeroMonData(void *);
void ZeroPlayerPartyMons(void){int i;for(i=0;i<=5;i++)ZeroMonData(gPlayerParty+i*100);}
#endif
#ifdef B6414_POKEMON_ZEROENEMYPARTYMONS
extern B6414_u8 gEnemyParty[];extern void ZeroMonData(void *);
void ZeroEnemyPartyMons(void){int i;for(i=0;i<=5;i++)ZeroMonData(gEnemyParty+i*100);}
#endif
#else
#if defined(B6411_POKEMON_GETMONFLAVORRELATION) || defined(B6411_POKEMON_GETFLAVORRELATIONBYPERSONALITY)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_POKEMON_GETMONFLAVORRELATION
extern B6411_u8 GetNature(void *mon);extern B6411_s8 gPokeblockFlavorCompatibilityTable[];
B6411_s8 GetMonFlavorRelation(void *mon,B6411_u8 flavor){B6411_u8 nature=GetNature(mon);return gPokeblockFlavorCompatibilityTable[5*nature+flavor];}
#endif
#ifdef B6411_POKEMON_GETFLAVORRELATIONBYPERSONALITY
extern B6411_u8 GetNatureFromPersonality(B6411_u32 personality);extern B6411_s8 gPokeblockFlavorCompatibilityTable[];
B6411_s8 GetFlavorRelationByPersonality(B6411_u32 personality,B6411_u8 flavor){B6411_u8 nature=GetNatureFromPersonality(personality);return gPokeblockFlavorCompatibilityTable[5*nature+flavor];}
#endif
#else
#if defined(B6403_POKEMON_EXECUTETABLEBASEDITEMEFFECT)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_POKEMON_EXECUTETABLEBASEDITEMEFFECT
extern B6403_u8 PokemonUseItemEffects(void *,B6403_u16,B6403_u8,B6403_u8,B6403_u32);
B6403_u8 ExecuteTableBasedItemEffect(void *mon,B6403_u16 item,B6403_u8 partyIndex,B6403_u8 moveIndex){return PokemonUseItemEffects(mon,item,partyIndex,moveIndex,0);}
#endif
#else
#if defined(B6400_POKEMON_SPECIESTOHOENNPOKEDEXNUM) || defined(B6400_POKEMON_SPECIESTONATIONALPOKEDEXNUM)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_POKEMON_SPECIESTOHOENNPOKEDEXNUM
extern B6400_u16 sSpeciesToHoennPokedexNum[];
B6400_u16 SpeciesToHoennPokedexNum(B6400_u16 species){if(species==0)return 0;return sSpeciesToHoennPokedexNum[(B6400_u16)species-1];}
#endif
#ifdef B6400_POKEMON_SPECIESTONATIONALPOKEDEXNUM
extern B6400_u16 sHoennToNationalOrder[];
B6400_u16 SpeciesToNationalPokedexNum(B6400_u16 species){if(species==0)return 0;return sHoennToNationalOrder[(B6400_u16)species-1];}
#endif
#else
#if defined(B6397_POKEMON_ENCRYPTBOXMON) || defined(B6397_POKEMON_DECRYPTBOXMON) || defined(B6397_POKEMON_HOENNTONATIONALORDER) || defined(B6397_POKEMON_GETTRAINERNAMEFROMID)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_POKEMON_ENCRYPTBOXMON
void EncryptBoxMon(B6397_u8 *data){B6397_u32 i;B6397_u32 *key=(B6397_u32 *)data;volatile B6397_u32 *p=(volatile B6397_u32 *)(data+0x20);for(i=0;i<12;i++){B6397_u32 a=p[i]^key[0];p[i]=a;p[i]=a^key[1];}}
#endif
#ifdef B6397_POKEMON_DECRYPTBOXMON
void DecryptBoxMon(B6397_u8 *data){B6397_u32 i;B6397_u32 *key=(B6397_u32 *)data;volatile B6397_u32 *p=(volatile B6397_u32 *)(data+0x20);for(i=0;i<12;i++){B6397_u32 a=p[i]^key[1];p[i]=a;p[i]=a^key[0];}}
#endif
#ifdef B6397_POKEMON_HOENNTONATIONALORDER
extern B6397_u16 sSpeciesToNationalPokedexNum[];
B6397_u16 HoennToNationalOrder(B6397_u16 id){if(id==0)return 0;return sSpeciesToNationalPokedexNum[id-1];}
#endif
#ifdef B6397_POKEMON_GETTRAINERNAMEFROMID
extern B6397_u8 gTrainers[];
const B6397_u8 * GetTrainerNameFromId(B6397_u16 id){if(id>0x356)id=0;return gTrainers+4+32*id;}
#endif
#else
#if defined(B6366_POKEMON_FACILITYCLASSTOPICINDEX)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_POKEMON_FACILITYCLASSTOPICINDEX
extern B6366_u8 gFacilityClassToPicIndex[];
B6366_u8 FacilityClassToPicIndex(B6366_u16 index){return gFacilityClassToPicIndex[index];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner pokemon. */
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY) || defined(B5774_POKEMON_GETMONGENDER) || defined(B5905_POKEMON_COPYMON)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY)

u8 GetNatureFromPersonality(u32 value) { return value%25; }
#elif defined(B5774_POKEMON_GETMONGENDER)
extern u8 GetBoxMonGender(void);
u8 GetMonGender(void) { return GetBoxMonGender(); }




#elif defined(B5905_POKEMON_COPYMON)
/* ABI: CopyMon forwards r0/r1/r2 unchanged to memcpy. */
/* Keep GCC builtin name out of the C declaration while linking to memcpy. */
#define CopyMonMemcpy memcpy
void CopyMon(void *dest, void *src, u32 size) { CopyMonMemcpy(dest, src, size); }
#endif
#endif

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6903 ROM-exact zero box mon */
