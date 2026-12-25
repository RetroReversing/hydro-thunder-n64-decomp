typedef struct {
    u32 count;
    void *owner;
    s32 ids[3];
    void *sounds[3];
} CueRecord;

typedef struct {
    s32 f0;
    s32 f4;
    s32 soundId;
    f32 fC;
    f32 f10;
    f32 f14;
} VehicleCue;

typedef struct {
    u8 pad[0x20];
    CueRecord *record;
    f32 pos[3];
} CueOwner;

typedef struct {
    u8 pad[0x18];
    void (*release)(void *);
    CueRecord *record;
} CueSound;

typedef struct {
    s32 pad[3];
    s32 free;
} CuePool;

s32 unlinkObjectFromList(void *, void *);
void *popListHead(void *);
s32 appendToPool(void *, void *);
CueSound *spawnSoundEffect(f32 *, s32, f32, f32, f32, s32);
void releaseRecordLink(void *);
extern CuePool recordPool;
extern s32 D_80277408;

s32 func_801C4C10(VehicleCue *cue, CueOwner *owner) {
    CueRecord *rec;
    CueSound *sound;
    u32 slot;

    if (cue == NULL || cue->f0 == 0) {
        return 0;
    }
    rec = owner->record;
    if (rec == NULL) {
        if (recordPool.free == 0) {
            return 0;
        }
        rec = popListHead(&recordPool);
        if (rec == NULL) {
            return 0;
        }
        appendToPool(&D_80277408, rec);
        rec->count = 0;
        slot = 0;
    } else {
        if (rec->count >= 3) {
            return 0;
        }
        slot = rec->count;
    }
    sound = spawnSoundEffect(owner->pos, cue->soundId, cue->fC, cue->f14, cue->f10, cue->f4);
    if (sound == NULL) {
        if (slot == 0) {
            unlinkObjectFromList(&D_80277408, rec);
            appendToPool(&recordPool, rec);
            owner->record = NULL;
        }
        return 0;
    }
    owner->record = rec;
    sound->release = releaseRecordLink;
    sound->record = rec;
    rec->owner = owner;
    rec->count++;
    rec->ids[slot] = cue->soundId;
    rec->sounds[slot] = sound;
    return 1;
}
