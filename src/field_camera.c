#include "core/global.h"
#include "graphics/oam_data_u32.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;
#include "graphics/sprite_full_compat.h"

struct FieldCameraOffset
{
    u8 xPixelOffset;
    u8 yPixelOffset;
    u8 xTileOffset;
    u8 yTileOffset;
    u8 copyBGToVRAM;
};

struct CameraObject
{
    void (*callback)(struct CameraObject *);
    u32 spriteId;
    s32 movementSpeedX;
    s32 movementSpeedY;
    s32 x;
    s32 y;
};

struct TilesetCompat
{
    u8 isCompressed;
    u8 isSecondary;
    u8 pad02[2];
    const u32 *tiles;
    const u16 (*palettes)[16];
    const u16 *metatiles;
    const u16 *metatileAttributes;
    void (*callback)(void);
};

struct MapLayout
{
    s32 width;
    s32 height;
    const u16 *border;
    const u16 *map;
    const struct TilesetCompat *primaryTileset;
    const struct TilesetCompat *secondaryTileset;
};

struct MapHeaderCompat
{
    const struct MapLayout *mapLayout;
};

struct SaveBlock1PosCompat
{
    struct
    {
        s16 x;
        s16 y;
    } pos;
};

extern u8 sFieldCameraWork1[];
extern s16 sFieldCameraWork2[];
extern s16 sFieldCameraWork3[];

#define sFieldCameraOffset (*(struct FieldCameraOffset *)sFieldCameraWork1)
#define sHorizontalCameraPan (sFieldCameraWork2[0])
#define sVerticalCameraPan (sFieldCameraWork3[0])

extern struct CameraObject sRuntimeWork20;
#define gFieldCamera sRuntimeWork20
extern u16 gTotalCameraPixelOffsetX[];
extern u16 gTotalCameraPixelOffsetY[];
extern struct MapHeaderCompat gMapHeader;
extern struct SaveBlock1PosCompat *gSaveBlock1Ptr;
extern struct Sprite gSprites[];

extern u16 *sRuntimeWork13;
extern u16 *sRuntimeWork14;
extern u16 *sRuntimeWork15;
#define gOverworldTilemapBuffer_Bg1 sRuntimeWork14
#define gOverworldTilemapBuffer_Bg2 sRuntimeWork13
#define gOverworldTilemapBuffer_Bg3 sRuntimeWork15

extern void SetGpuReg(u8 regOffset, u16 value);
extern s32 MapGridGetMetatileIdAt(s32 x, s32 y);
extern u8 MapGridGetMetatileLayerTypeAt(s32 x, s32 y);
extern void ScheduleBgCopyTilemapToVram(u8 bg);
extern void DestroySprite(struct Sprite *sprite);
extern u8 AddCameraObject(u8 linkedSpriteId);
extern u8 CameraMove(s32 x, s32 y);
extern void UpdateEventObjectsForCameraUpdate(s16 x, s16 y);
extern void RotatingGatePuzzleCameraUpdate(s16 deltaX, s16 deltaY);
extern void ResetBerryTreeSparkleFlags(void);
extern void tilemap_move_something(struct FieldCameraOffset *cameraOffset, u32 xOffset, u32 yOffset);
extern void coords8_add(u8 *coords, u32 x, u32 y);

void DrawWholeMapViewInternal(int x, int y, const struct MapLayout *mapLayout);
void RedrawMapSlicesForCameraUpdate(struct FieldCameraOffset *cameraOffset, int x, int y);
void RedrawMapSliceNorth(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout);
void RedrawMapSliceSouth(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout);
void RedrawMapSliceEast(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout);
void RedrawMapSliceWest(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout);
void DrawMetatileAt(const struct MapLayout *mapLayout, u16 offset, int x, int y);
void DrawMetatile(s32 metatileLayerType, const u16 *tiles, u16 offset);
s32 MapPosToBgTilemapOffset(struct FieldCameraOffset *cameraOffset, s32 x, s32 y);
void CameraUpdateCallback(struct CameraObject *fieldCamera);

typedef void (*CameraPanningCallback)(void);

extern u8 sFieldCameraWork4[];
extern CameraPanningCallback sFieldCameraWork5;
extern u16 gSpriteCoordOffsetX[];
extern u16 gSpriteCoordOffsetY[];
extern u8 gUnusedBikeCameraAheadPanback[];
extern u8 gPlayerAvatar[];
extern u8 GetPlayerMovementDirection(void);

