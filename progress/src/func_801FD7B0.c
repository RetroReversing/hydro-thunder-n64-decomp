#define FLD(p, off, T) (*(T *)((u8 *)(p) + (off)))

typedef struct { u8 pad0[0x3C]; f32 length; } Motion;
typedef struct { u8 pad0[0x88]; f32 x; f32 speed; f32 z; } Body;
typedef struct { u8 pad0[0xC]; f32 x; f32 y; f32 z; } Frame;
typedef struct { u8 pad0[0xA4]; Motion *motion; } Hull;
typedef struct { u8 pad0[0x10]; Hull *hull; Body *body; u8 pad18[4]; Frame *frame; u8 pad20[0x14]; f32 height; } Craft;
extern void *pairRecB;
extern Craft *D_8027E1F0;
f32 advanceRandomFloat(s32, s32);
void vec2Normalize(f32 *);
void enterHullStateTwo(void *, s32, s32);
void initHullMotion(void *, f32, f32, f32);
void updatePairPhysics(void *, void *, f32, f32);

s32 func_801FD7B0(void) {
    f32 sp10[2];
    f32 sp18[2];
    f32 side;
    f32 rate;
    f32 t;
    f32 dot;
    f32 speed;
    Motion *motion;

    if (!(FLD(FLD(pairRecB, 4, void *), 0x18, s32) & 2)) {
        return 0;
    }
    if (D_8027E1F0->height < 175.0f) {
        return 0;
    }
    side = advanceRandomFloat(5, 6) * 4.0f;
    t = advanceRandomFloat(5, 7);
    D_8027E1F0->body->speed = (t * 200.0f) + ((1.0f - t) * 100.0f);
    motion = D_8027E1F0->hull->motion;
    speed = D_8027E1F0->body->speed;
    sp10[0] = D_8027E1F0->body->x;
    sp10[1] = D_8027E1F0->body->z;
    sp18[0] = D_8027E1F0->frame->x;
    rate = motion->length / (2.0f * speed);
    sp18[1] = D_8027E1F0->frame->z;
    vec2Normalize(sp10);
    vec2Normalize(sp18);
    dot = (sp10[0] * sp18[0]) + (sp10[1] * sp18[1]);
    if ((dot > 0.3f) | (dot < -0.3f)) {
        if (dot >= 0.0f) {
            side = -side;
        }
        initHullMotion(D_8027E1F0->hull, -0.1f, side, rate);
        updatePairPhysics(D_8027E1F0, pairRecB, 0.0f, 1.0f);
    } else {
        t = advanceRandomFloat(5, 8);
        if (t < 0.75f) {
            initHullMotion(D_8027E1F0->hull, side, 0.0f, rate);
        } else {
            if (t < 0.375f) {
                side = -side;
            }
            initHullMotion(D_8027E1F0->hull, advanceRandomFloat(5, 9) * 3.0f, side, rate);
        }
        updatePairPhysics(D_8027E1F0, pairRecB, 0.0f, 1.0f);
    }
    enterHullStateTwo(D_8027E1F0->hull, FLD(pairRecB, 0, s32), 0);
    return 1;
}
