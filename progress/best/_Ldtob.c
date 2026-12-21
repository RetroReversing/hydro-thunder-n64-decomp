/* Partial candidate from function #257698038639 in project #60; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 _Genld();
s16 _Ldunscale();
s32 ldiv();
extern f64 D_802738E0;
extern char D_80273928[];
extern char D_8027392C[];
extern f64 D_80273930;
extern f64 D_80273938;

#define sp18 (*(s8 *)(sp + 0x18))
#define sp19 (*(s8 *)(sp + 0x19))
#define sp38 (*(s16 *)(sp + 0x38))
#define sp40 (*(s32 *)(sp + 0x40))
#define sp44 (*(s32 *)(sp + 0x44))
void _Ldtob(void *arg0, s8 arg1) {
    u8 sp[128];
    s32 *var_a2;
    char *var_a0;
    char *var_a0_2;
    f64 temp_fs1;
    f64 var_fs0;
    f64 var_fv1;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1_2;
    s16 var_a3;
    s16 var_s2_2;
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1_3;
    s32 var_v1_4;
    s8 *temp_v1_3;
    char *var_a0_3;
    char *var_s1;
    s8 *var_s1_2;
    char *var_s1_3;
    s8 temp_v0_3;
    void *temp_a3;
    int temp;
    int temp2;
    s16 temp3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_s1 = &sp18;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    var_fs0 = M2C_FIELD(arg0, f64 *, 0);
    if (temp_v1 >= 0) {
        goto block_2;
    }
    var_v0 = 6;
    goto block_4;
block_2:
    if (temp_v1 != 0) {
        goto block_5;
    }
    var_v0 = 1;
    if (((arg1 == 0x67) | (arg1 == 0x47)) == 0) {
        goto block_5;
    }
block_4:
    M2C_FIELD(arg0, s32 *, 0x24) = var_v0;
block_5:
    temp_v0 = _Ldunscale(&sp38, arg0);
    if (temp_v0 <= 0) {
        goto block_9;
    }
    var_a2 = D_8027392C;
    temp_a3 = M2C_FIELD(arg0, void **, 8);
    if (temp_v0 != 2) {
        goto block_8;
    }
    var_a2 = D_80273928;
block_8:
    M2C_FIELD(arg0, s32 *, 0x14) = 3;
    M2C_FIELD(temp_a3, s8 *, 0) = (s8) M2C_FIELD(var_a2, s8 *, 0);
    M2C_FIELD(temp_a3, s8 *, 1) = (s8) M2C_FIELD(var_a2, s8 *, 1);
    M2C_FIELD(temp_a3, s8 *, 2) = (s8) M2C_FIELD(var_a2, s8 *, 2);
    return;
block_9:
    var_a3 = 0;
    if (temp_v0 != 0) {
        goto block_11;
    }
    sp38 = 0;
    goto block_66;
block_11:
    if (!(var_fs0 < 0.0)) {
        goto block_13;
    }
    var_fs0 = -var_fs0;
block_13:
    temp_v1_2 = ((sp38 * 0x7597) / 100000) - 4;
    sp38 = temp_v1_2;
    if (temp_v1_2 >= 0) {
        goto block_20;
    }
    temp = (-temp_v1_2 + 3) & ~3;
    var_v1 = temp;
    sp38 = -var_v1;
    if (var_v1 <= 0) {
        goto block_27;
    }
    var_a0 = &D_802738E0;
loop_16:
    var_v1 = (s16) (var_v1 >> 1);
    if (!(var_v1 & 1)) {
        goto block_18;
    }
    var_fs0 *= *(f64 *)var_a0;
block_18:
    var_a0 += 8;
    if (var_v1 > 0) {
        goto loop_16;
    }
    goto block_27;
block_20:
    if (temp_v1_2 <= 0) {
        goto block_27;
    }
    var_fv1 = D_80273930;
    temp_v0_2 = temp_v1_2 & ~3;
    var_v1_2 = temp_v0_2;
    temp3 = (s16) (var_v1_2 >> 1);
    sp38 = temp_v0_2;
    if (var_v1_2 <= 0) {
        goto block_26;
    }
    var_a0_2 = &D_802738E0;
loop_23:
    var_v1_2 = temp3;
    if (!(var_v1_2 & 1)) {
        goto block_25;
    }
    var_fv1 *= *(f64 *)var_a0_2;
block_25:
    var_a0_2 += 8;
    if (var_v1_2 > 0) {
        goto loop_23;
    }
block_26:
    var_fs0 /= var_fv1;
block_27:
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x24);
    var_s2 = temp_a0 + 6;
    if (arg1 != 0x66) {
        goto block_29;
    }
    var_s2 = temp_a0 + 0xA + sp38;
block_29:
    if (var_s2 < 0x14) {
        goto block_31;
    }
    var_s2 = 0x13;
block_31:
    *(s8 *)var_s1 = 0x30;
    temp_fs1 = D_80273938;
    var_s1_2 = var_s1 + 1;
loop_32:
    var_v1_3 = 1;
    if (var_fs0 > 0.0) {
        goto block_34;
    }
    var_v1_3 = 0;
block_34:
    var_s2 -= 8;
    temp2 = (var_s2 > 0) & var_v1_3;
    if (!temp2) {
        goto block_48;
    }
    var_a1 = (s32) var_fs0;
    var_s1_3 = var_s1_2 + 8;
    if (var_s2 <= 0) {
        goto block_37;
    }
    var_fs0 = (var_fs0 - (f64) var_a1) * temp_fs1;
block_37:
    var_s0 = 8;
    if (var_a1 <= 0) {
        goto block_43;
    }
    var_s0 = 7;
loop_39:
    if (var_s0 < 0) {
        goto block_43;
    }
    ldiv(&sp40, var_a1, 0xA);
    var_s1_3 -= 1;
    *(s8 *)var_s1_3 = sp44 + 0x30;
    var_a1 = sp40;
    var_s0 -= 1;
    if (var_a1 > 0) {
        goto loop_39;
    }
    goto block_44;
block_42:
    *(s8 *)var_s1_3 = 0x30;
block_43:
    var_s0 -= 1;
block_44:
    if (var_s0 < 0) {
        goto block_46;
    }
    var_s1_3 -= 1;
    goto block_42;
block_46:
    var_s1_2 = var_s1_3 + 8;
    goto loop_32;
block_48:
    var_s2_2 = (var_s1_2 - 1) - &sp18;
    sp38 = (u16) sp38 + 7;
    var_s1 = &sp19;
    if (sp19 != 0x30) {
        goto block_51;
    }
loop_50:
    var_s1 += 1;
    sp38 = (u16) sp38 - 1;
    var_s2_2 -= 1;
    if (*(s8 *)var_s1 == 0x30) {
        goto loop_50;
    }
block_51:
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (arg1 != 0x66) {
        goto block_53;
    }
    var_a3 = temp_a1 + 1 + sp38;
    goto block_54;
block_53:
    var_a3 = temp_a1 + ((arg1 == 0x65) | (arg1 == 0x45));
block_54:
    if (var_s2_2 >= var_a3) {
        goto block_56;
    }
    var_a3 = var_s2_2;
block_56:
    if (var_a3 <= 0) {
        goto block_66;
    }
    var_v1_4 = 0x30;
    if (var_a3 >= var_s2_2) {
        goto block_59;
    }
    var_v1_4 = (-(M2C_FIELD(&var_s1[var_a3], s8 *, 0) >= 0x35) & 0x39) | 0x30;
block_59:
    var_a1_2 = var_a3 - 1;
    var_a0_3 = &M2C_FIELD(&var_s1[var_a3], s8 *, -1);
    temp_v0_3 = M2C_FIELD(&var_s1[var_a3], s8 *, -1);
    if (temp_v0_3 != var_v1_4) {
        goto block_62;
    }
loop_61:
    var_a0_3 -= 1;
    var_a3 -= 1;
    var_a1_2 -= 1;
    if (*(s8 *)var_a0_3 == temp_v0_3) {
        goto loop_61;
    }
block_62:
    temp_v1_3 = &var_s1[var_a1_2];
    if (var_v1_4 != 0x39) {
        goto block_64;
    }
    *temp_v1_3 = (u8) *temp_v1_3 + 1;
block_64:
    if (var_a1_2 >= 0) {
        goto block_67;
    }
    var_s1 -= 1;
    var_a3 += 1;
    sp38 = (u16) sp38 + 1;
block_66:
block_67:
    _Genld(arg0, arg1, var_s1, var_a3, (s32) sp38);
    return;
}
