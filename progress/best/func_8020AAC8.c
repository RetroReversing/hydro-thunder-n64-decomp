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

s32 func_80252610(u32, u32, M2C_UNK, M2C_UNK);      /* extern */
f32 func_80252D60();                   /* extern */
u64 osGetTime();                       /* extern */
extern s32 D_8025F598;
extern s32 D_802A8698;
extern s32 D_802A869C;
extern s32 D_802A86A0;
extern u32 D_802A86A4;
extern u32 D_802B4758;
extern u32 D_802B475C;
extern s32 gScreenHeight;
extern s32 D_802CA230;
extern u32 D_802CA234;

void func_8020AAC8(void) {
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s1;
    u32 temp_s1_2;
    u32 temp_v1;
    u32 temp_v1_2;
    u64 temp_ret;
    u64 temp_ret_2;

    temp_ret = osGetTime();
    temp_v1 = (u32) temp_ret;
    temp_a2 = temp_v1 < (u32) D_802CA234;
    D_802A8698 = (temp_ret - D_802CA230) - temp_a2;
    D_802A869C = temp_v1 - D_802CA234;
    temp_ret_2 = osGetTime(D_802CA230, D_802CA234, temp_a2);
    temp_v1_2 = (u32) temp_ret_2;
    temp_s1 = temp_v1_2 - D_802A86A4;
    temp_s0 = (temp_ret_2 - D_802A86A0) - (temp_v1_2 < (u32) D_802A86A4);
    if (func_80252610(temp_s0, temp_s1, 0, 0) > 0) {
        var_fs0 = func_80252D60(temp_s0, temp_s1);
    } else {
        temp_a2_2 = temp_s0 << 0x1F;
        var_fs0 = 2.0f * func_80252D60((temp_s0 & 0) | (temp_s0 >> 1), (temp_s1 & 1) | ((temp_s1 >> 1) | temp_a2_2), temp_a2_2);
    }
    temp_s0_2 = D_802B4758;
    temp_s1_2 = (s32)&D_802B475C;
    if (func_80252610(temp_s0_2, temp_s1_2, 0, 0) > 0) {
        var_fv0 = var_fs0 / func_80252D60(temp_s0_2, temp_s1_2);
    } else {
        temp_a2_3 = temp_s0_2 << 0x1F;
        var_fv0 = var_fs0 / (2.0f * func_80252D60((temp_s0_2 & 0) | (temp_s0_2 >> 1), (temp_s1_2 & 1) | ((temp_s1_2 >> 1) | temp_a2_3), temp_a2_3));
    }
    D_8025F598 = (s32) (var_fv0 * (f32) gScreenHeight);
    osGetTime();
}
