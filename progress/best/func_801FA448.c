#define FIELD(p, t, off) (*(t *)((s8 *)(p) + (off)))

extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;

s32 func_801FCFA0(void *, void *, s32);
void updatePairRecordPose(void *);
void func_801F9F60(void *, f32);
void func_801C4198(void *, void *, f32);
void updatePairPhysics(void *, void *, s32, f32);
void func_801FDB2C(void *, s32);
f32 func_801DDACC(void *, s32, f32, s32, s32, s32);

void func_801FA448(s32 arg0, void *arg1, s32 arg2) {
    void *var_a1;
    s32 var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    if (!(FIELD(FIELD(pairRecA, void *, 0x10), s32, 0x80) & 0x1000) ||
        (var_a1 = pairRecB, var_a2 = 0, (FIELD(FIELD(var_a1, void *, 4), s32, 0x18) & 4) != 0)) {
        if (func_801FCFA0(pairRecA, var_a1, var_a2) == 0) {
            FIELD(pairRecA, s32, 0x3C) = 1;
            FIELD(pairRecB, s32, 0x3C) = 1;
            updatePairRecordPose(pairRecB);
            func_801F9F60(pairRecA, 1.0f);
        } else {
            FIELD(pairRecA, s32, 0x3C) = 2;
            FIELD(pairRecB, s32, 0x3C) = 1;
        }
        func_801C4198(FIELD(pairRecA, void *, 4), FIELD(pairRecB, void *, 4), 1.0f);
        func_801DDACC(FIELD(pairRecA, void *, 4), (s32)FIELD(pairRecB, void *, 4), D_8027E200, D_8027E1F4,
                      FIELD(pairRecB, s32, 0x30), FIELD(FIELD(pairRecB, void *, 4), s32, 0x1C));
    } else {
        FIELD(pairRecA, s32, 0x3C) = 3;
        FIELD(var_a1, s32, 0x3C) = 4;
        updatePairPhysics(pairRecA, var_a1, 0, 3.0f);
        func_801FDB2C((s8 *)pairRecA + 0x20, FIELD(pairRecA, s32, 0x18));
        func_801F9F60(pairRecA, 7.0f);
        func_801C4198(FIELD(pairRecA, void *, 4), FIELD(pairRecB, void *, 4), -1.0f);
        func_801DDACC(FIELD(pairRecA, void *, 4), (s32)FIELD(pairRecB, void *, 4), -1.0f, D_8027E1F4,
                      FIELD(pairRecB, s32, 0x30), FIELD(FIELD(pairRecB, void *, 4), s32, 0x1C));
    }
}
