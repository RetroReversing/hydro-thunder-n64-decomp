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

s32 func_801E8F7C(void); /* matched callee */
s32 func_801E8FA0(void); /* matched callee */
void func_8020684C(s32); /* matched callee */
M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK playPrioritySound(M2C_UNK);                     /* extern */
M2C_UNK drawHudText(f32, f32, M2C_UNK *);         /* extern */
M2C_UNK drawHudNumber(f32, f32, u32);               /* extern */
M2C_UNK func_80206E20(f32, f32, M2C_UNK *, u32);    /* extern */
M2C_UNK func_80206E7C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern f32 D_8025E018;
extern s32 gMenuResult;
extern M2C_UNK D_8026DFA0;
extern M2C_UNK D_8026DFA4;
extern M2C_UNK D_8026DFA8;
extern f64 D_8026DFB0;
extern f64 D_8026DFB8;
extern f64 D_8026DFC0;
extern f64 D_8026DFC8;
extern s32 raceStatusFlags;
extern s32 D_8027B4E0;
extern s32 gCycleDisabled;
extern u32 activeEffectSlotCount;
extern s32 D_802B0868;
extern s32 gSineIndex;
extern f32 D_802B4890;
extern f32 D_802BADB0;
extern M2C_UNK D_802C4C94;

void func_801E6F00(s32 arg0, f32 arg1, f32 arg2) {
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fv0;
    f64 temp_fv0;
    f64 var_fv0_2;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_s1;
    u32 var_s0;

    var_fs3 = 0.0f;
    if (raceStatusFlags != 0) {
        if (raceStatusFlags & 0x10) {
            var_fs1 = 0.0f;
            if (gMenuResult >= 2) {
                var_fs1 = 24.0f;
                var_fs3 = -30.0f;
            }
            func_8020684C(0xD);
            temp_s1 = *(&D_802C4C94 + arg0 * 0xcc);
            var_fv0 = 405.0f;
            if (temp_s1 < 0xAU) {
                var_fv0 = 414.0f;
            }
            var_fs2 = 0.0f;
            if (gMenuResult >= 3) {
                if (((arg0 == 0) | (arg0 == 2)) != 0) {
                    var_fs1 = (f32) ((f64) var_fs1 - D_8026DFB0);
                }
                var_fs2 = -75.0f;
                var_fs1 = (f32) ((f64) var_fs1 + D_8026DFB8);
            }
            D_8025E018 = 0.75f;
            func_80206E7C(0, 0, 0xFF, 0xFF);
            drawHudNumber(arg1 + var_fv0 + var_fs1, (var_fs2 + 140.0f + arg2 + var_fs3) - (f32) D_802B0868, temp_s1);
            if (gMenuResult < 3) {
                D_8025E018 = 0.35f;
                func_80206E7C(0, 0xFF, 0xFF, 0xFF);
                drawHudText(arg1 + 445.0f + var_fs1, (var_fs2 + 149.0f + arg2 + var_fs3) - (f32) D_802B0868, &D_8026DFA0);
                D_8025E018 = 0.5f;
                func_80206E7C(0, 0, 0x80, 0xC8);
                drawHudNumber(arg1 + 478.0f + var_fs1, (var_fs2 + 146.0f + arg2 + var_fs3) - (f32) D_802B0868, activeEffectSlotCount);
            }
        }
        if (raceStatusFlags & 0x20) {
            func_8020684C(0xD);
            var_fs0 = D_802BADB0 + arg1;
            D_8025E018 = 0.67f;
            arg2 = (arg2 + 25.0f) - (f32) D_802B0868;
            if (gMenuResult >= 3) {
                temp_fv0 = (f64) var_fs0;
                if (((arg0 == 0) | (arg0 == 2)) != 0) {
                    var_fv0_2 = temp_fv0 - D_8026DFC0;
                } else {
                    var_fv0_2 = temp_fv0 + D_8026DFC8;
                }
                var_fs0 = (f32) var_fv0_2;
            }
            if (D_802B4890 >= 99.0f) {
                func_80206E7C(0, 0xFF, 0xAF, 0);
                drawHudNumber(var_fs0, arg2, 0x63U);
                return;
            }
            if (D_802B4890 < 1.0f) {
                func_80206E7C(0, 0xFF, 0, 0);
                drawHudText(var_fs0, arg2, &D_8026DFA4);
                return;
            }
            if (D_802B4890 >= 2.1474836e9f) {
                var_s0 = (s32) (D_802B4890 - 2.1474836e9f) | 0x80000000;
                var_v0 = var_s0 < 0xAU;
            } else {
                var_s0 = (u32) (s32) D_802B4890;
                var_v0 = var_s0 < 0xAU;
            }
            if (var_v0 == 0) {
                func_80206E7C(0, 0xFF, 0xAF, 0);
                drawHudNumber(var_fs0, arg2, var_s0);
                D_8027B4E0 = 1;
                return;
            }
            if (var_s0 >= 5U) {
                temp_v0 = func_801E8FA0();
                if (temp_v0 != 0) {
                    func_80206E7C(0, 0xFF, 0, 0);
                    func_80206E20(var_fs0, arg2, &D_8026DFA8, var_s0);
                }
                if ((D_8027B4E0 != 0) & (var_s0 == 9)) {
                    playPrioritySound(0x39);
                    D_8027B4E0 = 0;
                    return;
                }
                if ((var_s0 < 9U) & (temp_v0 != 0)) {
                    var_v0_2 = gSineIndex & 7;
                    goto block_38;
                }
            } else if (func_801E8F7C() != 0) {
                func_80206E7C(0, 0xFF, 0, 0);
                func_80206E20(var_fs0, arg2, &D_8026DFA8, var_s0);
                var_v0_2 = gSineIndex & 3;
block_38:
                if ((var_v0_2 == 1) && (gCycleDisabled == 0) && (gMenuResult < 2)) {
                    startSoundEffect(0x12, 0xFF, 0, 5, 0x6E);
                }
            }
        }
    }
}
