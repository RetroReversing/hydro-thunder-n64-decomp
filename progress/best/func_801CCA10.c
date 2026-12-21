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

void * initFixedNode(void *, f32, f32, f32);
void matrixPushConcat(s32);
M2C_UNK func_801B24A0(s32, void *, s16);
s32 findLodByDistance(s32, M2C_UNK *);
M2C_UNK func_801EA3B0(void *, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_80230610(void *, s32, f32, f32, f32);
M2C_UNK matrixPop();
extern s32 D_80259CF0;
extern s32 D_80278B50;
extern s32 D_80278B54;
extern s32 D_80278B58;
extern s32 gSineIndex;

void func_801CCA10(void *arg0) {
    M2C_UNK sp18;
    f32 temp_fv1;
    s16 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_s2;
    s32 var_s4;
    u16 temp_v1_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s5;

    temp_s5 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    temp_s1 = M2C_FIELD(temp_s5, M2C_UNK **, 0x5C);
    if (M2C_FIELD(temp_s5, u16 *, 0x5A) != 0) {
        if ((M2C_FIELD(temp_s5, s32 *, 0x164) & 0x1000) && (gSineIndex & 4)) {
            D_80259CF0 = 1;
        }
        temp_v1 = M2C_FIELD(temp_s5, s16 *, 0x58);
        if (temp_v1 != 1) {
            if ((temp_v1 < 2) && (temp_v1 == 0)) {
                temp_v1_2 = M2C_FIELD(temp_s1, u16 *, 0x1C);
                var_s4 = 0;
                if (temp_v1_2 == 2) {
                    var_a1 = M2C_FIELD(temp_s1, s32 *, 0x118);
                } else {
                    var_s4 = 1;
                    if (temp_v1_2 == 0) {
                        var_a1 = M2C_FIELD(temp_s1, s32 *, 0x114);
                        var_s4 = 0;
                    } else {
                        var_a1 = M2C_FIELD(temp_s1, s32 *, 0x11C);
                    }
                }
                func_801EA3B0(arg0, var_a1, 0xF, 1);
                temp_fv1 = M2C_FIELD(temp_s1, f32 *, 0x2C);
                if (temp_fv1 >= 2.1474836e9f) {
                    var_s2 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
                } else {
                    var_s2 = (s32) temp_fv1;
                }
                temp_s0 = temp_s1 + 0x3C;
                func_80230610(temp_s0, var_s2, -6.0f, 7.0f, -7.1f);
                matrixPushConcat((s32) temp_s0);
                if (var_s4 == 0) {
                    if (M2C_FIELD(temp_s1, u16 *, 0x1C) == 2) {
                        s32 var_a1_2;
                        var_a1_2 = D_80278B58;
                        func_801EA3B0(arg0, var_a1_2, 0xF, 1);
                    } else {
                        s32 var_a1_2;
                        var_a1_2 = D_80278B50;
                        func_801EA3B0(arg0, var_a1_2, 0xF, 1);
                    }
                } else {
                    func_801B24A0(D_80278B54, temp_s1 + 8, M2C_FIELD(temp_s1, s16 *, 0x1E));
                }
                temp_s0_2 = temp_s1 + 0xA8;
                matrixPop();
                func_80230610(temp_s0_2, var_s2, 6.0f, 7.0f, -7.1f);
                matrixPushConcat((s32) temp_s0_2);
                if (var_s4 == 0) {
                    if (M2C_FIELD(temp_s1, u16 *, 0x1C) == 2) {
                        s32 var_a1_3;
                        var_a1_3 = D_80278B58;
                        func_801EA3B0(arg0, var_a1_3, 0xF, 1);
                    } else {
                        s32 var_a1_3;
                        var_a1_3 = D_80278B50;
                        func_801EA3B0(arg0, var_a1_3, 0xF, 1);
                    }
                } else {
                    func_801B24A0(D_80278B54, temp_s1 + 8, M2C_FIELD(temp_s1, s16 *, 0x1E));
                }
                matrixPop();
            }
        } else {
            if (M2C_FIELD(temp_s1, u16 *, 0x1C) == 0) {
                var_a0 = M2C_FIELD(temp_s1, s32 *, 0x114);
            } else {
                var_a0 = M2C_FIELD(temp_s1, s32 *, 0x118);
            }
            func_801EA3B0(arg0, findLodByDistance(var_a0, &sp18), 0xF, 1);
            initFixedNode(temp_s1 + 0x3C, -6.0f, 7.0f, -7.1f);
            initFixedNode(temp_s1 + 0xA8, 6.0f, 7.0f, -7.1f);
        }
        if (M2C_FIELD(temp_s5, s32 *, 0x164) & 0x1000) {
            D_80259CF0 = 0;
        }
    }
}