void CameraPanningCB_PanAhead(void);

void move_tilemap_camera_to_upper_left_corner_(
    struct FieldCameraOffset *cameraOffset) {
  cameraOffset->xTileOffset = 0;
  cameraOffset->yTileOffset = 0;
  cameraOffset->xPixelOffset = 0;
  cameraOffset->yPixelOffset = 0;
  cameraOffset->copyBGToVRAM = TRUE;
}

void tilemap_move_something(struct FieldCameraOffset *cameraOffset,
                            u32 xOffset, u32 yOffset) {
  cameraOffset->xTileOffset += xOffset;
  cameraOffset->xTileOffset %= 32;
  cameraOffset->yTileOffset += yOffset;
  cameraOffset->yTileOffset %= 32;
}

void coords8_add(u8 *coords, u32 x, u32 y)
{
    coords[0] += x;
    coords[1] += y;
}

void move_tilemap_camera_to_upper_left_corner(void)
{
    move_tilemap_camera_to_upper_left_corner_((struct FieldCameraOffset *)sFieldCameraWork1);
}

void FieldUpdateBgTilemapScroll(void)
{
    u32 r4, r5;
    r5 = sFieldCameraOffset.xPixelOffset + sHorizontalCameraPan;
    r4 = sVerticalCameraPan + sFieldCameraOffset.yPixelOffset + 8;

    SetGpuReg(0x14, r5);
    SetGpuReg(0x16, r4);
    SetGpuReg(0x18, r5);
    SetGpuReg(0x1A, r4);
    SetGpuReg(0x1C, r5);
    SetGpuReg(0x1E, r4);
}

void GetCameraOffsetWithPan(s16 *x, s16 *y)
{
    *x = sFieldCameraOffset.xPixelOffset + sHorizontalCameraPan;
    *y = sFieldCameraOffset.yPixelOffset + sVerticalCameraPan + 8;
}

void DrawWholeMapView(void)
{
    DrawWholeMapViewInternal(gSaveBlock1Ptr->pos.x, gSaveBlock1Ptr->pos.y, gMapHeader.mapLayout);
    sFieldCameraOffset.copyBGToVRAM = 1;
}

void DrawWholeMapViewInternal(int x, int y, const struct MapLayout *mapLayout)
{
    u8 i;
    u8 j;
    u32 r6;
    u8 temp;

    for (i = 0; i < 32; i += 2)
    {
        temp = sFieldCameraOffset.yTileOffset + i;
        if (temp >= 32)
            temp -= 32;
        r6 = temp * 32;
        for (j = 0; j < 32; j += 2)
        {
            temp = sFieldCameraOffset.xTileOffset + j;
            if (temp >= 32)
                temp -= 32;
            DrawMetatileAt(mapLayout, r6 + temp, x + j / 2, y + i / 2);
        }
    }
}

void RedrawMapSlicesForCameraUpdate(struct FieldCameraOffset *cameraOffset, int x, int y)
{
    const struct MapLayout *mapLayout = gMapHeader.mapLayout;

    if (x > 0)
        RedrawMapSliceWest(cameraOffset, mapLayout);
    if (x < 0)
        RedrawMapSliceEast(cameraOffset, mapLayout);
    if (y > 0)
        RedrawMapSliceNorth(cameraOffset, mapLayout);
    if (y < 0)
        RedrawMapSliceSouth(cameraOffset, mapLayout);
    cameraOffset->copyBGToVRAM = 1;
}

void RedrawMapSliceNorth(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout)
{
    u8 i;
    u8 temp;
    u32 r7;

    temp = cameraOffset->yTileOffset + 28;
    if (temp >= 32)
        temp -= 32;
    r7 = temp * 32;
    for (i = 0; i < 32; i += 2)
    {
        temp = cameraOffset->xTileOffset + i;
        if (temp >= 32)
            temp -= 32;
        DrawMetatileAt(mapLayout, r7 + temp, gSaveBlock1Ptr->pos.x + i / 2, gSaveBlock1Ptr->pos.y + 14);
    }
}

