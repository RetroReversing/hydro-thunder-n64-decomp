typedef struct {
    u8 pad0[0x94];
    f32 scale;
    u8 pad98[4];
    f32 unk9C;
    u8 list[0x34];
    u8 callbacks[0xC];
    s32 numCallbacks;
} Model;

typedef struct {
    u8 pad0[0x40];
    s32 flags;
    u8 pad44[8];
    f32 unk4C;
    u8 pad50[4];
    u32 numParts;
    u8 *parts;
    u8 pad5C[0x40];
    Model *model;
} Child;

typedef struct {
    u8 pad0[0x64];
    Child **children;
    u32 numChildren;
    s32 unk6C;
    s32 unk70;
} Owner;

typedef struct {
    s32 bits;
} Flags;

typedef struct {
    Flags *flags;
    u8 pad[0x32C];
} FlagSlot;

typedef struct {
    Child *child;
    u8 pad[0x32C];
} ChildSlot;

s32 getEffectTrackMode(void);
s32 isLocalVehicleActive(void);
s32 func_801EA5DC(s32, s32, s32, s32);
s32 setScaleOverride(s32, s32);
void matrixPushConcat(s32);
void emitPartEntryDl(s32, s32, s32, s32);
void matrixPop(void);
void prepareNodeChildObjects(Owner *, s32, s32, s32);
s32 firstListNode(void *);
void *nextListNode(void *, void *);
void prepareObjectForViewport(void *, s32, s32);
void func_80217320(s32, s32, s32);
void markVisibleChildNodes(Owner *, s32);
void drawNodeWithCombine(s32, s32, Owner *);
void func_801F18DC(s32, s32);
void func_801F15EC(void);
void runTypedNodeCallbacks(void *);
void emitPartMatrixDl(void);
void func_8021C874(Child **, u32);

extern s32 gMenuResult;
extern f32 D_802883C8[2][12];
extern s32 D_802A8738;
extern s32 D_802B4378;
extern s32 sEffectTrackCell;
extern s32 D_802B5AB0;
extern FlagSlot D_802C4CD0[];
extern ChildSlot gEffectRecords[];
extern u32 sSlotCount;
extern Child *gCurrentChild;

/* Draws one owner's child parts and nodes into the given viewport slot, running node callbacks and effect-track handling. */ void drawOwnerViewport(Owner *owner, s32 unused, s32 isPlayer, s32 slot) {
    s32 i;
    u32 j;
    u32 numChildren;
    u32 numParts;
    Child **childPtr;
    Child *child;
    Model *model;
    u8 *part;
    void *list;
    void *node;
    void *obj;
    s32 *flags;
    s32 hasFlag80Node;
    s32 hasFlag8000Node;

    hasFlag80Node = 0;
    hasFlag8000Node = 0;
    if (owner != NULL) {
        if (slot >= 0) {
            if (D_802C4CD0[slot].flags != NULL) {
                D_802C4CD0[slot].flags->bits |= 0x80000;
                D_802C4CD0[slot].flags->bits &= 0xFFFBFFFD;
                if (getEffectTrackMode() == 0) {
                    if (isLocalVehicleActive() == 0 || gMenuResult >= 3) {
                        if (D_802C4CD0[slot].flags != NULL) {
                            D_802C4CD0[slot].flags->bits |= 0x40000;
                        }
                    }
                }
            }
            if (gMenuResult >= 3) {
                for (i = 0; i < gMenuResult; i++) {
                    if (D_802C4CD0[i].flags != NULL) {
                        D_802C4CD0[i].flags->bits &= 0xFFFBFFFD;
                        if (i == slot) {
                            D_802C4CD0[i].flags->bits |= 0x40000;
                        }
                    }
                }
            }
        }
        numChildren = owner->numChildren;
        childPtr = owner->children;
        for (i = 0; i < numChildren; i++, childPtr++) {
            child = *childPtr;
            model = child->model;
            part = child->parts;
            child->flags &= ~2;
            numParts = child->numParts;
            for (j = 0; j < numParts; j++, part += 0x20) {
                if (func_801EA5DC(D_802B4378, (s32) part, 0xF, 1) == 0) {
                    child->flags |= 2;
                }
            }
            if (isPlayer != 0 && slot >= 0) {
                if (gEffectRecords[slot].child != NULL) {
                    gEffectRecords[slot].child->flags |= 2;
                }
            }
            if (child->flags & 2) {
                if (sSlotCount < 2) {
                    if (child->unk4C != 0.0f) {
                        if (model->unk9C == 0.0f) {
                            setScaleOverride(1, *(s32 *) &model->scale);
                        }
                        D_802883C8[0][10] = D_802883C8[1][10] = child->model->scale + child->model->scale;
                        matrixPushConcat((s32) D_802883C8);
                        part = child->parts;
                        for (j = 0; j < numParts; j++, part += 0x20) {
                            emitPartEntryDl(D_802B4378, (s32) part, 0xF, 1);
                        }
                        matrixPop();
                        setScaleOverride(0, 0);
                    }
                }
            }
        }
        if (sEffectTrackCell == 0) {
            prepareNodeChildObjects(owner, 1, 1, 0);
        } else {
            numChildren = owner->numChildren;
            childPtr = owner->children;
            for (i = 0; i < numChildren; i++, childPtr++) {
                child = *childPtr;
                gCurrentChild = child;
                if (sEffectTrackCell != 0) {
                    list = (u8 *) child->model + 0xA0;
                    node = (void *) firstListNode(list);
                    while (node != NULL) {
                        obj = *(void **) (*(u8 **) ((u8 *) node + 0xC) + 0x18);
                        flags = *(s32 **) ((u8 *) obj + 0xC);
                        if (flags != NULL && (*flags & 0x80)) {
                            hasFlag80Node = 1;
                        } else if (flags != NULL && (*flags & 0x8000)) {
                            hasFlag8000Node = 1;
                        } else if ((flags != NULL && (*flags & 0x80000)) || (child->flags & 2)) {
                            prepareObjectForViewport(obj, 1, 1);
                        }
                        node = nextListNode(list, node);
                    }
                }
            }
            gCurrentChild = NULL;
        }
        if (owner->unk6C != 0) {
            func_80217320(owner->unk6C, owner->unk70, (s32) owner);
        }
        if (hasFlag80Node != 0) {
            markVisibleChildNodes(owner, 0x80);
        }
        if (owner->unk6C != 0) {
            drawNodeWithCombine(owner->unk6C, owner->unk70, owner);
        }
        if (hasFlag8000Node != 0) {
            markVisibleChildNodes(owner, 0x8000);
        }
        numChildren = owner->numChildren;
        childPtr = owner->children;
        for (i = 0; i < numChildren; i++, childPtr++) {
            child = *childPtr;
            func_801F18DC(1, (s32) child);
            func_801F18DC(0, (s32) child);
        }
        func_801F15EC();
        numChildren = owner->numChildren;
        childPtr = owner->children;
        for (i = 0; i < numChildren; i++, childPtr++) {
            child = *childPtr;
            model = child->model;
            if (model->numCallbacks != 0) {
                runTypedNodeCallbacks(model->callbacks);
            }
        }
        emitPartMatrixDl();
        func_8021C874(owner->children, owner->numChildren);
        if (isPlayer != 0) {
            if (gEffectRecords[0].child != NULL) {
                gEffectRecords[0].child->flags &= ~2;
            }
        }
        if (slot >= 0) {
            D_802C4CD0[slot].flags->bits &= 0xFFF3FFFF;
        }
    } else {
        D_802B5AB0 = 0;
        D_802A8738 = 0;
    }
}
