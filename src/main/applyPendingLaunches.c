#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
#define FLD(p, o, t) (*(t *)((u8 *)(p) + (o)))

extern void *nextListNode(void *, s32);
extern void triggerCameraKick(void);
extern void vec2Normalize(f32 *);
extern void *vec2Scale(f32 *, f32);
extern s32 gObjectList;
extern s32 sActiveSlot;

/* Walks the active entity list and applies each pending launch: a kick along the body's 2D velocity, plus a lift when the launch state is 2. */
void applyPendingLaunches(void) {
    f32 vel[2];
    void *entry;
    void *body;

    entry = NULL;
    for (;;) {
        entry = nextListNode(&gObjectList, (s32) entry);
        if (entry == NULL) {
            return;
        }
        if (FLD(entry, 0x8, s32) != 0) {
            FLD(entry, 0x110, f32) = FLD(entry, 0x14, f32);
        }
        if (FLD(entry, 0x108, s32) == 0) {
            FLD(entry, 0x108, s32) = 0;
            continue;
        }
        if (!(0.9f < FLD(entry, 0x4C, f32))) {
            FLD(entry, 0x108, s32) = 0;
            continue;
        }
        body = FLD(entry, 0x9C, void *);
        if ((s32) entry == sActiveSlot) {
            triggerCameraKick();
        }
        vel[0] = FLD(FLD(body, 0xE0, void *), 0x24, f32);
        vel[1] = FLD(FLD(body, 0xE0, void *), 0x2C, f32);
        vec2Normalize(vel);
        vec2Scale(vel, 150.0f);
        FLD(body, 0x88, f32) = FLD(body, 0x88, f32) + vel[0];
        FLD(body, 0x90, f32) = FLD(body, 0x90, f32) + vel[1];
        if (FLD(entry, 0x108, s32) != 2) {
            FLD(entry, 0x108, s32) = 0;
        } else {
            FLD(body, 0x8C, f32) = FLD(body, 0x8C, f32) + 150.0f;
            FLD(entry, 0x108, s32) = 0;
        }
    }
}

