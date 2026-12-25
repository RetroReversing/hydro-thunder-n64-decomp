typedef struct { u8 pad0[0x208]; s32 busy; } Hull;
typedef struct { u8 pad0[0x88]; f32 x; f32 speed; f32 z; } Body;
typedef struct { u8 pad0[0xC]; f32 x; f32 y; f32 z; } Frame;
typedef struct { u8 pad0[0x10]; Hull *hull; Body *body; u8 pad18[4]; Frame *frame; u8 pad20[0x14]; f32 height; } Craft;
typedef struct { u8 pad0[0x18]; s32 flags; } Flags;
typedef struct { s32 value; Flags *flags; } Pair;
extern Craft *pairRecA;
extern Pair *pairRecB;
f32 advanceRandomFloat(s32, s32);
f32 func_801FDBE4(void *);
void vec2Normalize(f32 *);
void enterHullStateTwo(void *, s32, s32);
void initHullMotion(void *, f32, f32, f32);
void updatePairPhysics(void *, void *, f32, f32);
void func_801F9F60(void *, f32);

s32 func_801FCFA0(void) {
    f32 sp10[2];
    f32 sp18[2];
    f32 side;
    f32 rate;
    f32 t;
    f32 dot;
    f32 time;
    f32 h;

    if (!(pairRecB->flags->flags & 1)) {
        return 0;
    }
    h = pairRecA->height;
    if (h < 210.0f) {
        return 0;
    }
    if (pairRecA->hull->busy != 0) {
        return 0;
    }
    t = (h - 210.0f) * 0.025f;
    if (t > 1.0f) {
        t = 1.0f;
    }
    side = 1.0f;
    if (!(t <= 0.25f)) {
        if (t <= 0.5f) {
            side = 2.0f;
        } else {
            side = 4.0f;
            if (t <= 0.75f) {
                side = 3.0f;
            }
        }
    }
    t = advanceRandomFloat(5, 7);
    pairRecA->body->speed = (t * 300.0f) + ((1.0f - t) * 150.0f);
    time = func_801FDBE4(pairRecA);
    rate = 1.0f / time;
    if (time <= 0.25f) {
        if (side > 1.0f) {
            side = 1.0f;
        }
    } else if (time <= 0.5f) {
        if (2.0f < side) {
            side = 2.0f;
        }
    } else if (time <= 1.0f) {
        if (3.0f < side) {
            side = 3.0f;
        }
    }
    sp10[0] = pairRecA->body->x;
    sp10[1] = pairRecA->body->z;
    sp18[0] = pairRecA->frame->x;
    sp18[1] = pairRecA->frame->z;
    vec2Normalize(sp10);
    vec2Normalize(sp18);
    dot = (sp10[0] * sp18[0]) + (sp10[1] * sp18[1]);
    if ((dot > 0.3f) | (dot < -0.3f)) {
        if (dot >= 0.0f) {
            side = -side;
        }
        initHullMotion(pairRecA->hull, -0.1f, side, rate);
        updatePairPhysics(pairRecA, pairRecB, 0.0f, 1.0f);
    } else {
        t = advanceRandomFloat(5, 8);
        if (t < 0.75f) {
            initHullMotion(pairRecA->hull, side, 0.0f, rate);
        } else {
            if (t < 0.375f) {
                side = -side;
            }
            initHullMotion(pairRecA->hull, 1.0f, side, rate);
        }
        updatePairPhysics(pairRecA, pairRecB, 0.0f, 1.0f);
    }
    enterHullStateTwo(pairRecA->hull, pairRecB->value, 1);
    func_801F9F60(pairRecA, 3.0f);
    return 1;
}
