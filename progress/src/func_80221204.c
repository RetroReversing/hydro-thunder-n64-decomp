typedef struct Obj {
    s32 flags;
    u8 pad4[0x10];
    s32 model;
    u8 pad18[4];
    s32 link1C;
    u8 pad20[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad30[0x34];
    f32 radius;
    u8 pad68[0x14];
    s32 cell;
    u8 pad80[0x10];
    s32 lastCell;
    u8 pad94[0x14];
    void (*update)(struct Obj *);
} Obj;

typedef struct {
    u8 pad0[0x64];
    s32 *cells;
    u32 count;
} CellList;

s32 firstListNode(void *);
s32 nextListNode(void *, s32);
void loadViewportSaveSlot(s32);
void saveViewportSlot(s32);
void updateBoatHullForces(void *);
void integrateRigidBody(s32, s32);
s32 func_802217C0(void *, s32);
f32 getSurfaceHeightAt(s32, f32, f32);
void releaseObjectResources(void *);
extern s32 gMenuResult;
extern char gAudioObjectList[];
extern CellList *sEffectTrackCell;

void func_80221204(s32 arg0) {
    Obj *obj;
    Obj *next;
    u32 view;
    u32 i;
    CellList *cell;
    u32 count;
    s32 *cells;
    f32 surface;

    obj = (Obj *)firstListNode(gAudioObjectList);
    while (obj != NULL) {
        next = (Obj *)nextListNode(gAudioObjectList, (s32)obj);
        obj->flags &= ~0x20000;
        obj = next;
    }
    for (view = 0; view < gMenuResult; view++) {
        if (gMenuResult >= 2) {
            loadViewportSaveSlot(view);
        }
        obj = (Obj *)firstListNode(gAudioObjectList);
        while (obj != NULL) {
            next = (Obj *)nextListNode(gAudioObjectList, (s32)obj);
            cell = sEffectTrackCell;
            if (cell == NULL) {
            mark:
                obj->flags |= 0x20000;
            } else {
                count = cell->count;
                cells = cell->cells;
                for (i = 0; i < count; i++, cells++) {
                    if (*cells == obj->cell) {
                        goto mark;
                    }
                }
            }
            obj = next;
        }
        if (gMenuResult >= 2) {
            saveViewportSlot(view);
        }
    }
    obj = (Obj *)firstListNode(gAudioObjectList);
    while (obj != NULL) {
        next = (Obj *)nextListNode(gAudioObjectList, (s32)obj);
        if (obj->flags & 0x120000) {
            if (!(obj->flags & 1)) {
                if (obj->update != NULL) {
                    obj->update(obj);
                }
            }
            if (!(obj->flags & 0x800) && obj->model != 0 && !(obj->flags & 0x10)) {
                if ((obj->flags & 8) && obj->link1C != 0) {
                    updateBoatHullForces(obj);
                }
                integrateRigidBody(obj->model, arg0);
                func_802217C0(obj, 0);
            }
            if ((obj->flags & 0x200) && obj->cell != 0) {
                surface = getSurfaceHeightAt(obj->cell, obj->x, obj->z);
                if (obj->y + obj->radius + 20.0f <= surface) {
                    releaseObjectResources(obj);
                }
            }
            if (!(obj->flags & 0x400) && obj->cell == 0) {
                if (obj->lastCell == 0) {
                    releaseObjectResources(obj);
                } else {
                    surface = getSurfaceHeightAt(obj->lastCell, obj->x, obj->z);
                    if (obj->y + obj->radius + 20.0f <= surface) {
                        releaseObjectResources(obj);
                    }
                }
            }
        }
        obj = next;
    }
}
