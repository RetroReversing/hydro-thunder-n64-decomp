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

extern int D_80288818;
void splitRaceTime(f32, s32 *, s32 *, s32 *); /* matched callee */
s32 selectEffectTrack();
s32 func_8022487C();
extern s32 D_802888A4;
extern s32 D_802888A8;
extern char D_802888AC[];
extern s8 gTrackLoadFailed;
extern s8 D_802888F1;
extern s16 D_802888F2;
extern s16 D_802888F4;
extern u16 D_802888F6;
extern u16 D_802888F8;
extern s16 D_802888FA;
extern char D_80288910[];
extern char gHighScoreTag[];

void func_80224334(s32 arg0, u16 arg1, s16 arg2, u32 arg3) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 *var_s1;
    s16 var_a2;
    s32 *temp_s4;
    char *var_s5;
    s32 temp_t1;
    s32 temp_t2;
    s32 var_v0;
    u16 temp_fp;
    u16 var_a1;
    u16 var_a3;
    u32 var_s3;
    void *temp_s2;

    var_a1 = arg1;
    var_a2 = arg2;
    temp_fp = var_a1;
    if (arg0 == 0) {
        D_802888F2 = -1;
        return;
    }
    if (gTrackLoadFailed != 0) {
        if (temp_fp != 0x11) {
            if (temp_fp < 0x12U) {
                if (temp_fp == 0x10) {
                    D_802888F2 = 3;
                    D_802888F4 = 0;
                    D_802888F1 = 1;
                    D_802888FA = var_a2;
                    selectEffectTrack(var_a2 & 0xFFFF, 2);
                } else {
                    goto block_20;
                }
            } else {
block_20:
                D_802888F2 = -1;
            }
        } else {
            var_a3 = arg3 & -(arg3 < 0xDU);
            var_s3 = 0;
            temp_s4 = &D_80288818 - 4;
            var_s1 = D_80288910;
            var_s5 = &D_80288818;
            D_802888F4 = 0;
            D_802888F6 = var_a3;
            D_802888F2 = var_a3 + 6;
            do {
                temp_s2 = (D_802888F6 * 0x50) + ((var_s3 * 8) + gHighScoreTag);
                if (var_s3 < 9U) {
                    M2C_FIELD(var_s1, s32 *, 0) = 0;
                    var_v0 = *(s32 *)var_s5;
                } else {
                    M2C_FIELD(var_s1, s32 *, 0) = (s32) D_80288818;
                    var_v0 = M2C_FIELD(&D_80288818, s32 *, -4);
                }
                M2C_FIELD(var_s1, s32 *, 4) = var_v0;
                *(s32 *)((2 * 4) + var_s1) = 0;
                *(s32 *)((3 * 4) + var_s1) = func_8022487C(M2C_FIELD(temp_s2, u8 *, 1), (s32 *) var_a1, (s32) var_a2, (s32 *) var_a3);
                *(s32 *)((4 * 4) + var_s1) = func_8022487C(M2C_FIELD(temp_s2, u8 *, 2));
                *(s32 *)((5 * 4) + var_s1) = func_8022487C(M2C_FIELD(temp_s2, u8 *, 3));
                *(s32 *)((6 * 4) + var_s1) = 0;
                *(s32 *)((7 * 4) + var_s1) = *((M2C_FIELD(temp_s2, u8 *, 0) * 4) + D_802888AC);
                *(s32 *)((8 * 4) + var_s1) = 0;
                splitRaceTime(M2C_FIELD(temp_s2, f32 *, 4), &sp10, &sp14, &sp18);
                if (sp10 >= 0x64) {
                    sp10 = 0x63;
                }
                if (sp14 >= 0x3C) {
                    sp14 = 0x3B;
                }
                if (sp18 >= 0x64) {
                    sp18 = 0x63;
                }
                temp_t2 = sp10 % 10;
                *(s32 *)((9 * 4) + var_s1) = temp_s4[sp10 / 10];
                var_s5 += 4;
                *(s32 *)((0xA * 4) + var_s1) = temp_s4[temp_t2];
                var_s3 += 1;
                *(s32 *)((0xB * 4) + var_s1) = D_802888A8;
                temp_t1 = sp14 % 10;
                *(s32 *)((0xC * 4) + var_s1) = temp_s4[sp14 / 10];
                var_a3 = (u16) ((0xE * 4) + var_s1);
                *(s32 *)((0xD * 4) + var_s1) = temp_s4[temp_t1];
                var_a1 = (u16) ((0xF * 4) + var_s1);
                *(s32 *)var_a3 = (s32) D_802888A4;
                var_a2 = sp18 % 10;
                *(s32 *)var_a1 = (s32) temp_s4[sp18 / 10];
                sp10 = temp_t2;
                sp14 = temp_t1;
                sp18 = (s32) var_a2;
                *(s32 *)((0x10 * 4) + var_s1) = temp_s4[var_a2];
                var_s1 += 0x44;
            } while (var_s3 < 0xAU);
        }
        D_802888F8 = temp_fp;
    }
}
