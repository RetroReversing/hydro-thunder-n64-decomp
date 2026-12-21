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

s32 getPoolMark();                                /* extern */
M2C_UNK func_801EF774(s32);                         /* extern */
void *func_801EF7CC(s32);                           /* extern */
s32 loadRomBlock(void *, s32, s32);                /* extern */
M2C_UNK func_8020209C(void *, s32);                 /* extern */
s32 allocObject(s32);                             /* extern */
extern s32 D_8027E314;
extern u32 D_8027E318;
extern s32 D_8027E31C;
extern s32 D_8027E320;
extern s32 D_8027E324;

s32 func_80201F2C(void) {
    volatile u64 scratch;
    s32 temp_s5;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s4;
    u32 var_s2;
    void *temp_v0_2;
    void *var_s0;
    void *var_v1;
    u32 __cmp_global_0;

    var_s4 = 0;
    D_8027E31C = 0;
    temp_v0 = D_8027E318 * 0x1C;
    if (temp_v0 == 0) {
        return 1;
    }
    temp_s5 = getPoolMark();
    temp_v0_2 = func_801EF7CC(temp_v0);
    if (loadRomBlock(temp_v0_2, temp_v0, D_8027E314) != 0) {
        D_8027E320 = 0;
        var_s2 = 0;
        if ((u32) (__cmp_global_0 = D_8027E318) > 0U) {
            var_v1 = temp_v0_2;
            do {
                if (M2C_FIELD(var_v1, s32 *, var_s2 * 0x1C + 4) != 0) {
                    D_8027E320 += 1;
                }
                var_s2 += 1;
            } while (var_s2 < (u32) D_8027E318);
        }
        var_s1 = allocObject(D_8027E318 * 0x14);
        D_8027E324 = var_s1;
        var_s2 = 0;
        if ((__cmp_global_0 = D_8027E318) != 0) {
            var_s0 = temp_v0_2;
            do {
                if (M2C_FIELD(var_s0, s32 *, 4) != 0) {
                    func_8020209C(var_s0, var_s1);
                    var_s1 += 0x14;
                }
                var_s2 += 1;
                var_s0 += 0x1C;
            } while (var_s2 < (u32) D_8027E318);
        }
    } else {
        var_s4 = 1;
    }
    func_801EF774(temp_s5);
    return var_s4;
}
