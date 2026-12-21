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

f32 vec2LengthSafe(f32 *);                           /* extern */
extern s32 D_802CA810;

void func_801F5CF0(void *arg0) {
    f32 sp10[2];
    f32 temp_fv0;
    s32 var_v1;

    sp10[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x88);
    sp10[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x9C), f32 *, 0x90);
    temp_fv0 = vec2LengthSafe(sp10) * 0.6818182f;
    var_v1 = 1;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    if (!(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA4), f32 *, 0x15C) <= temp_fv0)) {
        var_v1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = var_v1;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (D_802CA810 * 2);
}
