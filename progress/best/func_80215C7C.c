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

f32 edgeCrossingFraction(s32, f32, f32);                   /* extern */
extern s32 D_80283140;
extern s32 D_80283144;
extern s32 D_80283148;
extern s32 D_8028314C;
extern s32 D_8028315C;
extern void *D_80283164;
extern void *D_80283168;
extern void *D_8028316C;
extern M2C_UNK gSineTable;

f32 func_80215C7C(f32 arg0, f32 arg1, f32 arg2) {
    s32 saved_reg_f20;
    f32 *var_v0;
    f32 temp_fs2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa1;
    f32 var_fa1_2;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft4;
    f32 var_ft5;
    f32 var_fv0;
    s32 temp_a0;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_4;
    void *temp_v0;
    void *temp_v1;

    var_ft4 = arg2;
    if (M2C_FIELD(D_80283164, s8 *, 0x11) == 0) {
        temp_v0 = D_8028316C;
        temp_v1 = D_80283168;
        temp_fv1 = M2C_FIELD(temp_v1, f32 *, 4);
        var_ft5 = temp_fv1;
        if (M2C_FIELD(temp_v0, f32 *, 4) != temp_fv1) {
            if (var_ft4 == -1.0f) {
                var_ft4 = edgeCrossingFraction(D_8028315C, arg0, arg1);
            }
            var_ft5 = (var_ft4 * M2C_FIELD(temp_v0, f32 *, 4)) + ((1.0f - var_ft4) * M2C_FIELD(D_80283168, f32 *, 4));
        }
        var_fa1 = arg0;
        var_fa0 = arg1;
        if (M2C_FIELD(temp_v1, s32 *, 0x10) != 0) {
            temp_fv1_2 = M2C_FIELD(temp_v1, f32 *, 0x18);
            temp_fv0 = M2C_FIELD(temp_v1, f32 *, 0x14);
            var_fa1 = (var_fa1 * temp_fv1_2) + (var_fa0 * temp_fv0);
            var_fa0 = (var_fa0 * temp_fv1_2) - (arg0 * temp_fv0);
        }
        temp_fv0_2 = M2C_FIELD(temp_v1, f32 *, 0xC);
        temp_ft2 = var_fa1 * temp_fv0_2;
        temp_v1_2 = M2C_FIELD(D_80283164, u32 *, 0x6C);
        temp_ft3 = var_fa0 * temp_fv0_2;
        if (temp_v1_2 != 2) {
            if (temp_v1_2 < 3U) {
                if (temp_v1_2 != 1) {
                    return saved_reg_f20;
                }
                var_fv0 = *((((s32) (D_80283140 + (s32) ((temp_ft2 * 233.0f) + (temp_ft3 * 333.0f))) >> 2) & 0x3FFC) + &gSineTable);
                var_v0 = (((s32) (D_80283144 + (s32) ((temp_ft2 * 333.0f) + (temp_ft3 * 233.0f))) >> 2) & 0x3FFC) + &gSineTable;
                goto block_16;
            }
            if (temp_v1_2 != 4) {
                if (temp_v1_2 != 8) {
                    return saved_reg_f20;
                }
                var_fs0 = var_ft5 * (((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft2 * 126.55f)) >> 2) & 0x3FFC))) * 8.91f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft3 * 126.55f)) >> 2) & 0x3FFC)))) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft2 * 579.88f)) >> 2) & 0x3FFC))) * 1.82f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft3 * 579.88f)) >> 2) & 0x3FFC))))) * 5.0f);
                goto block_50;
            }
            var_fs0 = var_ft5 * (((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft2 * 126.55f)) >> 2) & 0x3FFC))) * 8.91f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft3 * 126.55f)) >> 2) & 0x3FFC)))) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft2 * 579.88f)) >> 2) & 0x3FFC))) * 1.82f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft3 * 579.88f)) >> 2) & 0x3FFC))))) * 5.0f);
            goto block_50;
        }
        var_fv0 = *((((s32) ((temp_ft2 * 233.0f) + (temp_ft3 * 333.0f)) >> 2) & 0x3FFC) + &gSineTable);
        var_v0 = (((s32) ((temp_ft2 * 333.0f) + (temp_ft3 * 233.0f)) >> 2) & 0x3FFC) + &gSineTable;
