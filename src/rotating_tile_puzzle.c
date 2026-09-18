typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#define OBJECT_EVENT_TEMPLATES_COUNT 64
#define OBJECT_EVENTS_COUNT 16
#define MAP_OFFSET 7
#define METATILE_ROW_WIDTH 8

#define METATILE_MossdeepGym_YellowArrow_Right 0x250
#define METATILE_TrickHousePuzzle_Arrow_YellowOnWhite_Right 0x298

#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4

#define MOVEMENT_TYPE_FACE_UP 7
#define MOVEMENT_TYPE_FACE_DOWN 8
#define MOVEMENT_TYPE_FACE_LEFT 9
#define MOVEMENT_TYPE_FACE_RIGHT 10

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
    u8 isTrickHouse;
    u8 padding42[2];
};

struct ObjectEventTemplateCompat
{
    u8 localId;
    u8 filler1[3];
    s16 x;
    s16 y;
    u8 filler8;
    u8 movementType;
    u8 fillerA[14];
};

struct SaveBlock1FlatCompat
{
    u8 filler0[4];
    u8 mapGroup;
    u8 mapNum;
    u8 filler6[0xC70 - 6];
    struct ObjectEventTemplateCompat objectEventTemplates[OBJECT_EVENT_TEMPLATES_COUNT];
};

struct ObjectEventCompat
{
    u8 filler0[24];
    u8 facingDirection:4;
    u8 fillerDirection:4;
    u8 filler19[11];
};

extern struct RotatingTilePuzzleCompat *GYM_STATE;
extern struct SaveBlock1FlatCompat *gSaveBlock1Ptr;
extern struct ObjectEventCompat gObjectEvents[];

extern const u8 sMovement_ShiftRight[];
extern const u8 sMovement_ShiftDown[];
extern const u8 sMovement_ShiftLeft[];
extern const u8 sMovement_ShiftUp[];
extern const u8 gMossdeepGymTurnEventData[];

extern u8 GetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
extern u16 MapGridGetMetatileIdAt(s32 x, s32 y);
extern void ScriptMovement_StartObjectMovementScript(u8 localId, u8 mapNum, u8 mapGroup, const u8 *movementScript);
extern void AddEventObject(u8 eventTemplateId, u8 puzzleTileNum);
extern void TurnUnsavedRotatingTileObject(u8 eventTemplateId, u8 puzzleTileNum);

#ifdef MOSSDEEP_GYM_MOVE_EVENTS
u16 MossdeepGym_MoveEvents(u8 puzzleNumber)
{
    u8 i;
    struct ObjectEventTemplateCompat *objectEvents = gSaveBlock1Ptr->objectEventTemplates;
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
                                                gSaveBlock1Ptr->mapNum,
                                                gSaveBlock1Ptr->mapGroup) != OBJECT_EVENTS_COUNT)
            {
                AddEventObject(i, puzzleTileNum);
                localId = objectEvents[i].localId;
                ScriptMovement_StartObjectMovementScript(localId,
                                                         gSaveBlock1Ptr->mapNum,
                                                         gSaveBlock1Ptr->mapGroup,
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
#endif

#ifdef MOSSDEEP_GYM_TURN_EVENTS
void MossdeepGym_TurnEvents(void)
{
    u8 i;
    s32 puzzleTileStart;
    struct ObjectEventTemplateCompat *objectEvents;

    if (GYM_STATE == 0)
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

        objectEventId = GetEventObjectIdByLocalIdAndMap(
            objectEvents[GYM_STATE->objects[i].eventTemplateId].localId,
            gSaveBlock1Ptr->mapNum,
            gSaveBlock1Ptr->mapGroup);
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
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_UP;
                    break;
                case DIR_SOUTH:
                    movementScript = &gMossdeepGymTurnEventData[0];
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_RIGHT;
                    break;
                case DIR_WEST:
                    movementScript = &gMossdeepGymTurnEventData[2];
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_DOWN;
                    break;
                case DIR_NORTH:
                    movementScript = &gMossdeepGymTurnEventData[4];
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_LEFT;
                    break;
                default:
                    continue;
                }
                ScriptMovement_StartObjectMovementScript(
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].localId,
                    gSaveBlock1Ptr->mapNum,
                    gSaveBlock1Ptr->mapGroup,
                    movementScript);
            }
            else if (rotation == ROTATE_CLOCKWISE)
            {
                switch (direction)
                {
                case DIR_EAST:
                    movementScript = &gMossdeepGymTurnEventData[2];
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_DOWN;
                    break;
                case DIR_SOUTH:
                    movementScript = &gMossdeepGymTurnEventData[4];
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_LEFT;
                    break;
                case DIR_WEST:
                    movementScript = &gMossdeepGymTurnEventData[6];
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_UP;
                    break;
                case DIR_NORTH:
                    movementScript = &gMossdeepGymTurnEventData[0];
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].movementType = MOVEMENT_TYPE_FACE_RIGHT;
                    break;
                default:
                    continue;
                }
                ScriptMovement_StartObjectMovementScript(
                    objectEvents[GYM_STATE->objects[i].eventTemplateId].localId,
                    gSaveBlock1Ptr->mapNum,
                    gSaveBlock1Ptr->mapGroup,
                    movementScript);
            }
        }
    }
}
#endif

