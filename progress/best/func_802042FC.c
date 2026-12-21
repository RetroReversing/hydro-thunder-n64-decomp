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

M2C_UNK selectCourseTableEntry();                            /* extern */
s32 func_80207A7C(s32);                             /* extern */
M2C_UNK romCopyToRam(s32, s32, s32);               /* extern */
extern s32 gMenuResult;
extern s32 D_8025F670;
extern s32 D_8025F674;
extern M2C_UNK D_8026F890;
extern M2C_UNK D_8026F898;
extern M2C_UNK D_8026F89C;
extern M2C_UNK D_8026F8A4;
extern M2C_UNK D_8026F8A8;
extern M2C_UNK D_8026F8AC;
extern M2C_UNK D_8026F8B0;
extern M2C_UNK D_8026F8B4;
extern M2C_UNK D_8026F8B8;
extern s32 D_8027E350;
extern s32 D_8027E354;

void func_802042FC(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s1_2;
    
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_s0;

    do { temp_s3 = arg0 * 0x2C; } while (0);
    temp_s2 = *((M2C_UNK *)((s8 *)&D_8026F898 + temp_s3));
    if (temp_s2 != 0) {
        if (gMenuResult >= 3) {
            s32 var_s0_a1;
            s32 var_a1_2_a1;
            s32 var_a0_2_a1;
            s32 temp_s1_2_a1;
            if (*((M2C_UNK *)((s8 *)&D_8026F8A4 + temp_s3)) != 0) {
                temp_s1 = *((M2C_UNK *)((s8 *)&D_8026F8AC + temp_s3));
                temp_s0 = *((M2C_UNK *)((s8 *)&D_8026F8B0 + temp_s3));
                temp_s0 -= temp_s1;
                temp_s2_2 = temp_s0 + 0x400;
                temp_v0 = func_80207A7C(temp_s2_2 * 2);
                D_8025F670 = temp_v0;
                romCopyToRam(temp_v0, temp_s1, temp_s0);
                var_a1 = *((M2C_UNK *)((s8 *)&D_8026F8B4 + temp_s3));
                var_a2 = *((M2C_UNK *)((s8 *)&D_8026F8B8 + temp_s3));
                var_a0 = D_8025F670; var_a0 += temp_s2_2;
                goto block_7;
            }
            temp_s1_2_a1 = *((M2C_UNK *)((s8 *)&D_8026F8AC + temp_s3));
            var_s0_a1 = *((M2C_UNK *)((s8 *)&D_8026F8B0 + temp_s3));
            var_s0_a1 -= temp_s1_2_a1;
            var_a0_2_a1 = func_80207A7C(var_s0_a1 + 0x400);
            var_a1_2_a1 = temp_s1_2_a1;
            D_8025F670 = var_a0_2_a1;
            romCopyToRam(var_a0_2_a1, var_a1_2_a1, var_s0_a1);
        } else {
            if (gMenuResult == 2) {
                temp_s0_2 = *((M2C_UNK *)((s8 *)&D_8026F89C + temp_s3)) - temp_s2;
                temp_s1_2 = temp_s0_2 + 0x400;
                temp_v0_2 = func_80207A7C(temp_s1_2 * 2);
                D_8025F670 = temp_v0_2;
                romCopyToRam(temp_v0_2, temp_s2, temp_s0_2);
                var_a1 = *((M2C_UNK *)((s8 *)&D_8026F8A4 + temp_s3));
                var_a2 = *((M2C_UNK *)((s8 *)&D_8026F8A8 + temp_s3));
                var_a0 = D_8025F670 + temp_s1_2;
block_7:
                romCopyToRam(var_a0, var_a1, var_a2 - var_a1);
            } else {
                var_s0 = *((M2C_UNK *)((s8 *)&D_8026F89C + temp_s3)) - temp_s2;
                var_a0_2 = func_80207A7C(var_s0 + 0x400);
                var_a1_2 = temp_s2;
                D_8025F670 = var_a0_2;
                romCopyToRam(var_a0_2, var_a1_2, var_s0);
            }
        }
    } else {
        D_8025F670 = 0;
    }
    D_8025F674 = D_8025F670;
    selectCourseTableEntry();
    D_8027E350 = 0;
    D_8027E354 = 1;
    D_8027E350 = 1;
    if ((arg1 == 0) && (*((M2C_UNK *)((s8 *)&D_8026F890 + (arg0 * 0x2C))) == 2)) {
        D_8027E354 = 0;
    }
}
