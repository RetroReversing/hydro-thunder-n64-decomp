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
M2C_UNK appendToPool(s32, void *);                 /* extern */
void *func_801E95CC(M2C_UNK *);                     /* extern */
s32 findListNodeById(void *, s32);                     /* extern */
s32 createLinkedNode(void *, s32);                     /* extern */
M2C_UNK func_80214320(void *);                      /* extern */
s32 findCellAtPoint(s32, f32, f32);                   /* extern */
extern M2C_UNK D_8027E020;

void *func_801F1C6C(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_a0_2;
    void *temp_v0_2;
    void *var_v0;

    var_a0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        var_a0 = M2C_FIELD(firstListNode(arg0 + 0xC8), s32 *, 4);
    }
    temp_v0 = findCellAtPoint(var_a0, arg1, arg3);
    var_v0 = NULL;
    if (temp_v0 == 0) {
        return var_v0;
    }
    temp_v0_2 = func_801E95CC(&D_8027E020);
    if (temp_v0_2 == NULL) {
        return NULL;
    }
    temp_v0_3 = findListNodeById(arg0, temp_v0);
    var_a0_2 = temp_v0_3 + 0xC;
    if (temp_v0_3 == 0) {
        var_a0_2 = createLinkedNode(arg0, temp_v0) + 0xC;
    }
    appendToPool(var_a0_2, temp_v0_2);
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
    M2C_FIELD(temp_v0_2, f32 *, 4) = arg1;
    M2C_FIELD(temp_v0_2, f32 *, 8) = arg2;
    M2C_FIELD(temp_v0_2, f32 *, 0xC) = arg3;
    func_80214320(temp_v0_2 + 0x10);
    var_v0 = temp_v0_2;
    M2C_FIELD(var_v0, s32 *, 0x24) = 0;
    M2C_FIELD(var_v0, s32 *, 0x2C) = 0;
    M2C_FIELD(var_v0, s32 *, 0x34) = 0;
    M2C_FIELD(var_v0, f32 *, 0x1C) = 1.0f;
    M2C_FIELD(var_v0, f32 *, 0x20) = 1.0f;
    M2C_FIELD(var_v0, f32 *, 0x28) = 1.0f;
    M2C_FIELD(var_v0, f32 *, 0x30) = 1.0f;
    /* Duplicate return node #9. Try simplifying control flow for better match */
    return var_v0;
}
