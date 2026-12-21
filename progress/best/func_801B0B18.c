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

f32 func_801B0070(void); /* matched callee */
M2C_UNK func_801B083C(u16);                         /* extern */
f32 func_801F348C();                                /* extern */
M2C_UNK func_80202E5C(M2C_UNK, M2C_UNK);            /* extern */
extern f32 D_80256780;
extern u32 activeEffectSlotCount;
extern M2C_UNK D_802BA5B8;
extern void *activeEffectSlots;

void func_801B0B18(void) {
    f32 var_fs0;
    u32 var_s2;
    void *temp_s0;
    void *temp_s1;

    func_80202E5C(0, 0);
    var_fs0 = 0.0f;
    var_s2 = 0;
    if (activeEffectSlotCount != 0) {
        do {
            temp_s1 = *(&activeEffectSlots + var_s2);
            if (!(M2C_FIELD(temp_s1, s32 *, 0) & 1)) {
                temp_s0 = (M2C_FIELD(temp_s1, u8 *, 0x63) * 7) + &D_802BA5B8;
                M2C_FIELD(temp_s0, f32 *, 0xC) = var_fs0;
                M2C_FIELD(temp_s0, f32 *, 8) = 0.0f;
                M2C_FIELD(temp_s0, f32 *, 0x14) = (f32) (func_801B0070() + M2C_FIELD(temp_s0, f32 *, 0xC) + M2C_FIELD(temp_s0, f32 *, 8));
                M2C_FIELD(temp_s0, f32 *, 4) = func_801F348C();
                func_801B083C(M2C_FIELD(temp_s1, u16 *, 4));
                var_fs0 += D_80256780;
            }
            var_s2 += 1;
        } while (var_s2 < (u32) activeEffectSlotCount);
    }
}
