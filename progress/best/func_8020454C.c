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

M2C_UNK selectCourseTableEntry(s32);                         /* extern */
M2C_UNK romCopyToRam(s32, s32, s32);               /* extern */
extern s32 gMenuResult;
extern s32 D_8025F670;
extern s32 D_8025F674;
extern M2C_UNK D_8026F890;
extern M2C_UNK D_8026F898;
extern M2C_UNK D_8026F89C;
extern M2C_UNK D_8026F8A4;
extern M2C_UNK D_8026F8A8;
extern s32 D_8027E354;
extern u32 D_802B2844;
extern s32 gCourseIndex;
extern s32 gCourseVariant;

void func_8020454C(u32 arg1) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a2;

    D_802B2844 = arg1 >> 1;
    if (*(&D_8026F890 + gCourseIndex * 0xb) == 2) {
        temp_a1 = arg1 & 1;
        if ((D_8027E354 == 0) && (temp_a1 != gCourseVariant)) {
            gCourseVariant = temp_a1;
            selectCourseTableEntry(temp_a1);
            if (gMenuResult < 2) {
                if (gCourseVariant == 0) {
                    temp_v0 = gCourseIndex * 0xb;
                    var_a1 = *(&D_8026F898 + temp_v0);
                    if (var_a1 != 0) {
                        var_a2 = *(&D_8026F89C + temp_v0);
                        goto block_9;
                    }
                } else {
                    temp_v0_2 = gCourseIndex * 0xb;
                    var_a1 = *(&D_8026F8A4 + temp_v0_2);
                    if (var_a1 != 0) {
                        var_a2 = *(&D_8026F8A8 + temp_v0_2);
block_9:
                        romCopyToRam(D_8025F670, var_a1, var_a2 - var_a1);
                    }
                }
                D_8025F674 = D_8025F670;
            }
        }
    }
}
