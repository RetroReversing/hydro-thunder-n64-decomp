/* Partial candidate from function #356482286191 in project #83; rechecked locally. */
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

s32 strlen(s32, s8, s8);                     /* extern */
M2C_UNK _Litob(void *, s8, s8, s8);          /* extern */
M2C_UNK _Ldtob(void *, s8, s8, s8);          /* extern */

void _Putfld(void *arg0, s32 *arg1, s8 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v0_19;
    s32 temp_v0_20;
    s32 temp_v0_21;
    s32 temp_v0_22;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_3;
    s8 *var_v0_2;
    s8 *var_v0_4;
    s8 temp_a2;
    s8 temp_v1;
    s8 temp_v1_4;
    s8 temp_v1_5;
    s8 temp_v1_7;
    s8 var_v1_2;
    s8 var_v1_5;
    u16 var_v1_4;
    void *temp_a0_3;

    temp_a2 = arg2 - 0x25;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    switch (temp_a2) {                              /* switch 1 */
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_a0 + 1);
        temp_v0 = (*arg1 + 3) & ~3;
        *arg1 = temp_v0 + 4;
        *(s32 *)(arg3 + temp_a0) = (s8) *(s32 *)temp_v0;
        return;
        temp_v1 = M2C_FIELD(arg0, s8 *, 0x34);
        if ((temp_v1 != 0x6C) && (temp_v1 == 0x4C)) {
            temp_v0_2 = (*arg1 + 7) & ~7;
            *arg1 = temp_v0_2 + 8;
            var_v1 = M2C_FIELD(temp_v0_2, s32 *, 4);
            var_v0 = M2C_FIELD(temp_v0_2, s32 *, 0);
        } else {
            temp_v0_3 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_3 + 4;
            temp_v0_4 = *(s32 *)temp_v0_3;
            var_v1 = temp_v0_4;
            var_v0 = temp_v0_4 >> 0x1F;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_v0;
        M2C_FIELD(arg0, s32 *, 4) = var_v1;
        if (M2C_FIELD(arg0, s8 *, 0x34) == 0x68) {
            temp_v1_2 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) (temp_v1_2 << 0x10) >> 0x1F);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (s16) temp_v1_2;
        }
        if (M2C_FIELD(arg0, s32 *, 0) < 0) {
            temp_v0_5 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_5;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_5 + 1);
            var_v1_2 = 0x2D;
            goto block_15;
        }
        temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_v1_3 & 2) {
            temp_v0_6 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_6;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_6 + 1);
            var_v1_2 = 0x2B;
            goto block_15;
        }
        if (temp_v1_3 & 1) {
            temp_v0_7 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_2 = arg3 + temp_v0_7;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_7 + 1);
            var_v1_2 = 0x20;
block_15:
            *var_v0_2 = var_v1_2;
        }
