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

extern void *freeBlockList;
extern void *blockListHead;

void func_801E9E64(s32 arg0) {
    s32 temp_a2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_v1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_a1;
    void *var_a1_2;
    void *var_a2;
    void *var_a2_2;

    var_a1 = blockListHead;
    var_v1 = 0;
    var_a2 = NULL;
    if (arg0 > 0) {
        do {
            var_a2 = var_a1;
            var_a1 = M2C_FIELD(var_a1, M2C_UNK **, 0xC);
            var_v1 += 1;
        } while (var_v1 < arg0);
    }
    if (var_a2 != NULL) {
        M2C_FIELD(var_a2, M2C_UNK **, 0xC) = (void *) M2C_FIELD(var_a1, M2C_UNK **, 0xC);
    } else {
        blockListHead = M2C_FIELD(var_a1, M2C_UNK **, 0xC);
    }
    var_a0 = freeBlockList;
    var_a2_2 = NULL;
    var_a3 = 0;
    if (var_a0 != NULL) {
        do {
            if ((u32) M2C_FIELD(var_a0, u32 *, 0) < (u32) M2C_FIELD(var_a1, u32 *, 0)) {
                var_a2_2 = var_a0;
                var_a0 = M2C_FIELD(var_a2_2, M2C_UNK **, 0xC);
            } else {
                if (var_a2_2 != NULL) {
                    M2C_FIELD(var_a1, M2C_UNK **, 0xC) = (void *) M2C_FIELD(var_a2_2, M2C_UNK **, 0xC);
                    M2C_FIELD(var_a2_2, M2C_UNK **, 0xC) = var_a1;
                } else {
                    temp_v0 = freeBlockList;
                    freeBlockList = var_a1;
                    M2C_FIELD(var_a1, M2C_UNK **, 0xC) = temp_v0;
                }
                var_a3 = 1;
            }
        } while ((var_a0 != NULL) & (var_a3 == 0));
    }
    if (var_a3 == 0) {
        if (var_a2_2 != NULL) {
            M2C_FIELD(var_a1, M2C_UNK **, 0xC) = (void *) M2C_FIELD(var_a2_2, M2C_UNK **, 0xC);
            M2C_FIELD(var_a2_2, M2C_UNK **, 0xC) = var_a1;
        } else {
            temp_v0_2 = freeBlockList;
            freeBlockList = var_a1;
            M2C_FIELD(var_a1, M2C_UNK **, 0xC) = temp_v0_2;
        }
    }
    var_a1_2 = freeBlockList;
    if (var_a1_2 != NULL) {
        do {
            temp_a0 = M2C_FIELD(var_a1_2, M2C_UNK **, 0xC);
            var_a3_2 = 0;
            if (temp_a0 != NULL) {
                temp_a2 = M2C_FIELD(var_a1_2, s32 *, 4);
                if ((M2C_FIELD(var_a1_2, s32 *, 0) + temp_a2) == M2C_FIELD(temp_a0, s32 *, 0)) {
                    M2C_FIELD(var_a1_2, s32 *, 4) = (s32) (temp_a2 + M2C_FIELD(temp_a0, s32 *, 4));
                    var_a3_2 = 1;
                    M2C_FIELD(var_a1_2, M2C_UNK **, 0xC) = (void *) M2C_FIELD(temp_a0, M2C_UNK **, 0xC);
                    M2C_FIELD(temp_a0, s32 *, 8) = 0;
                }
            }
            if (var_a3_2 != 0) {
                var_a1_2 = freeBlockList;
            } else {
                var_a1_2 = M2C_FIELD(var_a1_2, M2C_UNK **, 0xC);
            }
        } while (var_a1_2 != NULL);
    }
}