void RedrawMapSliceSouth(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout)
{
    u8 i;
    u8 temp;
    u32 r7 = cameraOffset->yTileOffset * 32;

    for (i = 0; i < 32; i += 2)
    {
        temp = cameraOffset->xTileOffset + i;
        if (temp >= 32)
            temp -= 32;
        DrawMetatileAt(mapLayout, r7 + temp, gSaveBlock1Ptr->pos.x + i / 2, gSaveBlock1Ptr->pos.y);
    }
}

void RedrawMapSliceEast(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout)
{
    u8 i;
    u8 temp;
    u32 r6 = cameraOffset->xTileOffset;

    for (i = 0; i < 32; i += 2)
    {
        temp = cameraOffset->yTileOffset + i;
        if (temp >= 32)
            temp -= 32;
        DrawMetatileAt(mapLayout, temp * 32 + r6, gSaveBlock1Ptr->pos.x, gSaveBlock1Ptr->pos.y + i / 2);
    }
}

void RedrawMapSliceWest(struct FieldCameraOffset *cameraOffset, const struct MapLayout *mapLayout)
{
    u8 i;
    u8 temp;
    u8 r5 = cameraOffset->xTileOffset + 28;

    if (r5 >= 32)
        r5 -= 32;
    for (i = 0; i < 32; i += 2)
    {
        temp = cameraOffset->yTileOffset + i;
        if (temp >= 32)
            temp -= 32;
        DrawMetatileAt(mapLayout, temp * 32 + r5, gSaveBlock1Ptr->pos.x + 14, gSaveBlock1Ptr->pos.y + i / 2);
    }
}

void CurrentMapDrawMetatileAt(int x, int y)
{
    int offset = MapPosToBgTilemapOffset(&sFieldCameraOffset, x, y);

    if (offset >= 0)
    {
        DrawMetatileAt(gMapHeader.mapLayout, offset, x, y);
        sFieldCameraOffset.copyBGToVRAM = 1;
    }
}

void DrawDoorMetatileAt(int x, int y, u16 *tiles)
{
    int offset = MapPosToBgTilemapOffset(&sFieldCameraOffset, x, y);

    if (offset >= 0)
    {
        DrawMetatile(1, tiles, offset);
        sFieldCameraOffset.copyBGToVRAM = 1;
    }
}

void DrawMetatileAt(const struct MapLayout *mapLayout, u16 offset, int x, int y)
{
    u16 metatileId = MapGridGetMetatileIdAt(x, y);
    const u16 *metatiles;

    if (metatileId > 1024)
        metatileId = 0;
    if (metatileId < 512)
    {
        metatiles = mapLayout->primaryTileset->metatiles;
    }
    else
    {
        metatiles = mapLayout->secondaryTileset->metatiles;
        metatileId -= 512;
    }
    DrawMetatile(MapGridGetMetatileLayerTypeAt(x, y), metatiles + metatileId * 8, offset);
}

