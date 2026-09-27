#include "core/global.h"

extern const u8 gMetatileBehaviorAttributes[];

bool8 MetatileBehavior_IsWaterfall(u8 metatileBehavior);

bool8 MetatileBehavior_IsATile(u8 metatileBehavior) {
  return TRUE;
}

bool8 MetatileBehavior_IsEncounterTile(u8 metatileBehavior) {
  if (gMetatileBehaviorAttributes[metatileBehavior] & 1)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsJumpEast(u8 metatileBehavior) {
  if (metatileBehavior == 0x38)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsJumpWest(u8 metatileBehavior) {
  if (metatileBehavior == 0x39)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsJumpNorth(u8 metatileBehavior) {
  if (metatileBehavior == 0x3a)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsJumpSouth(u8 metatileBehavior) {
  if (metatileBehavior == 0x3b)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPokeGrass(u8 metatileBehavior) {
  if (metatileBehavior == 2 || metatileBehavior == 3)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSandOrDeepSand(u8 metatileBehavior) {
  if (metatileBehavior == 0x21 || metatileBehavior == 6)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsDeepSand(u8 metatileBehavior) {
  if (metatileBehavior == 6)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsReflective(u8 metatileBehavior) {
  if (metatileBehavior == 0x10 || metatileBehavior == 0x16 ||
      metatileBehavior == 0x1a || metatileBehavior == 0x20 ||
      metatileBehavior == 0x14 || metatileBehavior == 0x2b)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsIce_2(u8 metatileBehavior) {
  if (metatileBehavior == 0x20)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWarpDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0x69)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0x8d || metatileBehavior == 0x69)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsEscalator(u8 metatileBehavior) {
  if (metatileBehavior == 0x6a || metatileBehavior == 0x6b)
    return TRUE;
  else
    return FALSE;
}

bool8 Unref_MetatileBehavior_IsUnused04(u8 metatileBehavior) {
  if (metatileBehavior == 4)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsLadder(u8 metatileBehavior) {
  if (metatileBehavior == 0x61)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsNonAnimDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0x60 || metatileBehavior == 0x6c ||
      metatileBehavior == 0x6e)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsDeepSouthWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x6e)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSurfableWaterOrUnderwater(u8 metatileBehavior) {
  if (gMetatileBehaviorAttributes[metatileBehavior] & 2)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsEastArrowWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x62)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWestArrowWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x63)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsNorthArrowWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x64 || metatileBehavior == 0x1b)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSouthArrowWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x65 || metatileBehavior == 0x6d ||
      metatileBehavior == 0x1c)
    return TRUE;
  else
    return FALSE;
}

bool8 Unref_MetatileBehavior_IsArrowWarp(u8 metatileBehavior) {
  u8 isArrowWarp = FALSE;

  if (MetatileBehavior_IsEastArrowWarp(metatileBehavior) ||
      MetatileBehavior_IsWestArrowWarp(metatileBehavior) ||
      MetatileBehavior_IsNorthArrowWarp(metatileBehavior) ||
      MetatileBehavior_IsSouthArrowWarp(metatileBehavior)) {
    isArrowWarp = TRUE;
  }

  return isArrowWarp;
}

bool8 MetatileBehavior_IsForcedMovementTile(u8 metatileBehavior) {
  if ((metatileBehavior >= 0x40 && metatileBehavior <= 0x48) ||
      (metatileBehavior >= 0x50 && metatileBehavior <= 0x53) ||
      metatileBehavior == 0xd0 || metatileBehavior == 0xd2 ||
      metatileBehavior == 0x13 || metatileBehavior == 0x20 ||
      metatileBehavior == 0xbb || metatileBehavior == 0xbc)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsIce(u8 metatileBehavior) {
  if (metatileBehavior == 0x20)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsTrickHouseSlipperyFloor(u8 metatileBehavior) {
  if (metatileBehavior == 0x48)
    return TRUE;
  else
    return FALSE;
}

bool8 Unref_MetatileBehavior_IsUnused05(u8 metatileBehavior) {
  if (metatileBehavior == 5)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWalkNorth(u8 metatileBehavior) {
  if (metatileBehavior == 0x42)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWalkSouth(u8 metatileBehavior) {
  if (metatileBehavior == 0x43)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWalkWest(u8 metatileBehavior) {
  if (metatileBehavior == 0x41)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWalkEast(u8 metatileBehavior) {
  if (metatileBehavior == 0x40)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsNorthwardCurrent(u8 metatileBehavior) {
  if (metatileBehavior == 0x52)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSouthwardCurrent(u8 metatileBehavior) {
  if (metatileBehavior == 0x53)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWestwardCurrent(u8 metatileBehavior) {
  if (metatileBehavior == 0x51)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsEastwardCurrent(u8 metatileBehavior) {
  if (metatileBehavior == 0x50)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSlideNorth(u8 metatileBehavior) {
  if (metatileBehavior == 0x46)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSlideSouth(u8 metatileBehavior) {
  if (metatileBehavior == 0x47)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSlideWest(u8 metatileBehavior) {
  if (metatileBehavior == 0x45)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSlideEast(u8 metatileBehavior) {
  if (metatileBehavior == 0x44)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsCounter(u8 metatileBehavior) {
  if (metatileBehavior == 0x80)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPlayerFacingTVScreen(u8 metatileBehavior, u8 playerDir) {
  if (playerDir != 2)
    return FALSE;
  else if (metatileBehavior == 0x86)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPC(u8 metatileBehavior) {
  if (metatileBehavior == 0x83)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsCableBoxResults1(u8 metatileBehavior) {
  if (metatileBehavior == 0x84)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsOpenSecretBaseDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0x91 || metatileBehavior == 0x93 ||
      metatileBehavior == 0x95 || metatileBehavior == 0x97 ||
      metatileBehavior == 0x99 || metatileBehavior == 0x9b ||
      metatileBehavior == 0x9d)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseCave(u8 metatileBehavior) {
  if (metatileBehavior == 0x90 || metatileBehavior == 0x92 ||
      metatileBehavior == 0x94 || metatileBehavior == 0x9a)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseTree(u8 metatileBehavior) {
  if (metatileBehavior == 0x96 || metatileBehavior == 0x9c)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseShrub(u8 metatileBehavior) {
  if (metatileBehavior == 0x98)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBasePC(u8 metatileBehavior) {
  if (metatileBehavior == 0xb0)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsRecordMixingSecretBasePC(u8 metatileBehavior) {
  if (metatileBehavior == 0xb1)
    return TRUE;
  else
    return FALSE;
}

bool8 Unref_MetatileBehavior_IsSecretBaseUnused_B2_2(u8 metatileBehavior) {
  if (metatileBehavior == 0xb2)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsBlockDecoration(u8 metatileBehavior) {
  if (metatileBehavior == 0xb3)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseImpassable(u8 metatileBehavior) {
  if (metatileBehavior == 0xb9)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsMB_C6(u8 metatileBehavior) {
  if (metatileBehavior == 0xc6)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBasePoster(u8 metatileBehavior) {
  if (metatileBehavior == 0xc7)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsNormal(u8 metatileBehavior) {
  if (metatileBehavior == 0)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseNorthWall(u8 metatileBehavior) {
  if (metatileBehavior == 0xb7)
    return TRUE;
  else
    return FALSE;
}

bool8 Unref_MetatileBehavior_IsSecretBaseUnused_B2(u8 metatileBehavior) {
  if (metatileBehavior == 0xb2)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_HoldsSmallDecoration(u8 metatileBehavior) {
  if (metatileBehavior == 0xb5)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_HoldsLargeDecoration(u8 metatileBehavior) {
  if (metatileBehavior == 0xc3)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseHole(u8 metatileBehavior) {
  if (metatileBehavior == 0xc2)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseBalloon(u8 metatileBehavior) {
  if (metatileBehavior == 0xb8)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseBreakableDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0xbe)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseSoundMat(u8 metatileBehavior) {
  if (metatileBehavior == 0xbd)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseGlitterMat(u8 metatileBehavior) {
  if (metatileBehavior == 0xba)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseSandOrnament(u8 metatileBehavior) {
  if (metatileBehavior == 0xbf)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseShieldOrToyTV(u8 metatileBehavior) {
  if (metatileBehavior == 0xc4)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPlayerRoomPCOn(u8 metatileBehavior) {
  if (metatileBehavior == 0xc5)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_HasRipples(u8 metatileBehavior) {
  if (metatileBehavior == 0x10 || metatileBehavior == 0x16 ||
      metatileBehavior == 0x14)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPuddle(u8 metatileBehavior) {
  if (metatileBehavior == 0x16)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsTallGrass(u8 metatileBehavior) {
  if (metatileBehavior == 2)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsLongGrass_Duplicate(u8 metatileBehavior) {
  if (metatileBehavior == 3)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsBerryTreeSoil(u8 metatileBehavior) {
  if (metatileBehavior == 0xa0)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsAshGrass(u8 metatileBehavior) {
  if (metatileBehavior == 0x24)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsFootprints(u8 metatileBehavior) {
  if (metatileBehavior == 0x25)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsBridge(u8 metatileBehavior) {
  if ((metatileBehavior >= 0x70 && metatileBehavior <= 0x73) ||
      (metatileBehavior >= 0x7c && metatileBehavior <= 0x7f))
    return TRUE;
  else
    return FALSE;
}

u8 MetatileBehavior_GetBridgeType(u8 metatileBehavior) {
  if (metatileBehavior >= 0x70 && metatileBehavior <= 0x73)
    return metatileBehavior - 0x70;

  if (metatileBehavior >= 0x7a && metatileBehavior <= 0x7b)
    return 2;

  if (metatileBehavior >= 0x7c && metatileBehavior <= 0x7d)
    return 3;

  return 0;
}

bool8 MetatileBehavior_8089510(u8 metatileBehavior) {
  if (metatileBehavior >= 0x70 && metatileBehavior <= 0x73)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsLandWildEncounter(u8 metatileBehavior) {
  if (MetatileBehavior_IsSurfableWaterOrUnderwater(metatileBehavior) == FALSE &&
      MetatileBehavior_IsEncounterTile(metatileBehavior) == TRUE)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWaterWildEncounter(u8 metatileBehavior) {
  if (MetatileBehavior_IsSurfableWaterOrUnderwater(metatileBehavior) == TRUE &&
      MetatileBehavior_IsEncounterTile(metatileBehavior) == TRUE)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsIndoorEncounter(u8 metatileBehavior) {
  if (metatileBehavior == 0x0b)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsMountain(u8 metatileBehavior) {
  if (metatileBehavior == 0x0c)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsDiveable(u8 metatileBehavior) {
  if ((metatileBehavior >= 0x11 && metatileBehavior <= 0x12) ||
      metatileBehavior == 0x14)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsUnableToEmerge(u8 metatileBehavior) {
  if (metatileBehavior == 0x19 || metatileBehavior == 0x2a)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsShallowFlowingWater(u8 metatileBehavior) {
  if (metatileBehavior == 0x17 || metatileBehavior == 0x1b ||
      metatileBehavior == 0x1c)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsThinIce(u8 metatileBehavior) {
  if (metatileBehavior == 0x26)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsCrackedIce(u8 metatileBehavior) {
  if (metatileBehavior == 0x27)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsDeepOrOceanWater(u8 metatileBehavior) {
  if (metatileBehavior == 0x15 || metatileBehavior == 0x11 ||
      metatileBehavior == 0x12)
    return TRUE;
  else
    return FALSE;
}

bool8 Unref_MetatileBehavior_IsUnusedSootopolisWater(u8 metatileBehavior) {
  if (metatileBehavior == 0x18 || metatileBehavior == 0x1a)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSurfableAndNotWaterfall(u8 metatileBehavior) {
  if (MetatileBehavior_IsSurfableWaterOrUnderwater(metatileBehavior) &&
      MetatileBehavior_IsWaterfall(metatileBehavior) == FALSE)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsEastBlocked(u8 metatileBehavior) {
  if (metatileBehavior == 0x30 || metatileBehavior == 0x34 ||
      metatileBehavior == 0x36 || metatileBehavior == 0xc1 ||
      metatileBehavior == 0xbe)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWestBlocked(u8 metatileBehavior) {
  if (metatileBehavior == 0x31 || metatileBehavior == 0x35 ||
      metatileBehavior == 0x37 || metatileBehavior == 0xc1 ||
      metatileBehavior == 0xbe)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsNorthBlocked(u8 metatileBehavior) {
  if (metatileBehavior == 0x32 || metatileBehavior == 0x34 ||
      metatileBehavior == 0x35 || metatileBehavior == 0xc0)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSouthBlocked(u8 metatileBehavior) {
  if (metatileBehavior == 0x33 || metatileBehavior == 0x36 ||
      metatileBehavior == 0x37 || metatileBehavior == 0xc0)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsShortGrass(u8 metatileBehavior) {
  if (metatileBehavior == 7)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsHotSprings(u8 metatileBehavior) {
  if (metatileBehavior == 0x28)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWaterfall(u8 metatileBehavior) {
  if (metatileBehavior == 0x13)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsFortreeBridge(u8 metatileBehavior) {
  if (metatileBehavior == 0x78)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPacifilogVerticalLog1(u8 metatileBehavior) {
  if (metatileBehavior == 0x74)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPacifilogVerticalLog2(u8 metatileBehavior) {
  if (metatileBehavior == 0x75)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPacifilogHorizontalLog1(u8 metatileBehavior) {
  if (metatileBehavior == 0x76)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPacifilogHorizontalLog2(u8 metatileBehavior) {
  if (metatileBehavior == 0x77)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPacifidlogLog(u8 metatileBehavior) {
  if (metatileBehavior >= 0x74 && metatileBehavior <= 0x77)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsTrickHousePuzzleDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0x8c)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsRegionMap(u8 metatileBehavior) {
  if (metatileBehavior == 0x85)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsClosedSootopolisDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0x8b)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsClosedSkyPillarDoor(u8 metatileBehavior) {
  if (metatileBehavior == 0xea)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsRoulette(u8 metatileBehavior) {
  if (metatileBehavior == 0x8a)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPokeblockFeeder(u8 metatileBehavior) {
  if (metatileBehavior == 0x87)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseJumpMat(u8 metatileBehavior) {
  if (metatileBehavior == 0xbb)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSecretBaseSpinMat(u8 metatileBehavior) {
  if (metatileBehavior == 0xbc)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsLavaridgeB1FWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x29)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsLavaridge1FWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x68)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsAquaHideoutWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x67)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsWarpOrBridge(u8 metatileBehavior) {
  if (metatileBehavior == 0x70)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsMossdeepGymWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x0e)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSurfableFishableWater(u8 metatileBehavior) {
  if (metatileBehavior == 0x10 || metatileBehavior == 0x15 ||
      metatileBehavior == 0x11 || metatileBehavior == 0x12 ||
      metatileBehavior == 0x14 ||
      (metatileBehavior >= 0x50 && metatileBehavior <= 0x53))
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsMtPyreHole(u8 metatileBehavior) {
  if (metatileBehavior == 0x0f)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsCrackedFloorHole(u8 metatileBehavior) {
  if (metatileBehavior == 0x66)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsCrackedFloor(u8 metatileBehavior) {
  if (metatileBehavior == 0xd2)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsMuddySlope(u8 metatileBehavior) {
  if (metatileBehavior == 0xd0)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsBumpySlope(u8 metatileBehavior) {
  if (metatileBehavior == 0xd1)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsIsolatedVerticalRail(u8 metatileBehavior) {
  if (metatileBehavior == 0xd3)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsIsolatedHorizontalRail(u8 metatileBehavior) {
  if (metatileBehavior == 0xd4)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsVerticalRail(u8 metatileBehavior) {
  if (metatileBehavior == 0xd5)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsHorizontalRail(u8 metatileBehavior) {
  if (metatileBehavior == 0xd6)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsSeaweed(u8 metatileBehavior) {
  if (metatileBehavior == 0x22 || metatileBehavior == 0x2a)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsRunningDisallowed(u8 metatileBehavior) {
  if (metatileBehavior == 0x0a || metatileBehavior == 3 ||
      metatileBehavior == 0x28 ||
      MetatileBehavior_IsPacifidlogLog(metatileBehavior) != FALSE)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsCuttableGrass(u8 metatileBehavior) {
  if (metatileBehavior == 2 || metatileBehavior == 3 ||
      metatileBehavior == 0x24 || metatileBehavior == 9)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsRunningShoesManual(u8 metatileBehavior) {
  if (metatileBehavior == 0x8e)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPictureBookShelf(u8 metatileBehavior) {
  if (metatileBehavior == 0xe0)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsBookShelf(u8 metatileBehavior) {
  if (metatileBehavior == 0xe1)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPokeCenterBookShelf(u8 metatileBehavior) {
  if (metatileBehavior == 0xe2)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsVase(u8 metatileBehavior) {
  if (metatileBehavior == 0xe3)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsTrashCan(u8 metatileBehavior) {
  if (metatileBehavior == 0xe4)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsShopShelf(u8 metatileBehavior) {
  if (metatileBehavior == 0xe5)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsBlueprint(u8 metatileBehavior) {
  if (metatileBehavior == 0xe6)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsBattlePyramidWarp(u8 metatileBehavior) {
  if (metatileBehavior == 0x0d)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsPlayerFacingWirelessBoxResults(u8 tile, u8 playerDir) {
  if (playerDir != 2)
    return FALSE;
  else if (tile == 0xe8)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsCableBoxResults2(u8 tile, u8 playerDir) {
  if (playerDir != 2)
    return FALSE;
  else if (tile == 0xe7)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsQuestionnaire(u8 metatileBehavior) {
  if (metatileBehavior == 0x8f)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsLongGrass(u8 metatileBehavior) {
  if (metatileBehavior == 3)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsLongGrassSouthEdge(u8 metatileBehavior) {
  if (metatileBehavior == 9)
    return TRUE;
  else
    return FALSE;
}

bool8 MetatileBehavior_IsTrainerHillTimer(u8 metatileBehavior) {
  if (metatileBehavior == 0xe9)
    return TRUE;
  else
    return FALSE;
}
