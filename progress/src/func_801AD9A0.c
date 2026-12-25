extern s32 D_8025DF80;
extern void *D_802A8670[];
extern s32 D_802AB12C;
extern void func_801AE71C(void);
extern void func_801AEBC0(void);
extern s32 entryExistsForName(s8 *);
extern s32 loadNamedModel(s8 *);
extern void fetchEntryRecord(void *, s8 *);
extern s32 func_801FE2CC(s8 *);
extern s32 getHeapMark(void);
extern void *allocZeroed(s32);
extern s32 allocObject(s32);
extern void restoreHeapMark(s32);
extern void addObjectToList(void *, s32);
extern void releaseObjectResources(void *);
extern s32 initEffectInstance(s32, s32, void *, void *, void *, s32, s32, s32);
extern void playSoundById(s32, void *, void *, s32, s32);
extern void initEffectState(void *);
extern s32 findBoundsNodeAt(s32 *, void *, s32);
extern void updateTrackSample(s32, void *, void *);
extern void *initNamedModelHandle(s8 *, void *);
extern void initObjectMotion(void *);
extern void dispatchNamedHandler(void *, s8 *, s32);

typedef struct {
    /* 0x000 */ void *owner;
    /* 0x004 */ s32 unk4;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ f32 x;
    /* 0x018 */ f32 z;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ u8 motion[0x80];
    /* 0x0A0 */ u8 effect[0x8];
    /* 0x0A8 */ s32 unkA8;
    /* 0x0AC */ u8 padAC[8];
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ u8 padB8[0x40];
    /* 0x0F8 */ s32 flags;
    /* 0x0FC */ u8 padFC[0x2EC - 0xFC];
    /* 0x2EC */ u8 unk2EC[0x400 - 0x2EC];
    /* 0x400 */ s32 model400;
    /* 0x404 */ s32 model404;
    /* 0x408 */ s32 model408;
    /* 0x40C */ s32 count;
    /* 0x410 */ s32 lods[5];
    /* 0x424 */ s32 lodHandles[5];
    /* 0x438 */ u8 pad438[8];
} Obj;

s32 func_801AD9A0(void *arg0, s32 arg1) {
    s8 name[16];
    s32 sp30;
    Obj *obj;
    s32 r;
    s32 mark;
    u32 i;

    if (D_8025DF80 == 0) {
        return 1;
    }
    fetchEntryRecord(*(void **)((u8 *)arg0 + 0xC), name);
    name[0] = 0x70;
    r = func_801FE2CC(name);
    if (r == 0) {
        return 1;
    }
    mark = getHeapMark();
    obj = allocZeroed(0x440);
    if (obj != NULL) {
        *(s32 *)arg0 = (*(s32 *)arg0 & ~8) | 0x800;
        addObjectToList(arg0, 0);
        *(u8 **)((u8 *)arg0 + 0x14) = obj->unk2EC;
        if (initEffectInstance(0, r, obj->effect, *(u8 **)((u8 *)arg0 + 0xC) + 0x2C, arg0, 0, 1, 4) == 0) {
            releaseObjectResources(arg0);
            restoreHeapMark(mark);
            return 1;
        }
        playSoundById(*(s32 *)((u8 *)arg0 + 4), arg0, obj->effect, 0, *(s32 *)(*(u8 **)((u8 *)arg0 + 0xC) + 0xA0));
        *(void **)((u8 *)arg0 + 0xA8) = (void *)func_801AE71C;
        *(void **)((u8 *)arg0 + 0xAC) = (void *)func_801AEBC0;
        obj->flags |= 0x100;
        initEffectState(obj->effect);
        obj->x = *(f32 *)((u8 *)arg0 + 0x24);
        obj->z = *(f32 *)((u8 *)arg0 + 0x2C);
        if (findBoundsNodeAt(&sp30, &obj->x, obj->unkA8) != 0) {
            updateTrackSample(sp30, &obj->x, obj->effect);
        }
        obj->unk10 = 0;
        obj->unkC = 0;
        obj->owner = arg0;
        obj->unk4 = 0;
        obj->unk8 = 0;
        obj->unk1C = obj->unkB4;
        if ((u32)D_802AB12C < 10) {
            D_802A8670[D_802AB12C] = obj->effect;
            D_802AB12C++;
        }
        initObjectMotion(obj->motion);

        name[0] = 0x41;
        if (entryExistsForName(name)) {
            obj->model400 = allocObject(0x14);
            if (obj->model400 != 0) {
                initNamedModelHandle(name, (void *)obj->model400);
            }
        } else {
            obj->model400 = 0;
        }

        name[0] = 0x47;
        name[7] = 0x4D;
        name[8] = 0x41;
        if (entryExistsForName(name)) {
            obj->model404 = loadNamedModel(name);
            name[0] = 0x41;
            name[7] = 0x4D;
            name[8] = 0x41;
            if (entryExistsForName(name)) {
                obj->model408 = allocObject(0x14);
                if (obj->model408 != 0) {
                    initNamedModelHandle(name, (void *)obj->model408);
                }
            } else {
                obj->model408 = 0;
            }
        } else {
            obj->model404 = 0;
            obj->model408 = 0;
        }
        obj->count = 0;

        for (i = 0; i < 5; i++) {
            name[0] = 0x47;
            name[7] = 0x50;
            name[8] = i + 0x31;
            if (entryExistsForName(name)) {
                obj->lods[i] = loadNamedModel(name);
                name[0] = 0x41;
                name[7] = 0x50;
                name[8] = i + 0x31;
                if (entryExistsForName(name)) {
                    obj->lodHandles[i] = allocObject(0x14);
                    if (obj->lodHandles[i] != 0) {
                        initNamedModelHandle(name, (void *)obj->lodHandles[i]);
                    }
                } else {
                    obj->lodHandles[i] = 0;
                }
                obj->count++;
            } else {
                obj->lods[i] = 0;
                break;
            }
        }
        name[0] = 0x47;
        name[7] = 0x53;
        name[8] = 0x45;
        entryExistsForName(name);
        fetchEntryRecord(*(void **)((u8 *)arg0 + 0xC), name);
        dispatchNamedHandler(obj, name, arg1);
        *(Obj **)((u8 *)arg0 + 0x10) = obj;
    }
    return 1;
}
