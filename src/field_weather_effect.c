#if defined(B6350_FIELD_WEATHER_EFFECT_UPDATESANDSTORMSWIRLSPRITE)
typedef unsigned char B6350_u8;
typedef signed char B6350_s8;
typedef unsigned short B6350_u16;
typedef signed short B6350_s16;
typedef unsigned int B6350_u32;
typedef signed int B6350_s32;

#ifdef B6350_FIELD_WEATHER_EFFECT_UPDATESANDSTORMSWIRLSPRITE
extern B6350_s16 gSineTable[];
void UpdateSandstormSwirlSprite(void *sprite){B6350_u8 *s=(B6350_u8 *)sprite;{int y=*(B6350_u16 *)(s+0x22)-1;int limit=48;*(B6350_u16 *)(s+0x22)=y;if((B6350_s16)y< -limit){*(B6350_u16 *)(s+0x22)=208;*(B6350_u16 *)(s+0x2e)=4;}}{int radius=*(B6350_s16 *)(s+0x2e);B6350_s16 *table=gSineTable;int phase=*(B6350_s16 *)(s+0x30);B6350_u32 a=(B6350_u32)(radius*table[phase]);B6350_u32 b=(B6350_u32)(radius*gSineTable[phase+64]);*(B6350_u16 *)(s+0x24)=a>>8;*(B6350_u16 *)(s+0x26)=b>>8;}{B6350_u16 *p=(B6350_u16 *)(s+0x30);*p=(*p+10)&255;}{B6350_u16 *c=(B6350_u16 *)(s+0x32);B6350_u32 next=*c+1;*c=next;if((B6350_s16)next>8){*c=0;*(B6350_u16 *)(s+0x2e)=*(B6350_u16 *)(s+0x2e)+1;}}}
#endif
#else
#if defined(B6346_FIELD_WEATHER_EFFECT_CREATESNOWFLAKESPRITE)
typedef unsigned char B6346_u8;
typedef signed char B6346_s8;
typedef unsigned short B6346_u16;
typedef signed short B6346_s16;
typedef unsigned int B6346_u32;
typedef signed int B6346_s32;

#ifdef B6346_FIELD_WEATHER_EFFECT_CREATESNOWFLAKESPRITE
extern B6346_u8 sFieldWeatherSnowflakeSpriteTemplate[];extern B6346_u8 gSprites[][68];extern B6346_u8 *gWeatherPtr;extern B6346_u8 CreateSpriteAtEnd(void *,B6346_s16,B6346_s16,B6346_u8);extern void InitSnowflakeSpriteMovement(void *);
int CreateSnowflakeSprite(void){B6346_u8 id=CreateSpriteAtEnd(sFieldWeatherSnowflakeSpriteTemplate,0,0,78);int result;if(id==64)goto failed;{B6346_u8 *spr;B6346_u8 *w;B6346_u8 *count;{B6346_u8 (*sprites)[68]=gSprites;spr=sprites[id];}w=gWeatherPtr;count=w+0x6e4;*(B6346_u16 *)(spr+0x36)=*count;InitSnowflakeSpriteMovement(spr);spr[0x3e]|=2;{B6346_u32 k=*count;*count=k+1;k=(k<<24)>>22;w+=0x60;w+=k;*(void **)w=spr;}}result=1;goto done;failed:result=0;done:return result;}
#endif
#else
#if defined(B6344_FIELD_WEATHER_EFFECT_WAITSNOWFLAKESPRITE)
typedef unsigned char B6344_u8;
typedef signed char B6344_s8;
typedef unsigned short B6344_u16;
typedef signed short B6344_s16;
typedef unsigned int B6344_u32;
typedef signed int B6344_s32;

#ifdef B6344_FIELD_WEATHER_EFFECT_WAITSNOWFLAKESPRITE
extern B6344_u8 *gWeatherPtr;extern B6344_u16 gSpriteCoordOffsetY;extern void UpdateSnowflakeSprite(void *);
void WaitSnowflakeSprite(void *sprite){B6344_u8 *s=(B6344_u8 *)sprite;B6344_u8 *w=gWeatherPtr;B6344_u16 *timer=(B6344_u16 *)(w+0x6e2);if(*timer>18){B6344_u8 *p=s+0x3e;B6344_u32 mask=5;B6344_u32 flags=*p;mask=(B6344_u32)(-(B6344_s32)mask);mask=mask&flags;*p=mask;*(void (**)(void *))(s+0x1c)=UpdateSnowflakeSprite;{B6344_u16 *coord=&gSpriteCoordOffsetY;int delta=(B6344_s8)*(s+0x29);int y=250-(delta+*coord);int zero=0;*(B6344_s16 *)(s+0x22)=y;*(B6344_s16 *)(s+0x2e)=((B6344_s16)*(B6344_s16 *)(s+0x22))*128;*timer=zero;}}}
#endif
#else
#if defined(B6337_FIELD_WEATHER_EFFECT_DESTROYSNOWFLAKESPRITE)
typedef unsigned char B6337_u8;
typedef signed char B6337_s8;
typedef unsigned short B6337_u16;
typedef signed short B6337_s16;
typedef unsigned int B6337_u32;
typedef signed int B6337_s32;

