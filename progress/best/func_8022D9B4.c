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

void drawHudSprite(s32 *, f32, f32, f32, s32, f32); /* matched callee */
s32 func_8022D99C(s32); /* matched callee */
M2C_UNK drawHudCornerIcons(s32, M2C_UNK);                /* extern */
extern s32 D_80289CD8;
extern s32 D_80289CEC;
extern s32 D_80289D00;
extern s32 *D_80289D50;
extern s32 *D_80289D54;
extern s32 *D_80289D58;
extern s32 *D_80289D5C;
extern s32 *D_80289D60;
extern s32 *D_80289D64;
extern s32 *D_80289D68;
extern s32 *D_80289D6C;
extern s32 *D_80289D70;
extern s32 *D_80289D74;
extern M2C_UNK D_80289DD8;
extern s32 *D_80289DE8;
extern s32 *D_80289DEC;

void func_8022D9B4(void) {
    f32 var_a1;
    s32 *var_a0;
    s32 var_s0;

    drawHudSprite(D_80289D50, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D54, 101.0f, 24.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D58, 91.0f, 42.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D64, 60.0f, 62.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D68, 160.0f, 62.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D6C, 34.0f, 59.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289D70, 217.0f, 59.0f, 32000.0f, 0, 1.0f);
    if (D_80289CEC != 1) {
        if (D_80289CEC >= 2) {
            if (D_80289CEC != 2) {
                if (D_80289CEC == 3) {
                    var_s0 = 3;
                }
            } else {
                var_s0 = 2;
            }
        } else if (D_80289CEC == 0) {
            var_s0 = 0;
        }
    } else {
        var_s0 = 1;
    }
    drawHudSprite(*(&D_80289DD8 + var_s0), 119.0f, 69.0f, 32000.0f, 0, 1.0f);
    if (D_80289CD8 != 0) {
        var_a1 = 217.0f;
        if (func_8022D99C(var_s0) == 0) {
            var_a1 = 34.0f;
        }
        drawHudSprite(D_80289D74, var_a1, 59.0f, 32000.0f, 0, 1.0f);
    }
    drawHudSprite(D_80289DE8, 46.0f, 68.0f, 32000.0f, 0, 1.0f);
    drawHudSprite(D_80289DEC, 229.0f, 68.0f, 32000.0f, 0, 1.0f);
    if (func_8022D99C(var_s0) == 0) {
        var_a0 = D_80289D5C;
    } else {
        var_a0 = D_80289D60;
    }
    drawHudSprite(var_a0, 12.0f, 92.0f, 32000.0f, 0, 1.0f);
    drawHudCornerIcons(D_80289D00, 1);
}
