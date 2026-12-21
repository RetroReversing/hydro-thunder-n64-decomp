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

void func_80207518(s32, s32); /* matched callee */
s32 func_80207554(s32); /* matched callee */
M2C_UNK startSoundEffect(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_801BF4D4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_801BFFE0(M2C_UNK);                     /* extern */
M2C_UNK func_801DC728(M2C_UNK);                     /* extern */
M2C_UNK setEventEnabled(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setGameMode(M2C_UNK);                     /* extern */
M2C_UNK func_80205564(M2C_UNK);                     /* extern */
M2C_UNK stepIntroSequence(M2C_UNK);                     /* extern */
M2C_UNK func_80221C50();                            /* extern */
M2C_UNK func_80221CAC(s32);                         /* extern */
s32 func_802220C8();                                /* extern */
M2C_UNK func_802220F0(s32);                         /* extern */
s32 processCurrentTrackEvent();                                /* extern */
s32 func_802225C0();                                /* extern */
u32 func_802225D0();                                /* extern */
s32 func_802249A8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK resetGameModeState(s32);                         /* extern */
M2C_UNK func_80228D80(M2C_UNK);                     /* extern */
u32 func_80228E8C();                                /* extern */
M2C_UNK setHudEvent(M2C_UNK);                     /* extern */
s32 func_80229168();                             /* extern */
s32 getSelectedModeIndex();                             /* extern */
M2C_UNK func_802293C0(s32);                         /* extern */
M2C_UNK func_80229624(M2C_UNK);                     /* extern */
M2C_UNK func_80229634(f32);                         /* extern */
s32 func_80229E18();                                /* extern */
M2C_UNK func_8022CF50();                            /* extern */
M2C_UNK func_8022D048();                            /* extern */
s32 handleGameModeInput();                                /* extern */
s32 func_8022E6C8();                                /* extern */
extern s32 sNextModeIndex;
extern s32 sNextModeSlot;
extern s32 D_8025DF60;
extern s32 D_8025DF8C;
extern f64 D_8026FAE0;
extern f64 D_8026FB08;
extern f64 D_8026FB10;
extern f64 D_8026FB18;
extern f64 D_8026FB20;
extern f64 D_8026FB28;
extern s32 sActiveSlotId;
extern f32 sFrameTime;
extern u32 D_8027E38C;
extern u32 D_8027E390;
extern s32 D_8027E394;
extern s32 D_8027E3B4;
extern s32 D_8027E3B8;
extern u32 *sGameModePtr;

void func_8020486C(void) {
    M2C_UNK var_a0;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_ft0_3;
    f64 var_ft0_4;
    f64 var_ft0_5;
    f64 var_ft0_6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_a0;
    u32 temp_v0_5;

    var_fs0 = 0.0f;
    temp_a0 = *sGameModePtr;
    D_8027E3B8 += 1;
    if (temp_a0 != 3) {
        if (temp_a0 < 4U) {
            if (temp_a0 != 2) {
                return;
            }
            temp_v0 = func_80207554(sActiveSlotId);
            var_s0 = temp_v0;
            var_ft0 = (f64) temp_v0;
            if (var_s0 < 0) {
                var_ft0 += D_8026FAE0;
            }
            sFrameTime = (f32) var_ft0 * 0.016666668f;
            D_8027E38C = func_802225D0();
            temp_v0_2 = func_802225C0();
            if (temp_v0_2 == 0) {
                D_8027E38C = 0x63;
                var_s0 = 1;
                goto block_19;
            }
            if (D_8025DF60 <= 0) {
                if ((((u32) (temp_v0_2 - 1) < 2U) | (temp_v0_2 == 3)) == 0) {
                    if (func_802249A8(0, 1, 0x1000) != 0) {
                        func_8022CF50();
                        setEventEnabled(0, 2);
                        func_801BFFE0(0x3F000000);
                        startSoundEffect(0x161, 0xE1, 0, 5, 0x6E);
                        func_80221C50();
                        setGameMode(3);
                        func_801BF4D4(0x161, 0x3F000000);
                    } else {
                        goto block_19;
                    }
                } else {
                    func_801DC728(0);
block_19:
                    if (processCurrentTrackEvent() != 0) {
                        var_s0 = 0x63;
                        D_8027E38C = 0;
                    }
                }
            } else {
                D_8025DF60 -= 1;
            }
            if ((u32) D_8027E38C < (u32) var_s0) {
                temp_v0_3 = func_802220C8();
                func_80221CAC(temp_v0_3);
                func_802220F0(temp_v0_3);
                D_8027E38C = func_802225D0();
                func_80207518(sActiveSlotId, 0);
            }
        } else {
            if (temp_a0 != 4) {
                if (temp_a0 != 6) {
                    return;
                }
                func_80207554(sActiveSlotId);
                sFrameTime = 99.0f;
                func_80205564(0);
                return;
            }
            temp_v0_4 = func_80207554(sActiveSlotId);
            var_ft0_2 = (f64) temp_v0_4;
            if (temp_v0_4 < 0) {
                var_ft0_2 += D_8026FB28;
            }
            sFrameTime = (f32) var_ft0_2 * 0.016666668f;
            stepIntroSequence(0);
        }
    } else {
        var_s0_2 = func_80207554(sActiveSlotId);
        temp_v0_5 = func_80228E8C();
        switch (temp_v0_5) {
        case 4:
            var_a0 = 5;
            if (sNextModeIndex < handleGameModeInput()) {
block_43:
                var_s0_2 = 0;
                setHudEvent(var_a0);
                func_80207518(sActiveSlotId, 0);
            }
        case 6:
block_44:
            var_s0_2 = D_8027E390 - var_s0_2;
            break;
        case 5:
            var_ft0_3 = (f64) var_s0_2;
            if (var_s0_2 < 0) {
                var_ft0_3 += D_8026FB08;
            }
            var_fs0 = (f32) var_ft0_3 * 0.008333334f;
            var_fv0 = 0.0f;
            if ((var_fs0 < 0.0f) || (var_fv0 = 1.0f, var_v0 = (u32) var_s0_2 < 0x78U, (var_fs0 > 1.0f))) {
                var_fs0 = var_fv0;
                var_v0 = (u32) var_s0_2 < 0x78U;
            }
            if (var_v0 == 0) {
                if (func_8022E6C8() != 0) {
                    var_s0_2 = 0;
                    func_8022D048();
                    resetGameModeState(D_8027E3B4);
                    func_80228D80(0);
                    setHudEvent(0);
                    func_80229624(1);
                } else {
                    setHudEvent(4);
                }
            }
            break;
        case 0:
            var_a0_2 = sNextModeIndex;
            if (var_a0_2 == -1) {
                temp_v0_6 = func_80229168(var_a0_2);
                var_a0_2 = temp_v0_6;
                if (sNextModeIndex >= temp_v0_6) {
                    if (((u32) var_s0_2 >= (u32) D_8027E390) && (D_8025DF8C == 0)) {
                        var_a0_2 = getSelectedModeIndex(var_a0_2);
                        goto block_41;
                    }
                } else {
block_41:
                    sNextModeIndex = var_a0_2;
                    goto block_42;
                }
            } else {
block_42:
                func_802293C0(var_a0_2);
                func_80229624(0);
                func_80228D80(1);
                var_a0 = 1;
                goto block_43;
            }
            goto block_44;
        case 1:
            if (sNextModeIndex != getSelectedModeIndex()) {
                func_802293C0(sNextModeIndex);
            }
            var_ft0_4 = (f64) var_s0_2;
            if (var_s0_2 < 0) {
                var_ft0_4 += D_8026FB10;
            }
            var_fs0 = (f32) var_ft0_4 * 0.008333334f;
            var_fv0_2 = 0.0f;
            if ((var_fs0 < 0.0f) || (var_fv0_2 = 1.0f, var_v0_2 = (u32) var_s0_2 < 0x78U, (var_fs0 > 1.0f))) {
                var_fs0 = var_fv0_2;
                var_v0_2 = (u32) var_s0_2 < 0x78U;
            }
            if (var_v0_2 == 0) {
                func_80229624(1);
                func_80228D80(2);
                setHudEvent(2);
                var_s0_2 = 0;
                func_80207518(sActiveSlotId, 0);
            }
            break;
        case 2:
            temp_v0_7 = func_80229168();
            if (temp_v0_7 >= 0) {
                sNextModeSlot = temp_v0_7;
                var_s0_2 = 0;
                func_802293C0(temp_v0_7);
                func_80229624(0);
                func_80228D80(3);
                setHudEvent(3);
                func_80207518(sActiveSlotId, 0);
            }
            var_s0_2 = D_8027E394 - var_s0_2;
            break;
        case 3:
            var_ft0_5 = (f64) var_s0_2;
            if (var_s0_2 < 0) {
                var_ft0_5 += D_8026FB18;
            }
            var_fs0 = (f32) var_ft0_5 * 0.011764706f;
            var_fv0_3 = 0.0f;
            if ((var_fs0 < 0.0f) || (var_fv0_3 = 1.0f, var_v0_3 = (u32) var_s0_2 < 0x55U, (var_fs0 > 1.0f))) {
                var_fs0 = var_fv0_3;
                var_v0_3 = (u32) var_s0_2 < 0x55U;
            }
            if (var_v0_3 == 0) {
                D_8027E3B4 = func_80229E18();
                setGameMode(4);
            }
            break;
        }
        var_ft0_6 = (f64) var_s0_2;
        if (var_s0_2 < 0) {
            var_ft0_6 += D_8026FB20;
        }
        sFrameTime = (f32) var_ft0_6 * 0.016666668f;
        func_80229634(var_fs0);
    }
}
