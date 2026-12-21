#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef unsigned char u8x;
extern u32 gMenuResult;
extern u8 D_802C4FB0[];
extern s32 D_80288F80[];
extern u8 D_80289364[];
extern u8 D_80289948[];
extern u8 D_8028994C[];
extern s32 D_802899B0[];
extern u8 D_802897D8[];
extern s32 sEffectTrackCell;
extern s32 gOrbitSpeed;

s32 func_8022C9CC(void);
void func_8022A570(s32, s16);
void func_80221204(s32);
void func_801F5F78(void);
void func_801F13D0(void);
void updateObjectLists(void);
void func_8021C034(void);
void func_801F5094(void);
void func_801DFEC0(u32);
f32 vec2LengthSafe(f32 *);
void loadRingPoint(void *, s32 *, s32, void *);
f32 computeSteerToTarget(void *, void *);
void setStickAxis(void *, f32);

void func_8022A8CC(s32 arg0) {
    f32 pos[2];
    u32 saved;
    u32 i;
    u8 *v1;
    u8 *s2;
    s32 s1;
    s32 s5;
    s32 s6;
    void *p;

    saved = gMenuResult;
    i = 0;
    v1 = D_802C4FB0;
    do {
        i += 1;
        M2C_FIELD(v1, s32 *, 0x134) = 0;
        M2C_FIELD(v1, f32 *, 0x128) = M2C_FIELD(v1, f32 *, 0x38);
        M2C_FIELD(v1, f32 *, 0x12C) = M2C_FIELD(v1, f32 *, 0x2C);
        M2C_FIELD(v1, f32 *, 0x130) = M2C_FIELD(v1, f32 *, 0x3C);
        v1 += 0x330;
    } while (i < 0xD);

    i = 0;
    func_801F5F78();
    v1 = D_802C4FB0;
    do {
        i += 1;
        M2C_FIELD(v1, f32 *, 0xC) = M2C_FIELD(v1, f32 *, 0x15C);
        M2C_FIELD(v1, f32 *, 0x10) = M2C_FIELD(v1, f32 *, 0x160) * 10000.0f;
        v1 += 0x330;
    } while (i < 0xD);

    if (arg0 != 0) {
        sEffectTrackCell = 0;
        i = 0;
        if (gMenuResult != 0) {
            do {
                func_801DFEC0(i);
                i += 1;
            } while (i < gMenuResult);
        }
        func_80221204(gOrbitSpeed);
        func_8022A570(func_8022C9CC(), *(s16 *)(D_80289364 + (D_80289364[3] * 2) + 4));
    }
    func_801F13D0();
    updateObjectLists();
    func_8021C034();
    i = 0;
    if (arg0 != 0) {
        func_801F5094();
    }

    s6 = 0;
    s1 = 0;
    s2 = D_802C4FB0;
    s5 = 0;
    do {
        if (D_80288F80[i] != 0) {
            p = *(void **)(s2 + 0x50);
            pos[0] = M2C_FIELD(p, f32 *, 0x24) - *(f32 *)(D_80289948 + s1);
            p = *(void **)(s2 + 0x50);
            pos[1] = M2C_FIELD(p, f32 *, 0x2C) - *(f32 *)(D_8028994C + s1);
            if (vec2LengthSafe(pos) <= 400.0f) {
                loadRingPoint(D_80289948 + s1, &D_802899B0[i], D_802899B0[i], D_802897D8 + s6);
            }
            setStickAxis(D_802C4FB0 + 0x2C + s5, computeSteerToTarget(s2, D_80289948 + s1));
        }
        s6 += 0x1C;
        s1 += 8;
        s2 += 0x330;
        s5 += 0x330;
        i += 1;
    } while (i < 0xD);
    gMenuResult = saved;
}
