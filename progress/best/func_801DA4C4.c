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
s32 func_801DA718(void *, s32);                     /* extern */
s32 func_801DA97C(void *, s32, M2C_UNK, s32);       /* extern */
M2C_UNK func_801DB240(M2C_UNK, f32 *, f32, s32);    /* extern */
void *nextListNode(void *, void *);                /* extern */
extern s32 D_8027A214;
extern s32 D_8027A218;
extern s32 D_8027A220[];
extern s32 D_8027A540;
extern s16 D_8027A6C8;
extern s32 D_8027A6CC;
extern s32 D_802A8F28;
extern s32 D_802B4374;
extern s16 D_802B5C78;
extern f32 D_802C1828;

s32 func_801DA4C4(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    f32 sp10;
    f32 *var_a1;
    f32 temp_fs0;
    f32 temp_fv1;
    s32 *var_s0_2;
    s32 *var_s0_3;
    s32 temp_a1;
    s32 temp_a3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;
    u32 var_a2;
    void *temp_s1;
    void *temp_s2;
    void *var_a0;

    var_a0 = arg0;
    temp_s1 = var_a0;
    var_s3 = 0;
    var_a2 = 0;
    var_a1 = &sp10;
    D_8027A218 = 0;
    D_8027A214 = 0;
    D_802B5C78 = 0;
    D_802B4374 = arg4;
    D_8027A6CC += 1;
    __repair_rows: {
        temp_fv1 = (M2C_FIELD(temp_s1, f32 *, 0x54) * ((M2C_FIELD(var_a0, f32 *, 0x30) * M2C_FIELD(temp_s1, f32 *, 0x58)) + (M2C_FIELD(var_a0, f32 *, 0x3C) * M2C_FIELD(temp_s1, f32 *, 0x5C)) + (M2C_FIELD(var_a0, f32 *, 0x48) * M2C_FIELD(temp_s1, f32 *, 0x60)))) + M2C_FIELD(var_a0, f32 *, 0x24);
        var_a2 += 1;
        var_a0 += 4;
        *var_a1 = temp_fv1;
        var_a1 += 4;
    }
if (var_a2 < 3U) goto __repair_rows;
    temp_fs0 = M2C_FIELD(temp_s1, f32 *, 0x54) * M2C_FIELD(temp_s1, f32 *, 0x64);
    temp_s2 = temp_s1 + 0x68;
    D_802C1828 = temp_fs0;
    var_s0 = firstListNode(temp_s2);
    D_8027A540 = 0;
    if (var_s0 != 0) {
        do {
            func_801DB240(arg1, &sp10, temp_fs0, M2C_FIELD(var_s0, s32 *, 8) + 0x94);
            var_s0 = nextListNode(temp_s2, (void *) var_s0);
        } while (var_s0 != 0);
    }
    if (arg2 != 0) {
        temp_v1 = D_8027A540;
        D_8027A6C8 = 0;
        var_s0_2 = &D_8027A220[temp_v1];
        D_8027A540 = temp_v1 - 1;
        var_v0 = 0;
        if (temp_v1 != 0) {
            do {
                var_s0_2 -= 4;
                temp_a3 = *var_s0_2;
                D_802A8F28 = temp_a3;
                if (func_801DA97C(temp_s1, arg2, arg3, temp_a3) != 0) {
                    var_s3 = 1;
                }
                temp_v1_2 = D_8027A540;
                D_8027A540 = temp_v1_2 - 1;
            } while (temp_v1_2 != 0);
            var_v0 = var_s3;
        }
    } else {
        temp_v1_3 = D_8027A540;
        var_s0_3 = &D_8027A220[temp_v1_3];
loop_14:
        D_8027A540 = temp_v1_3 - 1;
        if (temp_v1_3 != 0) {
            var_s0_3 -= 4;
            temp_a1 = *var_s0_3;
            D_802A8F28 = temp_a1;
            if (func_801DA718(temp_s1, temp_a1) != 0) {
                var_s3 = 1;
            }
            goto loop_14;
        }
        var_v0 = var_s3;
    }
    D_8027A218 = 0;
    D_8027A214 = 0;
    return var_v0;
}
