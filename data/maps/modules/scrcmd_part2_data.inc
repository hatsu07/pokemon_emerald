	@ pret/pokeemerald-jp direct xref for 0x084E8918: scrcmd.s: ScrCmd_bufferboxname, ScrCmd_bufferdecorationname, ScrCmd_bufferitemname, ScrCmd_bufferleadmonspeciesname, ScrCmd_buffermovename (+8 more)
	.globl gScrcmdData_084E8918
gScrcmdData_084E8918: @ 0x084E8918
gScriptStringVarPointers: @ 0x084E8918
	.4byte 0x02021C40 @ gStringVar1
	.4byte 0x02021C54 @ gStringVar2
	.4byte 0x02021C68 @ gStringVar3
	@ Resolved pointer table; original ROM range 0x4E8924..0x4E898B.
	.globl gCoordEventWeatherFuncs
gCoordEventWeatherFuncs: @ 0x084E8924
	.4byte TYPE_FIGHT
	.4byte CoordEventWeather_Clouds
	.4byte TYPE_FLYING
	.4byte CoordEventWeather_Sunny
	.4byte TYPE_POISON
	.4byte CoordEventWeather_Dark
	.4byte GROWTH_FAST
	.4byte CoordEventWeather_Sandstorm
	.4byte TYPE_ROCK
	.4byte CoordEventWeather_Thunderstorm
	.4byte TYPE_BUG
	.4byte CoordEventWeather_LightRain
	.4byte TYPE_GHOST
	.4byte CoordEventWeather_Snow
	.4byte TYPE_STEEL
	.4byte CoordEventWeather_Ash
	.4byte ABILITY_STATIC
	.4byte CoordEventWeather_Fog
	.4byte TYPE_FIRE
	.4byte CoordEventWeather_DiagonalFog
	.4byte TYPE_WATER
	.4byte CoordEventWeather_Drought
	.4byte MAP_NUM_ROUTE105
	.4byte CoordEventWeather_Route119Cycle
	.4byte MAP_NUM_ROUTE106
	.4byte CoordEventWeather_Route123Cycle
    .globl sPerStepCallbacks
sPerStepCallbacks: @ 0x084E898C
	.4byte DummyPerStepCallback
	.4byte AshGrassPerStepCallback
	.4byte FortreeBridgePerStepCallback
	.4byte PacifidlogBridgePerStepCallback
	.4byte SootopolisGymIcePerStepCallback
	.4byte EndTruckSequence
	.4byte SecretBasePerStepCallback
	.4byte CrackedFloorPerStepCallback
