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

void func_801ADF00(void *);
s32 findEffectRecordAhead(u8 *, u8 **, f32);
s32 func_801AE6E8(void *, f32);
void func_801AF260(void *, s32, s32, s32);
void updateVehicleTilt(void *, s32, s32, s32, s32);
s32 effectTimerRunning(void *);
M2C_UNK initTypedObject(u8 *);
M2C_UNK func_801ADF40(u8 *);
s32 func_801AE588(u8 *, u8 **);
M2C_UNK updateVehicleTiltDefault(u8 *, u8 *, u8 *, f32 *, f32 *);
M2C_UNK updateTiltFromSource(u8 *, u8 *, u8 *, f32 *, f32 *);
M2C_UNK updateVehicleTiltAlt(u8 *, u8 *, u8 *, f32 *, f32 *);
M2C_UNK updateTiltFromSourceB(u8 *, u8 *, u8 *, f32 *, f32 *);
M2C_UNK updateVehicleTiltAlt2(u8 *, u8 *, u8 *, f32 *, f32 *);
s32 findBoundsNodeAt(s32 *, f32 *, s32);
M2C_UNK updateTrackSample(s32, f32 *, void *);
extern s32 D_802A86A8;
extern M2C_UNK D_802C4D78;
extern s32 gCourseIndex;

