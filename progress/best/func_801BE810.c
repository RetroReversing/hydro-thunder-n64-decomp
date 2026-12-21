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

M2C_UNK effectTimerRunning(void *);                      /* extern */
M2C_UNK copyVec3BlockRotated(s32, M2C_UNK *);              /* extern */
M2C_UNK func_802217C0(s32, M2C_UNK);                /* extern */
M2C_UNK initFixedNode(M2C_UNK *, M2C_UNK, f32, M2C_UNK); /* extern */
M2C_UNK initRotationTransform(M2C_UNK *, s32);              /* extern */
M2C_UNK initAngleTransform(M2C_UNK *, s32);              /* extern */
M2C_UNK applyNodeCombineOp(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
f32 randomFloat01();                                /* extern */
s32 func_80232AFC(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_802568A8;
extern s32 D_802764E0;
extern s32 D_8027654C;
extern s32 sEntryType32;
extern s32 sAlarmEmitter;
extern M2C_UNK D_80276558;
extern M2C_UNK D_80276570;
extern M2C_UNK D_802765E0;
extern M2C_UNK D_80276650;
extern f32 D_802768D8;
extern f32 D_802768DC;
extern f32 D_802768E0;
extern f32 D_802768E4;
extern f32 D_802768EC;
extern f32 D_802768F0;
extern s32 D_802768F4;
extern f32 D_802768F8;
extern f32 D_802768FC;
extern s32 D_80276900;
extern M2C_UNK D_80276918;
extern M2C_UNK D_80276930;
extern s32 gSineIndex;
extern M2C_UNK gSineTable;

void func_801BE810(void) {
    u8 sp10[0x70];
    u8 sp80[0x70];
    u8 spF0[0x70];
    u8 sp160[0x70];
    u8 sp1D0[0x70];
    u8 sp240[0x70];
    u8 sp2B0[0x70];
    u8 sp320[0x70];
    u8 sp390[0x70];
    u8 sp400[0x78];
    f32 temp_ft0;
    s32 *temp_s0;
    s32 *var_s2;
    s32 temp_s1;
    s32 var_s4;
    s32 var_s5;
    u32 var_s3;
    void *temp_s0_2;

    if (D_8027654C != 0) {
        temp_ft0 = D_802768E0 + ((D_802768E4 - D_802768E0) * 0.2f);
        D_802768DC += (D_802768D8 - D_802768DC) * 0.2f;
        D_802768E0 = temp_ft0;
        initFixedNode(sp160, 0, temp_ft0, 0);
        initRotationTransform(spF0, (s32) D_802768DC);
        initAngleTransform(sp10, (s32) (*(&gSineTable + ((gSineIndex << 6) & 0x3FC0)) * 1000.0f));
        applyNodeCombineOp(sp240, &D_80276570, spF0);
        applyNodeCombineOp(sp2B0, sp240, sp10);
        applyNodeCombineOp(sp80, sp2B0, sp160);
        copyVec3BlockRotated(sEntryType32 + 0x24, sp80);
        initAngleTransform(sp320, (s32) D_802768F0);
        initRotationTransform(sp390, (s32) D_802768F8);
        applyNodeCombineOp(sp240, sp80, &D_802765E0);
        applyNodeCombineOp(sp2B0, sp240, sp390);
        applyNodeCombineOp(sp1D0, sp2B0, sp320);
        copyVec3BlockRotated(sAlarmEmitter + 0x24, sp1D0);
        D_802768F0 += (D_802768EC - D_802768F0) * 0.2f;
        D_802768F8 += (D_802768FC - D_802768F8) * 0.2f;
        if (gSineIndex == D_802768F4) {
            D_802768F4 = gSineIndex + func_80232AFC(0xA, 0x1E);
            D_802768EC = (randomFloat01() - 0.5f) * 15000.0f;
        }
        if (D_802764E0 != 0) {
            var_s3 = 0;
            var_s5 = 0;
            var_s2 = &D_80276900;
            var_s4 = 0;
            do {
                initAngleTransform(sp400, (s32) (*((((s32) (*var_s2 + 0x4000) >> 2) & 0x3FFC) + &gSineTable) * -4000.0f));
                applyNodeCombineOp(sp240, sp80, var_s4 + &D_80276650);
                applyNodeCombineOp(sp2B0, sp240, sp400);
                temp_s1 = var_s3 * 4;
                temp_s0 = temp_s1 + &D_80276558;
                copyVec3BlockRotated(*temp_s0 + 0x24, sp2B0);
                func_802217C0(*temp_s0, 0);
                if (*(&D_80276918 + temp_s1) != 0) {
                    *var_s2 += *(&D_802568A8 + temp_s1);
                    effectTimerRunning((var_s5 + &D_80276930));
                    effectTimerRunning((var_s5 + &D_80276930));
                }
                var_s5 += 0x14;
                var_s2 += 4;
                var_s3 += 1;
                var_s4 += 0x6C;
            } while (var_s3 < 6U);
        }
        func_802217C0(sAlarmEmitter, 0);
        func_802217C0(sEntryType32, 0);
    }
}
