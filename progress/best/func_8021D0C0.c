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

M2C_UNK func_8021D034(void *, u32, u32);            /* extern */
extern void *gNodeList;
extern u32 gNodeCapacity;
extern u32 gNodeCount;
extern void *D_802882FC;
extern void *D_80288300;

typedef struct {
    char pad0[0x54];
    f32 m54;
    char pad58[0x4];
    f32 m5C;
} Rec_func_8021D0C0_D_80288300;
typedef struct {
    char pad0[0x4C];
    f32 m4C;
    s32 m50;
    s32 m54;
} Rec_func_8021D0C0_temp_s0;
typedef struct {
    char pad0[0x4C];
    f32 m4C;
} Rec_func_8021D0C0_D_802882FC;
typedef struct {
    char pad0[0x4C];
    f32 m4C;
    s32 m50;
    s32 m54;
} Rec_func_8021D0C0_var_s0;

void *func_8021D0C0(void *arg0, u32 arg2) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    u32 temp_v1;
    u32 var_a1;
    u32 var_a2;
    void *temp_s0;
    void *var_a0;
    void *var_s0;
    void *var_v0;
    void *var_v1;

    var_a0 = arg0;
    var_a2 = arg2;
    if (D_80288300 != NULL) {
        temp_fv1 = M2C_FIELD(var_a0, f32 *, 0) - (((Rec_func_8021D0C0_D_80288300 *) D_80288300)->m54);
        temp_fv0 = M2C_FIELD(var_a0, f32 *, 4) - (((Rec_func_8021D0C0_D_80288300 *) D_80288300)->m5C);
        temp_v1 = gNodeCount;
        temp_fv1_2 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
        if (temp_v1 < (u32) gNodeCapacity) {
            gNodeCount = temp_v1 + 1;
            temp_s0 = gNodeList + (temp_v1 * 0x58);
            (((Rec_func_8021D0C0_temp_s0 *) temp_s0)->m4C) = temp_fv1_2;
            (((Rec_func_8021D0C0_temp_s0 *) temp_s0)->m50) = 0;
            (((Rec_func_8021D0C0_temp_s0 *) temp_s0)->m54) = 0;
            if ((D_802882FC == NULL) || (var_v0 = temp_s0, ((((Rec_func_8021D0C0_D_802882FC *) D_802882FC)->m4C) < temp_fv1_2))) {
                D_802882FC = temp_s0;
                return temp_s0;
            }
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
        var_a1 = 0;
        if (temp_v1 > 0U) {
            var_a2 = temp_v1;
            var_v1 = gNodeList;
loop_7:
            var_a0 = var_v1;
            var_a1 += 1;
            if ((M2C_FIELD(var_a0, s32 *, 4) & 2) || (var_s0 = var_v1, (M2C_FIELD(var_a0, s32 *, 0x50) == 0))) {
                var_v1 = var_a0 + 0x58;
                if (var_a1 >= var_a2) {
                    goto block_10;
                }
                goto loop_7;
            }
            (((Rec_func_8021D0C0_var_s0 *) var_s0)->m4C) = temp_fv1_2;
            (((Rec_func_8021D0C0_var_s0 *) var_s0)->m50) = 0;
            (((Rec_func_8021D0C0_var_s0 *) var_s0)->m54) = 0;
            goto block_14;
        }
block_10:
        if (D_802882FC != NULL) {
            var_s0 = D_802882FC;
            if (temp_fv1_2 < (((Rec_func_8021D0C0_D_802882FC *) D_802882FC)->m4C)) {
                (((Rec_func_8021D0C0_var_s0 *) var_s0)->m4C) = temp_fv1_2;
                (((Rec_func_8021D0C0_var_s0 *) var_s0)->m50) = 0;
block_14:
                func_8021D034(var_a0, var_a1, var_a2);
                return var_s0;
            }
        }
        goto block_15;
    }
block_15:
    var_v0 = NULL;
    return var_v0;
}