void DrawMetatile(s32 metatileLayerType, const u16 *tiles, u16 offset)
{
    switch (metatileLayerType)
    {
    case 2:
        gOverworldTilemapBuffer_Bg3[offset] = tiles[0];
        gOverworldTilemapBuffer_Bg3[offset + 1] = tiles[1];
        gOverworldTilemapBuffer_Bg3[offset + 0x20] = tiles[2];
        gOverworldTilemapBuffer_Bg3[offset + 0x21] = tiles[3];

        gOverworldTilemapBuffer_Bg2[offset] = 0;
        gOverworldTilemapBuffer_Bg2[offset + 1] = 0;
        gOverworldTilemapBuffer_Bg2[offset + 0x20] = 0;
        gOverworldTilemapBuffer_Bg2[offset + 0x21] = 0;

        gOverworldTilemapBuffer_Bg1[offset] = tiles[4];
        gOverworldTilemapBuffer_Bg1[offset + 1] = tiles[5];
        gOverworldTilemapBuffer_Bg1[offset + 0x20] = tiles[6];
        gOverworldTilemapBuffer_Bg1[offset + 0x21] = tiles[7];
        break;
    case 1:
        gOverworldTilemapBuffer_Bg3[offset] = tiles[0];
        gOverworldTilemapBuffer_Bg3[offset + 1] = tiles[1];
        gOverworldTilemapBuffer_Bg3[offset + 0x20] = tiles[2];
        gOverworldTilemapBuffer_Bg3[offset + 0x21] = tiles[3];

        gOverworldTilemapBuffer_Bg2[offset] = tiles[4];
        gOverworldTilemapBuffer_Bg2[offset + 1] = tiles[5];
        gOverworldTilemapBuffer_Bg2[offset + 0x20] = tiles[6];
        gOverworldTilemapBuffer_Bg2[offset + 0x21] = tiles[7];

        gOverworldTilemapBuffer_Bg1[offset] = 0;
        gOverworldTilemapBuffer_Bg1[offset + 1] = 0;
        gOverworldTilemapBuffer_Bg1[offset + 0x20] = 0;
        gOverworldTilemapBuffer_Bg1[offset + 0x21] = 0;
        break;
    case 0:
        gOverworldTilemapBuffer_Bg3[offset] = 0x3014;
        gOverworldTilemapBuffer_Bg3[offset + 1] = 0x3014;
        gOverworldTilemapBuffer_Bg3[offset + 0x20] = 0x3014;
        gOverworldTilemapBuffer_Bg3[offset + 0x21] = 0x3014;

        gOverworldTilemapBuffer_Bg2[offset] = tiles[0];
        gOverworldTilemapBuffer_Bg2[offset + 1] = tiles[1];
        gOverworldTilemapBuffer_Bg2[offset + 0x20] = tiles[2];
        gOverworldTilemapBuffer_Bg2[offset + 0x21] = tiles[3];

        gOverworldTilemapBuffer_Bg1[offset] = tiles[4];
        gOverworldTilemapBuffer_Bg1[offset + 1] = tiles[5];
        gOverworldTilemapBuffer_Bg1[offset + 0x20] = tiles[6];
        gOverworldTilemapBuffer_Bg1[offset + 0x21] = tiles[7];
        break;
    }
    ScheduleBgCopyTilemapToVram(1);
    ScheduleBgCopyTilemapToVram(2);
    ScheduleBgCopyTilemapToVram(3);
}

s32 MapPosToBgTilemapOffset(struct FieldCameraOffset *cameraOffset, s32 x, s32 y)
{
    x -= gSaveBlock1Ptr->pos.x;
    x *= 2;
    if (x >= 32 || x < 0)
        return -1;
    x = x + cameraOffset->xTileOffset;
    if (x >= 32)
        x -= 32;

    y = (y - gSaveBlock1Ptr->pos.y) * 2;
    if (y >= 32 || y < 0)
        return -1;
    y = y + cameraOffset->yTileOffset;
    if (y >= 32)
        y -= 32;

    return y * 32 + x;
}

void CameraUpdateCallback(struct CameraObject *fieldCamera)
{
    if (fieldCamera->spriteId != 0)
    {
        fieldCamera->movementSpeedX = gSprites[fieldCamera->spriteId].data[2];
        fieldCamera->movementSpeedY = gSprites[fieldCamera->spriteId].data[3];
    }
}

void ResetCameraUpdateInfo(void)
{
    gFieldCamera.movementSpeedX = 0;
    gFieldCamera.movementSpeedY = 0;
    gFieldCamera.x = 0;
    gFieldCamera.y = 0;
    gFieldCamera.spriteId = 0;
    gFieldCamera.callback = 0;
}

u32 InitCameraUpdateCallback(u8 trackedSpriteId)
{
    if (gFieldCamera.spriteId != 0)
        DestroySprite(&gSprites[gFieldCamera.spriteId]);
    gFieldCamera.spriteId = AddCameraObject(trackedSpriteId);
    gFieldCamera.callback = CameraUpdateCallback;
    return 0;
}

