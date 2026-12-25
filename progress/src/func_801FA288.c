typedef struct Inner { char pad0[0x18]; s32 flags18; s32 m1C; } Inner;
typedef struct Info { char pad0[0x80]; s32 flags80; } Info;
typedef struct Pair {
    char pad0[4];
    Inner *m4;
    char pad8[8];
    Info *m10;
    char pad14[4];
    s32 m18;
    char pad1C[0x14];
    s32 m30;
    char pad34[8];
    s32 state;
} Pair;

extern Pair *pairRecA;
extern Pair *pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;

void updatePairRecordPose();
void func_801F9F60(Pair *, f32);
void func_801C4198(Inner *, Inner *, f32);
void updatePairPhysics(Pair *, Pair *, s32, f32);
void func_801FDB2C(void *, s32);
f32 spawnContactEffectIfFlagged(Inner *, Inner *, f32, s32, s32, s32);

void func_801FA288(void) {
    Pair *a;
    Pair *b;

    a = pairRecA;
    if (a->m10->flags80 & 0x1000) {
        b = pairRecB;
        if (!(b->m4->flags18 & 4)) {
            goto other;
        }
    }
    pairRecA->state = 1;
    pairRecB->state = 1;
    updatePairRecordPose();
    func_801F9F60(pairRecA, 1.0f);
    func_801C4198(pairRecA->m4, pairRecB->m4, 1.0f);
    spawnContactEffectIfFlagged(pairRecA->m4, pairRecB->m4, D_8027E200, D_8027E1F4, pairRecB->m30, pairRecB->m4->m1C);
    return;
other:
    a->state = 3;
    b->state = 4;
    updatePairPhysics(a, b, 0, 3.0f);
    func_801FDB2C((char *) pairRecA + 0x20, pairRecA->m18);
    func_801F9F60(pairRecA, 7.0f);
    func_801C4198(pairRecA->m4, pairRecB->m4, -1.0f);
    spawnContactEffectIfFlagged(pairRecA->m4, pairRecB->m4, -1.0f, D_8027E1F4, pairRecB->m30, pairRecB->m4->m1C);
}
