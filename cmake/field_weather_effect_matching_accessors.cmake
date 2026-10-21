add_agbcc_module(B6098_WEATHER_BUBBLES_INITALL field_weather_bubbles_initall_b6098 NO_APPEND
    SOURCE field_weather_effect DEFINES B6098_WEATHER_BUBBLES_INITALL)
add_agbcc_module(B6098_WEATHER_ASH_INITALL field_weather_ash_initall_b6098 NO_APPEND
    SOURCE field_weather_effect DEFINES B6098_WEATHER_ASH_INITALL)
add_agbcc_module(B6098_WEATHER_DROUGHT_INITALL field_weather_drought_initall_b6098 NO_APPEND
    SOURCE field_weather_effect DEFINES B6098_WEATHER_DROUGHT_INITALL)
add_agbcc_module(B6098_WEATHER_CLOUDS_INITALL field_weather_clouds_initall_b6098 NO_APPEND
    SOURCE field_weather_effect DEFINES B6098_WEATHER_CLOUDS_INITALL)
add_agbcc_module(B6095_WEATHER_BUBBLES_FINISH field_weather_bubbles_finish_b6095 NO_APPEND
    SOURCE field_weather_effect DEFINES B6095_WEATHER_BUBBLES_FINISH)
add_agbcc_module(B6088_WEATHER_SUNNY_MAIN field_weather_sunny_main_b6088 NO_APPEND
    SOURCE field_weather_effect_short_callbacks_b6088 DEFINES B6088_WEATHER_SUNNY_MAIN)
add_agbcc_module(B6088_WEATHER_SHADE_FINISH field_weather_shade_finish_b6088 NO_APPEND
    SOURCE field_weather_effect_short_callbacks_b6088 DEFINES B6088_WEATHER_SHADE_FINISH)
add_agbcc_module(B6088_WEATHER_SUNNY_FINISH field_weather_sunny_finish_b6088 NO_APPEND
    SOURCE field_weather_effect_short_callbacks_b6088 DEFINES B6088_WEATHER_SUNNY_FINISH)
add_agbcc_module(B6088_WEATHER_DROUGHT_FINISH field_weather_drought_finish_b6088 NO_APPEND
    SOURCE field_weather_effect_short_callbacks_b6088 DEFINES B6088_WEATHER_DROUGHT_FINISH)
# Batch5768 original-position matching C composite for field_weather_effect
# Batch6070: original-position Shade_Main no-op inside Field Weather -r composite.
add_agbcc_module(B6070_WEATHER_SHADE_MAIN field_weather_effect_shade_main_b6070 NO_APPEND
    SOURCE field_weather_effect_shade_main DEFINES B6070_WEATHER_SHADE_MAIN)
add_agbcc_module(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER field_weather_effect_getsav1weather NO_APPEND
    SOURCE field_weather_effect DEFINES B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER)
add_agbcc_module(B5877_FIELD_WEATHER_EFFECT_SUNNY_INITALL field_weather_effect_sunny_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B5877_FIELD_WEATHER_EFFECT_SUNNY_INITALL)
add_agbcc_module(B5877_FIELD_WEATHER_EFFECT_SHADE_INITALL field_weather_effect_shade_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B5877_FIELD_WEATHER_EFFECT_SHADE_INITALL)
add_agbcc_module(B6283_FIELD_WEATHER_EFFECT_UPDATECLOUDSPRITE field_weather_effect_b6283_updatecloudsprite NO_APPEND
    SOURCE field_weather_effect DEFINES B6283_FIELD_WEATHER_EFFECT_UPDATECLOUDSPRITE
    SYMBOL_SIZES "UpdateCloudSprite=28")
add_agbcc_module(B6283_FIELD_WEATHER_EFFECT_UNUSEDSETCURRENTALTERNATINGWEATHER field_weather_effect_b6283_unusedsetcurrentalternatingweather NO_APPEND
    SOURCE field_weather_effect DEFINES B6283_FIELD_WEATHER_EFFECT_UNUSEDSETCURRENTALTERNATINGWEATHER
    SYMBOL_SIZES "UnusedSetCurrentAlternatingWeather=20")
