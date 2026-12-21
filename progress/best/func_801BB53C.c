typedef s32 M2C_UNK;
M2C_UNK lerpVec3(f32 *, void *, f32 *, M2C_UNK);
M2C_UNK func_801BBED0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, f32);
M2C_UNK spawnSoundEffect(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32);
M2C_UNK setMatrixFromAngles(void *, s32, s32, M2C_UNK);
M2C_UNK func_802217C0(void *, M2C_UNK);
f32 randomFloat01();
extern M2C_UNK D_80268FA0;
extern f32 D_802756D0;
extern f32 D_802756D4;
extern f32 D_802756D8;
extern f32 D_802756DC;
extern f32 D_802756E0;
extern f32 D_802756E4;
extern s32 activeMeterSlot;
extern s32 gSineIndex;
extern s32 sScrollEnabled;
extern f32 gHullScale;
extern M2C_UNK gSineTable;
extern M2C_UNK D_802C4CD0;

void func_801BB53C(void *arg0) {
    f32 sp28[3];
    s32 var_a2;
    f32 fa;
    f32 fb;
    f32 fd;
    f32 fe;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_s0;
    u8 st;
    void *s1;
    void *a0p;

    s1 = *(void **) ((s8 *) arg0 + 0x10);
    st = *(u8 *) ((s8 *) s1 + 0x10);
    var_s0 = 0;
    if (st == 1) {
        s32 idx = activeMeterSlot * 0x330;
        fa = *(f32 *) ((s8 *) (&D_802C4CD0 + idx) + 0x24) - *(f32 *) ((s8 *) arg0 + 0x24);
        fb = *(f32 *) ((s8 *) (&D_802C4CD0 + idx) + 0x2C) - *(f32 *) ((s8 *) arg0 + 0x2C);
        var_s0 = 0;
        if ((fa * fa) + (fb * fb) <= 4000000.0f) {
            *(u8 *) ((s8 *) s1 + 0x10) = 2;
            *(f32 *) ((s8 *) s1 + 0) = 1.0f;
        }
    } else if (st == 0) {
        var_s0 = 0;
        if (*(u8 *) ((s8 *) s1 + 0x11) != 0) {
            *(u8 *) ((s8 *) s1 + 0x11) = 0;
        }
    } else if (st == 2) {
        if (*(f32 *) ((s8 *) s1 + 0xC) != -4004.0f) {
            f32 t = *(f32 *) ((s8 *) s1 + 0xC) + 151.66667f;
            *(f32 *) ((s8 *) s1 + 0xC) = t;
            if (t >= 546.0f) {
                *(u8 *) ((s8 *) s1 + 0x10) = 3;
                *(u8 *) ((s8 *) s1 + 0x12) = 0x40;
                *(f32 *) ((s8 *) s1 + 0xC) = 546.0f;
                *(f32 *) ((s8 *) s1 + 4) = 0.0f;
                *(f32 *) ((s8 *) s1 + 0x14) = 1.0f;
                fa = *(f32 *) ((s8 *) &gSineTable + ((gSineIndex << 8) & 0x3F00));
                fb = ((fa * fa * fa * 0.3f) + 1.8f) * 0.5f;
                *(f32 *) ((s8 *) s1 + 0) = fb;
                if (fb > 1.0f) {
                    *(f32 *) ((s8 *) s1 + 0) = 1.0f;
                }
                *(f32 *) ((s8 *) s1 + 0x20) = D_802756D8;
                *(f32 *) ((s8 *) s1 + 0x1C) = D_802756D4;
                *(f32 *) ((s8 *) s1 + 0x18) = D_802756D0;
                *(f32 *) ((s8 *) s1 + 0x2C) = D_802756E4;
                *(f32 *) ((s8 *) s1 + 0x28) = D_802756E0;
                *(f32 *) ((s8 *) s1 + 0x24) = D_802756DC;
                spawnSoundEffect((s8 *) arg0 + 0x24, 0xF1, 0x3F800000, 0x457A0000, 0.1f, 7);
            } else {
                lerpVec3(sp28, (s8 *) s1 + 0x18, &D_802756D0, 0x3E19999A);
                *(f32 *) ((s8 *) s1 + 0x20) = sp28[2];
                *(f32 *) ((s8 *) s1 + 0x1C) = sp28[1];
                *(f32 *) ((s8 *) s1 + 0x18) = sp28[0];
                lerpVec3(sp28, (s8 *) s1 + 0x24, &D_802756DC, 0x3E19999A);
                *(f32 *) ((s8 *) s1 + 0x2C) = sp28[2];
                *(f32 *) ((s8 *) s1 + 0x28) = sp28[1];
                *(f32 *) ((s8 *) s1 + 0x24) = sp28[0];
            }
            var_s0 = 1;
        } else {
            s32 idx = activeMeterSlot * 0x330;
            fa = *(f32 *) ((s8 *) (&D_802C4CD0 + idx) + 0x24) - *(f32 *) ((s8 *) arg0 + 0x24);
            fb = *(f32 *) ((s8 *) (&D_802C4CD0 + idx) + 0x2C) - *(f32 *) ((s8 *) arg0 + 0x2C);
            if ((fa * fa) + (fb * fb) <= 5760000.0f) {
                var_s0 = 1;
                *(f32 *) ((s8 *) s1 + 0xC) = *(f32 *) ((s8 *) s1 + 0xC) + 151.66667f;
            } else {
                var_s0 = 0;
            }
        }
    } else if (st == 3) {
        fa = *(f32 *) ((s8 *) &gSineTable + ((gSineIndex << 8) & 0x3F00));
        fb = (fa * fa * fa * 0.3f) + 0.8f;
        *(f32 *) ((s8 *) s1 + 0) = fb;
        if (fb > 1.0f) {
            *(f32 *) ((s8 *) s1 + 0) = 1.0f;
        }
        *(u8 *) ((s8 *) s1 + 0x12) = *(u8 *) ((s8 *) s1 + 0x12) + 1;
        fd = *(f32 *) ((s8 *) s1 + 0x14);
        *(f32 *) ((s8 *) s1 + 8) = (f32) (*(f32 *) ((s8 *) &gSineTable + ((((u32) (((*(u8 *) ((s8 *) s1 + 0x12) & 0xFF) << 8) + 0x4000) >> 2) & 0x3FC0))) * 546.0f);
        if (fd == 0.0f) {
            fe = *(f32 *) ((s8 *) s1 + 4) + gHullScale;
            *(f32 *) ((s8 *) s1 + 4) = fe;
            if (fe < 1.7f) {
                fa = (1.6f - fe) * 0.7f;
                var_fv1 = fa * fa * fa;
                if (var_fv1 < 0.0f) {
                    var_fv1 = 0.0f;
                } else if (var_fv1 > 1.0f) {
                    var_fv1 = 1.0f;
                }
                fb = (var_fv1 * 4550.0f) + -4004.0f;
                *(f32 *) ((s8 *) s1 + 0xC) = fb;
                if (fb <= -4004.0f) {
                    fd = (randomFloat01() * 0.95f) + 0.55f;
                    *(f32 *) ((s8 *) s1 + 4) = 1.7f;
                    *(f32 *) ((s8 *) s1 + 0x14) = fd;
                }
            } else {
                fa = (fe - 1.7f) * 0.5f;
                fb = 546.0f - ((1.0f - (fa * fa)) * 4550.0f);
                *(f32 *) ((s8 *) s1 + 0xC) = fb;
                if (fb >= 546.0f) {
                    fd = (randomFloat01() * 0.475f) + 0.15f;
                    *(f32 *) ((s8 *) s1 + 0xC) = 546.0f;
                    *(f32 *) ((s8 *) s1 + 4) = 0.0f;
                    *(f32 *) ((s8 *) s1 + 0x14) = fd;
                }
            }
        } else {
            fd = fd - gHullScale;
            *(f32 *) ((s8 *) s1 + 0x14) = fd;
            if (fd <= 0.0f) {
                *(f32 *) ((s8 *) s1 + 0x14) = 0.0f;
            }
        }
        var_s0 = 1;
        if (sScrollEnabled != 0) {
            var_fv0 = 9.0f;
            var_fv1 = 1.08f;
            var_a2 = 2;
        } else {
            var_fv0 = 11.0f;
            var_fv1 = 1.15f;
            var_a2 = 1;
        }
        func_801BBED0(&D_80268FA0, 0x43FA0000, var_a2, 0xC5011000, *(s32 *) ((s8 *) arg0 + 0x7C), var_fv0, var_fv1);
    }
    if (var_s0 != 0) {
        if (*(f32 *) ((s8 *) s1 + 0xC) > -3003.0f) {
            a0p = (s8 *) arg0 + 0x24;
            if (*(s8 *) ((s8 *) s1 + 0x11) == 0) {
                *(s8 *) ((s8 *) s1 + 0x11) = 1;
            }
        } else {
            if (*(s8 *) ((s8 *) s1 + 0x11) != 0) {
                *(s8 *) ((s8 *) s1 + 0x11) = 0;
            }
            a0p = (s8 *) arg0 + 0x24;
        }
        setMatrixFromAngles(a0p, (s32) *(f32 *) ((s8 *) s1 + 8), (s32) *(f32 *) ((s8 *) s1 + 0xC), 0);
        func_802217C0(arg0, 0);
    }
}
