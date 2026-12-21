/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 startSoundEffect();
s32 func_801BF4D4();
s32 func_801BF654();
s32 isSoundTagActive();
s32 setEffectActive();
f32 getBoundaryPushDirection();
f32 func_80229088();
s32 func_8022A8CC();
s32 func_8022C9CC();
s32 func_8022D190();
s32 func_8022EFAC();
extern s32 D_80263E90;
extern f64 D_802724B8;
extern f64 D_802724C0;
extern f64 D_802724C8;
extern f64 D_802724D0;
extern u32 gHudEvent;
extern s32 D_80288F74;
extern s32 D_80288F78;
extern f32 D_80288FB4;
extern s32 D_80288FB8;
extern s32 D_80288FBC;
extern s32 D_80288FD8;
extern s32 D_80288FDC;
extern s32 D_80288FE0;
extern s32 D_80288FE4;
extern void *D_80288FE8;
extern char D_80288FF0[];
extern void *D_80289364;
extern char D_80289368[];
extern s32 D_802899E4;
extern s32 D_802899E8;
extern s32 sScrollEnabled;

void func_80229634(f32 arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f64 temp_fv1;
    f64 temp_fv1_2;
    u16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_v0;
    s16 temp_v0_5;
    s16 var_a0;
    s16 var_a0_2;
    s32 temp_v0_4;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_s0;
    u16 temp_s0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_v1;
    u16 var_v1_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_7;

    switch (gHudEvent) {
    case 6:
        func_8022EFAC();
        break;
    case 4:
        func_8022D190();
        break;
    case 0:
    case 1:
        D_80288FB4 = arg0;
        if ((D_80288F74 != 0) && (sScrollEnabled != 0)) {
            temp_ft0 = getBoundaryPushDirection();
            var_a1 = 0;
            temp_s0 = M2C_FIELD(D_80288FE8, u16 *, 0xA);
            var_v1 = M2C_FIELD(D_80288FE8, u16 *, 0xC);
loop_7:
            temp_fv1 = (f64) temp_ft0;
            if (temp_fv1 <= D_802724B8) {
                var_v0 = D_80263E90 - 1;
                if (D_80263E90 <= 0) {
                    temp_v0 = var_v1 - 1;
                    var_a0 = temp_v0;
                    if (temp_v0 & 0x8000) {
                        var_a0 = 0xC;
                    }
                    M2C_FIELD(D_80288FE8, s8 *, 1) = 0;
                    temp_v0_2 = (var_a0 * 0x44) + D_80288FF0;
                    D_80288FE8 = temp_v0_2;
                    M2C_FIELD(temp_v0_2, s8 *, 1) = 1;
                    var_v1 = (u16) var_a0;
                    if (M2C_FIELD(D_80288FE8, u8 *, 0) & 1) {
                        goto block_17;
                    }
                    goto loop_7;
                }
                goto block_18;
            }
            if (D_802724C0 <= temp_fv1) {
                var_v0 = D_80263E90 - 1;
                if (D_80263E90 <= 0) {
                    temp_a0 = var_v1 + 1;
                    M2C_FIELD(D_80288FE8, s8 *, 1) = 0;
                    temp_a0_2 = temp_a0 & -(temp_a0 < 0xD);
                    temp_v0_3 = (temp_a0_2 * 0x44) + D_80288FF0;
                    D_80288FE8 = temp_v0_3;
                    M2C_FIELD(temp_v0_3, s8 *, 1) = 1;
                    if (!(M2C_FIELD(D_80288FE8, u8 *, 0) & 1)) {
                        var_v1 = (u16) temp_a0_2;
                        goto loop_7;
                    }
block_17:
                    D_80263E90 = 3;
                    var_a1 = 1;
                } else {
block_18:
                    D_80263E90 = var_v0;
                }
            } else {
                D_80263E90 = 0;
            }
            if (var_a1 != 0) {
                D_802899E8 = 1;
                D_80288FDC = 0;
                D_80288FD8 = 0;
                D_802899E4 = 0;
                startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
            }
            temp_v1 = M2C_FIELD(D_80288FE8, u16 *, 0xA);
            temp_v0_4 = temp_s0 & 0xFFFF;
            if (temp_v0_4 != temp_v1) {
                if (temp_v1 == 2) {
                    if (isSoundTagActive(0x1C4) == 0) {
                        startSoundEffect(0x1C4, 0xC8, 0x32, 0xE, 0x68);
                    } else {
                        func_801BF654(0x1C4, 0xC8, 0x3E19999A);
                    }
                    if ((isSoundTagActive(0x1C2) == 0) && (isSoundTagActive(0x172) == 0)) {
                        startSoundEffect(0x1C2, 0x96, 0, 0xE, 0x68);
                    }
                } else if (temp_v0_4 == 2) {
                    func_801BF4D4(0x1C4, 0x3ECCCCCD);
                }
            }
        }
        break;
    case 2:
    case 3:
        D_80288FB4 = arg0;
        if ((D_80288F74 != 0) && (sScrollEnabled != 0)) {
            setEffectActive(func_8022C9CC(), 1);
            temp_ft0_2 = func_80229088();
            var_a1_2 = 0;
            temp_s0_2 = M2C_FIELD(D_80289364, u16 *, 8);
            var_v1_2 = M2C_FIELD(D_80289364, u16 *, 0xA);
loop_35:
            temp_fv1_2 = (f64) temp_ft0_2;
            if (temp_fv1_2 <= D_802724C8) {
                var_v0_2 = D_80263E90 - 1;
                if (D_80263E90 <= 0) {
                    temp_v0_5 = var_v1_2 - 1;
                    var_a0_2 = temp_v0_5;
                    if (temp_v0_5 & 0x8000) {
                        var_a0_2 = 0xC;
                    }
                    M2C_FIELD(D_80289364, s8 *, 1) = 0;
                    temp_v0_6 = (var_a0_2 * 0x48) + D_80289368;
                    D_80289364 = temp_v0_6;
                    M2C_FIELD(temp_v0_6, s8 *, 1) = 1;
                    var_v1_2 = (u16) var_a0_2;
                    if (M2C_FIELD(D_80289364, u8 *, 0) & 1) {
                        goto block_45;
                    }
                    goto loop_35;
                }
                goto block_46;
            }
            if (D_802724D0 <= temp_fv1_2) {
                var_v0_2 = D_80263E90 - 1;
                if (D_80263E90 <= 0) {
                    temp_a0_3 = var_v1_2 + 1;
                    M2C_FIELD(D_80289364, s8 *, 1) = 0;
                    temp_a0_4 = temp_a0_3 & -(temp_a0_3 < 0xD);
                    temp_v0_7 = (temp_a0_4 * 0x48) + D_80289368;
                    D_80289364 = temp_v0_7;
                    M2C_FIELD(temp_v0_7, s8 *, 1) = 1;
                    if (!(M2C_FIELD(D_80289364, u8 *, 0) & 1)) {
                        var_v1_2 = (u16) temp_a0_4;
                        goto loop_35;
                    }
block_45:
                    D_80263E90 = 3;
                    var_a1_2 = 1;
                } else {
block_46:
                    D_80263E90 = var_v0_2;
                }
            } else {
                D_80263E90 = 0;
            }
            if (var_a1_2 != 0) {
                D_802899E8 = 1;
                D_80288FE4 = 0;
                D_80288FE0 = 0;
                D_802899E4 = 0;
                startSoundEffect(0x167, 0x96, 0xC8, 0xF, 0x67);
            }
            setEffectActive(func_8022C9CC(), 0);
            temp_v1_2 = M2C_FIELD(D_80289364, u16 *, 8);
            temp_v0_8 = temp_s0_2 & 0xFFFF;
            if (temp_v0_8 != temp_v1_2) {
                if (temp_v1_2 == 2) {
                    if (isSoundTagActive(0x1C3) == 0) {
                        startSoundEffect(0x1C3, 0xC8, 0x32, 0xE, 0x68);
                    } else {
                        func_801BF654(0x1C3, 0xC8, 0x3E19999A);
                    }
                    if ((isSoundTagActive(0x1C1) == 0) && (isSoundTagActive(0x172) == 0)) {
                        startSoundEffect(0x1C1, 0x96, 0, 0xE, 0x68);
                    }
                } else if (temp_v0_8 == 2) {
                    func_801BF4D4(0x1C3, 0x3ECCCCCD);
                }
            }
        }
        if (D_80288F78 != 0) {
            func_8022A8CC(1);
        }
        break;
    }
    temp_v0_9 = D_802899E4 + 1;
    D_802899E4 = temp_v0_9;
    if ((temp_v0_9 & 3) == 3) {
        D_802899E8 = D_802899E8 == 0;
    }
    temp_v1_3 = D_80288FB8 + 1;
    if (D_80288FB8 != 0) {
        D_80288FB8 = temp_v1_3;
        if ((temp_v1_3 == 9) && (D_80288FBC != 0)) {
            startSoundEffect(D_80288FBC, 0xB9, 0, 0xE, 0x68);
            D_80288FB8 = 0;
            D_80288FBC = 0;
        }
    }
}