add_agbcc_module(B6286_FIELD_WEATHER_EFFECT_STARTDROUGHTWEATHERBLEND field_weather_effect_b6286_startdroughtweatherblend NO_APPEND
    SOURCE field_weather_effect DEFINES B6286_FIELD_WEATHER_EFFECT_STARTDROUGHTWEATHERBLEND
    SYMBOL_SIZES "StartDroughtWeatherBlend=20")
add_agbcc_module(B6286_FIELD_WEATHER_EFFECT_LOADRAINSPRITESHEET field_weather_effect_b6286_loadrainspritesheet NO_APPEND
    SOURCE field_weather_effect DEFINES B6286_FIELD_WEATHER_EFFECT_LOADRAINSPRITESHEET
    SYMBOL_SIZES "LoadRainSpriteSheet=16")
add_agbcc_module(B6286_FIELD_WEATHER_EFFECT_LOADASHSPRITESHEET field_weather_effect_b6286_loadashspritesheet NO_APPEND
    SOURCE field_weather_effect DEFINES B6286_FIELD_WEATHER_EFFECT_LOADASHSPRITESHEET
    SYMBOL_SIZES "LoadAshSpriteSheet=16")
add_agbcc_module(B6288_FIELD_WEATHER_EFFECT_SETWEATHER field_weather_effect_b6288_setweather NO_APPEND
    SOURCE field_weather_effect DEFINES B6288_FIELD_WEATHER_EFFECT_SETWEATHER
    SYMBOL_SIZES "SetWeather=24")
add_agbcc_module(B6288_FIELD_WEATHER_EFFECT_SETWEATHER_UNUSED field_weather_effect_b6288_setweather_unused NO_APPEND
    SOURCE field_weather_effect DEFINES B6288_FIELD_WEATHER_EFFECT_SETWEATHER_UNUSED
    SYMBOL_SIZES "SetWeather_Unused=24")
add_agbcc_module(B6290_FIELD_WEATHER_EFFECT_SUNNY_INITVARS field_weather_effect_b6290_sunny_initvars NO_APPEND
    SOURCE field_weather_effect DEFINES B6290_FIELD_WEATHER_EFFECT_SUNNY_INITVARS
    SYMBOL_SIZES "Sunny_InitVars=36")
add_agbcc_module(B6290_FIELD_WEATHER_EFFECT_WAITRAINSPRITE field_weather_effect_b6290_waitrainsprite NO_APPEND
    SOURCE field_weather_effect DEFINES B6290_FIELD_WEATHER_EFFECT_WAITRAINSPRITE
    SYMBOL_SIZES "WaitRainSprite=44")
add_agbcc_module(B6290_FIELD_WEATHER_EFFECT_WAITSANDSWIRLSPRITEENTRANCE field_weather_effect_b6290_waitsandswirlspriteentrance NO_APPEND
    SOURCE field_weather_effect DEFINES B6290_FIELD_WEATHER_EFFECT_WAITSANDSWIRLSPRITEENTRANCE
    SYMBOL_SIZES "WaitSandSwirlSpriteEntrance=36")
add_agbcc_module(B6290_FIELD_WEATHER_EFFECT_SHADE_INITVARS field_weather_effect_b6290_shade_initvars NO_APPEND
    SOURCE field_weather_effect DEFINES B6290_FIELD_WEATHER_EFFECT_SHADE_INITVARS
    SYMBOL_SIZES "Shade_InitVars=48")
add_agbcc_module(B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHER field_weather_effect_b6290_setsav1weather NO_APPEND
    SOURCE field_weather_effect DEFINES B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHER
    SYMBOL_SIZES "SetSav1Weather=48")
