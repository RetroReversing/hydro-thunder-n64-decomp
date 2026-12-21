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

M2C_UNK strcpy(u32, s32);                      /* extern */
extern u32 sNamedEntryTableEnd;
extern s32 sSegmentEnd;

typedef struct {
    char pad0[0xC];
    s16 mC;
    s16 mE;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
} Rec_func_80207638_temp_s0;

void func_80207638(s32 arg0, s32 arg1, s32 arg2, s32 arg4, s32 arg5) {
    u32 temp_s0;

    temp_s0 = sNamedEntryTableEnd;
    sNamedEntryTableEnd += 0x24;
    if (temp_s0 >= (u32) &sNamedEntryTableEnd) {
loop_1:
        goto loop_1;
    }
    strcpy(temp_s0, arg0);
    (((Rec_func_80207638_temp_s0 *) temp_s0)->mC) = (s16) arg4;
    (((Rec_func_80207638_temp_s0 *) temp_s0)->mE) = (s16) arg5;
    (((Rec_func_80207638_temp_s0 *) temp_s0)->m10) = arg1;
    (((Rec_func_80207638_temp_s0 *) temp_s0)->m14) = arg2;
    (((Rec_func_80207638_temp_s0 *) temp_s0)->m1C) = 0;
    (((Rec_func_80207638_temp_s0 *) temp_s0)->m20) = 0;
    (((Rec_func_80207638_temp_s0 *) temp_s0)->m18) = (s32) sSegmentEnd;
}
