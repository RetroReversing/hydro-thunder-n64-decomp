typedef struct { void *obj; s32 state; } HullSlot;
typedef struct { u8 pad[0x14]; f32 h; } EdgeLine;
typedef struct { s32 pad0; EdgeLine *left; EdgeLine *right; } EdgeSegment;
typedef struct {
    HullSlot *slot;
    f32 height;
    u8 view[0x6C];
    u8 bow[0x6C];
    u8 right[0x6C];
    u8 left[0x6C];
    s32 sizeSq;
    u8 pad1BC[0x14];
    s32 score;
    u8 pad1D4[8];
    s32 kind;
    s32 count;
} Hull;
s32 allocZeroed(s32);
void *buildViewMatrix(void *, void *);
s32 applyNodeCombineOp(s32, void *, void *);
s32 findBoundsNodeAt(EdgeSegment **, f32 *, s32);
f32 func_801F440C(EdgeSegment *, f32, f32);
void func_801BD11C(void);
extern HullSlot gHullContactsB[];
extern u32 gHullContactCountA;
extern s32 gHullNodeBow;
extern s32 gHullNodeRight;
extern s32 gHullNodeLeft;
extern s32 boundsLinkingEnabled;

s32 func_801BCEF8(u8 *arg0, s32 arg1) {
    Hull *obj;
    f32 pos[2];
    EdgeSegment *seg;
    f32 t;
    f32 d;
    u32 cnt;

    obj = (Hull *) allocZeroed(0x1E4);
    if (obj == NULL) {
        return 0;
    }
    pos[0] = *(f32 *) (arg0 + 0x24);
    pos[1] = *(f32 *) (arg0 + 0x2C);
    buildViewMatrix(obj->view, arg0 + 0x24);
    applyNodeCombineOp((s32) obj->bow, obj->view, &gHullNodeBow);
    applyNodeCombineOp((s32) obj->right, obj->view, &gHullNodeRight);
    applyNodeCombineOp((s32) obj->left, obj->view, &gHullNodeLeft);
    obj->sizeSq = arg1 * arg1 * 0xFB4BBF0A;
    switch (*(u16 *) (arg0 + 0xA)) {
    case 0x19:
        obj->kind = 2;
        obj->score = 0x4268;
        break;
    case 0x1A:
        obj->kind = 1;
        obj->score = 0x2710;
        break;
    case 0x1B:
        obj->kind = 0;
        break;
    }
    obj->count = 0;
    if (boundsLinkingEnabled == 0) {
        if (findBoundsNodeAt(&seg, pos, 0) != 0) {
t = func_801F440C(seg, pos[0], pos[1]);
d = seg->right->h - seg->left->h;
 obj->height = d * (1.0f - t) + seg->left->h;
        } else {
            obj->kind = 0;
        }
    } else {
        obj->kind = 0;
    }
    cnt = gHullContactCountA;
    if (cnt < 0x10) {
        if (obj->kind != 0) {
            gHullContactsB[cnt].obj = obj;
            gHullContactsB[cnt].state = 0;
            obj->slot = &gHullContactsB[cnt];
            gHullContactCountA = cnt + 1;
        }
    }
    *(Hull **) (arg0 + 0x10) = obj;
    *(void (**)(void)) (arg0 + 0xA8) = func_801BD11C;
    return 0;
}
