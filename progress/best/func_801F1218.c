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

M2C_UNK copyEntity(void *, void *);              /* extern */
s32 findCellAtPoint(M2C_UNK, s32, s32);               /* extern */
extern s32 gMenuResult;
extern u8 gEntityPool[];
extern s32 gEntityCount;
extern s32 D_8027BEE4;
extern s32 gEntityRemoveCount;

typedef struct {
    s32 m0;
    char pad4[0x10];
    s32 m14;
    char pad18[0x34];
} IndexedRow;
extern IndexedRow D_8027B58C[];

void *func_801F1218(void *arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v0;
    s32 var_a0;
    void *var_v0;

    if (gMenuResult < 2) {
        var_v0 = NULL;
        if (gEntityRemoveCount > 0) {
            temp_v0 = findCellAtPoint(0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
            if (temp_v0 == 0) {
                goto block_3;
            }
            if (arg1 == 0) {
                copyEntity((D_8027BEE4 * 0x4C) + gEntityPool, arg0);
                temp_a2 = D_8027BEE4 - 1;
                var_v0 = (temp_a2 * 0x4C) + (gEntityPool + 0x4C);
                D_8027B58C[D_8027BEE4].m14 = temp_v0;
                D_8027B58C[D_8027BEE4].m0 = 0;
                D_8027BEE4 = temp_a2;
                var_a0 = gEntityRemoveCount - 1;
            } else {
                copyEntity((gEntityCount * 0x4C) + gEntityPool, arg0);
                temp_a2_2 = gEntityCount + 1;
                var_v0 = (temp_a2_2 * 0x4C) + (gEntityPool - 0x4C);
                var_a0 = gEntityRemoveCount - 1;
                D_8027B58C[gEntityCount].m14 = temp_v0;
                D_8027B58C[gEntityCount].m0 = 0;
                gEntityCount = temp_a2_2;
            }
            gEntityRemoveCount = var_a0;
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
block_3:
    return NULL;
}
