#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK slotTableLockBegin();
M2C_UNK slotTableLockEnd();
extern s32 slotSystemEnabled;
extern s32 slotUpdateFlagA;
extern s32 slotUpdateFlagB;
extern f64 D_80269118;
extern s32 activeSlotCount;
extern s32 slotTable;

s32 func_801BF654(s32 arg0, s32 arg1, f32 arg2) {
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 *var_a1;
    s32 *var_v1;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0;

    arg0 &= 0xBFFFFFFF;
    var_s0 = 0;
    if (slotSystemEnabled == 0) {
        return 0;
    }
    if (slotUpdateFlagA == 0) {
        if (slotUpdateFlagB == 0) {
            return 0;
        }
    }
    slotTableLockBegin();
    var_a2 = activeSlotCount;
    var_a1 = &slotTable;
    var_a3 = 0xA;
    if (var_a2 == 0) {
        slotTableLockEnd();
        return 0;
    }
    var_v1 = (s32 *)((s8 *)&slotTable + 0x34);
    do {
        temp_a0 = *var_a1;
        if (temp_a0 & 1) {
            if (M2C_FIELD(var_v1, s32 *, -0x2C) == arg0) {
                *var_a1 = (temp_a0 | 4) & ~0x10;
                M2C_FIELD(var_v1, s32 *, -0xC) = arg1;
                temp_v0 = M2C_FIELD(var_v1, s32 *, -0xC);
                var_fv1 = (f64) temp_v0;
                M2C_FIELD(var_v1, f32 *, -8) = arg2;
                if (temp_v0 < 0) {
                    var_fv1 += D_80269118;
                }
                temp_v0_2 = M2C_FIELD(var_v1, s32 *, -0x1C);
                var_fv0 = (f64) temp_v0_2;
                if (temp_v0_2 < 0) {
                    var_fv0 += D_80269118;
                }
                temp_v0_3 = M2C_FIELD(var_v1, s32 *, -0x1C);
                var_fv1_2 = (f64) temp_v0_3;
                M2C_FIELD(var_v1, f32 *, -4) = (f32) ((((f32) var_fv1 - (f32) var_fv0) / arg2) * 0.033333335f);
                if (temp_v0_3 < 0) {
                    var_fv1_2 += D_80269118;
                }
                M2C_FIELD(var_v1, f32 *, 0) = (f32) var_fv1_2;
                var_s0 = 1;
            }
            var_a2 -= 1;
            if (var_a2 == 0) {
                break;
            }
        }
        var_v1 += 18;
        var_a1 += 18;
        temp_v0_4 = var_a3;
        var_a3 -= 1;
    } while (temp_v0_4 != 0);
    slotTableLockEnd();
    return var_s0;
}