#ifdef B6337_FIELD_WEATHER_EFFECT_DESTROYSNOWFLAKESPRITE
extern B6337_u8 *gWeatherPtr;extern void DestroySprite(void *);
int DestroySnowflakeSprite(void){B6337_u8 *w=gWeatherPtr;B6337_u8 *count=w+0x6e4;int n=*count;if(n!=0){n--;*count=n;{B6337_u32 offset=((B6337_u32)(B6337_u8)n<<2);w+=0x60;w+=offset;DestroySprite(*(void **)w);}return 1;}return 0;}
#endif
#else
#if defined(B6329_FIELD_WEATHER_EFFECT_DROUGHT_INITVARS) || defined(B6329_FIELD_WEATHER_EFFECT_SNOW_INITVARS)
typedef unsigned char B6329_u8;
typedef signed char B6329_s8;
typedef unsigned short B6329_u16;
typedef signed short B6329_s16;
typedef unsigned int B6329_u32;
typedef signed int B6329_s32;
typedef struct B6329_WeatherInitView {B6329_u8 pad[0x6c1];B6329_u8 c1;B6329_u8 c2;B6329_u8 gap1[9];B6329_u16 cc;B6329_u8 gap2[4];B6329_u8 d2;B6329_u8 gap3[13];B6329_u16 e0;B6329_u8 gap4[3];B6329_u8 e5;} B6329_WeatherInitView;

#ifdef B6329_FIELD_WEATHER_EFFECT_DROUGHT_INITVARS
extern B6329_u8 *gWeatherPtr;
void Drought_InitVars(void){B6329_WeatherInitView *p=(B6329_WeatherInitView *)gWeatherPtr;p->cc=0;p->d2=0;p->c1=0;p->c2=0;}
#endif
#ifdef B6329_FIELD_WEATHER_EFFECT_SNOW_INITVARS
extern B6329_u8 *gWeatherPtr;
void Snow_InitVars(void){B6329_WeatherInitView *p=(B6329_WeatherInitView *)gWeatherPtr;p->cc=0;p->d2=0;p->c1=3;p->c2=20;p->e5=16;p->e0=0;}
#endif
#else
#if defined(B6327_FIELD_WEATHER_EFFECT_DESTROYBUBBLESPRITES)
typedef unsigned char B6327_u8;
typedef signed char B6327_s8;
typedef unsigned short B6327_u16;
typedef signed short B6327_s16;
typedef unsigned int B6327_u32;
typedef signed int B6327_s32;

#ifdef B6327_FIELD_WEATHER_EFFECT_DESTROYBUBBLESPRITES
extern B6327_u8 *gWeatherPtr;extern B6327_u8 gSprites[][68];extern B6327_u8 sFieldWeatherBubbleSpriteTemplate[];extern void DestroySprite(void *);extern void FreeSpriteTilesByTag(B6327_u16);
void DestroyBubbleSprites(void){if(*(B6327_u16 *)(gWeatherPtr+0x72c)){B6327_u16 i=0;B6327_u8 *all=(B6327_u8 *)gSprites;do{B6327_u32 off=((i<<4)+i)<<2;B6327_u32 base=(B6327_u32)(all+20);B6327_u8 *field=(B6327_u8 *)(off+base);if(*(void **)field==sFieldWeatherBubbleSpriteTemplate)DestroySprite((void *)(off+(B6327_u32)all));i=(B6327_u16)(i+1);}while(i<=63);FreeSpriteTilesByTag(0x1205);*(B6327_u16 *)(gWeatherPtr+0x72c)=0;}}
#endif
#else
#if defined(B6323_FIELD_WEATHER_EFFECT_UPDATEBUBBLESPRITE)
typedef unsigned char B6323_u8;
typedef signed char B6323_s8;
typedef unsigned short B6323_u16;
typedef signed short B6323_s16;
typedef unsigned int B6323_u32;
typedef signed int B6323_s32;

