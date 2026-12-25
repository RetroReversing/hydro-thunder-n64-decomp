typedef struct {
    f32 x, y, z;
} PartPosition;

typedef struct {
    s32 x, y, z;
} PartAngles;

typedef struct {
    u16 partCount;
    u16 loaded;
    PartPosition *positions;
    PartAngles *angles;
} PartPose;

typedef struct {
    u16 partCount;
    u16 frameStart;
} ModelHeader;

typedef struct {
    u8 data[0x44];
} ModelFrame;

typedef struct {
    ModelHeader *header;
    u8 *parts;
    u8 *part;
    u8 *frames;
    s32 index;
} ModelCursor;

s32 getPoolMark(void);
void setupPackedEntry(s32);
void *loadNamedModel(s32);
void *allocObject(s32);
void unpackFixedTransform(s16 *, f32 *);
s32 atan2Angle16(f32, f32);

#define WRAP_ANGLE(a) ((a) <= 0x7FFF ? (a) : (a) - 0x10000)

PartPose *func_801B26F8(s32 name, PartPose *pose, s32 wantPositions, s32 wantAngles) {
    ModelCursor cursor;
    f32 transform[27];
    s32 mark;
    ModelHeader *model;
    void *buffer;
    ModelFrame *frames;
    u32 count;
    PartPosition *position;
    PartAngles *angle;
    u32 i;

    if (pose != NULL) {
        pose->partCount = 0;
        pose->loaded = 0;
        pose->positions = NULL;
        pose->angles = NULL;
        mark = getPoolMark();
        model = loadNamedModel(name);
        if (model != NULL) {
            cursor.header = model;
            cursor.parts = (u8 *) model + 8;
            cursor.part = cursor.parts;
            cursor.frames = (u8 *) model + (model->frameStart * 0x74 + 8);
            cursor.index = 0;
            count = model->partCount;
            if (wantPositions != 0) {
                buffer = allocObject(count * sizeof(PartPosition));
                if (buffer == NULL) {
                    goto fail;
                }
                frames = (ModelFrame *) ((u8 *) model + (model->frameStart * 0x74 + 8));
                position = buffer;
                for (i = 0; i < count; i++) {
                    unpackFixedTransform((s16 *) &frames[i], transform);
                    position->x = transform[9];
                    position->y = transform[10];
                    position->z = transform[11];
                    position++;
                }
                pose->positions = buffer;
            }
            if (wantAngles != 0) {
                buffer = allocObject(count * sizeof(PartAngles));
                if (buffer == NULL) {
                    goto fail;
                }
                frames = (ModelFrame *) ((u8 *) model + (model->frameStart * 0x74 + 8));
                angle = buffer;
                for (i = 0; i < count; i++) {
                    unpackFixedTransform((s16 *) &frames[i], transform);
                    angle->z = WRAP_ANGLE(atan2Angle16(transform[1], transform[4]));
                    angle->y = WRAP_ANGLE(atan2Angle16(-transform[7], transform[4]));
                    angle->x = atan2Angle16(transform[6], transform[8]);
                    angle++;
                }
                pose->angles = buffer;
            }
            pose->loaded = 1;
            pose->partCount = count;
            setupPackedEntry(mark);
            return pose;
fail:
            setupPackedEntry(mark);
        }
    }
    return NULL;
}
