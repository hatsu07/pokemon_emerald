#include "global.h"
#include "event_object_movement.h"
#include "fieldmap.h"
#include "script_movement.h"
#include "constants/event_object_movement.h"
#include "constants/event_objects.h"
#include "constants/metatile_labels.h"

#define ROTATE_COUNTERCLOCKWISE 0
#define ROTATE_CLOCKWISE 1
#define ROTATE_NONE 2

struct RotatingTileObjectCompat
{
    u8 prevPuzzleTileNum;
    u8 eventTemplateId;
    u16 padding;
};

struct RotatingTilePuzzleCompat
{
    struct RotatingTileObjectCompat objects[OBJECT_EVENTS_COUNT];
    u8 numObjects;
    bool8 isTrickHouse;
};

extern struct RotatingTilePuzzleCompat *GYM_STATE;
extern const u8 sMovement_ShiftRight[];
extern const u8 sMovement_ShiftDown[];
extern const u8 sMovement_ShiftLeft[];
extern const u8 sMovement_ShiftUp[];
extern const u8 gMossdeepGymTurnEventData[];

extern u8 GetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
extern void AddEventObject(u8 eventTemplateId, u8 puzzleTileNum);

extern void TurnUnsavedRotatingTileObject(u8 eventTemplateId, u8 puzzleTileNum);

u16 MossdeepGym_MoveEvents(u8 puzzleNumber)
{
    u8 i;
    struct ObjectEventTemplate *objectEvents = gSaveBlock1Ptr->objectEventTemplates;
    u16 localId = 0;

    for (i = 0; i < OBJECT_EVENT_TEMPLATES_COUNT; i++)
    {
        s32 puzzleTileStart;
        u8 puzzleTileNum;
        s16 x = objectEvents[i].x + MAP_OFFSET;
        s16 y = objectEvents[i].y + MAP_OFFSET;
        u16 metatile = MapGridGetMetatileIdAt(x, y);

        if (!GYM_STATE->isTrickHouse)
            puzzleTileStart = METATILE_MossdeepGym_YellowArrow_Right;
        else
            puzzleTileStart = METATILE_TrickHousePuzzle_Arrow_YellowOnWhite_Right;

        if (metatile < METATILE_MossdeepGym_YellowArrow_Right)
            continue;

        if ((u8)((metatile - puzzleTileStart) / METATILE_ROW_WIDTH) >= 5)
            continue;

        if ((u8)((metatile - puzzleTileStart) / METATILE_ROW_WIDTH) != puzzleNumber)
            continue;

        puzzleTileNum = (u8)((metatile - puzzleTileStart) % METATILE_ROW_WIDTH);

        if (puzzleTileNum < 4)
        {
            s8 xDelta = 0;
            s8 yDelta = 0;
            const u8 *movementScript;

            switch (puzzleTileNum)
            {
            case 0:
                movementScript = sMovement_ShiftRight;
                xDelta = 1;
                break;
            case 1:
                movementScript = sMovement_ShiftDown;
                yDelta = 1;
                break;
            case 2:
                movementScript = sMovement_ShiftLeft;
                xDelta = -1;
                break;
            case 3:
                movementScript = sMovement_ShiftUp;
                yDelta = -1;
                break;
            default:
                continue;
            }

            objectEvents[i].x += xDelta;
            objectEvents[i].y += yDelta;
            if (GetEventObjectIdByLocalIdAndMap(objectEvents[i].localId,
                                                gSaveBlock1Ptr->location.mapNum,
                                                gSaveBlock1Ptr->location.mapGroup) != OBJECT_EVENTS_COUNT)
            {
                AddEventObject(i, puzzleTileNum);
                localId = objectEvents[i].localId;
                ScriptMovement_StartObjectMovementScript(localId,
                                                         gSaveBlock1Ptr->location.mapNum,
                                                         gSaveBlock1Ptr->location.mapGroup,
                                                         movementScript);
            }
            else
            {
                TurnUnsavedRotatingTileObject(i, puzzleTileNum);
            }
        }
    }

    return localId;
}
