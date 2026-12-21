/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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

void * findCellAtPoint(s32, f32, f32); /* matched callee */
f32 getCellSurfaceHeight(s32, f32, f32);                   /* extern */

void func_801FDE58(f32 *arg0, f32 arg1, void *arg2, f32 arg3, f32 arg4, s32 *arg5) {
    f32 sp10[2];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg1 >= 0.0f) {
loop_2:
        temp_fv0 = *arg0 + arg1;
        *arg0 = temp_fv0;
        temp_ft0 = M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x1C), f32 *, 0) + (M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x14), f32 *, 0x88) * temp_fv0);
        sp10[0] = temp_ft0;
        temp_fv0_2 = M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x1C), f32 *, 8) + (M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x14), f32 *, 0x90) * *arg0);
        sp10[1] = temp_fv0_2;
        temp_v0 = findCellAtPoint(*arg5, temp_ft0, temp_fv0_2);
        *arg5 = temp_v0;
        if (temp_v0 != 0) {
            temp_ft0_2 = *arg0;
            if (getCellSurfaceHeight(temp_v0, sp10[0], sp10[1]) < (M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x1C), f32 *, 4) + (arg4 * temp_ft0_2) + (arg3 * 0.5f * temp_ft0_2 * temp_ft0_2))) {
                goto loop_2;
            }
        }
    } else {
loop_6:
        temp_fv0_3 = *arg0 + arg1;
        *arg0 = temp_fv0_3;
        temp_ft0_3 = M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x1C), f32 *, 0) + (M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x14), f32 *, 0x88) * temp_fv0_3);
        sp10[0] = temp_ft0_3;
        temp_fv0_4 = M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x1C), f32 *, 8) + (M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x14), f32 *, 0x90) * *arg0);
        sp10[1] = temp_fv0_4;
        temp_v0_2 = findCellAtPoint(*arg5, temp_ft0_3, temp_fv0_4);
        *arg5 = temp_v0_2;
        if (temp_v0_2 != 0) {
            temp_ft2 = *arg0;
            if ((M2C_FIELD(M2C_FIELD(arg2, M2C_UNK **, 0x1C), f32 *, 4) + (arg4 * temp_ft2) + (arg3 * 0.5f * temp_ft2 * temp_ft2)) < getCellSurfaceHeight(temp_v0_2, sp10[0], sp10[1])) {
                if (temp_ft2 > 0.0f) {
                    goto loop_6;
                }
            }
        }
    }
    *arg0 -= arg1;
}