add_agbcc_module(B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHERFROMCURRMAPHEADER field_weather_effect_b6290_setsav1weatherfromcurrmapheader NO_APPEND
    SOURCE field_weather_effect DEFINES B6290_FIELD_WEATHER_EFFECT_SETSAV1WEATHERFROMCURRMAPHEADER
    SYMBOL_SIZES "SetSav1WeatherFromCurrMapHeader=52")
add_agbcc_module(B6290_FIELD_WEATHER_EFFECT_UPDATERAINCOUNTER field_weather_effect_b6290_updateraincounter NO_APPEND
    SOURCE field_weather_effect DEFINES B6290_FIELD_WEATHER_EFFECT_UPDATERAINCOUNTER
    SYMBOL_SIZES "UpdateRainCounter=32")
add_agbcc_module(B6294_FIELD_WEATHER_EFFECT_LIGHTRAIN_INITALL field_weather_effect_b6294_lightrain_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B6294_FIELD_WEATHER_EFFECT_LIGHTRAIN_INITALL
    SYMBOL_SIZES "LightRain_InitAll=48")
add_agbcc_module(B6294_FIELD_WEATHER_EFFECT_SNOW_MAIN field_weather_effect_b6294_snow_main NO_APPEND
    SOURCE field_weather_effect DEFINES B6294_FIELD_WEATHER_EFFECT_SNOW_MAIN
    SYMBOL_SIZES "Snow_Main=60")
add_agbcc_module(B6294_FIELD_WEATHER_EFFECT_MEDRAIN_INITALL field_weather_effect_b6294_medrain_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B6294_FIELD_WEATHER_EFFECT_MEDRAIN_INITALL
    SYMBOL_SIZES "MedRain_InitAll=48")
add_agbcc_module(B6294_FIELD_WEATHER_EFFECT_HEAVYRAIN_INITALL field_weather_effect_b6294_heavyrain_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B6294_FIELD_WEATHER_EFFECT_HEAVYRAIN_INITALL
    SYMBOL_SIZES "HeavyRain_InitAll=48")
add_agbcc_module(B6294_FIELD_WEATHER_EFFECT_FOG1_INITALL field_weather_effect_b6294_fog1_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B6294_FIELD_WEATHER_EFFECT_FOG1_INITALL
    SYMBOL_SIZES "Fog1_InitAll=48")
add_agbcc_module(B6294_FIELD_WEATHER_EFFECT_FOG2_INITALL field_weather_effect_b6294_fog2_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B6294_FIELD_WEATHER_EFFECT_FOG2_INITALL
    SYMBOL_SIZES "Fog2_InitAll=48")
add_agbcc_module(B6294_FIELD_WEATHER_EFFECT_SANDSTORM_INITALL field_weather_effect_b6294_sandstorm_initall NO_APPEND
    SOURCE field_weather_effect DEFINES B6294_FIELD_WEATHER_EFFECT_SANDSTORM_INITALL
    SYMBOL_SIZES "Sandstorm_InitAll=48")
add_agbcc_module(B6296_FIELD_WEATHER_EFFECT_SETTHUNDERCOUNTER field_weather_effect_b6296_setthundercounter NO_APPEND
    SOURCE field_weather_effect DEFINES B6296_FIELD_WEATHER_EFFECT_SETTHUNDERCOUNTER
    SYMBOL_SIZES "SetThunderCounter=60")
add_agbcc_module(B6306_FIELD_WEATHER_EFFECT_CLOUDS_FINISH field_weather_effect_b6306_clouds_finish NO_APPEND
    SOURCE field_weather_effect DEFINES B6306_FIELD_WEATHER_EFFECT_CLOUDS_FINISH
    SYMBOL_SIZES "Clouds_Finish=72")
add_agbcc_module(B6310_FIELD_WEATHER_EFFECT_SNOW_FINISH field_weather_effect_b6310_snow_finish NO_APPEND
    SOURCE field_weather_effect DEFINES B6310_FIELD_WEATHER_EFFECT_SNOW_FINISH
    SYMBOL_SIZES "Snow_Finish=100")
