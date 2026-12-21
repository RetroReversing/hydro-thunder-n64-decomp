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

extern void *gNodeList;
extern u32 gNodeCount;
extern void *D_802882FC;

void func_8021D034(void) {
    f32 unset_f2;
    s32 var_a1;
    u32 var_a0;

    D_802882FC = NULL;
    if (gNodeCount != 0) {
        var_a1 = 0;
        var_a0 = 0;
        if (gNodeCount != 0) {
            do {
                if (!(M2C_FIELD(((void *)((u8 *)gNodeList + var_a0 * 88)), s32 *, 4) & 2) && ((var_a1 == 0) || (unset_f2 < M2C_FIELD(((void *)((u8 *)gNodeList + var_a0 * 88)), f32 *, 0x4C)))) {
                    var_a1 = 1;
                    D_802882FC = ((void *)((u8 *)gNodeList + var_a0 * 88));
                }
                var_a0 += 1;
            } while (var_a0 < (u32) gNodeCount);
        }
    }
}
