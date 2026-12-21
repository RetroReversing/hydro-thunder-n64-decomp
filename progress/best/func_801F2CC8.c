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

s32 firstListNode(void *); /* matched callee */
s32 nextListNode(s32, void *);                     /* extern */
M2C_UNK appendToPool(M2C_UNK *, void *);           /* extern */
M2C_UNK func_801E9544(s32, void *);                 /* extern */
void *unlinkNode(void *, void *);                /* extern */
extern M2C_UNK D_8027E010;
extern M2C_UNK D_8027E020;

s32 func_801F2CC8(void *arg0) {
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;

    var_s0 = firstListNode(arg0 + 0xC);
    if (var_s0 != 0) {
        do {
            temp_a1 = var_s0;
            var_s0 = unlinkNode(arg0, (void *) var_s0);
            appendToPool(&D_8027E020, (void *) temp_a1);
        } while (var_s0 != 0);
    }
    temp_s0_2 = M2C_FIELD(arg0, s32 *, 8) + 0xC8;
    temp_s0 = nextListNode(temp_s0_2, arg0);
    func_801E9544(temp_s0_2, arg0);
    func_801E9544(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s32 *, 0x9C) + 0xD4, arg0);
    appendToPool(&D_8027E010, arg0);
    return temp_s0;
}
