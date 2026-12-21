#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#endif

M2C_UNK enterHullStateTwo(void *, M2C_UNK, M2C_UNK);
M2C_UNK initHullMotion(void *, f32, f32, f32);
f32 func_801FDBE4(void *);
f32 func_80202E5C(M2C_UNK, M2C_UNK);
M2C_UNK vec2Normalize(f32 *);
extern void *pairRecA;

s32 func_801FD3C4(s32 arg0) {
    f32 sp10[2];
    f32 sp18[2];
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_a1;
    f32 var_a2;
    f32 var_fs0;
    f32 var_ft1;
    f32 var_fv0;
    s32 var_v0_2;
    s32 var_v1;
    void *var_a0;

    if ((u32) (arg0 - 0x14) >= 0xAU) {
        return 0;
    }
    if (M2C_FIELD(pairRecA, s32 *, 0xC) == 3) {
        return 0;
    }
    temp_fv1 = M2C_FIELD(pairRecA, f32 *, 0x34);
    if (temp_fv1 < 210.0f) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x10), s32 *, 0x208) != 0) {
        return 0;
    }
    var_ft1 = (temp_fv1 - 210.0f) * 0.025f;
    if (var_ft1 > 1.0f) {
        var_ft1 = 1.0f;
    }
    var_fs0 = 1.0f;
    if (!(var_ft1 <= 0.25f)) {
        if (var_ft1 <= 0.5f) {
            var_fs0 = 2.0f;
        } else {
            var_fs0 = 4.0f;
            if (var_ft1 <= 0.75f) {
                var_fs0 = 3.0f;
            }
        }
    }
    temp_fv0 = func_80202E5C(5, 7);
    M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x14), f32 *, 0x8C) = (f32) ((temp_fv0 * 200.0f) + ((1.0f - temp_fv0) * 150.0f));
    temp_fv0_2 = func_801FDBE4(pairRecA);
    if (temp_fv0_2 <= 0.25f) {
        if (var_fs0 > 1.0f) {
            var_fs0 = 1.0f;
        }
    } else {
        if (temp_fv0_2 <= 0.5f) {
            var_fv0 = 2.0f;
            goto block_24;
        }
        if (temp_fv0_2 <= 1.0f) {
            var_fv0 = 3.0f;
block_24:
            if (var_fv0 < var_fs0) {
                var_fs0 = var_fv0;
            }
        }
    }
    sp10[0] = M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x14), f32 *, 0x88);
    sp10[1] = M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x14), f32 *, 0x90);
    sp18[0] = M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x1C), f32 *, 0xC);
    sp18[1] = M2C_FIELD(M2C_FIELD(pairRecA, M2C_UNK **, 0x1C), f32 *, 0x14);
    vec2Normalize(sp10);
    vec2Normalize(sp18);
    temp_ft0 = (sp10[0] * sp18[0]) + (sp10[1] * sp18[1]);
    var_v0_2 = 1;
    if (!(temp_ft0 > 0.3f)) {
        var_v0_2 = 0;
    }
    var_v1 = 1;
    if (!(temp_ft0 < -0.3f)) {
        var_v1 = 0;
    }
    if ((var_v0_2 | var_v1) == 0) {
        temp_fv0_3 = func_80202E5C(5, 8);
        var_a2 = 0.0f;
        if (temp_fv0_3 < 0.75f) {
            var_a0 = M2C_FIELD(pairRecA, M2C_UNK **, 0x10);
            var_a1 = var_fs0;
        } else {
            if (temp_fv0_3 < 0.375f) {
                var_fs0 = -var_fs0;
            }
            var_a1 = 1.0f;
            goto block_41;
        }
    } else {
        if (temp_ft0 >= 0.0f) {
            var_fs0 = -var_fs0;
        }
        var_a1 = -0.1f;
block_41:
        var_a0 = M2C_FIELD(pairRecA, M2C_UNK **, 0x10);
        var_a2 = var_fs0;
    }
    initHullMotion(var_a0, var_a1, var_a2, 1.0f / temp_fv0_2);
    enterHullStateTwo(M2C_FIELD(pairRecA, M2C_UNK **, 0x10), 0, 1);
    return 1;
}
