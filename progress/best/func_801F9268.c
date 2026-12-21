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

M2C_UNK func_801F941C(s32, s32, s32);               /* extern */
extern u32 D_8027E114;
extern s32 sActiveSlot;

void func_801F9268(void *arg0, u32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    if ((arg0 == sActiveSlot) && !(M2C_FIELD(arg0, s32 *, 0x58) & 0x200)) {
        D_8027E114 = arg1;
        switch (arg1) {
        case 0:
            var_a1 = 0;
            var_a0 = -1;
            goto block_11;
        case 1:
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xA4);
            var_a0 = M2C_FIELD(temp_v0, s32 *, 0x14);
            var_a1 = M2C_FIELD(temp_v0, s32 *, 0x134);
            var_a2 = M2C_FIELD(temp_v0, s32 *, 0x144);
            break;
        case 2:
            temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xA4);
            var_a0 = M2C_FIELD(temp_v0_2, s32 *, 0x1C);
            var_a1 = M2C_FIELD(temp_v0_2, s32 *, 0x13C);
            var_a2 = M2C_FIELD(temp_v0_2, s32 *, 0x144);
            break;
        case 3:
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xA4);
            var_a0 = M2C_FIELD(temp_v0_3, s32 *, 0x20);
            var_a1 = M2C_FIELD(temp_v0_3, s32 *, 0x140);
            var_a2 = M2C_FIELD(temp_v0_3, s32 *, 0x144);
            break;
        case 4:
            temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0xA4);
            var_a0 = M2C_FIELD(temp_v0_4, s32 *, 0x18);
            var_a1 = M2C_FIELD(temp_v0_4, s32 *, 0x138);
            var_a2 = M2C_FIELD(temp_v0_4, s32 *, 0x144);
            break;
        default:
            var_a1 = 0;
            var_a0 = -1;
            goto block_11;
        }
    } else {
        var_a1 = 0;
        var_a0 = -1;
        D_8027E114 = 0;
block_11:
        var_a2 = 0;
    }
    func_801F941C(var_a0, var_a1, var_a2);
}
