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

M2C_UNK startSoundEffect(s32, s32, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK D_802691C4;
extern M2C_UNK D_802691CC;
extern f32 D_802691D0[];
extern M2C_UNK D_802691D4;
extern s32 gLineRecordIndex;
extern s32 gLineRecordFrames;

void func_801C2DC0(s32 arg0) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_a3;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;

    var_a2 = 0;
    temp_v0 = gLineRecordIndex * 0x14C;
    temp_a3 = *(&D_802691CC + ((gLineRecordFrames * 0xC) + temp_v0));
    if (arg0 != 0) {
        var_a2 = *(&D_802691C4 + temp_v0) == 1;
    } else if (*(&D_802691C4 + temp_v0) == 0) {
        var_a2 = 1;
    }
    if ((var_a2 != 0) && ((u32) (temp_a3 + 2) >= 2U)) {
        temp_fv1 = D_802691D0[((gLineRecordIndex * 0x53) + (gLineRecordFrames * 3))] * 255.0f;
        var_a1 = (u32) temp_fv1;
        temp_fv1_2 = *(&D_802691D4 + (((gLineRecordIndex * 0x53) + (gLineRecordFrames * 3)) * 4)) * 255.0f;
        if (temp_fv1_2 >= 2.1474836e9f) {
            var_a2_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
        } else {
            var_a2_2 = (s32) temp_fv1_2;
        }
        startSoundEffect(temp_a3, var_a1, var_a2_2, 0, 0x7F);
    }
}