#ifdef B6323_FIELD_WEATHER_EFFECT_UPDATEBUBBLESPRITE
extern void DestroySprite(void *);
void UpdateBubbleSprite(B6323_u8 *s){B6323_u16 *timer=(B6323_u16 *)(s+46);int n=*timer;int z=0;n+=2;*timer=n;if((B6323_s16)n>8){*timer=z;if(*(B6323_s16 *)(s+48)==0){B6323_u16 *x=(B6323_u16 *)(s+36);*x+=1;if(*(B6323_s16 *)x>4)*(B6323_u16 *)(s+48)=1;}else{B6323_u16 *x=(B6323_u16 *)(s+36);*x-=1;if(*(B6323_s16 *)x<=0)*(B6323_u16 *)(s+48)=z;}}*(B6323_u16 *)(s+34)-=3;{B6323_u16 *age=(B6323_u16 *)(s+50);*age+=1;if(*(B6323_s16 *)age>119)DestroySprite(s);}}
#endif
#else
#if defined(B6321_FIELD_WEATHER_EFFECT_CREATEALTERNATINGWEATHERTASK)
typedef unsigned char B6321_u8;
typedef signed char B6321_s8;
typedef unsigned short B6321_u16;
typedef signed short B6321_s16;
typedef unsigned int B6321_u32;
typedef signed int B6321_s32;

#ifdef B6321_FIELD_WEATHER_EFFECT_CREATEALTERNATINGWEATHERTASK
extern B6321_u8 sCurrentAbnormalWeather;extern B6321_u8 sTaskWork1[];extern B6321_u8 CreateTask(void (*)(B6321_u8),B6321_u8);extern void Task_DoAlternatingWeather(B6321_u8);
void CreateAlternatingWeatherTask(void){B6321_u8 idx=CreateTask(Task_DoAlternatingWeather,0);B6321_u8 *data=sTaskWork1+40*idx;*(B6321_u16 *)(data+0x1e)=0x258;{B6321_u8 *ptr=&sCurrentAbnormalWeather;B6321_u8 n=*ptr;if(n==13){*(B6321_u16 *)(data+2)=12;*(B6321_u16 *)(data+4)=n;return;}if(n==12){*(B6321_u16 *)(data+2)=13;*(B6321_u16 *)(data+4)=n;return;}*ptr=13;*(B6321_u16 *)(data+2)=12;*(B6321_u16 *)(data+4)=13;}}
#endif
#else
#if defined(B6318_FIELD_WEATHER_EFFECT_DESTROYASHSPRITES) || defined(B6318_FIELD_WEATHER_EFFECT_BUBBLES_INITVARS)
typedef unsigned char B6318_u8;
typedef signed char B6318_s8;
typedef unsigned short B6318_u16;
typedef signed short B6318_s16;
typedef unsigned int B6318_u32;
typedef signed int B6318_s32;

#ifdef B6318_FIELD_WEATHER_EFFECT_DESTROYASHSPRITES
extern B6318_u8 *gWeatherPtr;extern void DestroySprite(void *);extern void FreeSpriteTilesByTag(B6318_u16);
void DestroyAshSprites(void){B6318_u8 *w=gWeatherPtr;if(w[0x700]){B6318_u16 i=0;B6318_u8 *base=w+0xf0;while(i<20){B6318_u32 offset=(B6318_u32)i<<2;void *spr=*(void **)(base+offset);if(spr)DestroySprite(spr);++i;}FreeSpriteTilesByTag(0x1202);gWeatherPtr[0x700]=0;}}
#endif
#ifdef B6318_FIELD_WEATHER_EFFECT_BUBBLES_INITVARS
extern B6318_u8 *gWeatherPtr;extern void Fog1_InitVars(void);extern void LoadSpriteSheet(void *);extern B6318_u8 sFieldWeatherBubbleSpriteSheet[];extern B6318_u8 sFieldWeatherBubbleStartDelays[];
void Bubbles_InitVars(void){Fog1_InitVars();{B6318_u8 *w=gWeatherPtr;B6318_u8 zero=w[0x72e];if(zero==0){B6318_u16 *p;LoadSpriteSheet(sFieldWeatherBubbleSpriteSheet);p=(B6318_u16 *)(w+0x728);*p=zero;{B6318_u8 delay=sFieldWeatherBubbleStartDelays[0];*(B6318_u16 *)((B6318_u8 *)p-2)=delay;}*(B6318_u16 *)(w+0x72a)=zero;*(B6318_u16 *)(w+0x72c)=zero;}}}
#endif
#else
#if defined(B6316_FIELD_WEATHER_EFFECT_DESTROYCLOUDSPRITES) || defined(B6316_FIELD_WEATHER_EFFECT_DESTROYFOG2SPRITES)
typedef unsigned char B6316_u8;
typedef signed char B6316_s8;
typedef unsigned short B6316_u16;
typedef signed short B6316_s16;
typedef unsigned int B6316_u32;
typedef signed int B6316_s32;

