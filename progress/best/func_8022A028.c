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

void func_801E3308(f32, s32); /* matched callee */
void drawHudSprite(s32 *, f32, f32, f32, s32, f32); /* matched callee */
s32 func_80228660(void); /* matched callee */
void * initCamera(void *, s32, s32, s32, s32, s32, s32); /* matched callee */
s32 refreshCameraMatrices(s32); /* matched callee */
M2C_UNK func_801EA7B4(s32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, s32, s32, s32, s32); /* extern */
M2C_UNK drawCameraViewport();                            /* extern */
M2C_UNK emitSetScissor(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8021E6CC(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK drawHudMarkers(M2C_UNK, s32);                /* extern */
M2C_UNK func_8022C9EC(M2C_UNK *, s32);              /* extern */
f32 randomFloat01();                                /* extern */
extern s32 gMenuResult;
extern f32 D_8025F604;
extern f32 D_8025F608;
extern f32 D_8025F60C;
extern M2C_UNK D_80263950;
extern f32 D_80288FB4;
extern f32 hudPulse;
extern s32 D_80288FC4;
extern s32 D_80288FCC;
extern void *D_80289364;
extern M2C_UNK D_80289368;
extern M2C_UNK D_80289718;
extern s32 D_802897B8;
extern s32 D_802897C8;
extern s32 D_802897CC;
extern s32 D_802897D0;
extern s32 *D_80289A28;
extern s32 *D_80289BEC;
extern s32 *D_80289BF0;
extern s32 *D_80289BF4;
extern s32 *D_80289C3C;
extern s32 *D_80289C70;
extern s32 *D_80289C74;
extern s32 gScreenWidth;
extern s32 sEffectTrackCell;
extern s32 gScreenHeight;
extern M2C_UNK gSubDlCursor;

void func_8022A028(s32 arg0, M2C_UNK arg1) {
    M2C_UNK *var_s0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1;
    u32 var_s1;

    temp_s4 = gMenuResult;
    initCamera(&D_80289718, D_802897C8, D_802897CC, D_802897D0, D_802897B8, 0x11C7, 0);
    emitSetScissor(&gSubDlCursor, 0x5B, 0x53, 0xE8, 0xA8);
    D_8025F608 = 15.0f;
    D_8025F60C = 8000.0f;
    D_8025F604 = *(s16 *)(&D_80263950 + (M2C_FIELD(((M2C_FIELD(D_80289364, u8 *, 3) * 2) + D_80289364), s16 *, 4) * 2));
    drawCameraViewport();
    refreshCameraMatrices((s32) &D_80289718);
    func_8021E6CC(sEffectTrackCell, 0, 0, -1);
    emitSetScissor(&gSubDlCursor, 0xC, 0xC, gScreenWidth - 0xC, gScreenHeight - 0xC);
    drawHudSprite(D_80289A28, 12.0f, 12.0f, 32000.0f, 0, 1.0f);
    drawHudMarkers(arg1, arg0);
    temp_v1 = M2C_FIELD(D_80289364, u16 *, 8);
    if (temp_v1 != 1) {
        if ((s32) temp_v1 >= 2) {
            if (temp_v1 != 2) {
                var_s1 = 0;
                if (temp_v1 != 3) {

                } else {
                    func_801EA7B4(D_80289C3C, 0x42AC0000, 0x42A20000, 0x45FA0000, 0, 1.0f, 0, 0, (s32) temp_v1, *D_80289C3C);
                    goto block_13;
                }
            } else {
                func_801EA7B4(D_80289C3C, 0x42AC0000, 0x42A20000, 0x45FA0000, 0, 1.0f, 0, 0, 1, *D_80289C3C);
                goto block_13;
            }
        } else {
            var_s1 = 0;
            if (temp_v1 != 0) {

            } else {
                func_801EA7B4(D_80289C3C, 0x42AC0000, 0x42A20000, 0x45FA0000, 0, 1.0f, 0, 0, 0, *D_80289C3C);
                goto block_13;
            }
        }
    } else {
        func_801EA7B4(D_80289C3C, 0x42AC0000, 0x42A20000, 0x45FA0000, 0, 1.0f, 0, 0, 2, *D_80289C3C);
block_13:
        var_s1 = 0;
    }
    var_s0 = &D_80289368;
    __repair_rows: {
        func_8022C9EC(var_s0, arg0);
        var_s1 += 1;
        var_s0 += 0x48;
    }
if (var_s1 < 0xDU) goto __repair_rows;
    if (M2C_FIELD(D_80289364, u16 *, 8) == 2) {
        if (hudPulse < 1.0f) {
            temp_fv0 = hudPulse + 0.15f;
            hudPulse = temp_fv0;
            if (temp_fv0 > 1.0f) {
                hudPulse = 1.0f;
            }
        } else {
            hudPulse = (randomFloat01() * 0.1f) + 1.0f;
        }
    } else if (hudPulse != 0.0f) {
        temp_fv0_2 = hudPulse - 0.15f;
        hudPulse = temp_fv0_2;
        if (temp_fv0_2 <= 0.01f) {
            hudPulse = 0.0f;
        }
    }
    if (D_80288FC4 != 0) {
        drawHudSprite(D_80289C70, 143.0f, -175.0f, 1000.0f, 0, 0.5f);
    }
    if (D_80288FCC != 0) {
        drawHudSprite(D_80289C74, 108.0f, -175.0f, 1000.0f, 0, 0.5f);
    }
    temp_v0 = func_80228660();
    var_v0 = temp_v0 & 0x700;
    if (!(temp_v0 & 0x1C)) {
        drawHudSprite(D_80289BEC, 20.0f, 69.0f, 8000.0f, 0, 1.0f);
        var_v0 = temp_v0 & 0x700;
    }
    var_v0_2 = temp_v0 & 0x1803;
    if (var_v0 == 0) {
        drawHudSprite(D_80289BF0, 245.0f, 69.0f, 8000.0f, 0, 1.0f);
        var_v0_2 = temp_v0 & 0x1803;
    }
    if (var_v0_2 == 0) {
        drawHudSprite(D_80289BF4, 76.0f, 177.0f, 8000.0f, 0, 1.0f);
    }
    if (arg0 == 0) {
        func_801E3308(D_80288FB4, 0);
    }
    gMenuResult = temp_s4;
}
