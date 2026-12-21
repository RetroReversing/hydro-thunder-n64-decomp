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

s32 func_80201CE0(s32); /* matched callee */
u32 osAfterPreNMI();                                /* extern */
M2C_UNK func_80201D58(s32, M2C_UNK *);              /* extern */
s32 func_80201E50();                                /* extern */
void *findNamedEntry(s32);                           /* extern */
s32 strcasecmp(s32, M2C_UNK *);                  /* extern */
extern u32 D_8027B530;

void *func_801F079C(s32 arg0) {
    s32 sp20;
    M2C_UNK sp10;
    s32 var_v0_2;
    u32 temp_v0;
    u32 var_s0;
    void *var_v0;

    if (func_80201E50() == 1) {
        return findNamedEntry(arg0);
    }
    temp_v0 = osAfterPreNMI();
    var_s0 = D_8027B530;
    var_v0 = NULL;
    if (var_s0 < temp_v0) {
loop_4:
        if ((u8) M2C_FIELD(var_s0, u8 *, 0) >= 0xAU) {
            func_80201D58(func_80201CE0((s32) M2C_FIELD(var_s0, u16 *, 2)), &sp10);
            var_v0 = var_s0 + 0x20;
            if (strcasecmp(arg0, &sp10) != 0) {
                var_v0_2 = sp20 + 0x20;
                goto block_8;
            }
        } else {
            var_v0_2 = (M2C_FIELD(var_s0, u16 *, 2) * 4) + 0x20;
block_8:
            var_s0 = (var_s0 + var_v0_2 + 0x1F) & ~0x1F;
            var_v0 = NULL;
            if (var_s0 < temp_v0) {
                goto loop_4;
            }
        }
    }
    return var_v0;
}