#ifdef B6316_FIELD_WEATHER_EFFECT_DESTROYCLOUDSPRITES
extern B6316_u8 *gWeatherPtr;extern void DestroySprite(void *);extern void FreeSpriteTilesByTag(B6316_u16);
void DestroyCloudSprites(void){B6316_u8 *w=gWeatherPtr;if(w[0x6de]){B6316_u16 i=0;B6316_u8 *base=w+0x1f4;while(i<3){B6316_u32 offset=(B6316_u32)i<<2;void *spr=*(void **)(base+offset);if(spr)DestroySprite(spr);++i;}FreeSpriteTilesByTag(0x1200);gWeatherPtr[0x6de]=0;}}
#endif
#ifdef B6316_FIELD_WEATHER_EFFECT_DESTROYFOG2SPRITES
extern B6316_u8 *gWeatherPtr;extern void DestroySprite(void *);extern void FreeSpriteTilesByTag(B6316_u16);
void DestroyFog2Sprites(void){B6316_u8 *w=gWeatherPtr;if(w[0x724]){B6316_u16 i=0;B6316_u8 *base=w+0x140;while(i<20){B6316_u32 offset=(B6316_u32)i<<2;void *spr=*(void **)(base+offset);if(spr)DestroySprite(spr);++i;}FreeSpriteTilesByTag(0x1203);gWeatherPtr[0x724]=0;}}
#endif
#else
#if defined(B6310_FIELD_WEATHER_EFFECT_SNOW_FINISH)
typedef unsigned char B6310_u8;
typedef signed char B6310_s8;
typedef unsigned short B6310_u16;
typedef signed short B6310_s16;
typedef unsigned int B6310_u32;
typedef signed int B6310_s32;

#ifdef B6310_FIELD_WEATHER_EFFECT_SNOW_FINISH
extern B6310_u8 *gWeatherPtr;
extern B6310_u8 UpdateVisibleSnowflakeSprites(void);
int Snow_Finish(void){B6310_u8 *w=gWeatherPtr;B6310_u16 *p=(B6310_u16 *)(w+0x6ce);if(*p==0){w[0x6e5]=0;*(B6310_u16 *)(w+0x6e0)=0;++*p;}else if(*p!=1)return 0;if(UpdateVisibleSnowflakeSprites()!=0)return 1;++*(B6310_u16 *)(gWeatherPtr+0x6ce);return 0;}
#endif
#else
#if defined(B6306_FIELD_WEATHER_EFFECT_CLOUDS_FINISH)
typedef unsigned char B6306_u8;
typedef signed char B6306_s8;
typedef unsigned short B6306_u16;
typedef signed short B6306_s16;
typedef unsigned int B6306_u32;
typedef signed int B6306_s32;

#ifdef B6306_FIELD_WEATHER_EFFECT_CLOUDS_FINISH
extern B6306_u8 *gWeatherPtr;
extern void Weather_SetTargetBlendCoeffs(int,int,int);extern B6306_u8 Weather_UpdateBlend(void);extern void DestroyCloudSprites(void);
int Clouds_Finish(void){B6306_u8 *w=gWeatherPtr;B6306_u16 *state=(B6306_u16 *)(w+0x6ce);switch(*state){case 0:Weather_SetTargetBlendCoeffs(0,16,1);break;case 1:if(!Weather_UpdateBlend())return 1;DestroyCloudSprites();break;default:return 0;}(*state)++;return 1;}
#endif
#else
#if defined(B6296_FIELD_WEATHER_EFFECT_SETTHUNDERCOUNTER)
typedef unsigned char B6296_u8;
typedef signed char B6296_s8;
typedef unsigned short B6296_u16;
typedef signed short B6296_s16;
typedef unsigned int B6296_u32;
typedef signed int B6296_s32;

