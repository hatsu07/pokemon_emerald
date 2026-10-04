# メタタイル値リファレンス

この文書はマップ編集HTMLで扱う値の意味をまとめたものです。根拠は
`src/fieldmap.c`、`asm/metatile_behavior.s`、
`data/maps/maps_data.inc` の現在のローカルGitです。

再生成:

```sh
python3 tools/dev/generate_metatile_values_doc.py --output docs/metatile_values.md
```

## マップ配置値 `gMapData_*`

`gMapData_*` の各 `.2byte` はマップ上の1セルです。

| bit | mask | 意味 |
| --- | --- | --- |
| 0-9 | `0x03FF` | メタタイルID。`0x000-0x1FF` は primary tileset、`0x200-0x3FF` は secondary tileset。 |
| 10-11 | `0x0C00` | 進入値。`MapGridIsImpassableAt` はこの値を右へ10bitずらして返します。 |
| 12-15 | `0xF000` | Z coord。`MapGridGetZCoordAt` が右へ12bitずらして返します。 |

進入値:

| 値 | mask後 | 意味 |
| --- | --- | --- |
| `0` | `0x0000` | 通常の通行可。 |
| `1` | `0x0400` | 進入禁止扱い。 |
| `2` | `0x0800` | 進入禁止扱い。 |
| `3` | `0x0C00` | 進入禁止扱い。マップ外参照時にも付与されます。 |

`0x03FF` そのものは `MapGridIsImpassableAt` で特別に進入禁止扱いになります。

Z coord:

| 値 | 意味 |
| --- | --- |
| `0` | 通常/高さなし。`IsZCoordMismatchAt` では不一致扱いしません。 |
| `1-14` | 高さの比較に使われます。プレイヤー/イベントのZ coordと違う場合は衝突扱いになります。 |
| `15` | 高さ不一致を無視する値として扱われます。 |

## タイルセット属性値 `gMetatileAttributes_*`

`gMetatileAttributes_*` の各 `.2byte` は、メタタイルIDごとの属性値です。

| bit | mask | 意味 |
| --- | --- | --- |
| 0-7 | `0x00FF` | behavior ID。`MapGridGetMetatileBehaviorAt` が返します。 |
| 8-11 | `0x0F00` | 現時点では用途未確定の属性bitです。編集時は保持してください。 |
| 12-15 | `0xF000` | layer type。`MapGridGetMetatileLayerTypeAt` が返します。 |

## behavior ID 共通フラグ

`gMetatileBehaviorAttributes` は behavior ID ごとの共通フラグ表です。
現在の表データは `0x00-0xEF` までです。

| flag | 意味 |
| --- | --- |
| `encounter` | `MetatileBehavior_IsEncounterTile` が真になります。 |
| `surfable` | `MetatileBehavior_IsSurfableWaterOrUnderwater` が真になります。 |
| `unused` | 現コードでは直接用途が確認できないbitです。既存コメントでは、おおむね通常移動系のタイルに立っています。 |

## behavior ID 全一覧

