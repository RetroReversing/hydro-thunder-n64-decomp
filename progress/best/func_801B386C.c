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

void *allocObject(M2C_UNK);                       /* extern */
extern M2C_UNK gObjectFlagPtrs;
extern u32 D_802752F0;
extern M2C_UNK updateSoundFade;
extern M2C_UNK drawAnglePart;

typedef struct {
    s8 m0;
    s8 m1;
    s16 m2;
    f32 m4;
    s32 m8;
    s32 mC;
    s8 m10;
    s8 m11;
    s16 m12;
} Rec_func_801B386C_temp_v0;
typedef struct {
    s32 m0;
    char pad4[0x6];
    u16 mA;
    char padC[0x4];
    void *m10;
    char pad14[0x94];
    void *mA8;
    void *mAC;
} Rec_func_801B386C_arg0;

s32 func_801B386C(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_v0;
    u16 temp_v1;
    void *temp_v0;

    var_s0 = arg1;
    temp_v0 = allocObject(0x14);
    if (temp_v0 != NULL) {
        (((Rec_func_801B386C_temp_v0 *) temp_v0)->m0) = 0;
        temp_v1 = (((Rec_func_801B386C_arg0 *) arg0)->mA);
        if (temp_v1 != 0x33) {
            if ((s32) temp_v1 < 0x34) {
                if (temp_v1 == 0x32) {
                    var_s0 += 4;
                    (((Rec_func_801B386C_temp_v0 *) temp_v0)->m4) = 3.5f;
                    goto block_15;
                }
                var_v0 = var_s0 * 4;
            } else if (temp_v1 != 0x34) {
                if (temp_v1 != 0x35) {
                    var_v0 = var_s0 * 4;
                } else {
                    (((Rec_func_801B386C_temp_v0 *) temp_v0)->m1) = 0;
                    (((Rec_func_801B386C_temp_v0 *) temp_v0)->m10) = 1;
                    (((Rec_func_801B386C_temp_v0 *) temp_v0)->m11) = 1;
                    (((Rec_func_801B386C_temp_v0 *) temp_v0)->m4) = 2.0f;
                    (((Rec_func_801B386C_arg0 *) arg0)->m0) = (s32) (((((Rec_func_801B386C_arg0 *) arg0)->m0) | 0x13) & ~0x4000);
                    var_s0 += 0x15;
                    if ((u32) D_802752F0 < 0x40U) {
                        *(&gObjectFlagPtrs + (D_802752F0 * 4)) = arg0;
                        D_802752F0 += 1;
                    }
                    goto block_15;
                }
            } else {
                var_s0 += 0xF;
                (((Rec_func_801B386C_temp_v0 *) temp_v0)->m4) = 1.5f;
                goto block_15;
            }
        } else {
            var_s0 += 1;
            (((Rec_func_801B386C_temp_v0 *) temp_v0)->m4) = 2.5f;
block_15:
            var_v0 = var_s0 * 4;
        }
        (((Rec_func_801B386C_temp_v0 *) temp_v0)->m2) = (s16) ((((((var_v0 + var_s0) * 8) - var_s0) * 0x10) + var_s0) * 4);
        (((Rec_func_801B386C_temp_v0 *) temp_v0)->m8) = 0;
        (((Rec_func_801B386C_temp_v0 *) temp_v0)->mC) = 0;
        (((Rec_func_801B386C_temp_v0 *) temp_v0)->m12) = 0;
        if ((((Rec_func_801B386C_arg0 *) arg0)->mA) != 0x35) {
            (((Rec_func_801B386C_temp_v0 *) temp_v0)->m1) = 1;
            (((Rec_func_801B386C_temp_v0 *) temp_v0)->m10) = 0;
            (((Rec_func_801B386C_temp_v0 *) temp_v0)->m11) = 0;
            (((Rec_func_801B386C_arg0 *) arg0)->m0) = (s32) ((((Rec_func_801B386C_arg0 *) arg0)->m0) | 0x4032);
        }
        (((Rec_func_801B386C_arg0 *) arg0)->mA8) = &updateSoundFade;
        (((Rec_func_801B386C_arg0 *) arg0)->m10) = temp_v0;
        (((Rec_func_801B386C_arg0 *) arg0)->mAC) = &drawAnglePart;
        return 0;
    }
    return 2;
}