#ifdef B6296_FIELD_WEATHER_EFFECT_SETTHUNDERCOUNTER
extern B6296_u8 *gWeatherPtr;extern B6296_u16 Random(void);
void SetThunderCounter(B6296_u16 n){B6296_u8 *p=gWeatherPtr;if(p[0x6ed]==0){B6296_u16 r=Random();B6296_u16 mod=r%n;*(B6296_u16 *)(p+0x6e8)=mod;p[0x6ed]=1;}}
#endif
#else
#if defined(B6294_FIELD_WEATHER_EFFECT_LIGHTRAIN_INITALL) || defined(B6294_FIELD_WEATHER_EFFECT_SNOW_MAIN) || defined(B6294_FIELD_WEATHER_EFFECT_MEDRAIN_INITALL) || defined(B6294_FIELD_WEATHER_EFFECT_HEAVYRAIN_INITALL) || defined(B6294_FIELD_WEATHER_EFFECT_FOG1_INITALL) || defined(B6294_FIELD_WEATHER_EFFECT_FOG2_INITALL) || defined(B6294_FIELD_WEATHER_EFFECT_SANDSTORM_INITALL)
typedef unsigned char B6294_u8;
typedef signed char B6294_s8;
typedef unsigned short B6294_u16;
typedef signed short B6294_s16;
typedef unsigned int B6294_u32;
typedef signed int B6294_s32;

#ifdef B6294_FIELD_WEATHER_EFFECT_LIGHTRAIN_INITALL
extern B6294_u8 *gWeatherPtr;extern void LightRain_InitVars(void);extern void LightRain_Main(void);
void LightRain_InitAll(void){B6294_u8 *p;LightRain_InitVars();p=gWeatherPtr;if(p[0x6d2]==0){do{LightRain_Main();}while(p[0x6d2]==0);}}
#endif
#ifdef B6294_FIELD_WEATHER_EFFECT_SNOW_MAIN
extern B6294_u8 *gWeatherPtr;extern B6294_u8 UpdateVisibleSnowflakeSprites(void);
void Snow_Main(void){B6294_u8 *p=gWeatherPtr;B6294_u16 *counter=(B6294_u16 *)(p+0x6cc);if(*counter==0&&UpdateVisibleSnowflakeSprites()==0){p[0x6d2]=1;(*counter)++;}}
#endif
#ifdef B6294_FIELD_WEATHER_EFFECT_MEDRAIN_INITALL
extern B6294_u8 *gWeatherPtr;extern void MedRain_InitVars(void);extern void Rain_Main(void);
void MedRain_InitAll(void){B6294_u8 *p;MedRain_InitVars();p=gWeatherPtr;if(p[0x6d2]==0){do{Rain_Main();}while(p[0x6d2]==0);}}
#endif
#ifdef B6294_FIELD_WEATHER_EFFECT_HEAVYRAIN_INITALL
extern B6294_u8 *gWeatherPtr;extern void HeavyRain_InitVars(void);extern void Rain_Main(void);
void HeavyRain_InitAll(void){B6294_u8 *p;HeavyRain_InitVars();p=gWeatherPtr;if(p[0x6d2]==0){do{Rain_Main();}while(p[0x6d2]==0);}}
#endif
#ifdef B6294_FIELD_WEATHER_EFFECT_FOG1_INITALL
extern B6294_u8 *gWeatherPtr;extern void Fog1_InitVars(void);extern void Fog1_Main(void);
void Fog1_InitAll(void){B6294_u8 *p;Fog1_InitVars();p=gWeatherPtr;if(p[0x6d2]==0){do{Fog1_Main();}while(p[0x6d2]==0);}}
#endif
#ifdef B6294_FIELD_WEATHER_EFFECT_FOG2_INITALL
extern B6294_u8 *gWeatherPtr;extern void Fog2_InitVars(void);extern void Fog2_Main(void);
void Fog2_InitAll(void){B6294_u8 *p;Fog2_InitVars();p=gWeatherPtr;if(p[0x6d2]==0){do{Fog2_Main();}while(p[0x6d2]==0);}}
#endif
#ifdef B6294_FIELD_WEATHER_EFFECT_SANDSTORM_INITALL
extern B6294_u8 *gWeatherPtr;extern void Sandstorm_InitVars(void);extern void Sandstorm_Main(void);
void Sandstorm_InitAll(void){B6294_u8 *p;Sandstorm_InitVars();p=gWeatherPtr;if(p[0x6d2]==0){do{Sandstorm_Main();}while(p[0x6d2]==0);}}
#endif
#else
#if defined(B6290_FIELD_WEATHER_EFFECT_SUNNY_INITVARS) || defined(B6290_FIELD_WEATHER_EFFECT_WAITRAINSPRITE) || defined(B6290_FIELD_WEATHER_EFFECT_WAITSANDSWIRLSPRITEENTRANCE) || defined(B6290_FIELD_WEATHER_EFFECT_SHADE_INITVARS) || defined(B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHER) || defined(B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHERFROMCURRMAPHEADER) || defined(B6290_FIELD_WEATHER_EFFECT_UPDATERAINCOUNTER)
typedef unsigned char B6290_u8;
typedef signed char B6290_s8;
typedef unsigned short B6290_u16;
typedef signed short B6290_s16;
typedef unsigned int B6290_u32;
typedef signed int B6290_s32;

