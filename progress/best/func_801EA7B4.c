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

s32 func_801EA77C();
s32 func_8020F97C(s32 *, s32, s32 *, s32, s32, s32, s32, s32, f32); /* extern */
s32 drawRectChecked();
extern s32 sPoolCount;
extern char D_8025F650[];
extern s32 gSubDlCursor;
extern s32 D_802C1854;

void func_801EA7B4(void *arg0, f32 arg1, f32 arg2, s32 arg3, s32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 *var_s4;
    s32 temp_a3;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_v1;
    s32 var_a3;
    s32 var_s3;
    u16 temp_v1_2;
    void *var_s2;

    if ((arg0 != NULL) && (func_801EA77C(arg0), ((((s32) (gSubDlCursor - D_802C1854) >> 3) < (sPoolCount - 0x32)) != 0)) && (arg9 & 0x10) && (var_s2 = M2C_FIELD((M2C_FIELD(arg0, s32 **, 0x10) + ((arg8 & -(arg8 < (s32) M2C_FIELD(arg0, u16 *, 6))) * 0xC)), s32 **, 8), temp_fv0 = (s32) arg1, temp_fv0_2 = (s32) arg2, (var_s2 != NULL)) && (var_s3 = M2C_FIELD(var_s2, s32 *, 0x18), (var_s3 != 0))) {
        if (M2C_FIELD(var_s2, s32 *, 0x10) & 0x10) {
            var_s4 = var_s3 + (((M2C_FIELD(var_s2, u16 *, 0xC) + 7) & ~7) * M2C_FIELD(var_s2, u16 *, 0xE));
        } else {
            var_s4 = var_s3 + ((u32) (((M2C_FIELD(var_s2, u16 *, 0xC) + 0xF) & ~0xF) * M2C_FIELD(var_s2, u16 *, 0xE)) >> 1);
        }
        if (M2C_FIELD(var_s2, s32 *, 0x10) & 0x400) {
            var_s2 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x10), s32 **, 8);
            if (var_s2 != NULL) {
                var_s3 = M2C_FIELD(var_s2, s32 *, 0x18);
                goto block_11;
            }
        } else {
block_11:
            temp_v1 = M2C_FIELD(var_s2, s32 *, 0x10);
            if (temp_v1 & 0x400000) {
                func_8020F97C(&gSubDlCursor, var_s3, var_s4, (M2C_FIELD(var_s2, u16 *, 0xC) + 0xF) & ~0xF, (s32) M2C_FIELD(var_s2, u16 *, 0xE), temp_fv0, temp_fv0_2, 0, arg5);
                return;
            }
            if (temp_v1 & 0x1000) {
                goto block_20;
            }
            if (temp_v1 & 0x10) {
                var_a3 = (M2C_FIELD(var_s2, u16 *, 0xC) + 7) & ~7;
            } else if (temp_v1 & 0x80) {
                temp_v1_2 = M2C_FIELD(var_s2, u16 *, 0xE);
                temp_a3 = (M2C_FIELD(var_s2, u16 *, 0xC) + 0xF) & ~0xF;
                drawRectChecked(&gSubDlCursor, var_s3 + ((u32) (temp_a3 * temp_v1_2) >> 2), D_8025F650, temp_a3, temp_v1_2 >> 1, temp_fv0, temp_fv0_2, 3);
                var_a3 = (M2C_FIELD(var_s2, u16 *, 0xC) + 0xF) & ~0xF;
            } else {
block_20:
                var_a3 = (M2C_FIELD(var_s2, u16 *, 0xC) + 0xF) & ~0xF;
            }
            drawRectChecked(&gSubDlCursor, var_s3, var_s4, var_a3);
        }
    }
}