| ID | encounter | surfable | unused | 既知の判定/意味 |
| --- | --- | --- | --- | --- |
| `0x00` |  |  | yes | Normal |
| `0x01` |  |  |  |  |
| `0x02` | yes |  | yes | PokeGrass, TallGrass, CuttableGrass |
| `0x03` | yes |  | yes | PokeGrass, LongGrass, CuttableGrass, RunningDisallowed |
| `0x04` |  |  |  | Unused04 |
| `0x05` | yes |  |  | Unused05 |
| `0x06` | yes |  | yes | DeepSand, SandOrDeepSand |
| `0x07` |  |  | yes | ShortGrass |
| `0x08` | yes |  | yes |  |
| `0x09` |  |  | yes | LongGrassSouthEdge, CuttableGrass |
| `0x0A` |  |  | yes | RunningDisallowed |
| `0x0B` | yes |  | yes | IndoorEncounter |
| `0x0C` |  |  | yes | Mountain |
| `0x0D` |  |  | yes | BattlePyramidWarp |
| `0x0E` |  |  | yes | MossdeepGymWarp |
| `0x0F` |  |  | yes | MtPyreHole |
| `0x10` | yes | yes | yes | SurfableFishableWater, Reflective, HasRipples |
| `0x11` | yes | yes | yes | DeepOrOceanWater, SurfableFishableWater, Diveable |
| `0x12` | yes | yes | yes | DeepOrOceanWater, SurfableFishableWater, Diveable |
| `0x13` |  | yes | yes | Waterfall, ForcedMovementTile |
| `0x14` |  | yes | yes | SurfableFishableWater, Diveable, Reflective, HasRipples |
| `0x15` | yes | yes | yes | DeepOrOceanWater, SurfableFishableWater |
| `0x16` |  |  | yes | Puddle, Reflective, HasRipples |
| `0x17` |  |  | yes | ShallowFlowingWater |
| `0x18` |  |  |  | UnusedSootopolisWater |
| `0x19` |  | yes | yes | UnableToEmerge |
| `0x1A` |  |  |  | UnusedSootopolisWater, Reflective |
| `0x1B` |  |  | yes | ShallowFlowingWater, NorthArrowWarp |
| `0x1C` |  |  | yes | ShallowFlowingWater, SouthArrowWarp |
| `0x1D` |  |  |  |  |
| `0x1E` |  |  |  |  |
| `0x1F` |  |  |  |  |
| `0x20` |  |  | yes | Ice, Ice_2, Reflective, ForcedMovementTile |
| `0x21` |  |  | yes | SandOrDeepSand |
| `0x22` | yes | yes | yes | Seaweed |
| `0x23` |  |  | yes |  |
| `0x24` | yes |  | yes | AshGrass, CuttableGrass |
| `0x25` | yes |  | yes | Footprints |
| `0x26` |  |  | yes | ThinIce |
| `0x27` |  |  | yes | CrackedIce |
| `0x28` |  |  | yes | HotSprings, RunningDisallowed |
| `0x29` |  |  | yes | LavaridgeB1FWarp |
| `0x2A` | yes | yes | yes | Seaweed, UnableToEmerge |
| `0x2B` |  |  | yes | Reflective |
| `0x2C` |  |  |  |  |
| `0x2D` |  |  |  |  |
| `0x2E` |  |  |  |  |
| `0x2F` |  |  |  |  |
| `0x30` |  |  | yes | EastBlocked |
| `0x31` |  |  | yes | WestBlocked |
| `0x32` |  |  | yes | NorthBlocked |
| `0x33` |  |  | yes | SouthBlocked |
| `0x34` |  |  | yes | EastBlocked, NorthBlocked |
| `0x35` |  |  | yes | WestBlocked, NorthBlocked |
| `0x36` |  |  | yes | EastBlocked, SouthBlocked |
| `0x37` |  |  | yes | WestBlocked, SouthBlocked |
| `0x38` |  |  |  | JumpEast |
| `0x39` |  |  |  | JumpWest |
| `0x3A` |  |  |  | JumpNorth |
| `0x3B` |  |  |  | JumpSouth |
| `0x3C` |  |  | yes |  |
| `0x3D` |  |  | yes |  |
| `0x3E` |  |  | yes |  |
| `0x3F` |  |  | yes |  |
| `0x40` |  |  | yes | WalkEast, ForcedMovementTile |
| `0x41` |  |  | yes | WalkWest, ForcedMovementTile |
| `0x42` |  |  | yes | WalkNorth, ForcedMovementTile |
| `0x43` |  |  | yes | WalkSouth, ForcedMovementTile |
| `0x44` |  |  | yes | SlideEast, ForcedMovementTile |
| `0x45` |  |  | yes | SlideWest, ForcedMovementTile |
| `0x46` |  |  | yes | SlideNorth, ForcedMovementTile |
| `0x47` |  |  | yes | SlideSouth, ForcedMovementTile |
| `0x48` |  |  | yes | TrickHouseSlipperyFloor, ForcedMovementTile |
| `0x49` |  |  | yes |  |
| `0x4A` |  |  | yes |  |
| `0x4B` |  |  |  |  |
| `0x4C` |  |  |  |  |
| `0x4D` |  |  |  |  |
| `0x4E` |  |  |  |  |
| `0x4F` |  |  |  |  |
| `0x50` |  | yes | yes | EastwardCurrent, SurfableFishableWater, ForcedMovementTile |
| `0x51` |  | yes | yes | WestwardCurrent, SurfableFishableWater, ForcedMovementTile |
| `0x52` |  | yes | yes | NorthwardCurrent, SurfableFishableWater, ForcedMovementTile |
| `0x53` |  | yes | yes | SouthwardCurrent, SurfableFishableWater, ForcedMovementTile |
| `0x54` |  |  |  |  |
| `0x55` |  |  |  |  |
| `0x56` |  |  |  |  |
| `0x57` |  |  |  |  |
| `0x58` |  |  |  |  |
| `0x59` |  |  |  |  |
| `0x5A` |  |  |  |  |
| `0x5B` |  |  |  |  |
| `0x5C` |  |  |  |  |
| `0x5D` |  |  |  |  |
| `0x5E` |  |  |  |  |
| `0x5F` |  |  |  |  |
| `0x60` |  |  | yes | NonAnimDoor |
| `0x61` |  |  | yes | Ladder |
| `0x62` |  |  | yes | EastArrowWarp |
| `0x63` |  |  | yes | WestArrowWarp |
| `0x64` |  |  | yes | NorthArrowWarp |
| `0x65` |  |  | yes | SouthArrowWarp |
| `0x66` |  |  | yes | CrackedFloorHole |
| `0x67` |  |  | yes | AquaHideoutWarp |
| `0x68` |  |  | yes | Lavaridge1FWarp |
| `0x69` |  |  | yes | WarpDoor, Door |
| `0x6A` |  |  | yes |  |
| `0x6B` |  |  | yes |  |
| `0x6C` |  | yes | yes | NonAnimDoor |
| `0x6D` |  | yes | yes | SouthArrowWarp |
| `0x6E` |  |  | yes | NonAnimDoor, DeepSouthWarp |
| `0x6F` |  | yes | yes |  |
| `0x70` |  |  |  | WarpOrBridge, Bridge, BridgeType0 |
| `0x71` |  |  | yes | Bridge, BridgeType1 |
| `0x72` |  |  | yes | Bridge, BridgeType2 |
| `0x73` |  |  | yes | Bridge, BridgeType3 |
| `0x74` |  |  | yes | PacifidlogVerticalLog1, PacifidlogLog, RunningDisallowed |
| `0x75` |  |  | yes | PacifidlogVerticalLog2, PacifidlogLog, RunningDisallowed |
| `0x76` |  |  | yes | PacifidlogHorizontalLog1, PacifidlogLog, RunningDisallowed |
| `0x77` |  |  | yes | PacifidlogHorizontalLog2, PacifidlogLog, RunningDisallowed |
| `0x78` |  |  | yes | FortreeBridge |
| `0x79` |  |  |  |  |
| `0x7A` |  |  | yes | BridgeType2 |
| `0x7B` |  |  | yes | BridgeType2 |
| `0x7C` |  |  | yes | Bridge, BridgeType3 |
| `0x7D` |  |  | yes | Bridge, BridgeType3 |
| `0x7E` |  |  | yes | Bridge |
| `0x7F` |  |  | yes | Bridge |
| `0x80` |  |  |  | Counter |
| `0x81` |  |  |  |  |
| `0x82` |  |  |  |  |
| `0x83` |  |  |  | PC |
| `0x84` |  |  |  | CableBoxResults1 |
| `0x85` |  |  |  | RegionMap |
| `0x86` |  |  |  | PlayerFacingTVScreen |
| `0x87` |  |  |  | PokeblockFeeder |
| `0x88` |  |  |  |  |
| `0x89` |  |  |  |  |
| `0x8A` |  |  |  | Roulette |
| `0x8B` |  |  |  | ClosedSootopolisDoor |
| `0x8C` |  |  |  | TrickHousePuzzleDoor |
| `0x8D` |  |  |  | Door |
| `0x8E` |  |  |  | RunningShoesManual |
| `0x8F` |  |  |  | Questionnaire |
| `0x90` |  |  |  | SecretBaseCave |
| `0x91` |  |  |  | OpenSecretBaseDoor |
| `0x92` |  |  |  | SecretBaseCave |
| `0x93` |  |  |  | OpenSecretBaseDoor |
| `0x94` |  |  |  | SecretBaseCave |
| `0x95` |  |  |  | OpenSecretBaseDoor |
| `0x96` |  |  |  | SecretBaseTree, Escalator |
| `0x97` |  |  |  | OpenSecretBaseDoor, Escalator |
| `0x98` |  |  |  | SecretBaseShrub |
| `0x99` |  |  |  | OpenSecretBaseDoor |
| `0x9A` |  |  |  | SecretBaseCave |
| `0x9B` |  |  |  | OpenSecretBaseDoor |
| `0x9C` |  |  |  | SecretBaseTree |
| `0x9D` |  |  |  | OpenSecretBaseDoor |
| `0x9E` |  |  |  |  |
| `0x9F` |  |  |  |  |
| `0xA0` |  |  |  | BerryTreeSoil |
| `0xA1` |  |  |  |  |
| `0xA2` |  |  |  |  |
| `0xA3` |  |  |  |  |
| `0xA4` |  |  |  |  |
| `0xA5` |  |  |  |  |
| `0xA6` |  |  |  |  |
| `0xA7` |  |  |  |  |
| `0xA8` |  |  |  |  |
| `0xA9` |  |  |  |  |
| `0xAA` |  |  |  |  |
| `0xAB` |  |  |  |  |
| `0xAC` |  |  |  |  |
| `0xAD` |  |  |  |  |
| `0xAE` |  |  |  |  |
| `0xAF` |  |  |  |  |
| `0xB0` |  |  |  | SecretBasePC |
| `0xB1` |  |  |  | RecordMixingSecretBasePC |
| `0xB2` |  |  | yes | SecretBaseUnused_B2 |
| `0xB3` |  |  | yes | BlockDecoration |
| `0xB4` |  |  |  |  |
| `0xB5` |  |  | yes | HoldsSmallDecoration |
| `0xB6` |  |  |  |  |
| `0xB7` |  |  |  | SecretBaseNorthWall |
| `0xB8` |  |  | yes | SecretBaseBalloon |
| `0xB9` |  |  | yes | SecretBaseImpassable |
| `0xBA` |  |  | yes | SecretBaseGlitterMat |
| `0xBB` |  |  | yes | SecretBaseJumpMat, ForcedMovementTile |
| `0xBC` |  |  | yes | SecretBaseSpinMat, ForcedMovementTile |
| `0xBD` |  |  | yes | SecretBaseSoundMat |
| `0xBE` |  |  | yes | SecretBaseBreakableDoor, EastBlocked, WestBlocked |
| `0xBF` |  |  |  | SecretBaseSandOrnament |
| `0xC0` |  |  | yes | NorthBlocked, SouthBlocked |
| `0xC1` |  |  | yes | EastBlocked, WestBlocked |
| `0xC2` |  |  | yes | SecretBaseHole |
| `0xC3` |  |  | yes | HoldsLargeDecoration |
| `0xC4` |  |  | yes | SecretBaseShieldOrToyTV |
| `0xC5` |  |  | yes | PlayerRoomPCOn |
| `0xC6` |  |  |  | MB_C6 |
| `0xC7` |  |  |  | SecretBasePoster |
| `0xC8` |  |  |  |  |
| `0xC9` |  |  |  |  |
| `0xCA` |  |  |  |  |
| `0xCB` |  |  |  |  |
| `0xCC` |  |  |  |  |
| `0xCD` |  |  |  |  |
| `0xCE` |  |  |  |  |
| `0xCF` |  |  |  |  |
| `0xD0` |  |  | yes | MuddySlope, ForcedMovementTile |
| `0xD1` |  |  | yes | BumpySlope |
| `0xD2` |  |  | yes | CrackedFloor, ForcedMovementTile |
| `0xD3` |  |  | yes | IsolatedVerticalRail |
| `0xD4` |  |  | yes | IsolatedHorizontalRail |
| `0xD5` |  |  | yes | VerticalRail |
| `0xD6` |  |  | yes | HorizontalRail |
| `0xD7` |  |  |  |  |
| `0xD8` |  |  |  |  |
| `0xD9` |  |  |  |  |
| `0xDA` |  |  |  |  |
| `0xDB` |  |  |  |  |
| `0xDC` |  |  |  |  |
| `0xDD` |  |  |  |  |
| `0xDE` |  |  |  |  |
| `0xDF` |  |  |  |  |
| `0xE0` |  |  |  | PictureBookShelf |
| `0xE1` |  |  |  | BookShelf |
| `0xE2` |  |  |  | PokeCenterBookShelf |
| `0xE3` |  |  |  | Vase |
| `0xE4` |  |  |  | TrashCan |
| `0xE5` |  |  |  | ShopShelf |
| `0xE6` |  |  |  | Blueprint |
| `0xE7` |  |  |  | CableBoxResults2 |
| `0xE8` |  |  |  | PlayerFacingWirelessBoxResults |
| `0xE9` |  |  |  | TrainerHillTimer |
| `0xEA` |  |  |  | UnknownClosedDoor |
| `0xEB` |  |  |  |  |
| `0xEC` |  |  |  |  |
| `0xED` |  |  |  |  |
| `0xEE` |  |  |  |  |
| `0xEF` |  |  |  |  |
| `0xF0` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF1` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF2` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF3` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF4` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF5` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF6` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF7` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF8` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xF9` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xFA` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xFB` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xFC` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xFD` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xFE` |  |  |  | gMetatileBehaviorAttributes範囲外 |
| `0xFF` |  |  |  | InvalidMetatileIdFallback |

## 注意

- 空欄の behavior ID は、共通フラグ以外の専用判定名がまだ確認できていない値です。
- `既知の判定/意味` 欄は `MetatileBehavior_*` 判定関数と確認済み範囲に基づきます。
- `0xF0-0xFE` は現在の `gMetatileBehaviorAttributes` 表データ範囲外です。
- `0xFF` は `GetBehaviorByMetatileId` が `0x3FF` を超えるメタタイルIDに対して返すフォールバック値です。
- 進入禁止はマップ配置値の `0x0C00` 側、波乗り/走行禁止などは behavior ID 側です。