#ifdef B6290_FIELD_WEATHER_EFFECT_SUNNY_INITVARS
extern B6290_u8 *gWeatherPtr;
void Sunny_InitVars(void) {B6290_u8 *p=gWeatherPtr; p[0x6c1]=0; p[0x6c2]=20;}
#endif
#ifdef B6290_FIELD_WEATHER_EFFECT_WAITRAINSPRITE
extern void StartRainSpriteFall(void *);
extern void UpdateRainSprite(void *);
void WaitRainSprite(B6290_u8 *p) { if(*(B6290_s16 *)(p+0x2e)==0){StartRainSpriteFall(p);*(void (**)(void *))(p+0x1c)=UpdateRainSprite;}else{--*(B6290_u16 *)(p+0x2e);} }
#endif
#ifdef B6290_FIELD_WEATHER_EFFECT_WAITSANDSWIRLSPRITEENTRANCE
extern void UpdateSandstormSwirlSprite(void *);
void WaitSandSwirlSpriteEntrance(B6290_u8 *sprite) { B6290_s16 *timer=(B6290_s16 *)(sprite+0x34); --*timer; if(*timer==-1) *(void (**)(void *))(sprite+0x1c)=UpdateSandstormSwirlSprite; }
#endif
#ifdef B6290_FIELD_WEATHER_EFFECT_SHADE_INITVARS
extern B6290_u8 *gWeatherPtr;
void Shade_InitVars(void) {B6290_u8 *p=gWeatherPtr;*(B6290_u16 *)(p+0x6cc)=0;p[0x6c1]=3;p[0x6c2]=20;}
#endif
#ifdef B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHER
extern B6290_u8 *gSaveBlock1Ptr;
extern B6290_u8 TranslateWeatherNum(B6290_u8);
extern void UpdateRainCounter(B6290_u8,B6290_u8);
void SetSav1Weather(B6290_u32 weather) { B6290_u8 old=gSaveBlock1Ptr[0x2e];gSaveBlock1Ptr[0x2e]=TranslateWeatherNum(weather);UpdateRainCounter(gSaveBlock1Ptr[0x2e],old); }
#endif
#ifdef B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHERFROMCURRMAPHEADER
extern B6290_u8 *gSaveBlock1Ptr;
extern B6290_u8 gMapHeader[];
extern B6290_u8 TranslateWeatherNum(B6290_u8);
extern void UpdateRainCounter(B6290_u8,B6290_u8);
void SetSav1WeatherFromCurrMapHeader(void) {B6290_u8 old=gSaveBlock1Ptr[0x2e];gSaveBlock1Ptr[0x2e]=TranslateWeatherNum(gMapHeader[0x16]);UpdateRainCounter(gSaveBlock1Ptr[0x2e],old);}
#endif
#ifdef B6290_FIELD_WEATHER_EFFECT_UPDATERAINCOUNTER
extern void IncrementGameStat(B6290_u8);
void UpdateRainCounter(B6290_u8 now,B6290_u8 prev) {if(now!=prev&&(now==3||now==5))IncrementGameStat(40);}
#endif
#else
#if defined(B6288_FIELD_WEATHER_EFFECT_SETWEATHER) || defined(B6288_FIELD_WEATHER_EFFECT_SETWEATHER_UNUSED)
typedef unsigned char B6288_u8;
typedef signed char B6288_s8;
typedef unsigned short B6288_u16;
typedef signed short B6288_s16;
typedef unsigned int B6288_u32;

