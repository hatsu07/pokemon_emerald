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

void MossdeepGym_TurnEvents(void)
{
    u8 i;
    s32 puzzleTileStart;
    struct ObjectEventTemplate *objectEvents;

    if (GYM_STATE == NULL)
        return;

    if (!GYM_STATE->isTrickHouse)
        puzzleTileStart = METATILE_MossdeepGym_YellowArrow_Right;
    else
        puzzleTileStart = METATILE_TrickHousePuzzle_Arrow_YellowOnWhite_Right;

    objectEvents = gSaveBlock1Ptr->objectEventTemplates;
    for (i = 0; i < GYM_STATE->numObjects; i++)
    {
        s32 rotation;
        s8 tileDifference;
        u8 objectEventId;
        u8 eventTemplateId = GYM_STATE->objects[i].eventTemplateId;
        s16 x = objectEvents[eventTemplateId].x + MAP_OFFSET;
        s16 y = objectEvents[eventTemplateId].y + MAP_OFFSET;
        u16 metatile = MapGridGetMetatileIdAt(x, y);

        tileDifference = (u8)((metatile - puzzleTileStart) % METATILE_ROW_WIDTH);
        tileDifference -= GYM_STATE->objects[i].prevPuzzleTileNum;

        if (tileDifference < 0 || tileDifference == 3)
        {
            if (tileDifference == -3)
                rotation = ROTATE_CLOCKWISE;
            else
                rotation = ROTATE_COUNTERCLOCKWISE;
        }
        else
        {
            if (tileDifference > 0)
                rotation = ROTATE_CLOCKWISE;
            else
                rotation = ROTATE_NONE;
        }

        objectEventId = GetEventObjectIdByLocalIdAndMap(objectEvents[eventTemplateId].localId,
                                                        gSaveBlock1Ptr->location.mapNum,
                                                        gSaveBlock1Ptr->location.mapGroup);
        if (objectEventId != OBJECT_EVENTS_COUNT)
        {
            const u8 *movementScript;
            u8 direction = gObjectEvents[objectEventId].facingDirection;
            if (rotation == ROTATE_COUNTERCLOCKWISE)
            {
                switch (direction)
                {
                case DIR_EAST:
                    movementScript = &gMossdeepGymTurnEventData[6];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_UP;
                    break;
                case DIR_SOUTH:
                    movementScript = &gMossdeepGymTurnEventData[0];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_RIGHT;
                    break;
                case DIR_WEST:
                    movementScript = &gMossdeepGymTurnEventData[2];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_DOWN;
                    break;
                case DIR_NORTH:
                    movementScript = &gMossdeepGymTurnEventData[4];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_LEFT;
                    break;
                default:
                    continue;
                }
                ScriptMovement_StartObjectMovementScript(objectEvents[eventTemplateId].localId,
                                                         gSaveBlock1Ptr->location.mapNum,
                                                         gSaveBlock1Ptr->location.mapGroup,
                                                         movementScript);
            }
            else if (rotation == ROTATE_CLOCKWISE)
            {
                switch (direction)
                {
                case DIR_EAST:
                    movementScript = &gMossdeepGymTurnEventData[2];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_DOWN;
                    break;
                case DIR_SOUTH:
                    movementScript = &gMossdeepGymTurnEventData[4];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_LEFT;
                    break;
                case DIR_WEST:
                    movementScript = &gMossdeepGymTurnEventData[6];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_UP;
                    break;
                case DIR_NORTH:
                    movementScript = &gMossdeepGymTurnEventData[0];
                    objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_RIGHT;
                    break;
                default:
                    continue;
                }
                ScriptMovement_StartObjectMovementScript(objectEvents[eventTemplateId].localId,
                                                         gSaveBlock1Ptr->location.mapNum,
                                                         gSaveBlock1Ptr->location.mapGroup,
                                                         movementScript);
            }
        }
    }
}
