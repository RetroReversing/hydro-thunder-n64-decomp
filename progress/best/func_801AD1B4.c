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

void func_801AD5D8(void *); /* matched callee */
s32 startSoundEffect(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK stopSoundSlotsByTag(M2C_UNK);                     /* extern */
s32 isSoundTagActive(M2C_UNK);                         /* extern */
s32 func_801C02DC(M2C_UNK);                         /* extern */
M2C_UNK playVehicleCue(s32 *, M2C_UNK);              /* extern */
s32 spawnSoundEffect(void *, M2C_UNK, f32, f32, s32, s32); /* extern */
M2C_UNK func_801C52A0(s32);                         /* extern */
extern M2C_UNK D_802563D0;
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
} Rec_func_801AD1B4_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x44];
    s32 m50;
    s32 m54;
    s32 m58;
} Rec_func_801AD1B4_temp_s0;
typedef struct {
    char pad0[0x14];
    f32 m14;
} Rec_func_801AD1B4_temp_v1;

void func_801AD1B4(void *arg0) {
    f32 temp_fv1;
    s32 *temp_a0;
    s32 *temp_v0;
    s32 temp_s2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    void *temp_s0;
    void *temp_v1;

    temp_s0 = (((Rec_func_801AD1B4_arg0 *) arg0)->m43C);
    func_801AD5D8(temp_s0 + 0xC);
    temp_s2 = (((Rec_func_801AD1B4_arg0 *) arg0)->mC);
    if (temp_s2 == 1) {
        temp_v0 = (((Rec_func_801AD1B4_arg0 *) arg0)->m0);
        *temp_v0 |= 0x4000;
        if (((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) == 0) && ((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m4) == 0)) {
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m8) = spawnSoundEffect((((Rec_func_801AD1B4_arg0 *) arg0)->m0) + 0x24, 0x1A4, 1.0f, 1000.0f, 0, 0);
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) = temp_s2;
        }
        if ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & 2) {
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m58) = 1;
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0x78;
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m4) = 0x5A;
            if ((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) != 0) {
                func_801C52A0((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m8));
                (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) = 0;
            }
            stopSoundSlotsByTag(9);
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0x4B;
            if (isSoundTagActive(0x1A6) == 0) {
                playVehicleCue((((Rec_func_801AD1B4_arg0 *) arg0)->m0), 5);
            }
            (((Rec_func_801AD1B4_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & ~2);
        }
        if ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & 1) {
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m58) = 1;
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0x3C;
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m4) = 0x5A;
            if ((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) != 0) {
                func_801C52A0((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m8));
                (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) = 0;
            }
            stopSoundSlotsByTag(9);
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0x4B;
            if (isSoundTagActive(0x1A5) == 0) {
                playVehicleCue((((Rec_func_801AD1B4_arg0 *) arg0)->m0), 4);
            }
            (((Rec_func_801AD1B4_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & ~1);
        }
        temp_v1 = (void *)((activeMeterSlot * 0x330)); temp_v1 = (void *)((char *)temp_v1 + (s32)(&gEffectRecords));
        if ((temp_v1 == (((Rec_func_801AD1B4_arg0 *) arg0)->m9C)) && ((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m58) != 0)) {
            temp_fv1 = (((Rec_func_801AD1B4_temp_v1 *) temp_v1)->m14) - (((Rec_func_801AD1B4_arg0 *) arg0)->mB4);
            var_v0 = 1;
            if (!(temp_fv1 > 0.0f)) {
                var_v0 = 0;
            }
            var_v1 = 1;
            if (!(temp_fv1 < 200.0f)) {
                var_v1 = 0;
            }
            if (var_v0 & var_v1) {
                temp_v0_2 = (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50);
                var_v0_2 = temp_v0_2 - 1;
                if (temp_v0_2 == 0) {
                    if (func_801C02DC(9) == 0) {
                        if (startSoundEffect(*((M2C_UNK *)((s8 *)&D_802563D0 + (((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m54) & 3) * 4))), 0xFF, 0, 9, 0x5F) != 0) {
                            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m4) = 0x5A;
                            if ((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) != 0) {
                                func_801C52A0((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m8));
                                (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) = 0;
                            }
                            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m54) = (s32) ((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m54) + 1);
                        } else {
                            goto block_30;
                        }
                    } else {
block_30:
                        (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0x4B;
                    }
                    goto block_31;
                }
                goto block_32;
            }
            goto block_31;
        }
block_31:
        temp_v0_3 = (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50);
        var_v0_2 = temp_v0_3 - 1;
        if (temp_v0_3 != 0) {
block_32:
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = var_v0_2;
        }
    } else {
        temp_a0 = (((Rec_func_801AD1B4_arg0 *) arg0)->m0);
        *temp_a0 &= ~0x4000;
        (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0;
        if ((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) != 0) {
            func_801C52A0((((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m8));
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m4) = 0;
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m0) = 0;
        }
        if ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & 2) {
            stopSoundSlotsByTag(9);
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0x4B;
            if (isSoundTagActive(0x1A6) == 0) {
                playVehicleCue((((Rec_func_801AD1B4_arg0 *) arg0)->m0), 5);
            }
            (((Rec_func_801AD1B4_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & ~2);
        }
        if ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & 1) {
            stopSoundSlotsByTag(9);
            (((Rec_func_801AD1B4_temp_s0 *) temp_s0)->m50) = 0x4B;
            if (isSoundTagActive(0x1A5) == 0) {
                playVehicleCue((((Rec_func_801AD1B4_arg0 *) arg0)->m0), 4);
            }
            (((Rec_func_801AD1B4_arg0 *) arg0)->m4) = (s32) ((((Rec_func_801AD1B4_arg0 *) arg0)->m4) & ~1);
        }
    }
}
