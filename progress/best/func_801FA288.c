#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))
void func_801C4198(s32, s32, f32);
s32 func_801DDACC(s32, void *, f32, s32, s32, s32);
void func_801F9F60(void *, f32);
void updatePairRecordPose(void *, void *, s32);
void updatePairPhysics(void *, void *, s32, f32);
void func_801FDB2C(void *, s32);
extern void *pairRecA;
extern void *pairRecB;
extern s32 D_8027E1F4;
extern f32 D_8027E200;

void func_801FA288(s32 arg0, void *arg1, s32 arg2) {
    void *var_a1;
    s32 var_a2;
    s32 var_a0;
    void *var_a1_2;
    f32 var_a2_2;

    var_a1 = arg1;
    var_a2 = arg2;
    if (!(F(F(pairRecA, void *, 0x10), s32, 0x80) & 0x1000) || (var_a1 = pairRecB, var_a2 = 0, ((F(F(var_a1, void *, 4), s32, 0x18) & 4) != 0))) {
        F(pairRecA, s32, 0x3C) = 1;
        F(pairRecB, s32, 0x3C) = 1;
        updatePairRecordPose(pairRecA, var_a1, var_a2);
        func_801F9F60(pairRecA, 1.0f);
        func_801C4198(F(pairRecA, s32, 4), F(pairRecB, s32, 4), 1.0f);
        var_a0 = F(pairRecA, s32, 4);
        var_a1_2 = F(pairRecB, void *, 4);
        var_a2_2 = D_8027E200;
    } else {
        F(pairRecA, s32, 0x3C) = 3;
        F(var_a1, s32, 0x3C) = 4;
        updatePairPhysics(pairRecA, var_a1, 0, 3.0f);
        func_801FDB2C((u8 *)pairRecA + 0x20, F(pairRecA, s32, 0x18));
        func_801F9F60(pairRecA, 7.0f);
        func_801C4198(F(pairRecA, s32, 4), F(pairRecB, s32, 4), -1.0f);
        var_a0 = F(pairRecA, s32, 4);
        var_a1_2 = F(pairRecB, void *, 4);
        var_a2_2 = -1.0f;
    }
    func_801DDACC(var_a0, var_a1_2, var_a2_2, D_8027E1F4, F(pairRecB, s32, 0x30), F(F(pairRecB, void *, 4), s32, 0x1C));
}
