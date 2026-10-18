/* Japanese Emerald: original-position field weather callbacks. */
#if defined(B6088_WEATHER_SUNNY_MAIN)
void Sunny_Main(void) {}
__asm__(".size Sunny_Main, 4");
#endif

#if defined(B6088_WEATHER_SHADE_FINISH)
unsigned int Shade_Finish(void) { return 0;}
__asm__(".size Shade_Finish, 4");
#endif

#if defined(B6088_WEATHER_SUNNY_FINISH)
unsigned int Sunny_Finish(void) { return 0;}
__asm__(".size Sunny_Finish, 4");
#endif

#if defined(B6088_WEATHER_DROUGHT_FINISH)
unsigned int Drought_Finish(void) { return 0;}
__asm__(".size Drought_Finish, 4");
#endif
