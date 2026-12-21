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

s32 startSoundEffect(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK stopSoundEffect(s32);                         /* extern */
u32 func_801C4E24(M2C_UNK);                         /* extern */
M2C_UNK func_8020C7D4(s32, M2C_UNK, u16);           /* extern */
extern s32 D_80277418;
extern s32 gPlaybackSoundActive;
extern s32 gPlaybackSoundId;
extern s32 D_80277424;
extern f32 D_80277428;
extern s32 gSineIndex;
extern s32 D_802B61EC;

void func_801C46A0(void *arg0, M2C_UNK arg1, f32 arg2, s32 arg3) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    u32 temp_v1;
    void *temp_a0;

    if (!(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x30), s32 *, 0x58) & 0x200) && ((temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x34), (temp_a0 == NULL)) || (M2C_FIELD(temp_a0, s32 *, 0) & 2)) && (D_80277418 != 0)) {
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, s32 *, 0) & 1)) {
            func_8020C7D4((s32) (((arg2 * (f32) D_802B61EC) / 10.0f) * 250.0f), 0xA, M2C_FIELD(temp_a0, u16 *, 4));
        }
        temp_v1 = func_801C4E24(arg1);
        if (arg3 != 0) {
            if (temp_v1 != 0xC) {
                if (temp_v1 < 0xDU) {
                    if (temp_v1 != 0xA) {
                        if (temp_v1 < 0xBU) {
                            var_s1 = 5;
                            if (temp_v1 != 4) {
                                var_s1 = 0;
                            }
                        } else {
                            var_s1 = 1;
                        }
                    } else {
                        var_s1 = 3;
                    }
                } else if (temp_v1 != 0xE) {
                    var_s1 = 4;
                    if (temp_v1 >= 0xEU) {
                        var_s1 = 0;
                    }
                } else {
                    var_s1 = 2;
                }
            } else {
                var_s1 = 5;
            }
            if (var_s1 != 0) {
                if (gPlaybackSoundActive != 0) {
                    if (gPlaybackSoundId != var_s1) {
                        stopSoundEffect(gPlaybackSoundId);
                        temp_fv1 = (arg2 * 255.0f) + 0.0f;
                        gPlaybackSoundId = var_s1;
                        var_a1 = (u32) temp_fv1;
                        startSoundEffect(gPlaybackSoundId, var_a1, 0, 4, 0x77);
                    }
                    D_80277428 = arg2;
                    D_80277424 = gSineIndex;
                    return;
                }
                temp_fv1_2 = (arg2 * 255.0f) + 0.0f;
                gPlaybackSoundId = var_s1;
                var_a1_2 = (u32)temp_fv1_2;
                D_80277428 = arg2;
                D_80277424 = gSineIndex;
                gPlaybackSoundActive = startSoundEffect(gPlaybackSoundId, var_a1_2, 0, 4, 0x77);
            }
        } else {
            if (temp_v1 < 0xDU) {
                if (temp_v1 < 0xBU) {
                    if (temp_v1 != 4) {
                        if (temp_v1 >= 5U) {
                            var_s1_2 = 8;
                            if (temp_v1 != 0xA) {
                                var_s1_2 = 0;
                            }
                        } else {
                            var_s1_2 = 6;
                            if (temp_v1 != 0) {
                                var_s1_2 = 0;
                            }
                        }
                    } else {
                        goto block_50;
                    }
                } else {
                    var_s1_2 = 6;
                }
            } else if (temp_v1 != 0xE) {
                var_s1_2 = 0xA;
                if (temp_v1 >= 0xEU) {
                    var_s1_2 = 0;
                }
            } else {
block_50:
                var_s1_2 = 0xC;
            }
            if (var_s1_2 != 0) {
                if (gPlaybackSoundActive != 0) {
                    stopSoundEffect(gPlaybackSoundId);
                    gPlaybackSoundActive = 0;
                }
                temp_fv1_3 = (arg2 * 255.0f) + 0.0f;
                if (temp_fv1_3 >= 2.1474836e9f) {
                    var_s0 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_s0 = (s32) temp_fv1_3;
                }
                stopSoundEffect(var_s1_2);
                startSoundEffect(var_s1_2, var_s0, 0xC8, 4, 0x77);
            }
        }
    }
}