#ifdef MOSSDEEP_GYM_TURN_UNSAVED_ROTATING_TILE_OBJECT
void TurnUnsavedRotatingTileObject(u8 eventTemplateId, u8 puzzleTileNum)
{
    s8 tileDifference;
    s32 rotation;
    s32 puzzleTileStart;
    u16 movementType;
    struct ObjectEventTemplateCompat *objectEvents = gSaveBlock1Ptr->objectEventTemplates;
    s16 x = objectEvents[eventTemplateId].x + MAP_OFFSET;
    s16 y = objectEvents[eventTemplateId].y + MAP_OFFSET;
    u16 metatile = MapGridGetMetatileIdAt(x, y);

    if (!GYM_STATE->isTrickHouse)
        puzzleTileStart = METATILE_MossdeepGym_YellowArrow_Right;
    else
        puzzleTileStart = METATILE_TrickHousePuzzle_Arrow_YellowOnWhite_Right;

    tileDifference = (u8)((metatile - puzzleTileStart) % METATILE_ROW_WIDTH);
    tileDifference -= puzzleTileNum;

    if (tileDifference < 0 || tileDifference == 3)
        rotation = ROTATE_COUNTERCLOCKWISE;
    else if (tileDifference > 0 || tileDifference == -3)
        rotation = ROTATE_CLOCKWISE;
    else
        rotation = ROTATE_NONE;

    movementType = objectEvents[eventTemplateId].movementType;
    if (rotation == ROTATE_COUNTERCLOCKWISE)
    {
        switch (movementType)
        {
        case MOVEMENT_TYPE_FACE_RIGHT:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_UP;
            break;
        case MOVEMENT_TYPE_FACE_DOWN:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_RIGHT;
            break;
        case MOVEMENT_TYPE_FACE_LEFT:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_DOWN;
            break;
        case MOVEMENT_TYPE_FACE_UP:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_LEFT;
            break;
        }
    }
    else if (rotation == ROTATE_CLOCKWISE)
    {
        switch (movementType)
        {
        case MOVEMENT_TYPE_FACE_RIGHT:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_DOWN;
            break;
        case MOVEMENT_TYPE_FACE_DOWN:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_LEFT;
            break;
        case MOVEMENT_TYPE_FACE_LEFT:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_UP;
            break;
        case MOVEMENT_TYPE_FACE_UP:
            objectEvents[eventTemplateId].movementType = MOVEMENT_TYPE_FACE_RIGHT;
            break;
        }
    }
}
#endif
