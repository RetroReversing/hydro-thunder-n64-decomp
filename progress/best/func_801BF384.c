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

unsigned int func_801BEF54(unsigned int, unsigned int, unsigned int); /* matched callee */
s32 func_801C0D80(void); /* matched callee */
s32 func_801C03A0(s32 *);                           /* extern */
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern void *D_802769B4;

s32 func_801BF384(s32 arg0, u32 arg1, u32 arg2, u32 arg3, s32 arg4, s32 arg5) {
    s32 sp10[12];
    f32 temp_fs0;
    u16 temp_s3;
    u32 temp_s0;
    u32 temp_s1;
    void *temp_v0;

    temp_s0 = arg0 & 0xBFFFFFFF;
    if (slotSystemEnabled != 0) {
        if ((slotUpdateFlagA != 0) || (slotUpdateFlagB != 0)) {
            if (temp_s0 < (u32) M2C_FIELD(D_802769B4, u32 *, 8)) {
                temp_v0 = D_802769B4 + (temp_s0 * 8);
                temp_s3 = M2C_FIELD(temp_v0, u16 *, 0xE);
                temp_fs0 = M2C_FIELD(temp_v0, f32 *, 0x10);
                temp_s1 = M2C_FIELD(temp_v0, u16 *, 0xC) & 0xFFFF;
                if ((temp_s3 != 0) && (func_801BEF54(temp_s1, arg1, arg2) != 0)) {
                    sp10[0] = arg0;
                    sp10[1] = temp_s1;
                    sp10[2] = temp_s3 | (arg0 & 0x40000000);
                    sp10[7] = temp_fs0;
                    sp10[4] = 0;
                    sp10[5] = arg3;
                    sp10[3] = arg4;
                    sp10[6] = arg5;
                    sp10[8] = arg1;
                    sp10[9] = arg2;
                    sp10[10] = arg3;
                    sp10[11] = 0;
                    return func_801C03A0(sp10);
                }
                func_801C0D80();
                goto block_8;
            }
            goto block_8;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
block_8:
    return 0;
}
