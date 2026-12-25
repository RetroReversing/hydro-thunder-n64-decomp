typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad0[0x88]; f32 x, y, z; } Dir;

typedef struct {
    s32 m0;
    void *m4;
    char pad8[0x8];
    void *hull;
    Dir *velocity;
    s32 surface;
    char pad1C[0x4];
    Vec3 pos;
    char pad2C[0x10];
    s32 state;
} Craft3;

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x28];
    s32 m30;
} RecB;

f32 advanceRandomFloat();
f32 func_801FDBE4(void *);
void initHullMotion(void *, f32, f32, f32);
void initHullMotionAlt(void *, f32, f32, f32);
void enterHullStateTwo(void *, s32, s32);
void func_801FDB2C(f32 *, s32);
void func_801F9F60(void *, f32);
void func_801C4480(void *, void *, f32);
void spawnPairContactEffect(void *, void *, f32, s32, s32, s32);
extern void *pairRecA;
extern void *pairRecB;
extern Craft3 *pairCraftA;
extern Craft3 *pairCraftB;
extern s32 D_8027E1F4;

/* Resolves a collision between the two paired craft: craft A is set to state 3 and craft B is launched into the air (state 4) with a random upward kick and sideways hull motion, then the hull, sound and contact effects are triggered. */
void resolvePairCollision(void) {
    f32 rnd;
    f32 travelTime;
    f32 invTime;
    f32 kickX;
    f32 kickY;

    pairCraftA->state = 3;
    pairCraftB->state = 4;
    rnd = advanceRandomFloat(5, 0x18);
    pairCraftB->velocity->y = rnd * 200.0f + (1.0f - rnd) * 100.0f;
    pairCraftB->velocity->x *= 0.85f;
    pairCraftB->velocity->z *= 0.85f;
    travelTime = func_801FDBE4(pairCraftB);
    invTime = 1.0f / travelTime;
    if (advanceRandomFloat(5, 0x14) >= 0.25f) {
        rnd = advanceRandomFloat(5, 0x15);
        if (rnd <= 0.16666667f) {
            kickY = -2.0f;
        } else if (rnd <= 0.33333334f) {
            kickY = -3.0f;
        } else if (rnd <= 0.5f) {
            kickY = -4.0f;
        } else if (rnd <= 0.6666667f) {
            kickY = 2.0f;
        } else if (rnd <= 0.8333333f) {
            kickY = 3.0f;
        } else {
            kickY = 4.0f;
        }
        if (travelTime <= 0.25f) {
            if (kickY >= 0.0f) { if (kickY > 1.0f) kickY = 1.0f; } else { if (kickY < -1.0f) kickY = -1.0f; }
        } else if (travelTime <= 0.5f) {
            if (kickY >= 0.0f) { if (kickY > 2.0f) kickY = 2.0f; } else { if (kickY < -2.0f) kickY = -2.0f; }
        } else if (travelTime <= 1.0f) {
            if (kickY >= 0.0f) { if (kickY > 3.0f) kickY = 3.0f; } else { if (kickY < -3.0f) kickY = -3.0f; }
        }
        rnd = advanceRandomFloat(5, 0x16);
        if (rnd <= 0.42857143f) {
            kickX = -1.0f;
        } else if (rnd <= 0.85714287f) {
            kickX = 1.0f;
        } else {
            kickX = 0.0f;
        }
        initHullMotion(pairCraftB->hull, kickX, kickY, invTime);
    } else {
        rnd = advanceRandomFloat(5, 0x17);
        kickY = 0.0f;
        if (rnd <= 0.25f) {
            kickX = -2.0f;
        } else if (rnd <= 0.5f) {
            kickX = -1.0f;
        } else if (rnd <= 0.75f) {
            kickX = 1.0f;
        } else {
            kickX = 2.0f;
        }
        initHullMotionAlt(pairCraftB->hull, kickX, kickY, invTime);
    }
    enterHullStateTwo(pairCraftB->hull, pairCraftA->m0, 1);
    func_801FDB2C(&pairCraftB->pos.x, pairCraftB->surface);
    func_801F9F60(pairCraftA, 7.0f);
    func_801C4480(pairCraftB->m4, pairCraftA->m4, -1.0f);
    spawnPairContactEffect(((RecB *) pairRecA)->m4, ((RecB *) pairRecB)->m4, -1.0f, D_8027E1F4, ((RecB *) pairRecB)->m30, *(s32 *) ((u8 *) ((RecB *) pairRecB)->m4 + 0x1C));
}