void func_801AE71C(void *arg0) {
    f32 sp18[2];
    s32 sp20;
    u8 *sp24;
    f32 sp28;
    f32 sp2C;
    f32 var_a1;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    u16 temp_v0;
    u32 var_s1;
    u8 *temp_s2;
    u8 *var_s0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;

    temp_s2 = M2C_FIELD(arg0, u8 **, 0x10);
    sp18[0] = M2C_FIELD(arg0, f32 *, 0x84);
    sp18[1] = M2C_FIELD(arg0, f32 *, 0x88);
    if (findBoundsNodeAt(&sp20, sp18, M2C_FIELD(temp_s2, s32 *, 0xA8)) != 0) {
        updateTrackSample(sp20, sp18, temp_s2 + 0xA0);
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xA);
    sp28 = 0.0f;
    sp2C = 0.0f;
    switch (temp_v0) {
    case 1:
        temp_v1 = M2C_FIELD(temp_s2, s32 *, 0xC);
        if (temp_v1 != 1) {
            if (temp_v1 == 0) {
                temp_v1_2 = M2C_FIELD(temp_s2, s32 *, 0xF8);
                sp28 = 0.0f;
                sp2C = 0.0f;
                if (temp_v1_2 & 0x100) {
                    M2C_FIELD(temp_s2, s32 *, 0xF8) = (s32) (temp_v1_2 & ~0x100);
                }
                var_fv0 = 1750.0f;
                if (gCourseIndex != 4) {
                    var_fv0 = 750.0f;
                }
                if (findEffectRecordAhead(temp_s2, &sp24, var_fv0) != 0) {
                    M2C_FIELD(temp_s2, s32 *, 0xC) = 1;
                    M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
                    initTypedObject(temp_s2);
                }
            } else {
block_32:
                if (M2C_FIELD(temp_s2, s32 *, 0xC) == 2) {
                    sp28 = 0.0f;
                    sp2C = 0.0f;
                }
            }
        } else {
            if (func_801AE588(temp_s2, &sp24) != 0) {
                M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
                updateVehicleTilt(M2C_FIELD(temp_s2, u8 **, 0x9C), (s32) (temp_s2 + 0xA0), (s32) (temp_s2 + 0x20), (s32) &sp28, (s32) &sp2C);
            } else {
                func_801AF260(temp_s2 + 0xA0, (s32) (temp_s2 + 0x20), (s32) &sp28, (s32) &sp2C);
            }
            var_a1 = 6666.6f;
block_45:
            if (func_801AE6E8(temp_s2, var_a1) != 0) {
                M2C_FIELD(temp_s2, s32 *, 0xC) = 2;
                func_801ADF00(temp_s2);
            }
        }
        break;
    case 2:
        if (M2C_FIELD(temp_s2, s32 *, 0xC) != 1) {
block_17:
            if (M2C_FIELD(temp_s2, s32 *, 0xC) == 0) {
block_36:
                temp_a0 = M2C_FIELD(temp_s2, s32 *, 0xF8);
                sp28 = 0.0f;
                sp2C = 0.0f;
                if ((temp_a0 & 0x100) && ((*(&D_802C4D78 + (D_802A86A8 * 0x330)) - M2C_FIELD(temp_s2, f32 *, 0xB4)) > 4000.0f)) {
                    M2C_FIELD(temp_s2, s32 *, 0xF8) = (s32) (temp_a0 & ~0x100);
                }
                if (findEffectRecordAhead(temp_s2, &sp24, 1000.0f) != 0) {
                    M2C_FIELD(temp_s2, s32 *, 0xC) = 1;
                    M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
                    initTypedObject(temp_s2);
                }
            } else {
                goto block_32;
            }
        } else {
            if (func_801AE588(temp_s2, &sp24) != 0) {
                M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
                updateVehicleTiltDefault(M2C_FIELD(temp_s2, u8 **, 0x9C), temp_s2 + 0xA0, temp_s2 + 0x20, &sp28, &sp2C);
            } else {
block_43:
                func_801AF260(temp_s2 + 0xA0, (s32) (temp_s2 + 0x20), (s32) &sp28, (s32) &sp2C);
            }
block_44:
            var_a1 = 2000.0f;
            goto block_45;
        }
        break;
    case 3:
        if (M2C_FIELD(temp_s2, s32 *, 0xC) == 1) {
            if (func_801AE588(temp_s2, &sp24) != 0) {
                M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
                updateTiltFromSource(M2C_FIELD(temp_s2, u8 **, 0x9C), temp_s2 + 0xA0, temp_s2 + 0x20, &sp28, &sp2C);
            } else {
                goto block_43;
            }
            goto block_44;
        }
        goto block_17;
    case 4:
        if (M2C_FIELD(temp_s2, s32 *, 0xC) == 1) {
            if (func_801AE588(temp_s2, &sp24) != 0) {
                M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
                updateVehicleTiltAlt(M2C_FIELD(temp_s2, u8 **, 0x9C), temp_s2 + 0xA0, temp_s2 + 0x20, &sp28, &sp2C);
            } else {
                goto block_43;
            }
            goto block_44;
        }
        goto block_17;
    case 5:
        if (M2C_FIELD(temp_s2, s32 *, 0xC) == 1) {
            if (func_801AE588(temp_s2, &sp24) != 0) {
                M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
                updateTiltFromSourceB(M2C_FIELD(temp_s2, u8 **, 0x9C), temp_s2 + 0xA0, temp_s2 + 0x20, &sp28, &sp2C);
            } else {
                goto block_43;
            }
            goto block_44;
        }
        goto block_17;
    case 6:
        temp_v1_3 = M2C_FIELD(temp_s2, s32 *, 0xC);
        if (temp_v1_3 != 1) {
            if (temp_v1_3 != 0) {
                goto block_32;
            }
            goto block_36;
        }
        if (func_801AE588(temp_s2, &sp24) != 0) {
            M2C_FIELD(temp_s2, u8 **, 0x9C) = sp24;
            updateVehicleTiltAlt2(M2C_FIELD(temp_s2, u8 **, 0x9C), temp_s2 + 0xA0, temp_s2 + 0x20, &sp28, &sp2C);
        } else {
            goto block_43;
        }
        goto block_44;
    }
    temp_a0_2 = M2C_FIELD(temp_s2, M2C_UNK **, 0x400);
    M2C_FIELD(temp_s2, f32 *, 0xE4) = sp28;
    M2C_FIELD(temp_s2, f32 *, 0xE8) = sp28;
    M2C_FIELD(temp_s2, f32 *, 0xEC) = sp2C;
    if (temp_a0_2 != NULL) {
        effectTimerRunning(temp_a0_2);
    }
    if (M2C_FIELD(temp_s2, s32 *, 0x404) != 0) {
        temp_a0_3 = M2C_FIELD(temp_s2, M2C_UNK **, 0x408);
        if (temp_a0_3 != NULL) {
            effectTimerRunning(temp_a0_3);
        }
    }
    var_s1 = 0;
    if (M2C_FIELD(temp_s2, u32 *, 0x40C) != 0) {
        var_s0 = temp_s2;
        do {
            if (M2C_FIELD(var_s0, s32 *, var_s1 * 4 + 0x410) != 0) {
                temp_a0_4 = M2C_FIELD(var_s0, M2C_UNK **, var_s1 * 4 + 0x424);
                if (temp_a0_4 != NULL) {
                    effectTimerRunning(temp_a0_4);
                }
            }
            var_s1 += 1;
        } while (var_s1 < (u32) M2C_FIELD(temp_s2, u32 *, 0x40C));
    }
    func_801ADF40(temp_s2);
}