add_agbcc_module(B6316_FIELD_WEATHER_EFFECT_DESTROYCLOUDSPRITES field_weather_effect_b6316_destroycloudsprites NO_APPEND
    SOURCE field_weather_effect DEFINES B6316_FIELD_WEATHER_EFFECT_DESTROYCLOUDSPRITES
    SYMBOL_SIZES "DestroyCloudSprites=84")
add_agbcc_module(B6316_FIELD_WEATHER_EFFECT_DESTROYFOG2SPRITES field_weather_effect_b6316_destroyfog2sprites NO_APPEND
    SOURCE field_weather_effect DEFINES B6316_FIELD_WEATHER_EFFECT_DESTROYFOG2SPRITES
    SYMBOL_SIZES "DestroyFog2Sprites=84")
add_agbcc_module(B6318_FIELD_WEATHER_EFFECT_DESTROYASHSPRITES field_weather_effect_b6318_destroyashsprites NO_APPEND
    SOURCE field_weather_effect DEFINES B6318_FIELD_WEATHER_EFFECT_DESTROYASHSPRITES
    SYMBOL_SIZES "DestroyAshSprites=84")
add_agbcc_module(B6318_FIELD_WEATHER_EFFECT_BUBBLES_INITVARS field_weather_effect_b6318_bubbles_initvars NO_APPEND
    SOURCE field_weather_effect DEFINES B6318_FIELD_WEATHER_EFFECT_BUBBLES_INITVARS
    SYMBOL_SIZES "Bubbles_InitVars=84")
add_agbcc_module(B6321_FIELD_WEATHER_EFFECT_CREATEALTERNATINGWEATHERTASK field_weather_effect_b6321_createalternatingweathertask NO_APPEND O1
    SOURCE field_weather_effect DEFINES B6321_FIELD_WEATHER_EFFECT_CREATEALTERNATINGWEATHERTASK
    SYMBOL_SIZES "CreateAlternatingWeatherTask=84")
add_agbcc_module(B6323_FIELD_WEATHER_EFFECT_UPDATEBUBBLESPRITE field_weather_effect_b6323_updatebubblesprite NO_APPEND
    SOURCE field_weather_effect DEFINES B6323_FIELD_WEATHER_EFFECT_UPDATEBUBBLESPRITE
    SYMBOL_SIZES "UpdateBubbleSprite=96")
add_agbcc_module(B6327_FIELD_WEATHER_EFFECT_DESTROYBUBBLESPRITES field_weather_effect_b6327_destroybubblesprites NO_APPEND
    SOURCE field_weather_effect DEFINES B6327_FIELD_WEATHER_EFFECT_DESTROYBUBBLESPRITES
    SYMBOL_SIZES "DestroyBubbleSprites=100")
add_agbcc_module(B6329_FIELD_WEATHER_EFFECT_DROUGHT_INITVARS field_weather_effect_b6329_drought_initvars NO_APPEND
    SOURCE field_weather_effect DEFINES B6329_FIELD_WEATHER_EFFECT_DROUGHT_INITVARS
    SYMBOL_SIZES "Drought_InitVars=52")
add_agbcc_module(B6329_FIELD_WEATHER_EFFECT_SNOW_INITVARS field_weather_effect_b6329_snow_initvars NO_APPEND
    SOURCE field_weather_effect DEFINES B6329_FIELD_WEATHER_EFFECT_SNOW_INITVARS
    SYMBOL_SIZES "Snow_InitVars=80")
add_agbcc_module(B6337_FIELD_WEATHER_EFFECT_DESTROYSNOWFLAKESPRITE field_weather_effect_b6337_destroysnowflakesprite NO_APPEND
    SOURCE field_weather_effect DEFINES B6337_FIELD_WEATHER_EFFECT_DESTROYSNOWFLAKESPRITE
    SYMBOL_SIZES "DestroySnowflakeSprite=52")
