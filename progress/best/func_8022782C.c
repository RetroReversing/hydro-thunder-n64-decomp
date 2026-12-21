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

f32 sampleSurfaceHeight(void *, f32, f32); /* matched callee */
void * func_80221598(void *, void *); /* matched callee */
void func_80221604(s32); /* matched callee */
void splitRaceTime(f32, s32 *, s32 *, s32 *); /* matched callee */
M2C_UNK setMatrixFromAngles(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK initEffectInstance(u8, s32, void *, s32, void *, s32, s32, s32); /* extern */
M2C_UNK func_80224C7C(s8 *, M2C_UNK, M2C_UNK, f32, f32, f32); /* extern */
extern M2C_UNK D_80256CC0;
extern M2C_UNK D_8027160C;
extern f64 D_80271990;
extern s32 D_80288CE0;
extern s32 D_80288E7C;
extern s32 D_80288E80;
extern s32 D_80288E84;
extern M2C_UNK D_80288F08;
extern M2C_UNK gHighScoreTag;

void func_8022782C(s32 arg0) {
    s8 sp20[17];
    s32 sp38[3];
    s32 sp4C;
    s32 sp54;
    s32 sp5C;
    f32 var_fs0;
    f64 temp_fs1;
    f64 var_fv0;
    f64 var_fv0_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s2;
    s32 temp_t0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_fp;
    s32 var_s6;
    s32 var_s7;
    u32 var_s3;
    u8 temp_a0;
    void *temp_s0;
    void *temp_s1;
    void *temp_s4;

    temp_fs1 = D_80271990;
    var_s3 = 0;
    var_fp = 0;
    var_s7 = 0;
    var_s6 = 0;
    sp4C = arg0;
    sp54 = 0x66666667;
    sp5C = 0;
    do {
        temp_s4 = (D_80288CE0 * 0x50) + (var_fp + &gHighScoreTag);
        if (var_s3 < 9U) {
            sp20[0] = 0x20;
            sp20[1] = var_s3 + 0x31;
            sp20[2] = 0x20;
            sp20[3] = M2C_FIELD(temp_s4, u8 *, 1);
            sp20[4] = M2C_FIELD(temp_s4, u8 *, 2);
            sp20[6] = 0x20;
            sp20[7] = 0x20;
            sp20[8] = 0x20;
            sp20[5] = M2C_FIELD(temp_s4, u8 *, 3);
            splitRaceTime(M2C_FIELD(temp_s4, f32 *, 4), sp38, &sp38[1], &sp38[2]);
        } else {
            sp20[0] = 0x31;
            sp20[1] = 0x30;
            sp20[2] = 0x20;
            sp20[3] = M2C_FIELD(temp_s4, u8 *, 1);
            sp20[4] = M2C_FIELD(temp_s4, u8 *, 2);
            sp20[6] = 0x20;
            sp20[7] = 0x20;
            sp20[8] = 0x20;
            sp20[5] = M2C_FIELD(temp_s4, u8 *, 3);
            splitRaceTime(M2C_FIELD(temp_s4, f32 *, 4), sp38, &sp38[1], &sp38[2]);
        }
        if (sp38[0] >= 0x64) {
            sp38[0] = 0x63;
        }
        if (sp38[1] >= 0x3C) {
            sp38[1] = 0x3B;
        }
        if (sp38[2] >= 0x64) {
            sp38[2] = 0x63;
        }
        sp20[11] = 0x3A;
        sp20[14] = 0x2E;
        temp_v1 = ((s32) MULT_HI(sp38[0], sp54) >> 2) - (sp38[0] >> 0x1F);
        temp_a2 = sp38[0] - (temp_v1 * 0xA);
        sp38[0] = temp_a2;
        sp20[9] = temp_v1 + 0x30;
        sp20[10] = temp_a2 + 0x30;
        temp_v1_2 = ((s32) MULT_HI(sp38[1], sp54) >> 2) - (sp38[1] >> 0x1F);
        temp_a3 = sp38[1] - (temp_v1_2 * 0xA);
        sp38[1] = temp_a3;
        sp20[12] = temp_v1_2 + 0x30;
        sp20[13] = temp_a3 + 0x30;
        temp_v1_3 = ((s32) MULT_HI(sp38[2], sp54) >> 2) - (sp38[2] >> 0x1F);
        sp20[15] = temp_v1_3 + 0x30;
        temp_t0 = sp38[2] - (temp_v1_3 * 0xA);
        sp38[2] = temp_t0;
        sp20[16] = temp_t0 + 0x30;
        if ((sp4C != -1) && (sp4C == 1)) {
            var_fv0 = (f64) var_s3;
            if ((s32) var_s3 < 0) {
                var_fv0 += temp_fs1;
            }
            var_fs0 = 735.0f - ((f32) var_fv0 * 40.0f);
            if (var_s3 >= 5U) {
                var_fs0 -= 17.0f;
            }
        } else {
            var_fv0_2 = (f64) var_s3;
            if ((s32) var_s3 < 0) {
                var_fv0_2 += temp_fs1;
            }
            var_fs0 = 747.0f - ((f32) var_fv0_2 * 30.0f);
            if (var_s3 >= 5U) {
                var_fs0 -= 73.0f;
            }
        }
        func_80224C7C(sp20, 0x11, 0x442B4000, var_fs0, 20.25f, 0.77f);
        temp_s0 = D_80288E7C + var_s6;
        temp_s2 = D_80288E80 + var_s7;
        temp_s1 = D_80288E84 + sp5C;
        func_80221598(temp_s0, *((M2C_FIELD(temp_s4, u8 *, 0) * 4) + &D_80288F08));
        M2C_FIELD(temp_s0, f32 *, 0x24) = 830.0f;
        M2C_FIELD(temp_s0, f32 *, 0x2C) = var_fs0;
        M2C_FIELD(temp_s0, s32 *, 0) = (s32) (M2C_FIELD(temp_s0, s32 *, 0) | 0xC00);
        M2C_FIELD(temp_s0, f32 *, 0x54) = *(f32 *)(&D_8027160C + (M2C_FIELD(temp_s4, u8 *, 0) * 4));
        M2C_FIELD(temp_s0, f32 *, 0x28) = sampleSurfaceHeight(NULL, M2C_FIELD(temp_s0, f32 *, 0x24), var_fs0);
        setMatrixFromAngles(temp_s0 + 0x24, 0xC000, 0, 0);
        M2C_FIELD(temp_s1, s32 *, 0x68) = 0xC000;
        func_80221604((s32) temp_s0);
        M2C_FIELD(temp_s0, s32 *, 0x14) = temp_s2;
        temp_a0 = M2C_FIELD(temp_s4, u8 *, 0);
        var_fp += 8;
        temp_v1_4 = temp_a0 * 4;
        var_s3 += 1;
        sp5C += 0x24C;
        initEffectInstance(temp_a0, *(&D_80256CC0 + temp_v1_4), temp_s1, *(s32 *)(temp_v1_4 + &D_80288F08) + 0x2C, temp_s0, 0, 0, 2);
        var_s7 += 0x114;
        M2C_FIELD(temp_s1, s32 *, 0x44) = 0;
        M2C_FIELD(temp_s1, s32 *, 0x48) = 0;
        M2C_FIELD(temp_s1, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_s1, s32 *, 0x50) = 0;
        M2C_FIELD(temp_s1, s32 *, 0x58) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x58) | 0x21F);
        var_s6 += 0xB0;
    } while (var_s3 < 0xAU);
}
