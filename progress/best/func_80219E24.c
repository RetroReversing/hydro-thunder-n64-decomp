void func_80208C38(void *, s32, s32);
void *scaleVec2(void *, void *, f32);
void *vec2Scale(void *, f32);
void *copyVec3(f32 *, f32 *);
void *initIdentityTransform(void *);
f32 safeSqrt(f32);
f32 vec2LengthSafe(f32 *);
void vec2Normalize(void *);
f32 func_8021476C(f32 *);
void func_8021ED90(void *);
extern s32 D_80000001;
extern s32 D_80000002;
extern s32 gViewportCount;

#define F(o) (*(f32 *)((u8 *)arg0 + (o)))
#define W(o) (*(s32 *)((u8 *)arg0 + (o)))
#define B(o) (*(u8 *)((u8 *)arg0 + (o)))
#define H(o) (*(vu16 *)((u8 *)arg0 + (o)))

void func_80219E24(void *arg0, f32 *arg1, f32 arg2, f32 arg3, f32 *arg4, s32 arg5) {
    f32 sp10[2];
    f32 sp18[2];
    f32 sp20[2];
    f32 sp28[2];
    f32 sp30[2];
    f32 sp38[3];
    f32 fs0, fs1, fs2, fs3, fs4, fs5;
    f32 ft0, ft1, ft5, fa0, fa1, fv0, fv1, t;
    s32 v;
    u16 hv;

    fs5 = arg3;
    W(0) = gViewportCount - 2;
    copyVec3((f32 *)((u8 *)arg0 + 0x14C), arg1);
    copyVec3((f32 *)((u8 *)arg0 + 0x158), arg4);
    fs1 = arg4[0];
    fs3 = arg4[2];
    F(0x164) = arg2;
    F(0x168) = fs5;
    W(0x16C) = arg5;
    F(0x13C) = 1.0f / fs5;
    sp10[0] = fs1;
    sp10[1] = fs3;
    vec2Normalize(sp10);
    sp18[1] = sp10[0];
    sp18[0] = -sp10[1];
    initIdentityTransform((u8 *)arg0 + 4);
    ft5 = arg4[1];
    fs2 = arg1[0];
    F(4) = sp18[0];
    fs4 = arg1[2];
    F(0x34) = sp18[0];
    fv0 = -sp18[1];
    F(0x1C) = fv0;
    F(0x3C) = fv0;
    F(0xC) = sp18[1];
    F(0x4C) = sp18[1];
    fa0 = (F(0xC) * fs2) - (F(4) * fs4);
    fa1 = arg1[1];
    F(0x54) = sp18[0];
    F(0x2C) = fa1;
    F(0x28) = fs2;
    F(0x30) = fs4;
    W(0x6C) = 0;
    F(0x24) = sp18[0];
    F(0x5C) = -fa1;
    F(0x11C) = (F(0x38) * fs1) + (F(0x44) * ft5) + (F(0x50) * fs3);
    F(0x58) = (F(0x1C) * fs4) - (F(4) * fs2);
    F(0x60) = fa0;
    F(0x120) = (F(0x3C) * fs1) + (F(0x48) * ft5) + (F(0x54) * fs3);
    vec2Normalize((u8 *)arg0 + 0x11C);
    vec2Scale((u8 *)arg0 + 0x11C, 40.0f);
    fa0 = F(0x11C);
    t = safeSqrt((fa0 * fa0) + (fs5 * 64.0f));
    fs3 = (t + F(0x11C)) * 0.03125f;
    fs0 = -F(0x120) * fs3;
    F(0x124) = fs3;
    func_80208C38((u8 *)arg0 + 0x70, (s32)arg0, 2);
    fs0 = fs0 * fs3;
    fs0 = fs0 * 0.5f;
    scaleVec2(sp20, sp10, fs0);
    F(0x8C) = fs2 + sp20[0];
    F(0x90) = fs4 + sp20[1];
    scaleVec2(sp30, sp18, arg2 * 0.5f);
    fv1 = sp30[0] + fs2;
    ft0 = sp30[1] + fs4;
    sp30[0] = fv1;
    sp30[1] = ft0;
    sp28[0] = fv1 - F(0x8C);
    sp28[1] = ft0 - F(0x90);
    F(0x94) = vec2LengthSafe(sp28);
    func_8021ED90((u8 *)arg0 + 0x70);
    ft0 = arg2 * 0.016666668f;
    F(0x130) = -15.0f / F(0x120);
    if (!(ft0 >= 2.1474836e9f)) {
        v = (s32)ft0 + 1;
    } else {
        v = (s32)&D_80000001 | (s32)(ft0 - 2.1474836e9f);
    }
    B(0x129) = v;
    if ((u32)(v & 0xFF) < 2U) {
        B(0x129) = 2;
    }
    if (B(0x129) >= 0x15U) {
        B(0x129) = 0x14;
    }
    fv1 = fs3 / F(0x130);
    F(0x12C) = arg2 / (f32)B(0x129);
    if (!(fv1 >= 2.1474836e9f)) {
        hv = (s32)fv1 + 2;
    } else {
        hv = (s32)(fv1 - 2.1474836e9f) | (s32)&D_80000002;
    }
    H(0x12A) = hv;
    ft1 = (f32)(H(0x12A) + 1);
    fv1 = F(0x130) * ft1;
    W(0x134) = 0;
    W(0x138) = 0;
    fs3 = ft1 * 15.0f;
    fs4 = -((F(0x11C) * fv1) - (fv1 * 16.0f * fv1));
    if (arg5 & 4) {
        fs2 = arg2 + 30.0f;
    } else {
        fs2 = arg2;
    }
    fs0 = fs2 * 0.5f;
    F(0xA8) = 0.0f;
    F(0xAC) = fs4 * -0.5f;
    F(0xB0) = fs3 * -0.5f;
    sp38[0] = F(0xA8) - fs0;
    sp38[1] = F(0xAC);
    sp38[2] = F(0xB0);
    fv1 = -fs3;
    F(0xB4) = func_8021476C(sp38);
    fv0 = -fs4;
    fs1 = fs2 * -0.5f;
    W(0xB8) = 8;
    W(0xC0) = 0;
    W(0xCC) = 0;
    W(0xD0) = 0;
    F(0xD4) = fs0;
    W(0xD8) = 0;
    W(0xDC) = 0;
    F(0xE0) = fs0;
    W(0xE4) = 0;
    W(0x100) = 0;
    F(0x104) = fs0;
    W(0x10C) = 0;
    F(0x110) = fs0;
    F(0xC4) = fv1;
    F(0xE8) = fv1;
    F(0xF0) = fv0;
    F(0xF4) = fv1;
    F(0xFC) = fv0;
    F(0x108) = fv0;
    F(0x114) = fv0;
    F(0x118) = fv1;
    F(0xBC) = fs1;
    F(0xC8) = fs1;
    F(0xEC) = fs1;
    F(0xF8) = fs1;
}