add_agbcc_module(B6344_FIELD_WEATHER_EFFECT_WAITSNOWFLAKESPRITE field_weather_effect_b6344_waitsnowflakesprite NO_APPEND
    SOURCE field_weather_effect DEFINES B6344_FIELD_WEATHER_EFFECT_WAITSNOWFLAKESPRITE
    SYMBOL_SIZES "WaitSnowflakeSprite=92")
add_agbcc_module(B6346_FIELD_WEATHER_EFFECT_CREATESNOWFLAKESPRITE field_weather_effect_b6346_createsnowflakesprite NO_APPEND O1
    SOURCE field_weather_effect DEFINES B6346_FIELD_WEATHER_EFFECT_CREATESNOWFLAKESPRITE
    SYMBOL_SIZES "CreateSnowflakeSprite=108")
add_agbcc_module(B6350_FIELD_WEATHER_EFFECT_UPDATESANDSTORMSWIRLSPRITE field_weather_effect_b6350_updatesandstormswirlsprite NO_APPEND O1
    SOURCE field_weather_effect DEFINES B6350_FIELD_WEATHER_EFFECT_UPDATESANDSTORMSWIRLSPRITE
    SYMBOL_SIZES "UpdateSandstormSwirlSprite=116")
set(B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT "${CMAKE_BINARY_DIR}/field_weather_effect_matching_partial.ld")
file(WRITE "${B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT}"
    "SECTIONS {\n"
    "  .text 0 : {\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text)\n"
    "    \"${C_BUILD_DIR}/field_weather_clouds_initall_b6098.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6098_weather_after_clouds_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6306_clouds_finish.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6306_after_clouds_finish)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6290_sunny_initvars.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6290_after_sunny_initvars)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_sunny_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.field_weather_effect_after_sunny_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_sunny_main_b6088.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6088_weather_after_sunny_main)\n"
    "    \"${C_BUILD_DIR}/field_weather_shade_finish_b6088.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6088_weather_after_shade_finish)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6316_destroycloudsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6316_after_destroycloudsprites)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6283_updatecloudsprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6283_after_updatecloudsprite)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6329_drought_initvars.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6329_after_drought_initvars)\n"
    "    \"${C_BUILD_DIR}/field_weather_drought_initall_b6098.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6098_weather_after_drought_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_sunny_finish_b6088.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6088_weather_after_sunny_finish)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6286_startdroughtweatherblend.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6286_after_startdroughtweatherblend)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6294_lightrain_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6294_after_lightrain_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6290_waitrainsprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6290_after_waitrainsprite)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6286_loadrainspritesheet.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6286_after_loadrainspritesheet)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6329_snow_initvars.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6329_after_snow_initvars)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6294_snow_main.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6294_after_snow_main)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6310_snow_finish.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6310_after_snow_finish)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6346_createsnowflakesprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6346_after_createsnowflakesprite)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6337_destroysnowflakesprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6337_after_destroysnowflakesprite)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6344_waitsnowflakesprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6344_after_waitsnowflakesprite)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6294_medrain_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6294_after_medrain_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6294_heavyrain_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6294_after_heavyrain_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6296_setthundercounter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6296_after_setthundercounter)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6294_fog1_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6294_after_fog1_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_ash_initall_b6098.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6098_weather_after_ash_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6286_loadashspritesheet.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6286_after_loadashspritesheet)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6318_destroyashsprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6318_after_destroyashsprites)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6294_fog2_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6294_after_fog2_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6316_destroyfog2sprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6316_after_destroyfog2sprites)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6294_sandstorm_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6294_after_sandstorm_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6290_waitsandswirlspriteentrance.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6290_after_waitsandswirlspriteentrance)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6350_updatesandstormswirlsprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6350_after_updatesandstormswirlsprite)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6290_shade_initvars.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6290_after_shade_initvars)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_shade_initall.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.field_weather_effect_after_shade_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_shade_main_b6070.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6070_weather_after_shade_main)\n"
    "    \"${C_BUILD_DIR}/field_weather_drought_finish_b6088.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6088_weather_after_drought_finish)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6318_bubbles_initvars.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6318_after_bubbles_initvars)\n"
    "    \"${C_BUILD_DIR}/field_weather_bubbles_initall_b6098.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6098_weather_after_bubbles_initall)\n"
    "    \"${C_BUILD_DIR}/field_weather_bubbles_finish_b6095.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6095_weather_after_bubbles_finish)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6327_destroybubblesprites.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6327_after_destroybubblesprites)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6323_updatebubblesprite.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6323_after_updatebubblesprite)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6283_unusedsetcurrentalternatingweather.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6283_after_unusedsetcurrentalternatingweather)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6321_createalternatingweathertask.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6321_after_createalternatingweathertask)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6290_setsav1weather.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6290_after_setsav1weather)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_getsav1weather.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.field_weather_effect_after_getsav1weather)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6290_setsav1weatherfromcurrmapheader.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6290_after_setsav1weatherfromcurrmapheader)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6288_setweather.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6288_after_setweather)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6288_setweather_unused.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6288_after_setweather_unused)\n"
    "    \"${C_BUILD_DIR}/field_weather_effect_b6290_updateraincounter.o\"(.text)\n"
    "    \"${ASM_BUILD_DIR}/field_weather_effect.o\"(.text.b6290_after_updateraincounter)\n"
    "  }\n"
    "}\n")
