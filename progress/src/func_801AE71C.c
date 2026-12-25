void resetVehicleAudioMode(void *);
s32 findEffectRecordAhead(u8 *, u8 **, f32);
s32 hasDistanceLeftAbove(void *, f32);
void updateVehicleSteering(void *, void *, void *, void *);
void updateVehicleTilt(void *, void *, void *, void *, void *);
s32 effectTimerRunning(void *);
void initTypedObject(void *);
void func_801ADF40(void *);
s32 func_801AE588(void *, u8 **);
void updateVehicleTiltDefault(void *, void *, void *, void *, void *);
void updateTiltFromSource(void *, void *, void *, void *, void *);
void updateVehicleTiltAlt(void *, void *, void *, void *, void *);
void updateTiltFromSourceB(void *, void *, void *, void *, void *);
void updateVehicleTiltAlt2(void *, void *, void *, void *, void *);
s32 findBoundsNodeAt(s32 *, f32 *, s32);
void updateTrackSample(s32, f32 *, void *);
extern s32 D_802A86A8;
extern s32 gCourseIndex;

typedef struct {
    /* 0x000 */ void *owner;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 state;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ f32 x;
    /* 0x018 */ f32 z;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ u8 motion[0x7C];
    /* 0x09C */ u8 *record;
    /* 0x0A0 */ u8 effect[0x8];
    /* 0x0A8 */ s32 unkA8;
    /* 0x0AC */ u8 padAC[8];
    /* 0x0B4 */ f32 progress;
    /* 0x0B8 */ u8 padB8[0x2C];
    /* 0x0E4 */ f32 unkE4;
    /* 0x0E8 */ f32 unkE8;
    /* 0x0EC */ f32 unkEC;
    /* 0x0F0 */ u8 padF0[8];
    /* 0x0F8 */ s32 flags;
    /* 0x0FC */ u8 padFC[0x400 - 0xFC];
    /* 0x400 */ void *model400;
    /* 0x404 */ s32 model404;
    /* 0x408 */ void *model408;
    /* 0x40C */ u32 count;
    /* 0x410 */ s32 lods[5];
    /* 0x424 */ void *lodHandles[5];
} Obj;

typedef struct {
    f32 value;
    u8 pad[0x32C];
} RecordValue;

extern RecordValue gEffectRecordValue[];

typedef struct {
    u8 pad0[0xA];
    u16 type;
    u8 padC[4];
    Obj *obj;
    u8 pad14[0x70];
    f32 x;
    f32 z;
} Vehicle;

