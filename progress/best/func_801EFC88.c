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

s32 func_80201CE0(s32); /* matched callee */
s32 func_801EF7CC(s32);                             /* extern */
void *func_801F06A4(s32);                           /* extern */
void *func_801F079C(void *);                        /* extern */
s32 loadRomBlock(s32, s32, s32);                   /* extern */
s16 func_80201CFC(s32);                             /* extern */
s32 func_80201D28(void *, s32);                     /* extern */
M2C_UNK func_80201D58(s32, u8 *);                   /* extern */
s32 func_80201E34(u8 *);                            /* extern */
s32 func_80201E74(u8);                              /* extern */
void *findNamedEntry(void *);                        /* extern */
s32 strcasecmp(s32, u8 *);                       /* extern */
extern u32 gEntryListStart;
extern u32 gEntryListEnd;
extern s32 D_8027B548;
extern s32 D_8027B54C;
extern s32 D_8027B554;

s32 func_801EFC88(s32 arg0, s32 *arg1) {
    s32 sp20;
    s32 sp1C;
    s32 sp24;
    u8 sp10;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s4;
    s32 var_v0;
    u16 temp_v1;
    u32 var_s5;
    u8 temp_a0;
    u8 temp_s1;
    void **temp_s1_2;
    void *temp_s0;
    void *temp_v0_3;
    void *temp_v1_2;
    void *var_s0;
    void *var_s2;
    void *var_s3;
    void *var_v0_2;

    *arg1 = 0;
    var_s5 = gEntryListStart;
    if (var_s5 < (u32) gEntryListEnd) {
        var_s0 = var_s5 + 4;
        do {
            if (!(M2C_FIELD(var_s0, u16 *, -2) & 2) && (M2C_FIELD(var_s0, s32 *, 0) == 0)) {
                func_80201D58(func_80201CE0((s32) *(s32 *)var_s5), &sp10);
                M2C_FIELD(var_s0, s32 *, 0) = func_801EF7CC(sp20 + 0x20);
                if (strcasecmp(arg0, &sp10) == 0) {
                    *arg1 = M2C_FIELD(var_s0, s32 *, 0) + 0x20;
                }
            }
            var_s5 += 8;
            var_s0 += 8;
        } while (var_s5 < (u32) gEntryListEnd);
        var_s5 = gEntryListStart;
    }
    var_v0 = 1;
    if (var_s5 < (u32) gEntryListEnd) {
        var_s3 = var_s5 + 4;
loop_10:
        temp_v1 = M2C_FIELD(var_s3, u16 *, -2);
        if (!(temp_v1 & 6)) {
            M2C_FIELD(var_s3, u16 *, -2) = (u16) (temp_v1 | 4);
            temp_v0 = func_80201CE0((s32) *(s32 *)var_s5);
            func_80201D58(temp_v0, &sp10);
            temp_a1 = func_80201E34(&sp10);
            if (D_8027B548 != 0) {
                D_8027B54C = 1;
                return 0;
            }
            var_v0 = 0;
            if (loadRomBlock(M2C_FIELD(var_s3, M2C_UNK **, 0) + 0x1C, temp_a1, sp1C) != 0) {
                temp_s0 = M2C_FIELD(var_s3, M2C_UNK **, 0);
                temp_s1 = M2C_FIELD(temp_s0, u8 *, 0x1C);
                M2C_FIELD(temp_s0, s16 *, 2) = func_80201CFC(temp_v0);
                M2C_FIELD(temp_s0, s8 *, 1) = 0;
                M2C_FIELD(temp_s0, u8 *, 0) = temp_s1;
                var_s4 = 0;
                var_s2 = sp20 + M2C_FIELD(var_s3, M2C_UNK **, 0) + 0x24;
                if (sp24 > 0) {
                    do {
                        temp_a1_2 = M2C_FIELD(var_s2, s32 *, 0xC);
                        temp_v1_2 = M2C_FIELD(var_s3, M2C_UNK **, 0);
                        temp_a0 = M2C_FIELD(var_s2, u8 *, 0);
                        temp_s1_2 = temp_v1_2 + (temp_a1_2 + 0x20);
                        if (temp_a0 != 0) {
                            if ((D_8027B554 == 0) || (sp10 != 0x47) || (temp_a0 != sp10) || (temp_a1_2 != 0xA8)) {
                                temp_v0_2 = func_80201D28(var_s2, temp_a1_2);
                                if (temp_v0_2 == -1) {
                                    *temp_s1_2 = NULL;
                                } else if (func_80201E74(M2C_FIELD(var_s2, u8 *, 0)) == 1) {
                                    *temp_s1_2 = findNamedEntry(var_s2);
                                } else {
                                    temp_v0_3 = func_801F06A4(temp_v0_2);
                                    if (temp_v0_3 != NULL) {
                                        var_v0_2 = M2C_FIELD(temp_v0_3, s32 *, 4) + 0x20;
                                        goto block_28;
                                    }
                                    *temp_s1_2 = func_801F079C(var_s2);
                                }
                            }
                        } else {
                            var_v0_2 = *(s8 *) temp_s1_2 + 0x20 + temp_v1_2;
block_28:
                            *temp_s1_2 = var_v0_2;
                        }
                        var_s4 += 1;
                        var_s2 += 0x10;
                    } while (var_s4 < sp24);
                }
                goto block_30;
            }
            /* Duplicate return node #32. Try simplifying control flow for better match */
            return var_v0;
        }
block_30:
        var_s5 += 8;
        var_s3 += 8;
        if (var_s5 >= (u32) gEntryListEnd) {
            var_v0 = 1;
            /* Duplicate return node #32. Try simplifying control flow for better match */
            return var_v0;
        }
        goto loop_10;
    }
    return var_v0;
}
