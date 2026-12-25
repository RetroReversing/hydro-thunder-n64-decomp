typedef struct { void *entry; } Slot;
typedef struct {
    u8 pad0[0x24];
    f32 pos[3];
    f32 m[3][3];
    f32 scale;
    f32 center[3];
    f32 radius;
    u8 list[1];
} Body;
s32 firstListNode(void *);
s32 nextListNode(void *, s32);
s32 func_801DA718(Body *, void *);
s32 func_801DA97C(Body *, s32, s32, void *);
s32 func_801DB240(f32 *, s32, f32, u16 *);
extern s32 D_8027A214;
extern s32 sTimedEntryData;
extern Slot D_8027A220[];
extern s32 D_8027A540;
extern s16 D_8027A6C8;
extern s32 D_8027A6CC;
extern void *D_802A8F28;
extern s32 D_802B4374;
extern s16 D_802B5C78;
extern f32 D_802C1828;

s32 func_801DA4C4(Body *body, f32 *dir, s32 arg2, s32 arg3, s32 arg4) {
    f32 point[3];
    f32 radius;
    s32 node;
    u8 *list;
    s32 found = 0;
    u32 i;
    Slot *slot;

    sTimedEntryData = 0;
    D_8027A214 = 0;
    D_802B5C78 = 0;
    D_802B4374 = arg4;
    D_8027A6CC++;
    for (i = 0; i < 3; i++) {
        point[i] = body->scale * (body->m[0][i] * body->center[0] + body->m[1][i] * body->center[1] + body->m[2][i] * body->center[2]) + body->pos[i];
    }
    radius = body->scale * body->radius;
    list = body->list;
    D_802C1828 = radius;
    node = firstListNode(list);
    D_8027A540 = 0;
    while (node != 0) {
        func_801DB240(dir, (s32) point, radius, (u16 *) (*(s32 *) (node + 8) + 0x94));
        node = nextListNode(list, node);
    }
    if (arg2 != 0) {
        D_8027A6C8 = 0;
        slot = &D_8027A220[D_8027A540];
        while (D_8027A540-- != 0) {
            slot--;
            D_802A8F28 = slot->entry;
            if (func_801DA97C(body, arg2, arg3, D_802A8F28) != 0) {
                found = 1;
            }
        }
    } else {
        slot = &D_8027A220[D_8027A540];
        while (D_8027A540-- != 0) {
            slot--;
            D_802A8F28 = slot->entry;
            if (func_801DA718(body, D_802A8F28) != 0) {
                found = 1;
            }
        }
    }
    sTimedEntryData = 0;
    D_8027A214 = 0;
    return found;
}
