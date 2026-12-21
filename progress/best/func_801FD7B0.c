#define FLD(p, off, T) (*(T *)((u8 *)(p) + (off)))

extern void *pairRecB;
extern void *D_8027E1F0;
f32 func_80202E5C();
void vec2Normalize();
void enterHullStateTwo(void *, s32, s32);
void initHullMotion(void *, f32, f32, f32);
void updatePairPhysics(void *, void *, f32, f32);

s32 func_801FD7B0(void) {
    f32 sp10[2];
    f32 sp18;
    f32 sp1C;
    f32 fs0;
    f32 fs1;
    f32 t;
    f32 ft0;
    f32 u;
    void *a1;
    f32 one;
    s32 v0;
    s32 v1;

    if (!(FLD(FLD(pairRecB, 4, void *), 0x18, s32) & 2)) {
        return 0;
    }
    if (FLD(D_8027E1F0, 0x34, f32) < 175.0f) {
        return 0;
    }
    fs0 = func_80202E5C(5, 6) * 4.0f;
    t = func_80202E5C(5, 7);
    one = 1.0f;
    FLD(FLD(D_8027E1F0, 0x14, void *), 0x8C, f32) = (t * 200.0f) + ((one - t) * 100.0f);
    a1 = FLD(FLD(D_8027E1F0, 0x10, void *), 0xA4, void *);
    sp10[0] = FLD(FLD(D_8027E1F0, 0x14, void *), 0x88, f32);
    sp10[1] = FLD(FLD(D_8027E1F0, 0x14, void *), 0x90, f32);
    sp18 = FLD(FLD(D_8027E1F0, 0x1C, void *), 0xC, f32);
    fs1 = FLD(a1, 0x3C, f32) / (2.0f * FLD(FLD(D_8027E1F0, 0x14, void *), 0x8C, f32));
    sp1C = FLD(FLD(D_8027E1F0, 0x1C, void *), 0x14, f32);
    vec2Normalize(sp10, a1);
    vec2Normalize(&sp18);
    ft0 = (sp10[0] * sp18) + (sp10[1] * sp1C);
    if ((ft0 > 0.3f) || (ft0 < -0.3f)) {
        if (0.0f <= ft0) {
            fs0 = -fs0;
        }
        initHullMotion(FLD(D_8027E1F0, 0x10, void *), -0.1f, fs0, fs1);
        updatePairPhysics(D_8027E1F0, pairRecB, 0.0f, one);
    } else {
        t = func_80202E5C(5, 8);
        if (t < 0.75f) {
            initHullMotion(FLD(D_8027E1F0, 0x10, void *), fs0, 0.0f, fs1);
        } else {
            if (t < 0.375f) {
                fs0 = -fs0;
            }
            u = func_80202E5C(5, 9) * 3.0f;
            initHullMotion(FLD(D_8027E1F0, 0x10, void *), u, fs0, fs1);
        }
    }
    updatePairPhysics(D_8027E1F0, pairRecB, 0.0f, one);
    enterHullStateTwo(FLD(D_8027E1F0, 0x10, void *), FLD(pairRecB, 0, s32), 0);
    return 1;
}
