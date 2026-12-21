s32 func_8022D99C(s32);
extern s32 gCurrentSlot;
extern u16 gSlotFlagTable;
extern s16 gStickScrollAxis;
extern s16 D_8025F564;
extern f64 D_8026CBD0;
extern f64 D_8026CBD8;
extern f64 D_8026CBE0;
extern f64 D_8026CBE8;
extern f64 D_8026CBF0;
extern f64 D_8026CBF8;

f32 func_801DCCE8(s32 arg0) {
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv1;
    f64 var_ft0;
    s32 temp_a0;
    s32 var_v0;
    u16 temp_v1;
  s32 hoisted_const;

    var_fs0 = 0.0f;
    hoisted_const = 2;
    switch (arg0) {
    case 0:
        temp_a0 = gCurrentSlot * 2;
        temp_v1 = *((u16 *)((s8 *)&gSlotFlagTable + temp_a0));
        if (!(temp_v1 & 0x200)) {
            if (temp_v1 & 0x100) {
                var_fv1 = 0.85f;
            } else {
                var_fv1 = (f32) ((f64) (f32) *((s16 *)((s8 *)&gStickScrollAxis + temp_a0)) / D_8026CBD0);
            }
        } else {
            var_fv1 = -0.85f;
        }
        var_ft0 = (f64) var_fv1;
        if (var_ft0 < D_8026CBD8) {
            var_fv1 = -1.0f;
        } else if (D_8026CBF0 < var_ft0) {
            var_fv1 = 1.0f;
        }
        var_fv0 = var_fv1 / 2.0f;
        return (f32) ((f64) var_fv0 + D_8026CBF8);
    case 1:
        if (func_8022D99C(gCurrentSlot) == 0) {
            temp_v1 = *((u16 *)((s8 *)&gSlotFlagTable + (gCurrentSlot * 2)));
            if (temp_v1 & 0x8000) {
                var_fs0 = 1.0f;
            }
            var_v0 = temp_v1 & 0x4000;
        } else {
            temp_v1 = *((u16 *)((s8 *)&gSlotFlagTable + (gCurrentSlot * 2)));
            var_v0 = temp_v1 & 0x4010;
            if (temp_v1 & 0x2020) {
                var_fs0 = 1.0f;
            }
        }
        if (var_v0 != 0) {
            var_fs0 = -1.0f;
        }
        var_fv0 = var_fs0 / 2.0f;
        return (f32) ((f64) var_fv0 + D_8026CBF8);
    case 2:
        temp_a0 = (gCurrentSlot * 2) + (hoisted_const - 2);
        temp_v1 = *((u16 *)((s8 *)&gSlotFlagTable + temp_a0));
        if (!(temp_v1 & 0x800)) {
            if (temp_v1 & 0x400) {
                var_fv1 = 0.85f;
            } else {
                var_fv1 = (f32) ((f64) (f32) -*((s16 *)((s8 *)&D_8025F564 + temp_a0)) / D_8026CBE0);
            }
        } else {
            var_fv1 = -0.85f;
        }
        var_ft0 = (f64) var_fv1;
        if (var_ft0 < D_8026CBE8) {
            var_fv1 = -1.0f;
        } else if (D_8026CBF0 < var_ft0) {
            var_fv1 = 1.0f;
        }
        var_fv0 = var_fv1 / 2.0f;
        return (f32) ((f64) var_fv0 + D_8026CBF8);
    default:
        return 0.0f;
    }
}
