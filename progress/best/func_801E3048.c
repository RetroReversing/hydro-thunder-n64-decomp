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

M2C_UNK Amemset(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_80258910;
extern M2C_UNK D_80258914;
extern M2C_UNK D_80258918;
extern M2C_UNK D_8025891C;
extern M2C_UNK D_80258920;
extern M2C_UNK D_802B2380;
extern M2C_UNK D_802B2384;
extern M2C_UNK D_802B2388;

void func_801E3048(void) {
    s32 *var_a2;
    s32 temp_v0;
    s32 var_a1;

    Amemset(&D_802B2380, 0, 0x121, 0xC);
    var_a1 = 0;
    if (D_80258910 != 0) {
        var_a2 = &D_80258910;
        do {
            temp_v0 = ((*var_a2 * 0x1B) + (*((M2C_UNK *)((s8 *)&D_80258914 + var_a1)) * 3)) * 4;
            *((M2C_UNK *)((s8 *)&D_802B2388 + temp_v0)) = *((M2C_UNK *)((s8 *)&D_80258920 + var_a1));
            *((M2C_UNK *)((s8 *)&D_802B2384 + temp_v0)) = *((M2C_UNK *)((s8 *)&D_8025891C + var_a1));
            var_a2 += 0x14;
            *((M2C_UNK *)((s8 *)&D_802B2380 + temp_v0)) = *((M2C_UNK *)((s8 *)&D_80258918 + var_a1));
            var_a1 += 0x14;
        } while (*var_a2 != 0);
    }
}