void CameraUpdate(void)
{
    int deltaX;
    int deltaY;
    int curMovementOffsetY;
    int curMovementOffsetX;
    int movementSpeedX;
    int movementSpeedY;

    if (gFieldCamera.callback != 0)
        gFieldCamera.callback(&gFieldCamera);
    movementSpeedX = gFieldCamera.movementSpeedX;
    movementSpeedY = gFieldCamera.movementSpeedY;
    deltaX = 0;
    deltaY = 0;
    curMovementOffsetX = gFieldCamera.x;
    curMovementOffsetY = gFieldCamera.y;

    if (curMovementOffsetX == 0 && movementSpeedX != 0)
    {
        if (movementSpeedX > 0)
            deltaX = 1;
        else
            deltaX = -1;
    }
    if (curMovementOffsetY == 0 && movementSpeedY != 0)
    {
        if (movementSpeedY > 0)
            deltaY = 1;
        else
            deltaY = -1;
    }
    if (curMovementOffsetX != 0 && curMovementOffsetX == -movementSpeedX)
    {
        if (movementSpeedX > 0)
            deltaX = 1;
        else
            deltaX = -1;
    }
    if (curMovementOffsetY != 0 && curMovementOffsetY == -movementSpeedY)
    {
        if (movementSpeedY > 0)
            deltaX = 1;
        else
            deltaX = -1;
    }

    gFieldCamera.x += movementSpeedX;
    gFieldCamera.x %= 16;
    gFieldCamera.y += movementSpeedY;
    gFieldCamera.y %= 16;

    if (deltaX != 0 || deltaY != 0)
    {
        CameraMove(deltaX, deltaY);
        UpdateEventObjectsForCameraUpdate(deltaX, deltaY);
        RotatingGatePuzzleCameraUpdate(deltaX, deltaY);
        ResetBerryTreeSparkleFlags();
        tilemap_move_something(&sFieldCameraOffset, deltaX * 2, deltaY * 2);
        RedrawMapSlicesForCameraUpdate(&sFieldCameraOffset, deltaX * 2, deltaY * 2);
    }

    coords8_add((u8 *)&sFieldCameraOffset, movementSpeedX, movementSpeedY);
    gTotalCameraPixelOffsetX[0] -= movementSpeedX;
    gTotalCameraPixelOffsetY[0] -= movementSpeedY;
}

void MoveCameraAndRedrawMap(int deltaX, int deltaY)
{
    CameraMove(deltaX, deltaY);
    UpdateEventObjectsForCameraUpdate(deltaX, deltaY);
    DrawWholeMapView();
    gTotalCameraPixelOffsetX[0] -= deltaX * 16;
    gTotalCameraPixelOffsetY[0] -= deltaY * 16;
}

void SetCameraPanningCallback(CameraPanningCallback callback)
{
    sFieldCameraWork5 = callback;
}

void SetCameraPanning(s16 x, s16 y)
{
    sFieldCameraWork2[0] = x;
    sFieldCameraWork3[0] = y + 0x20;
}

void InstallCameraPanAheadCallback(void)
{
    sFieldCameraWork5 = CameraPanningCB_PanAhead;
    {
        register u8 *work4 asm("r1") = sFieldCameraWork4;
        register u8 value asm("r0");
        register s16 *work2 asm("r1");
        register s16 *work3 asm("r1");

        value = 0;
        *work4 = value;
        work2 = sFieldCameraWork2;
        value = 0;
        *work2 = value;
        work3 = sFieldCameraWork3;
        value = 0x20;
        *work3 = value;
    }
}

void UpdateCameraPanning(void)
{
    if (sFieldCameraWork5 != 0)
        sFieldCameraWork5();
    gSpriteCoordOffsetX[0] = gTotalCameraPixelOffsetX[0] - sFieldCameraWork2[0];
    gSpriteCoordOffsetY[0] = gTotalCameraPixelOffsetY[0] - sFieldCameraWork3[0] - 8;
}

void CameraPanningCB_PanAhead(void)
{
    u8 direction;
    if (gUnusedBikeCameraAheadPanback[0] == 0) {
        InstallCameraPanAheadCallback();
        return;
    }
    if (gPlayerAvatar[3] == 1) {
        sFieldCameraWork4[0] ^= 1;
        if (sFieldCameraWork4[0] == 0)
            return;
    } else {
        sFieldCameraWork4[0] = 0;
    }
    direction = GetPlayerMovementDirection();
    if (direction == 2) {
        if (sFieldCameraWork3[0] > -8)
            sFieldCameraWork3[0] -= 2;
    } else if (direction == 1) {
        if (sFieldCameraWork3[0] <= 0x47)
            sFieldCameraWork3[0] += 2;
    } else if (sFieldCameraWork3[0] <= 0x1f) {
        sFieldCameraWork3[0] += 2;
    } else if (sFieldCameraWork3[0] > 0x20) {
        sFieldCameraWork3[0] -= 2;
    }
}
