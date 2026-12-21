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

void advanceFourStepCounters(void *); /* matched callee */
s32 stopSoundSlotsByTag(s32); /* matched callee */
void func_801C52A0(s32); /* matched callee */
s32 startSoundEffect(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 isSoundTagActive(M2C_UNK);                         /* extern */
s32 func_801C02DC(M2C_UNK);                         /* extern */
M2C_UNK playVehicleCue(s32 *, M2C_UNK);              /* extern */
s32 spawnSoundEffect(s32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_802562D0;
extern s32 activeMeterSlot;
extern M2C_UNK gEffectRecords;

typedef struct {
    void *m0;
    s32 m4;
    char pad8[0x4];
    s32 mC;
    char pad10[0x8C];
    s32 m9C;
    char padA0[0x14];
    f32 mB4;
    char padB8[0x384];
    void *m43C;
} Rec_func_801AC154_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    char pad10[0x14];
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
} Rec_func_801AC154_temp_s0;
typedef struct {
    char pad0[0x14];
    f32 m14;
} Rec_func_801AC154_temp_v0_5;

void func_801AC154(void *arg0) {
    f32 temp_fv1;
    s32 *temp_a0;
    s32 *temp_v0;
    s32 temp_s2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    void *temp_s0;
    void *temp_v0_5;

    temp_s2 = (((Rec_func_801AC154_arg0 *) arg0)->mC);
    temp_s0 = (((Rec_func_801AC154_arg0 *) arg0)->m43C);
    if (temp_s2 == 1) {
        temp_v0 = (((Rec_func_801AC154_arg0 *) arg0)->m0);
        *temp_v0 |= 0x4000;
        advanceFourStepCounters(temp_s0 + 0x10);
        if (((((Rec_func_801AC154_temp_s0 *) temp_s0)->m0) == 0) && ((((Rec_func_801AC154_temp_s0 *) temp_s0)->m4) == 0)) {
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m8) = spawnSoundEffect((((Rec_func_801AC154_arg0 *) arg0)->m0) + 0x24, 0x32, 0x3F800000, 0x447A0000, 0, 0);
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m0) = temp_s2;
        }
        if ((((Rec_func_801AC154_arg0 *) arg0)->m4) & 2) {
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m4) = 0x5A;
            if ((((Rec_func_801AC154_temp_s0 *) temp_s0)->m0) != 0) {
                func_801C52A0((((Rec_func_801AC154_temp_s0 *) temp_s0)->m8));
                (((Rec_func_801AC154_temp_s0 *) temp_s0)->m0) = 0;
            }
            stopSoundSlotsByTag(9);
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) = 0x4B;
            if (isSoundTagActive(0x1A1) == 0) {
                playVehicleCue((((Rec_func_801AC154_arg0 *) arg0)->m0), 3);
            }
            (((Rec_func_801AC154_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AC154_arg0 *) arg0)->m4) & ~2);
        }
        if ((((Rec_func_801AC154_arg0 *) arg0)->m4) & 1) {
            stopSoundSlotsByTag(9);
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) = 0x4B;
            if (isSoundTagActive(0x1A0) == 0) {
                playVehicleCue((((Rec_func_801AC154_arg0 *) arg0)->m0), 2);
            }
            (((Rec_func_801AC154_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AC154_arg0 *) arg0)->m4) & ~1);
        }
        if ((((Rec_func_801AC154_temp_s0 *) temp_s0)->m2C) != 0) {
            temp_v0_2 = (((Rec_func_801AC154_temp_s0 *) temp_s0)->m34);
            var_v0 = temp_v0_2 - 1;
            if (temp_v0_2 == 0) {
                if ((((Rec_func_801AC154_temp_s0 *) temp_s0)->m30) == 0) {
                    (((Rec_func_801AC154_temp_s0 *) temp_s0)->mC) = spawnSoundEffect((((Rec_func_801AC154_arg0 *) arg0)->m0) + 0x24, 0x1B1, 0x3F800000, 0x44BB8000, 0, 0);
                    (((Rec_func_801AC154_temp_s0 *) temp_s0)->m30) = 1;
                    var_v0_2 = 0x23;
                } else {
                    func_801C52A0((((Rec_func_801AC154_temp_s0 *) temp_s0)->mC));
                    (((Rec_func_801AC154_temp_s0 *) temp_s0)->m30) = 0;
                    temp_v0_3 = (((Rec_func_801AC154_temp_s0 *) temp_s0)->m38) + 1;
                    (((Rec_func_801AC154_temp_s0 *) temp_s0)->m38) = temp_v0_3;
                    var_v0_2 = 0x2D;
                    if (!(temp_v0_3 & 3)) {
                        var_v0_2 = 0x3C;
                    }
                }
                (((Rec_func_801AC154_temp_s0 *) temp_s0)->m34) = var_v0_2;
                temp_v0_4 = (((Rec_func_801AC154_temp_s0 *) temp_s0)->m34);
                var_v0 = temp_v0_4 - 1;
                if (temp_v0_4 != 0) {
                    goto block_21;
                }
            } else {
block_21:
                (((Rec_func_801AC154_temp_s0 *) temp_s0)->m34) = var_v0;
            }
        } else {
            temp_v0_5 = (activeMeterSlot * 0x330) + &gEffectRecords;
            if (temp_v0_5 == (((Rec_func_801AC154_arg0 *) arg0)->m9C)) {
                temp_fv1 = (((Rec_func_801AC154_temp_v0_5 *) temp_v0_5)->m14) - (((Rec_func_801AC154_arg0 *) arg0)->mB4);
                var_v0_3 = 1;
                if (!(temp_fv1 > 0.0f)) {
                    var_v0_3 = 0;
                }
                var_v1 = 1;
                if (!(temp_fv1 < 200.0f)) {
                    var_v1 = 0;
                }
                if ((var_v0_3 & var_v1) && ((((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) == 0)) {
                    if (func_801C02DC(9) == 0) {
                        if (startSoundEffect(*(&D_802562D0 + (((((Rec_func_801AC154_temp_s0 *) temp_s0)->m28) % 3) * 4)), 0xFF, 0, 9, 0x5F) != 0) {
                            temp_v1 = (((Rec_func_801AC154_temp_s0 *) temp_s0)->m28);
                            if (temp_v1 == 2) {
                                (((Rec_func_801AC154_temp_s0 *) temp_s0)->m2C) = 1;
                            } else {
                                (((Rec_func_801AC154_temp_s0 *) temp_s0)->m28) = (s32) (temp_v1 + 1);
                            }
                        } else {
                            goto block_35;
                        }
                    } else {
block_35:
                        (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) = 0x4B;
                    }
                }
            }
        }
        temp_v0_6 = (((Rec_func_801AC154_temp_s0 *) temp_s0)->m4);
        if (temp_v0_6 != 0) {
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m4) = (s32) (temp_v0_6 - 1);
        }
        temp_v0_7 = (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24);
        if (temp_v0_7 != 0) {
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) = (s32) (temp_v0_7 - 1);
        }
    } else {
        temp_a0 = (((Rec_func_801AC154_arg0 *) arg0)->m0);
        *temp_a0 &= ~0x4000;
        (((Rec_func_801AC154_temp_s0 *) temp_s0)->m4) = 0;
        (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) = 0;
        if ((((Rec_func_801AC154_temp_s0 *) temp_s0)->m0) != 0) {
            func_801C52A0((((Rec_func_801AC154_temp_s0 *) temp_s0)->m8));
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m0) = 0;
        }
        if ((((Rec_func_801AC154_temp_s0 *) temp_s0)->m30) != 0) {
            func_801C52A0((((Rec_func_801AC154_temp_s0 *) temp_s0)->mC));
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m30) = 0;
        }
        if ((((Rec_func_801AC154_arg0 *) arg0)->m4) & 2) {
            stopSoundSlotsByTag(9);
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) = 0x4B;
            if (isSoundTagActive(0x1A1) == 0) {
                playVehicleCue((((Rec_func_801AC154_arg0 *) arg0)->m0), 3);
            }
            (((Rec_func_801AC154_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AC154_arg0 *) arg0)->m4) & ~2);
        }
        if ((((Rec_func_801AC154_arg0 *) arg0)->m4) & 1) {
            stopSoundSlotsByTag(9);
            (((Rec_func_801AC154_temp_s0 *) temp_s0)->m24) = 0x4B;
            if (isSoundTagActive(0x1A0) == 0) {
                playVehicleCue((((Rec_func_801AC154_arg0 *) arg0)->m0), 2);
            }
            (((Rec_func_801AC154_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AC154_arg0 *) arg0)->m4) & ~1);
        }
    }
}