#ifdef B6288_FIELD_WEATHER_EFFECT_SETWEATHER
extern void SetSav1Weather(B6288_u32);
extern B6288_u8 GetSav1Weather(void);
extern void SetNextWeather(B6288_u8);
void SetWeather(B6288_u32 weather) { SetSav1Weather(weather); SetNextWeather(GetSav1Weather()); }
#endif
#ifdef B6288_FIELD_WEATHER_EFFECT_SETWEATHER_UNUSED
extern void SetSav1Weather(B6288_u32);
extern B6288_u8 GetSav1Weather(void);
extern void SetCurrentAndNextWeather(B6288_u8);
void SetWeather_Unused(B6288_u32 weather) { SetSav1Weather(weather); SetCurrentAndNextWeather(GetSav1Weather()); }
#endif
#else
#if defined(B6286_FIELD_WEATHER_EFFECT_STARTDROUGHTWEATHERBLEND) || defined(B6286_FIELD_WEATHER_EFFECT_LOADRAINSPRITESHEET) || defined(B6286_FIELD_WEATHER_EFFECT_LOADASHSPRITESHEET)
typedef unsigned char B6286_u8;
typedef signed char B6286_s8;
typedef unsigned short B6286_u16;
typedef signed short B6286_s16;
typedef unsigned int B6286_u32;

#ifdef B6286_FIELD_WEATHER_EFFECT_STARTDROUGHTWEATHERBLEND
extern void UpdateDroughtBlend(B6286_u8);
extern B6286_u8 CreateTask(void (*)(B6286_u8),B6286_u8);
void StartDroughtWeatherBlend(void) { CreateTask(UpdateDroughtBlend,80); }
#endif
#ifdef B6286_FIELD_WEATHER_EFFECT_LOADRAINSPRITESHEET
extern const B6286_u8 gWeatherRainSpriteSheet[];
extern void LoadSpriteSheet(const void *);
void LoadRainSpriteSheet(void) { LoadSpriteSheet(gWeatherRainSpriteSheet); }
#endif
#ifdef B6286_FIELD_WEATHER_EFFECT_LOADASHSPRITESHEET
extern const B6286_u8 sFieldWeatherAshSpriteSheet[];
extern void LoadSpriteSheet(const void *);
void LoadAshSpriteSheet(void) { LoadSpriteSheet(sFieldWeatherAshSpriteSheet); }
#endif
#else
#if defined(B6283_FIELD_WEATHER_EFFECT_UPDATECLOUDSPRITE) || defined(B6283_FIELD_WEATHER_EFFECT_UNUSEDSETCURRENTALTERNATINGWEATHER)
typedef unsigned char B6283_u8;
typedef signed char B6283_s8;
typedef unsigned short B6283_u16;
typedef signed short B6283_s16;
typedef unsigned int B6283_u32;