void func_801AE71C(Vehicle *v) {
    f32 pos[2];
    s32 node;
    u8 *record;
    f32 pitch;
    f32 roll;
    Obj *obj = v->obj;
    u32 i;
    f32 dist;

    pos[0] = v->x;
    pos[1] = v->z;
    if (findBoundsNodeAt(&node, pos, obj->unkA8) != 0) {
        updateTrackSample(node, pos, obj->effect);
    }
    pitch = 0.0f;
    roll = 0.0f;
    switch (v->type) {
    case 1:
        if (obj->state == 1) {
            goto run1;
        }
        if (obj->state == 0) {
            goto start1;
        }
        if (obj->state == 2) {
            goto stop1;
        }
        break;
start1:
        pitch = 0.0f;
        roll = 0.0f;
        if (obj->flags & 0x100) {
            obj->flags &= ~0x100;
        }
        dist = 1750.0f;
        if (gCourseIndex != 4) {
            dist = 750.0f;
        }
        if (findEffectRecordAhead((u8 *)obj, &record, dist) != 0) {
            obj->state = 1;
            obj->record = record;
            initTypedObject(obj);
        }
        break;
run1:
        if (func_801AE588(obj, &record) != 0) {
            obj->record = record;
            updateVehicleTilt(obj->record, obj->effect, obj->motion, &pitch, &roll);
        } else {
            updateVehicleSteering(obj->effect, obj->motion, &pitch, &roll);
        }
        if (hasDistanceLeftAbove(obj, 6666.6f) != 0) {
            obj->state = 2;
            resetVehicleAudioMode(obj);
        }
        break;
stop1:
        pitch = 0;
        roll = 0;
        break;
    case 2:
        if (obj->state == 1) {
            goto run2;
        }
        if (obj->state == 0) {
            goto start2;
        }
        if (obj->state == 2) {
            goto stop2;
        }
        break;
start2:
        pitch = 0;
        roll = 0;
        if ((obj->flags & 0x100) && (gEffectRecordValue[D_802A86A8].value - obj->progress > 4000.0f)) {
            obj->flags &= ~0x100;
        }
        if (findEffectRecordAhead((u8 *)obj, &record, 1000.0f) != 0) {
            obj->state = 1;
            obj->record = record;
            initTypedObject(obj);
        }
        break;
run2:
        if (func_801AE588(obj, &record) != 0) {
            obj->record = record;
            updateVehicleTiltDefault(obj->record, obj->effect, obj->motion, &pitch, &roll);
        } else {
            updateVehicleSteering(obj->effect, obj->motion, &pitch, &roll);
        }
        if (hasDistanceLeftAbove(obj, 2000.0f) != 0) {
            obj->state = 2;
            resetVehicleAudioMode(obj);
        }
        break;
stop2:
        pitch = 0;
        roll = 0;
        break;
    case 3:
        if (obj->state == 1) {
            goto run3;
        }
        if (obj->state == 0) {
            goto start3;
        }
        if (obj->state == 2) {
            goto stop3;
        }
        break;
start3:
        pitch = 0;
        roll = 0;
        if ((obj->flags & 0x100) && (gEffectRecordValue[D_802A86A8].value - obj->progress > 4000.0f)) {
            obj->flags &= ~0x100;
        }
        if (findEffectRecordAhead((u8 *)obj, &record, 1000.0f) != 0) {
            obj->state = 1;
            obj->record = record;
            initTypedObject(obj);
        }
        break;
run3:
        if (func_801AE588(obj, &record) != 0) {
            obj->record = record;
            updateTiltFromSource(obj->record, obj->effect, obj->motion, &pitch, &roll);
        } else {
            updateVehicleSteering(obj->effect, obj->motion, &pitch, &roll);
        }
        if (hasDistanceLeftAbove(obj, 2000.0f) != 0) {
            obj->state = 2;
            resetVehicleAudioMode(obj);
        }
        break;
stop3:
        pitch = 0;
        roll = 0;
        break;
    case 4:
        if (obj->state == 1) {
            goto run4;
        }
        if (obj->state == 0) {
            goto start4;
        }
        if (obj->state == 2) {
            goto stop4;
        }
        break;
start4:
        pitch = 0;
        roll = 0;
        if ((obj->flags & 0x100) && (gEffectRecordValue[D_802A86A8].value - obj->progress > 4000.0f)) {
            obj->flags &= ~0x100;
        }
        if (findEffectRecordAhead((u8 *)obj, &record, 1000.0f) != 0) {
            obj->state = 1;
            obj->record = record;
            initTypedObject(obj);
        }
        break;
run4:
        if (func_801AE588(obj, &record) != 0) {
            obj->record = record;
            updateVehicleTiltAlt(obj->record, obj->effect, obj->motion, &pitch, &roll);
        } else {
            updateVehicleSteering(obj->effect, obj->motion, &pitch, &roll);
        }
        if (hasDistanceLeftAbove(obj, 2000.0f) != 0) {
            obj->state = 2;
            resetVehicleAudioMode(obj);
        }
        break;
stop4:
        pitch = 0;
        roll = 0;
        break;
    case 5:
        if (obj->state == 1) {
            goto run5;
        }
        if (obj->state == 0) {
            goto start5;
        }
        if (obj->state == 2) {
            goto stop5;
        }
        break;
start5:
        pitch = 0;
        roll = 0;
        if ((obj->flags & 0x100) && (gEffectRecordValue[D_802A86A8].value - obj->progress > 4000.0f)) {
            obj->flags &= ~0x100;
        }
        if (findEffectRecordAhead((u8 *)obj, &record, 1000.0f) != 0) {
            obj->state = 1;
            obj->record = record;
            initTypedObject(obj);
        }
        break;
run5:
        if (func_801AE588(obj, &record) != 0) {
            obj->record = record;
            updateTiltFromSourceB(obj->record, obj->effect, obj->motion, &pitch, &roll);
        } else {
            updateVehicleSteering(obj->effect, obj->motion, &pitch, &roll);
        }
        if (hasDistanceLeftAbove(obj, 2000.0f) != 0) {
            obj->state = 2;
            resetVehicleAudioMode(obj);
        }
        break;
stop5:
        pitch = 0;
        roll = 0;
        break;
    case 6:
        if (obj->state == 1) {
            goto run6;
        }
        if (obj->state == 0) {
            goto start6;
        }
        if (obj->state == 2) {
            goto stop6;
        }
        break;
start6:
        pitch = 0;
        roll = 0;
        if ((obj->flags & 0x100) && (gEffectRecordValue[D_802A86A8].value - obj->progress > 4000.0f)) {
            obj->flags &= ~0x100;
        }
        if (findEffectRecordAhead((u8 *)obj, &record, 1000.0f) != 0) {
            obj->state = 1;
            obj->record = record;
            initTypedObject(obj);
        }
        break;
run6:
        if (func_801AE588(obj, &record) != 0) {
            obj->record = record;
            updateVehicleTiltAlt2(obj->record, obj->effect, obj->motion, &pitch, &roll);
        } else {
            updateVehicleSteering(obj->effect, obj->motion, &pitch, &roll);
        }
        if (hasDistanceLeftAbove(obj, 2000.0f) != 0) {
            obj->state = 2;
            resetVehicleAudioMode(obj);
        }
        break;
stop6:
        pitch = 0;
        roll = 0;
        break;
    }
    obj->unkE4 = pitch;
    obj->unkE8 = pitch;
    obj->unkEC = roll;
    if (obj->model400 != NULL) {
        effectTimerRunning(obj->model400);
    }
    if (obj->model404 != 0) {
        if (obj->model408 != NULL) {
            effectTimerRunning(obj->model408);
        }
    }
    for (i = 0; i < obj->count; i++) {
        if (obj->lods[i] != 0) {
            if (obj->lodHandles[i] != NULL) {
                effectTimerRunning(obj->lodHandles[i]);
            }
        }
    }
    func_801ADF40(obj);
}