block_16:
        var_fs0 = var_ft5 * ((var_fv0 + *var_v0) * 16.0f);
        goto block_50;
    }
    var_fs0_2 = 0.0f;
    if (var_ft4 == -1.0f) {
        var_ft4 = edgeCrossingFraction(D_8028315C, arg0, arg1);
    }
    temp_fs2 = 1.0f - var_ft4;
    var_fa1_2 = arg0;
    var_fa0_2 = arg1;
    temp_ft5 = (var_ft4 * M2C_FIELD(D_8028316C, f32 *, 4)) + (temp_fs2 * M2C_FIELD(D_80283168, f32 *, 4));
    if (M2C_FIELD(D_80283168, s32 *, 0x10) != 0) {
        temp_fv1_3 = M2C_FIELD(D_80283168, f32 *, 0x18);
        temp_fv0_3 = M2C_FIELD(D_80283168, f32 *, 0x14);
        var_fa1_2 = (var_fa1_2 * temp_fv1_3) + (var_fa0_2 * temp_fv0_3);
        var_fa0_2 = (var_fa0_2 * temp_fv1_3) - (arg0 * temp_fv0_3);
    }
    temp_fv0_4 = M2C_FIELD(D_80283168, f32 *, 0xC);
    temp_ft2_2 = var_fa1_2 * temp_fv0_4;
    temp_v1_3 = M2C_FIELD(D_80283168, u32 *, 0);
    temp_ft3_2 = var_fa0_2 * temp_fv0_4;
    if (temp_v1_3 != 2) {
        if (temp_v1_3 < 3U) {
            if (temp_v1_3 != 1) {

            } else {
                var_ft0 = temp_fs2 * temp_ft5 * ((*((((s32) (D_80283140 + (s32) ((temp_ft2_2 * 233.0f) + (temp_ft3_2 * 333.0f))) >> 2) & 0x3FFC) + &gSineTable) + *((((s32) (D_80283144 + (s32) ((temp_ft2_2 * 333.0f) + (temp_ft3_2 * 233.0f))) >> 2) & 0x3FFC) + &gSineTable)) * 16.0f);
                goto block_34;
            }
        } else if (temp_v1_3 != 4) {
            if (temp_v1_3 != 8) {

            } else {
                var_ft0 = temp_fs2 * temp_ft5 * (((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft2_2 * 126.55f)) >> 2) & 0x3FFC))) * 8.91f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft3_2 * 126.55f)) >> 2) & 0x3FFC)))) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft2_2 * 579.88f)) >> 2) & 0x3FFC))) * 1.82f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft3_2 * 579.88f)) >> 2) & 0x3FFC))))) * 5.0f);
                goto block_34;
            }
        } else {
            var_ft0 = temp_fs2 * temp_ft5 * (((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft2_2 * 126.55f)) >> 2) & 0x3FFC))) * 8.91f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft3_2 * 126.55f)) >> 2) & 0x3FFC)))) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft2_2 * 579.88f)) >> 2) & 0x3FFC))) * 1.82f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft3_2 * 579.88f)) >> 2) & 0x3FFC))))) * 5.0f);
            goto block_34;
        }
    } else {
        var_ft0 = temp_fs2 * temp_ft5 * ((*((((s32) ((temp_ft2_2 * 233.0f) + (temp_ft3_2 * 333.0f)) >> 2) & 0x3FFC) + &gSineTable) + *((((s32) ((temp_ft2_2 * 333.0f) + (temp_ft3_2 * 233.0f)) >> 2) & 0x3FFC) + &gSineTable)) * 16.0f);
block_34:
        var_fs0_2 = var_ft0 + 0.0f;
    }
    temp_a0 = M2C_FIELD(D_8028316C, s32 *, 0x10);
    if (M2C_FIELD(D_80283168, s32 *, 0x10) != temp_a0) {
        var_fa1_2 = arg0;
        var_fa0_2 = arg1;
        if (temp_a0 != 0) {
            temp_fv1_4 = M2C_FIELD(D_8028316C, f32 *, 0x18);
            temp_fv0_5 = M2C_FIELD(D_8028316C, f32 *, 0x14);
            var_fa1_2 = (var_fa1_2 * temp_fv1_4) + (var_fa0_2 * temp_fv0_5);
            var_fa0_2 = (var_fa0_2 * temp_fv1_4) - (arg0 * temp_fv0_5);
        }
    }
    temp_fv0_6 = M2C_FIELD(D_8028316C, f32 *, 0xC);
    temp_ft2_3 = var_fa1_2 * temp_fv0_6;
    temp_v1_4 = M2C_FIELD(D_8028316C, u32 *, 0);
    temp_ft3_3 = var_fa0_2 * temp_fv0_6;
    if (temp_v1_4 != 2) {
        if (temp_v1_4 < 3U) {
            if (temp_v1_4 != 1) {
                return var_fs0_2;
            }
            var_ft0_2 = var_ft4 * temp_ft5 * ((*((((s32) (D_80283140 + (s32) ((temp_ft2_3 * 233.0f) + (temp_ft3_3 * 333.0f))) >> 2) & 0x3FFC) + &gSineTable) + *((((s32) (D_80283144 + (s32) ((temp_ft2_3 * 333.0f) + (temp_ft3_3 * 233.0f))) >> 2) & 0x3FFC) + &gSineTable)) * 16.0f);
            goto block_49;
        }
        if (temp_v1_4 != 4) {
            if (temp_v1_4 != 8) {
                return var_fs0_2;
            }
            var_ft0_2 = var_ft4 * temp_ft5 * (((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft2_3 * 126.55f)) >> 2) & 0x3FFC))) * 8.91f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft3_3 * 126.55f)) >> 2) & 0x3FFC)))) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft2_3 * 579.88f)) >> 2) & 0x3FFC))) * 1.82f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft3_3 * 579.88f)) >> 2) & 0x3FFC))))) * 5.0f);
            goto block_49;
        }
        var_ft0_2 = var_ft4 * temp_ft5 * (((*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft2_3 * 126.55f)) >> 2) & 0x3FFC))) * 8.91f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_80283148 + (s32) (temp_ft3_3 * 126.55f)) >> 2) & 0x3FFC)))) + (*((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft2_3 * 579.88f)) >> 2) & 0x3FFC))) * 1.82f * *((M2C_UNK *)((s8 *)&gSineTable + (((s32) (D_8028314C + (s32) (temp_ft3_3 * 579.88f)) >> 2) & 0x3FFC))))) * 5.0f);
        goto block_49;
    }
    var_ft0_2 = var_ft4 * temp_ft5 * ((*((((s32) ((temp_ft2_3 * 233.0f) + (temp_ft3_3 * 333.0f)) >> 2) & 0x3FFC) + &gSineTable) + *((((s32) ((temp_ft2_3 * 333.0f) + (temp_ft3_3 * 233.0f)) >> 2) & 0x3FFC) + &gSineTable)) * 16.0f);
block_49:
    var_fs0 = var_fs0_2 + var_ft0_2;
block_50:
    return var_fs0;
}
