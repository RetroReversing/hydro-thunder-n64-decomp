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

s32 pointInCellBounds(void *, void *, f32, f32); /* matched callee */
void nextListNode(void *, s32); /* matched callee */
s32 firstListNode(void *); /* matched callee */
void * linkObjectToCell(void *, void *); /* matched callee */
void func_80208D94(void *); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
s32 testCircleBoundsCollision(void *, f32, f32, f32); /* matched callee */
s32 func_8021ED90(void *);                          /* extern */
extern s32 cellQueryStamp;
extern f32 D_80288434;
extern M2C_UNK D_80288438;
extern f32 D_8028843C;

s32 func_8021EE78(void *arg0, void *arg1) {
    s32 unset_v0;
    s32 temp_s2_2;
    s32 temp_v0;
    s32 var_s0_3;
    s32 var_v0;
    u32 temp_s2;
    u32 temp_s3;
    u32 temp_s3_2;
    u32 var_s0;
    u32 var_s0_2;
    u32 var_s0_4;
    void ***var_s2_2;
    void **var_s1;
    void **var_s2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s4;
    void *temp_s4_2;
    void *var_a0;

    M2C_FIELD(&D_80288438, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    D_80288434 = M2C_FIELD(arg0, f32 *, 0x24);
    D_8028843C = M2C_FIELD(arg0, f32 *, 0x20);
    temp_v0 = firstListNode(arg0);
    if (((M2C_FIELD(arg0, s32 *, 0xC) == 1) & (temp_v0 != 0)) && (testCircleBoundsCollision(M2C_FIELD(temp_v0, M2C_UNK **, 8), M2C_FIELD(&D_80288438, f32 *, 0), D_8028843C, D_80288434) == 2)) {
        return M2C_FIELD(arg0, s32 *, 0xC);
    }
    temp_s4 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    var_a0 = NULL;
    if (temp_s4 != NULL) {
        temp_a0 = M2C_FIELD(temp_s4, M2C_UNK **, 0x9C);
        if (pointInCellBounds(temp_a0, temp_a0 + 0x20, M2C_FIELD(&D_80288438, f32 *, 0), D_8028843C) == 0) {
            if ((arg1 != NULL) && (temp_a0_2 = M2C_FIELD(arg1, M2C_UNK **, 0x9C), (pointInCellBounds(temp_a0_2, temp_a0_2 + 0x20, M2C_FIELD(&D_80288438, f32 *, 0), D_8028843C) != 0))) {
                M2C_FIELD(arg0, M2C_UNK **, 0x14) = arg1;
            } else {
                temp_s3 = M2C_FIELD(temp_s4, u32 *, 0x8C);
                var_s2 = M2C_FIELD(temp_s4, void ***, 0x90);
                var_s0 = 0;
                if (temp_s3 != 0) {
loop_11:
                    temp_s1 = M2C_FIELD(*var_s2, M2C_UNK **, 4);
                    temp_a0_3 = M2C_FIELD(temp_s1, M2C_UNK **, 0x9C);
                    if (pointInCellBounds(temp_a0_3, temp_a0_3 + 0x20, M2C_FIELD(&D_80288438, f32 *, 0), M2C_FIELD(&D_80288438, f32 *, 4)) != 0) {
                        M2C_FIELD(arg0, M2C_UNK **, 0x14) = temp_s1;
                    } else {
                        var_s0 += 1;
                        var_s2 += 1;
                        if (var_s0 < temp_s3) {
                            goto loop_11;
                        }
                    }
                }
                if (var_s0 == temp_s3) {
                    temp_s3_2 = M2C_FIELD(temp_s4, u32 *, 0x84);
                    var_s2_2 = M2C_FIELD(temp_s4, void ****, 0x88);
                    var_s0_2 = 0;
                    if (temp_s3_2 != 0) {
loop_18:
                        temp_s1_2 = **var_s2_2;
                        temp_a0_4 = M2C_FIELD(temp_s1_2, M2C_UNK **, 0x9C);
                        if (pointInCellBounds(temp_a0_4, temp_a0_4 + 0x20, M2C_FIELD(&D_80288438, f32 *, 0), M2C_FIELD(&D_80288438, f32 *, 4)) != 0) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x14) = temp_s1_2;
                        } else {
                            var_s0_2 += 1;
                            var_s2_2 += 1;
                            if (var_s0_2 < temp_s3_2) {
                                goto loop_18;
                            }
                        }
                    }
                    var_s0_3 = temp_v0;
                    if (var_s0_2 == temp_s3_2) {
                        if (var_s0_3 != 0) {
loop_25:
                            temp_s1_3 = M2C_FIELD(var_s0_3, M2C_UNK **, 8);
                            temp_a0_5 = M2C_FIELD(temp_s1_3, M2C_UNK **, 0x9C);
                            if (pointInCellBounds(temp_a0_5, temp_a0_5 + 0x20, M2C_FIELD(&D_80288438, f32 *, 0), M2C_FIELD(&D_80288438, f32 *, 4)) == 0) {
                                nextListNode(arg0, var_s0_3);
                                var_s0_3 = unset_v0;
                                if (var_s0_3 != 0) {
                                    goto loop_25;
                                }
                            } else {
                                M2C_FIELD(arg0, M2C_UNK **, 0x14) = temp_s1_3;
                            }
                            if (var_s0_3 == 0) {
                                goto block_28;
                            }
                        } else {
block_28:
                            var_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                            goto block_30;
                        }
                    }
                }
            }
        }
    } else {
block_30:
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = findCellAtPoint((s32) var_a0, M2C_FIELD(&D_80288438, f32 *, 0), D_8028843C);
    }
    temp_s4_2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    cellQueryStamp += 1;
    if (temp_s4_2 == NULL) {
        return func_8021ED90(arg0);
    }
    func_80208D94(arg0);
    temp_s2 = M2C_FIELD(temp_s4_2, u32 *, 0x68);
    var_s1 = M2C_FIELD(temp_s4_2, void ***, 0x64);
    var_s0_4 = 0;
    if (temp_s2 != 0) {
        do {
            if (testCircleBoundsCollision(*var_s1, M2C_FIELD(&D_80288438, f32 *, 0), M2C_FIELD(&D_80288438, f32 *, 4), D_80288434) != 0) {
                linkObjectToCell(arg0, *var_s1);
            }
            var_s0_4 += 1;
            var_s1 += 1;
        } while (var_s0_4 < temp_s2);
    }
    temp_s2_2 = M2C_FIELD(arg0, s32 *, 0xC);
    var_v0 = temp_s2_2;
    if (temp_s2_2 == 0) {
        var_v0 = func_8021ED90(arg0);
    }
    return var_v0;
}