add_custom_command(
    OUTPUT "${ASM_BUILD_DIR}/field_weather_effect_matching.o"
    COMMAND ${LD} -r -T "${B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT}"
        -o "${ASM_BUILD_DIR}/field_weather_effect_matching.o"
        "${ASM_BUILD_DIR}/field_weather_effect.o"
        "${C_BUILD_DIR}/field_weather_effect_shade_main_b6070.o"
        "${C_BUILD_DIR}/field_weather_effect_getsav1weather.o"
        "${C_BUILD_DIR}/field_weather_effect_sunny_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_shade_initall.o"
        "${C_BUILD_DIR}/field_weather_sunny_main_b6088.o"
        "${C_BUILD_DIR}/field_weather_shade_finish_b6088.o"
        "${C_BUILD_DIR}/field_weather_sunny_finish_b6088.o"
        "${C_BUILD_DIR}/field_weather_drought_finish_b6088.o"
        "${C_BUILD_DIR}/field_weather_bubbles_finish_b6095.o"
        "${C_BUILD_DIR}/field_weather_clouds_initall_b6098.o"
        "${C_BUILD_DIR}/field_weather_drought_initall_b6098.o"
        "${C_BUILD_DIR}/field_weather_ash_initall_b6098.o"
        "${C_BUILD_DIR}/field_weather_bubbles_initall_b6098.o"
        "${C_BUILD_DIR}/field_weather_effect_b6283_updatecloudsprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6283_unusedsetcurrentalternatingweather.o"
        "${C_BUILD_DIR}/field_weather_effect_b6286_startdroughtweatherblend.o"
        "${C_BUILD_DIR}/field_weather_effect_b6286_loadrainspritesheet.o"
        "${C_BUILD_DIR}/field_weather_effect_b6286_loadashspritesheet.o"
        "${C_BUILD_DIR}/field_weather_effect_b6288_setweather.o"
        "${C_BUILD_DIR}/field_weather_effect_b6288_setweather_unused.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_sunny_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_waitrainsprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_waitsandswirlspriteentrance.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_shade_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_setsav1weather.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_setsav1weatherfromcurrmapheader.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_updateraincounter.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_lightrain_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_snow_main.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_medrain_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_heavyrain_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_fog1_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_fog2_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_sandstorm_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6296_setthundercounter.o"
        "${C_BUILD_DIR}/field_weather_effect_b6306_clouds_finish.o"
        "${C_BUILD_DIR}/field_weather_effect_b6310_snow_finish.o"
        "${C_BUILD_DIR}/field_weather_effect_b6316_destroycloudsprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6316_destroyfog2sprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6318_destroyashsprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6318_bubbles_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6321_createalternatingweathertask.o"
        "${C_BUILD_DIR}/field_weather_effect_b6323_updatebubblesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6327_destroybubblesprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6329_drought_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6329_snow_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6337_destroysnowflakesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6344_waitsnowflakesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6346_createsnowflakesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6350_updatesandstormswirlsprite.o"
    DEPENDS "${ASM_BUILD_DIR}/field_weather_effect.o"
        "${C_BUILD_DIR}/field_weather_effect_shade_main_b6070.o"
        "${C_BUILD_DIR}/field_weather_effect_getsav1weather.o"
        "${C_BUILD_DIR}/field_weather_effect_sunny_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_shade_initall.o"
        "${C_BUILD_DIR}/field_weather_sunny_main_b6088.o"
        "${C_BUILD_DIR}/field_weather_shade_finish_b6088.o"
        "${C_BUILD_DIR}/field_weather_sunny_finish_b6088.o"
        "${C_BUILD_DIR}/field_weather_drought_finish_b6088.o"
        "${C_BUILD_DIR}/field_weather_bubbles_finish_b6095.o"
        "${C_BUILD_DIR}/field_weather_clouds_initall_b6098.o"
        "${C_BUILD_DIR}/field_weather_drought_initall_b6098.o"
        "${C_BUILD_DIR}/field_weather_ash_initall_b6098.o"
        "${C_BUILD_DIR}/field_weather_bubbles_initall_b6098.o"
        "${B5768_FIELD_WEATHER_EFFECT_PARTIAL_SCRIPT}"
        "${C_BUILD_DIR}/field_weather_effect_b6283_updatecloudsprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6283_unusedsetcurrentalternatingweather.o"
        "${C_BUILD_DIR}/field_weather_effect_b6286_startdroughtweatherblend.o"
        "${C_BUILD_DIR}/field_weather_effect_b6286_loadrainspritesheet.o"
        "${C_BUILD_DIR}/field_weather_effect_b6286_loadashspritesheet.o"
        "${C_BUILD_DIR}/field_weather_effect_b6288_setweather.o"
        "${C_BUILD_DIR}/field_weather_effect_b6288_setweather_unused.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_sunny_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_waitrainsprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_waitsandswirlspriteentrance.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_shade_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_setsav1weather.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_setsav1weatherfromcurrmapheader.o"
        "${C_BUILD_DIR}/field_weather_effect_b6290_updateraincounter.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_lightrain_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_snow_main.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_medrain_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_heavyrain_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_fog1_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_fog2_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6294_sandstorm_initall.o"
        "${C_BUILD_DIR}/field_weather_effect_b6296_setthundercounter.o"
        "${C_BUILD_DIR}/field_weather_effect_b6306_clouds_finish.o"
        "${C_BUILD_DIR}/field_weather_effect_b6310_snow_finish.o"
        "${C_BUILD_DIR}/field_weather_effect_b6316_destroycloudsprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6316_destroyfog2sprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6318_destroyashsprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6318_bubbles_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6321_createalternatingweathertask.o"
        "${C_BUILD_DIR}/field_weather_effect_b6323_updatebubblesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6327_destroybubblesprites.o"
        "${C_BUILD_DIR}/field_weather_effect_b6329_drought_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6329_snow_initvars.o"
        "${C_BUILD_DIR}/field_weather_effect_b6337_destroysnowflakesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6344_waitsnowflakesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6346_createsnowflakesprite.o"
        "${C_BUILD_DIR}/field_weather_effect_b6350_updatesandstormswirlsprite.o"
    VERBATIM)
