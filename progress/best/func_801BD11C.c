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

M2C_UNK updateProximityFlag(void *, u32);
M2C_UNK spawnSoundEffect(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32);
M2C_UNK copyVec3BlockRotated(void *, M2C_UNK *);
M2C_UNK func_802217C0(void *, M2C_UNK);
M2C_UNK initRotationTransform(M2C_UNK *, s32);
M2C_UNK func_8023056C(M2C_UNK *, s32);
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern s32 gHullContactCountB;
extern M2C_UNK gHullNodeStern;
extern M2C_UNK gHullNodeRight;
extern M2C_UNK gHullNodeLeft;
extern M2C_UNK gSineTable;

void func_801BD11C(void *arg0) {
    void *temp_s1;
    u8 sp18[0x70];
    u8 sp88[0x70];
    u8 spF8[0x70];
    u8 sp168[0x70];
    M2C_UNK *var_a1;
    M2C_UNK *var_a1_2;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    f32 temp_fs0;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_v0;
    u32 temp_s4;
    u32 temp_v1_2;

    var_a0 = 0;
    if (gHullContactCountB != 0) {
        temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
        temp_a1 = M2C_FIELD(temp_s1, s32 *, 0x1E0);
        temp_v1 = M2C_FIELD(temp_s1, s32 *, 0x1BC) + 1;
        M2C_FIELD(temp_s1, s32 *, 0x1BC) = temp_v1;
        switch (temp_a1)
        {
          case 0:
            temp_s4 = (temp_v1 + M2C_FIELD(temp_s1, s32 *, 0x1B8)) << 9;
            temp_fs0 = *(&gSineTable + ((temp_s4 >> 2) & 0x3F80));
            temp_s2 = M2C_FIELD(temp_s1, s32 *, 0x1C0);
            temp_fv1 = (s32) ((temp_fs0 * 3000.0f) + 1000.0f);
            M2C_FIELD(temp_s1, s32 *, 0x1C0) = temp_fv1;
            initRotationTransform(sp18, -temp_fv1);
            if (M2C_FIELD(temp_s1, s32 *, 0x1C0) >= 0) {
                var_a1_2 = temp_s1 + 8;
                var_a2_2 = sp18;
            } else {
                applyNodeCombineOp(sp168, temp_s1 + 0x74, sp18);
                var_a1_2 = sp168;
                var_a2_2 = &gHullNodeStern;
            }
            applyNodeCombineOp(spF8, var_a1_2, var_a2_2);
            copyVec3BlockRotated(arg0 + 0x24, spF8);
            if ((M2C_FIELD(temp_s1, s32 *, 0x1D8) != 0) && (M2C_FIELD(temp_s1, s32 *, 0x1DC) != 0)) {
                temp_v1_3 = M2C_FIELD(temp_s1, s32 *, 0x1C0) - temp_s2;
                if ((temp_v1_3 > 0) && (temp_fs0 > 0.9f)) {
                    M2C_FIELD(temp_s1, s32 *, 0x1E0) = 1;
                    M2C_FIELD(temp_s1, u32 *, 0x1D4) = 0U;
                    M2C_FIELD(temp_s1, s32 *, 0x1C8) = temp_v1_3;
                    M2C_FIELD(temp_s1, s32 *, 0x1C4) = 0;
                    M2C_FIELD(temp_s1, s32 *, 0x1CC) = 0;
                }
            }
            temp_a0_3 = M2C_FIELD(temp_s1, s32 *, 0x1C0);
            if ((((u32) ~temp_a0_3 >> 0x1F) & ((u32) temp_s2 >> 0x1F)) || (((u32) temp_a0_3 >> 0x1F) & ((u32) ~temp_s2 >> 0x1F))) {
                spawnSoundEffect(arg0 + 0x24, 0x1E3, 0x3F800000, 0x43FA0000, 0.4f, 7);
            }
            updateProximityFlag(temp_s1, temp_s4);
            var_a0 = 1;
            break;

          case 1:
            temp_s0 = M2C_FIELD(temp_s1, s32 *, 0x1C4);
            if ((u32) M2C_FIELD(temp_s1, u32 *, 0x1D4) < 2U) {
                temp_a0 = M2C_FIELD(temp_s1, s32 *, 0x1D0);
                M2C_FIELD(temp_s1, s32 *, 0x1C0) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x1C0) + M2C_FIELD(temp_s1, s32 *, 0x1C8));
                M2C_FIELD(temp_s1, s32 *, 0x1C8) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x1C8) + 0x28);
                if (temp_a0 < M2C_FIELD(temp_s1, s32 *, 0x1C0)) {
                    M2C_FIELD(temp_s1, s32 *, 0x1C0) = temp_a0;
                    temp_v1_2 = M2C_FIELD(temp_s1, u32 *, 0x1D4) + 1;
                    M2C_FIELD(temp_s1, s32 *, 0x1C8) = (s32) ((s32) -M2C_FIELD(temp_s1, s32 *, 0x1C8) >> 3);
                    M2C_FIELD(temp_s1, u32 *, 0x1D4) = temp_v1_2;
                    if (temp_v1_2 == temp_a1) {
                        M2C_FIELD(temp_s1, s32 *, 0x1CC) = 0x320;
                        spawnSoundEffect(arg0 + 0x24, 0xE6, 0x3F800000, 0x44960000, 0.5f, 7);
                    }
                }
            }
            if (M2C_FIELD(temp_s1, u32 *, 0x1D4) != 0) {
                temp_v0 = M2C_FIELD(temp_s1, s32 *, 0x1C4) + M2C_FIELD(temp_s1, s32 *, 0x1CC);
                M2C_FIELD(temp_s1, s32 *, 0x1C4) = temp_v0;
                if (temp_v0 >= 0) {
                    var_v0 = M2C_FIELD(temp_s1, s32 *, 0x1CC) - 0x3C;
                } else {
                    var_v0 = M2C_FIELD(temp_s1, s32 *, 0x1CC) + 0x3C;
                }
                M2C_FIELD(temp_s1, s32 *, 0x1CC) = var_v0;
                temp_a0 = M2C_FIELD(temp_s1, s32 *, 0x1C4);
                if ((((u32) ~temp_a0 >> 0x1F) & ((u32) temp_s0 >> 0x1F)) || (((u32) temp_a0 >> 0x1F) & ((u32) ~temp_s0 >> 0x1F))) {
                    var_v0 = (s32) M2C_FIELD(temp_s1, s32 *, 0x1CC) >> 1;
                    M2C_FIELD(temp_s1, s32 *, 0x1CC) = var_v0;
                    if (var_v0 < 0) {
                        var_v0 = -var_v0;
                    }
                    if ((var_v0 < 0x29) && ((u32) M2C_FIELD(temp_s1, u32 *, 0x1D4) >= 2U)) {
                        M2C_FIELD(temp_s1, s32 *, 0x1C4) = 0;
                        M2C_FIELD(temp_s1, s32 *, 0x1E0) = 2;
                    }
                    spawnSoundEffect(arg0 + 0x24, 0x1E3, 0x3F800000, 0x43FA0000, 0.4f, 7);
                }
            }
            initRotationTransform(sp18, -M2C_FIELD(temp_s1, s32 *, 0x1C0));
            temp_a1_2 = M2C_FIELD(temp_s1, s32 *, 0x1C4);
            if (temp_a1_2 == 0) {
                var_a1 = temp_s1 + 8;
                var_a2 = sp18;
            } else {
                func_8023056C(sp88, temp_a1_2);
                if (M2C_FIELD(temp_s1, s32 *, 0x1C4) > 0) {
                    applyNodeCombineOp(spF8, temp_s1 + 0xE0, sp18);
                    applyNodeCombineOp(sp168, spF8, sp88);
                    var_a2 = &gHullNodeLeft;
                    var_a1 = sp168;
                } else {
                    applyNodeCombineOp(spF8, temp_s1 + 0x14C, sp18);
                    applyNodeCombineOp(sp168, spF8, sp88);
                    var_a1 = sp168;
                    var_a2 = &gHullNodeRight;
                }
            }
            applyNodeCombineOp(spF8, var_a1, var_a2);
            copyVec3BlockRotated(arg0 + 0x24, spF8);
            var_a0 = 1;
            break;
        }
        if (var_a0 != 0) {
            func_802217C0(arg0, 0);
        }
    }
}