#ifdef B6283_FIELD_WEATHER_EFFECT_UPDATECLOUDSPRITE
void UpdateCloudSprite(B6283_u8 *sprite) {B6283_u16 *d=(B6283_u16 *)(sprite+0x2e);B6283_u16 x=(*d+1)&1;*d=x;if (x) (*(B6283_u16 *)(sprite+0x20))--; }
#endif
#ifdef B6283_FIELD_WEATHER_EFFECT_UNUSEDSETCURRENTALTERNATINGWEATHER
extern B6283_u8 sCurrentAbnormalWeather;
extern B6283_u16 sUnusedWeatherRelated;
void UnusedSetCurrentAlternatingWeather(B6283_u8 weather,B6283_u16 n) {sCurrentAbnormalWeather=weather;sUnusedWeatherRelated=n;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner field_weather_effect. */
#if defined(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER) || defined(B5877_FIELD_WEATHER_EFFECT_SUNNY_INITALL) || defined(B5877_FIELD_WEATHER_EFFECT_SHADE_INITALL)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER)
extern u8 * gSaveBlock1Ptr;
u8 GetSav1Weather(void) { return gSaveBlock1Ptr[46]; }
#elif defined(B5877_FIELD_WEATHER_EFFECT_SUNNY_INITALL)
extern void Sunny_InitVars(void);

void Sunny_InitAll(void) { Sunny_InitVars(); }

#elif defined(B5877_FIELD_WEATHER_EFFECT_SHADE_INITALL)
extern void Shade_InitVars(void);

void Shade_InitAll(void) { Shade_InitVars(); }

#endif
#endif

/* Original Field Weather C owner: finish callback. */
#if defined(B6095_WEATHER_BUBBLES_FINISH)
typedef unsigned char u8;
extern unsigned int Fog1_Finish(void);
extern void DestroyBubbleSprites(void);
unsigned int Bubbles_Finish(void)
{
    unsigned int result;
    if ((u8)Fog1_Finish())
        result = 1;
    else
    {
        DestroyBubbleSprites();
        result = 0;
    }
    return result;
}
/* Preserve the original 28-byte symbol extent (26 code + alignment). */
__asm__(".size Bubbles_Finish, 28");
#endif

/* Japanese Emerald Field Weather: original-position InitAll wait callback. */
#if defined(B6098_WEATHER_CLOUDS_INITALL)
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *gWeatherPtr;
extern void Clouds_InitVars(void);
extern void Clouds_Main(void);
void Clouds_InitAll(void)
{
    register u8 *base asm("r1"); register u32 offset asm("r2"); register u8 *flag asm("r4");
    Clouds_InitVars();
    base = gWeatherPtr; offset = 0x6D2; if (*(u8 *)((u32)base + offset) == 0) { flag = (u8 *)((u32)base + offset); do { Clouds_Main(); } while (*flag == 0); }
}
/* Original Thumb span includes the aligned literal pool. */
__asm__(".size Clouds_InitAll, 48");
#endif

/* Japanese Emerald Field Weather: original-position InitAll wait callback. */
#if defined(B6098_WEATHER_DROUGHT_INITALL)
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *gWeatherPtr;
extern void Drought_InitVars(void);
extern void Drought_Main(void);
void Drought_InitAll(void)
{
    register u8 *base asm("r1"); register u32 offset asm("r2"); register u8 *flag asm("r4");
    Drought_InitVars();
    base = gWeatherPtr; offset = 0x6D2; if (*(u8 *)((u32)base + offset) == 0) { flag = (u8 *)((u32)base + offset); do { Drought_Main(); } while (*flag == 0); }
}
/* Original Thumb span includes the aligned literal pool. */
__asm__(".size Drought_InitAll, 48");
#endif

/* Japanese Emerald Field Weather: original-position InitAll wait callback. */
#if defined(B6098_WEATHER_ASH_INITALL)
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *gWeatherPtr;
extern void Ash_InitVars(void);
extern void Ash_Main(void);
void Ash_InitAll(void)
{
    register u8 *base asm("r1"); register u32 offset asm("r2"); register u8 *flag asm("r4");
    Ash_InitVars();
    base = gWeatherPtr; offset = 0x6D2; if (*(u8 *)((u32)base + offset) == 0) { flag = (u8 *)((u32)base + offset); do { Ash_Main(); } while (*flag == 0); }
}
/* Original Thumb span includes the aligned literal pool. */
__asm__(".size Ash_InitAll, 48");
#endif

/* Japanese Emerald Field Weather: original-position InitAll wait callback. */
#if defined(B6098_WEATHER_BUBBLES_INITALL)
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 *gWeatherPtr;
extern void Bubbles_InitVars(void);
extern void Bubbles_Main(void);
void Bubbles_InitAll(void)
{
    register u8 *base asm("r1"); register u32 offset asm("r2"); register u8 *flag asm("r4");
    Bubbles_InitVars();
    base = gWeatherPtr; offset = 0x6D2; if (*(u8 *)((u32)base + offset) == 0) { flag = (u8 *)((u32)base + offset); do { Bubbles_Main(); } while (*flag == 0); }
}
/* Original Thumb span includes the aligned literal pool. */
__asm__(".size Bubbles_InitAll, 48");
#endif

#endif /* B6283 ROM-exact matching-C slices */

#endif /* B6286 ROM-exact matching-C slices */

#endif /* B6288 ROM-exact matching-C slices */

#endif /* B6290 ROM-exact matching-C slices */

#endif /* B6294 ROM-exact matching-C slices */

#endif /* B6296 ROM-exact matching-C slices */

#endif /* B6306 ROM-exact matching-C slices */

#endif /* B6310 ROM-exact matching-C slices */

#endif /* B6316 ROM-exact matching-C slices */

#endif /* B6318 ROM-exact matching-C slices */

#endif /* B6321 ROM-exact matching-C slices */

#endif /* B6323 ROM-exact matching-C slices */

#endif /* B6327 ROM-exact matching-C slices */

#endif /* B6329 ROM-exact matching-C slices */

#endif /* B6337 ROM-exact matching-C slices */

#endif /* B6344 ROM-exact matching-C slices */

#endif /* B6346 ROM-exact matching-C slices */

#endif /* B6350 ROM-exact matching-C slices */