block_29:
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg3 + M2C_FIELD(arg0, s32 *, 0xC));
        _Litob(arg0, arg2, temp_a2, arg2);
        return;
        temp_v1_4 = M2C_FIELD(arg0, s8 *, 0x34);
        if ((temp_v1_4 != 0x6C) && (temp_v1_4 == 0x4C)) {
            temp_v0_8 = (*arg1 + 7) & ~7;
            *arg1 = temp_v0_8 + 8;
            var_v1_3 = M2C_FIELD(temp_v0_8, s32 *, 4);
            var_v0_3 = M2C_FIELD(temp_v0_8, s32 *, 0);
        } else {
            temp_v0_9 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_9 + 4;
            temp_v0_10 = *(s32 *)temp_v0_9;
            var_v1_3 = temp_v0_10;
            var_v0_3 = temp_v0_10 >> 0x1F;
        }
        M2C_FIELD(arg0, s32 *, 0) = var_v0_3;
        M2C_FIELD(arg0, s32 *, 4) = var_v1_3;
        temp_v1_5 = M2C_FIELD(arg0, s8 *, 0x34);
        if (temp_v1_5 == 0x68) {
            var_v1_4 = M2C_FIELD(arg0, u16 *, 6);
            goto block_24;
        }
        if (temp_v1_5 == 0) {
            var_v1_4 = (u16) M2C_FIELD(arg0, s32 *, 4);
block_24:
            M2C_FIELD(arg0, s32 *, 0) = 0;
            M2C_FIELD(arg0, s32 *, 4) = (s32) var_v1_4;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) & 8) {
            temp_v0_11 = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_11 + 1);
            *(s32 *)(arg3 + temp_v0_11) = 0x30;
            if (((arg2 == 0x78) | (arg2 == 0x58)) != 0) {
                temp_v0_12 = M2C_FIELD(arg0, s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_12 + 1);
                *(s32 *)(arg3 + temp_v0_12) = arg2;
            }
        }
        goto block_29;
        temp_v0_13 = (*arg1 + 7) & ~7;
        *arg1 = temp_v0_13 + 8;
        M2C_FIELD(arg0, s32 *, 0) = *(f64 *)(s32 *)temp_v0_13;
        if ((u16) M2C_FIELD(arg0, s32 *, 0) & 0x8000) {
            temp_v0_14 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_14;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_14 + 1);
            var_v1_5 = 0x2D;
            goto block_36;
        }
        temp_v1_6 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_v1_6 & 2) {
            temp_v0_15 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_15;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_15 + 1);
            var_v1_5 = 0x2B;
            goto block_36;
        }
        if (temp_v1_6 & 1) {
            temp_v0_16 = M2C_FIELD(arg0, s32 *, 0xC);
            var_v0_4 = arg3 + temp_v0_16;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_16 + 1);
            var_v1_5 = 0x20;
block_36:
            *var_v0_4 = var_v1_5;
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (arg3 + M2C_FIELD(arg0, s32 *, 0xC));
        _Ldtob(arg0, arg2, temp_a2, arg2);
        return;
        temp_v1_7 = M2C_FIELD(arg0, s8 *, 0x34);
        switch (temp_v1_7) {                        /* switch 2; irregular */
            temp_v0_17 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_17 + 4;
            *(s32 *)*(s32 *)temp_v0_17 = (s16) M2C_FIELD(arg0, s32 *, 0x2C);
            return;
            temp_a0_2 = (*arg1 + 3) & ~3;
            *arg1 = temp_a0_2 + 4;
            temp_a0_3 = *(s32 *)temp_a0_2;
            M2C_FIELD(temp_a0_3, s32 *, 0) = 0;
            M2C_FIELD(temp_a0_3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
            return;
            temp_v0_18 = (*arg1 + 3) & ~3;
            *arg1 = temp_v0_18 + 4;
            *(s32 *)*(s32 *)temp_v0_18 = M2C_FIELD(arg0, s32 *, 0x2C);
            return;
        }
        break;
        temp_a0_4 = (*arg1 + 3) & ~3;
        *arg1 = temp_a0_4 + 4;
        temp_a3 = *(s32 *)temp_a0_4;
        temp_a2_2 = arg3 + M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_a3 >> 0x1F);
        M2C_FIELD(arg0, s32 *, 4) = temp_a3;
        M2C_FIELD(arg0, s32 *, 8) = temp_a2_2;
        _Litob(arg0, 0x78, (s8) temp_a2_2, (s8) temp_a3);
        return;
        temp_v0_19 = (*arg1 + 3) & ~3;
        *arg1 = temp_v0_19 + 4;
        temp_a0_5 = *(s32 *)temp_v0_19;
        M2C_FIELD(arg0, s32 *, 8) = temp_a0_5;
        temp_v0_20 = strlen(temp_a0_5, temp_a2, arg2);
        temp_v1_8 = M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x14) = temp_v0_20;
        if (temp_v1_8 >= 0) {
            if (temp_v1_8 < temp_v0_20) {
                M2C_FIELD(arg0, s32 *, 0x14) = temp_v1_8;
                return;
            }
            return;
        }
        return;
        temp_v0_21 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_21 + 1);
        *(s32 *)(arg3 + temp_v0_21) = 0x25;
        return;
        temp_v0_22 = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v0_22 + 1);
        *(s32 *)(arg3 + temp_v0_22) = arg2;
        break;
    }
}
