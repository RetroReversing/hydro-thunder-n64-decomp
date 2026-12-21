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
f32 func_801B00A4(void); /* matched callee */
f32 func_801F348C();                                /* extern */
f32 func_80232C94(f32, f32, M2C_UNK);               /* extern */
extern s32 D_802A86A8;
extern u32 activeEffectSlotCount;
extern f32 D_802B084C;
extern M2C_UNK D_802BA5B8;
extern void *activeEffectSlots;
extern M2C_UNK D_802C4D78;
extern M2C_UNK D_802C4D80;

void func_801B0898(void) {
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs5;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs4;
    f32 var_fv0;
    u32 var_s1;
    void *temp_s0;
    void *temp_v1;

    temp_fs5 = D_802B084C;
    temp_fs2 = *(&D_802C4D80 + D_802A86A8 * 0xcc);
    temp_fv0 = func_801F348C();
    temp_fs0 = *(&D_802C4D78 + D_802A86A8 * 0xcc);
    if (temp_fs0 <= temp_fv0) {
        var_fs4 = 1.0f;
    } else if (temp_fs0 <= temp_fs2) {
        var_fs4 = (temp_fs2 - temp_fs0) / (temp_fs2 - temp_fv0);
    } else {
        var_fs4 = 0.0f;
    }
    temp_fs1 = func_801B0070();
    temp_fa0 = func_801B00A4();
    if (temp_fs0 < temp_fs2) {
        temp_ft1 = (temp_fs2 - temp_fv0) / ((temp_fs2 - temp_fs0) / temp_fs5);
        if (!(temp_fs1 < temp_ft1)) {
            var_fs0 = temp_ft1;
        } else if (!(temp_ft1 < temp_fa0)) {
            var_fs0 = temp_fa0;
        } else {
            temp_fv1 = (temp_ft1 - temp_fs1) / (temp_fa0 - temp_fs1);
            if (temp_fv1 < 0.2f) {
                var_fv0 = temp_fv1 * 5.0f * 15.0f;
            } else {
                var_fv0 = 15.0f;
            }
            var_fs0 = (var_fs4 * (temp_ft1 - var_fv0)) + ((1.0f - var_fs4) * (temp_ft1 - 30.0f));
        }
        var_s1 = 0;
        if (activeEffectSlotCount != 0) {
            do {
                temp_v1 = *(&activeEffectSlots + var_s1);
                if (!(M2C_FIELD(temp_v1, s32 *, 0) & 1)) {
                    temp_s0 = (M2C_FIELD(temp_v1, u8 *, 0x63) * 0x1C) + &D_802BA5B8;
                    M2C_FIELD(temp_s0, f32 *, 0x14) = func_80232C94(var_fs0 + M2C_FIELD(temp_s0, f32 *, 0xC) + M2C_FIELD(temp_s0, f32 *, 8), M2C_FIELD(temp_s0, f32 *, 0x14), 0x40A00000);
                }
                var_s1 += 1;
            } while (var_s1 < (u32) activeEffectSlotCount);
        }
    }
}
