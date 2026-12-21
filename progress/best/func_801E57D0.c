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

void func_801E34B0(s32, s32, f32, f32, f32, s32, f32);
M2C_UNK setHudElement(M2C_UNK, s32, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern f32 D_8027B340;
extern f32 D_8027B344;
extern s32 D_8027B364[];
extern s32 D_8027B368;
extern s32 D_8027B37C;
extern M2C_UNK D_8027B3A8;
extern M2C_UNK D_8027B3B8;
extern s32 D_802B0868;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gSineIndex;
extern M2C_UNK gSineTable;
extern M2C_UNK D_802C4C8C;
extern M2C_UNK D_802C4C90;
extern s32 D_802CA278;

void func_801E57D0(s32 arg0) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    s32 var_a1_2;

    func_801E34B0(0, D_8027B37C, (D_8027B340 + (f32) D_802CA278), (D_8027B344 + (f32) D_802B0868), 1.0f, 0, 1.0f);
    temp_ft0 = *((M2C_UNK *)((s8 *)&D_802C4C8C + (arg0 * 0x330))) * 0.85f;
    var_ft0 = temp_ft0 + (temp_ft0 * 0.00625f * *((M2C_UNK *)((s8 *)&gSineTable + ((gSineIndex * 0x465) & 0x3FFC))));
    var_fv0 = 0.0f;
    if ((var_ft0 < 0.0f) || (var_fv0 = 275.0f, (var_ft0 > 275.0f))) {
        var_ft0 = var_fv0;
    }
    temp_a0 = *((M2C_UNK *)((s8 *)&D_8027B3A8 + (arg0 * 4)));
    var_a1 = 0x5D12 - (s32) (var_ft0 * (var_ft0 * 0.0036363637f) * 178.73454f);
    temp_v1 = var_a1 - temp_a0;
    if (temp_v1 < -0x430) {
        var_a1 = temp_a0 - 0x430;
    } else if (temp_v1 >= 0x431) {
        var_a1 = temp_a0 + 0x430;
    }
    *((M2C_UNK *)((s8 *)&D_8027B3A8 + (arg0 * 4))) = var_a1;
    setHudElement(2, D_8027B364[0] + 0x20, D_8027B364[0], 0x10, 0x23, (s32) (((D_8027B340 + (f32) D_802CA278) * gHudScaleX) + 1.0f), (s32) (((D_8027B344 + (f32) D_802B0868) * gHudScaleY) - 2.0f), -6, 0x14, 6, 0, var_a1 + 0x2EE, 0xFF);
    temp_ft0_2 = *((M2C_UNK *)((s8 *)&D_802C4C90 + (arg0 * 0x330)));
    var_ft0_2 = temp_ft0_2 + (temp_ft0_2 * 0.014285714f * *((M2C_UNK *)((s8 *)&gSineTable + (((gSineIndex * 0x271) & 0xFFF) * 4))));
    if ((var_ft0_2 > 10000.0f) || ((var_ft0_2 < 0.0f) && (var_ft0_2 = -var_ft0_2, (var_ft0_2 > 10000.0f)))) {
        var_ft0_2 = 10000.0f;
    }
    temp_a0_2 = *((M2C_UNK *)((s8 *)&D_8027B3B8 + (arg0 * 4)));
    var_a1_2 = (s32) (var_ft0_2 * 1.5384f) + 0x65AA;
    temp_v1_2 = var_a1_2 - temp_a0_2;
    if (temp_v1_2 < -0x240E) {
        var_a1_2 = temp_a0_2 - 0x240E;
    } else if (temp_v1_2 >= 0x240F) {
        var_a1_2 = temp_a0_2 + 0x240E;
    }
    *((M2C_UNK *)((s8 *)&D_8027B3B8 + (arg0 * 4))) = var_a1_2;
    setHudElement(3, D_8027B368 + 0x20, D_8027B364[0], 0x10, 0x20, (s32) (((D_8027B340 + (f32) D_802CA278) * gHudScaleX) + 1.0f), (s32) (((D_8027B344 + (f32) D_802B0868) * gHudScaleY) - 2.0f), -6, 0x12, 6, 0, var_a1_2 - 0x2EE, 0xFF);
}
