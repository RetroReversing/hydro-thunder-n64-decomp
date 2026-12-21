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

void func_801E8F34(void); /* matched callee */
s32 func_801E8F54(void); /* matched callee */
s32 func_801E8F7C(void); /* matched callee */
s32 func_801E8FA0(void); /* matched callee */
void func_8020684C(s32); /* matched callee */
M2C_UNK setRaceStatusFlags(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_801E8FC4(f32, f32, f32, M2C_UNK);      /* extern */
M2C_UNK drawHudText(f32, f32, M2C_UNK *);         /* extern */
M2C_UNK drawHudNumber(f32, M2C_UNK, u32);           /* extern */
M2C_UNK func_80206E20(f32, f32, M2C_UNK *, u32);    /* extern */
M2C_UNK func_80206E7C(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern s32 D_80258B94;
extern s32 D_8025E010;
extern f32 D_8025E014;
extern f32 D_8025E018;
extern s32 gMenuResult;
extern M2C_UNK D_8026DFD0;
extern M2C_UNK D_8026DFD4;
extern M2C_UNK D_8026DFD8;
extern M2C_UNK D_8026DFDC;
extern M2C_UNK D_8026DFE4;
extern M2C_UNK D_8026DFEC;
extern M2C_UNK D_8026DFF4;
extern M2C_UNK D_8026DFFC;
extern M2C_UNK D_8026E068;
extern M2C_UNK D_8026E074;
extern M2C_UNK D_8026E080;
extern M2C_UNK D_8026E090;
extern M2C_UNK D_8026E0A4;
extern M2C_UNK D_8026E0B0;
extern M2C_UNK D_8026E0C4;
extern M2C_UNK D_8026E0D0;
extern M2C_UNK D_8026E0DC;
extern M2C_UNK D_8026E0E8;
extern M2C_UNK D_8026E0EC;
extern M2C_UNK D_8026E0F0;
extern M2C_UNK D_8026E0F4;
extern M2C_UNK D_8026E0F8;
extern M2C_UNK D_8026E104;
extern M2C_UNK D_8026E110;
extern f64 D_8026E128;
extern f64 D_8026E130;
extern s32 raceStatusFlags;
extern u16 D_8027B46C;
extern u16 D_8027B46E;
extern f32 D_8027B4A0;
extern f32 D_8027B4A4;
extern f32 D_8027B4A8;
extern f32 D_8027B4AC;
extern f32 D_8027B4B0;
extern f32 D_8027B4B4;
extern s32 D_8027B4B8;
extern s32 D_8027B4BC;
extern u32 D_8027B4C0;
extern f32 D_8027B4C4;
extern M2C_UNK D_8027B4C8;
extern s32 D_8027B4CC;
extern u32 D_8027B4E4;
extern s32 D_802A84B8;
extern s32 activeMeterSlot;
extern f32 D_802B084C;
extern s32 gSineIndex;
extern f32 D_802BADB0;
extern M2C_UNK D_802BADF0;
extern M2C_UNK gSineTable;
extern M2C_UNK D_802C4C94;
extern M2C_UNK D_802C4CA4;

void hudDrawOverlays(f32 arg0, f32 arg1, f32 arg2) {
    s32 unset_v0;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a2_3;
    M2C_UNK *var_a2_4;
    M2C_UNK *var_a2_6;
    M2C_UNK var_a1;
    M2C_UNK var_a2_5;
    M2C_UNK var_a3_3;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa0_3;
    f32 var_fa0_4;
    f32 var_fa0_5;
    f32 var_fa1;
    f32 var_fa1_2;
    f32 var_fa1_3;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f64 var_fv1;
    f64 var_fv1_2;
    s32 temp_v0;
    u32 temp_a0;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_v1;
    u32 var_a3;
    u32 var_a3_2;
    u32 var_s0;

    var_fs1 = arg1;
    if (raceStatusFlags != 0) {
        if (gMenuResult >= 2) {
            var_fs1 += 40.0f;
        }
        D_8025E010 = 1;
        D_8025E014 = 1.5f;
        if ((raceStatusFlags & 1) && (arg2 < 0.85f)) {
            if (arg2 > 0.35f) {
                D_8025E018 = (1.35f - arg2) * 1.5f;
            } else {
                D_8025E018 = 1.5f;
            }
            func_80206E7C(0, 0xFF, 0x80, 0);
            func_8020684C(0xD);
            drawHudText(D_802BADB0 + arg0, var_fs1 + 140.0f, &D_8026DFD0);
        }
        if ((raceStatusFlags & 2) && (arg2 < 1.85f)) {
            if (arg2 > 1.35f) {
                var_fv0 = (2.35f - arg2) * 1.5f;
            } else {
                var_fv0 = 1.5f;
            }
            D_8025E018 = var_fv0;
            func_80206E7C(0, 0xFF, 0x80, 0);
            func_8020684C(0xD);
            drawHudText(D_802BADB0 + arg0, var_fs1 + 140.0f, &D_8026DFD4);
        }
        if ((raceStatusFlags & 4) && (arg2 < 2.85f)) {
            if (arg2 > 2.35f) {
                var_fv0_2 = (3.35f - arg2) * 1.5f;
            } else {
                var_fv0_2 = 1.5f;
            }
            D_8025E018 = var_fv0_2;
            func_80206E7C(0, 0xFF, 0x80, 0);
            func_8020684C(0xD);
            drawHudText(D_802BADB0 + arg0, var_fs1 + 140.0f, &D_8026DFD8);
        }
        if (raceStatusFlags & 8) {
            D_8025E018 = 1.5f;
            func_80206E7C(0, 0xFF, 0, 0);
            func_8020684C(0xD);
            drawHudText(D_802BADB0 + arg0, var_fs1 + 140.0f, &D_8026DFDC);
        }
        D_8025E010 = 0;
        if (raceStatusFlags & 0x40) {
            func_8020684C(0xD);
            D_8025E018 = 0.85f;
            func_80206E7C(0, 0, 0, 0xFF);
            if (D_802A84B8 != 0) {
                drawHudText(D_802BADB0, 120.0f, &D_8026DFE4);
                var_a2 = &D_8026DFEC;
            } else {
                drawHudText(D_802BADB0, 120.0f, &D_8026DFF4);
                var_a2 = &D_8026DFFC;
            }
            drawHudText(D_802BADB0, 170.0f, var_a2);
            if (gMenuResult < 2) {
                temp_s0 = *((M2C_UNK *)((s8 *)&D_802C4C94 + (activeMeterSlot * 0x330)));
                D_8025E018 = 0.35f;
                func_80206E7C(0, 0xFF, 0xFF, 0xFF);
                if (temp_s0 != 2) {
                    if (temp_s0 < 3U) {
                        if (temp_s0 != 1) {
                            goto block_37;
                        }
                        var_a2_2 = "You were in %dst place";
                        var_a3 = 1;
                    } else if (temp_s0 != 3) {
block_37:
                        var_a2_2 = "You were in %dth place";
                        var_a3 = temp_s0;
                    } else {
                        var_a2_2 = "You were in %drd place";
                        var_a3 = 3;
                    }
                } else {
                    var_a2_2 = "You were in %dnd place";
                    var_a3 = 2;
                }
                func_80206E20(D_802BADB0, 290.0f, var_a2_2, var_a3);
            }
        }
        if ((raceStatusFlags & 0x80) && (func_801E8F7C() != 0)) {
            func_8020684C(0xD);
            D_8025E018 = 1.1f;
            func_80206E7C(0, 0xFF, 0xFF, 0);
            if (gMenuResult >= 2) {
                sprintf(&D_802BADF0, &D_8026E068, D_80258B94);
                drawHudText(D_802BADB0, 60.0f, &D_802BADF0);
            }
            drawHudText(D_802BADB0, 100.0f, &D_8026E074);
        }
        if ((raceStatusFlags & 0x400) && (gMenuResult < 2)) {
            func_8020684C(0xD);
            D_8025E018 = 0.85f;
            func_80206E7C(0, 0, 0, 0xFF);
            drawHudText(D_802BADB0, 120.0f, &D_8026E080);
            D_8025E018 = 0.65f;
            drawHudText(D_802BADB0, 165.0f, &D_8026E090);
            temp_s0_2 = *((M2C_UNK *)((s8 *)&D_802C4C94 + (activeMeterSlot * 0x330)));
            D_8025E018 = 0.35f;
            func_80206E7C(0, 0xFF, 0xFF, 0xFF);
            if (temp_s0_2 != 2) {
                if (temp_s0_2 < 3U) {
                    if (temp_s0_2 != 1) {
                        goto block_55;
                    }
                    var_a2_3 = "You were in %dst place";
                    var_a3_2 = 1;
                } else if (temp_s0_2 != 3) {
block_55:
                    var_a2_3 = "You were in %dth place";
                    var_a3_2 = temp_s0_2;
                } else {
                    var_a2_3 = "You were in %drd place";
                    var_a3_2 = 3;
                }
            } else {
                var_a2_3 = "You were in %dnd place";
                var_a3_2 = 2;
            }
            func_80206E20(D_802BADB0, 250.0f, var_a2_3, var_a3_2);
        }
        if (raceStatusFlags & 0x1000) {
            func_801E8F34();
            if (unset_v0 != 0) {
                func_8020684C(0xD);
                D_8025E018 = 0.625f;
                func_80206E7C(0, 0, 0xFF, 0);
                temp_fs0 = D_802BADB0 + arg0;
                if (gMenuResult < 2) {
                    drawHudText(temp_fs0, var_fs1 + 120.0f, &D_8026DFF4);
                    drawHudText(temp_fs0, var_fs1 + 165.0f, &D_8026E0A4);
                }
                D_8027B46C += 1;
            } else if ((u16) D_8027B46C >= 0x23U) {
                D_8027B46C = 0;
                setRaceStatusFlags(0, 0x1000);
            }
        }
        if (gMenuResult < 2) {
            if (raceStatusFlags & 0x800) {
                var_fa0 = *((M2C_UNK *)((s8 *)&D_802C4CA4 + (activeMeterSlot * 0x330)));
                if (var_fa0 == 0.0f) {
                    var_fv0_3 = 182.0f - var_fs1;
                    var_fa0 = D_802B084C;
                    var_fa1 = arg0 + -150.0f;
                } else {
                    var_fv0_3 = var_fs1 + 182.0f;
                    var_fa1 = -150.0f - arg0;
                }
                func_801E8FC4(var_fa0, var_fa1, var_fv0_3, 0x3F400000);
            }
            if (raceStatusFlags & 0x2000) {
                func_801E8F34();
                if (unset_v0 != 0) {
                    func_8020684C(0xD);
                    D_8025E018 = 0.45f;
                    func_80206E7C(0, 0xFF, 0xFF, 0xFF);
                    func_80206E20(D_802BADB0 + arg0, var_fs1 + 355.0f, &D_8026E0B0, 4U);
                    D_8027B46E += 1;
                } else if ((u16) D_8027B46E >= 0x1EU) {
                    D_8027B46E = 0;
                    setRaceStatusFlags(0, 0x2000);
                }
            }
            if (raceStatusFlags & 0x4000) {
                func_801E8F34();
                if (unset_v0 != 0) {
                    func_8020684C(0xD);
                    D_8025E018 = 0.45f;
                    func_80206E7C(0, 0xFF, 0xFF, 0xFF);
                    func_80206E20(D_802BADB0 + arg0, var_fs1 + 355.0f, &D_8026E0B0, 9U);
                    D_8027B46E += 1;
                } else if ((u16) D_8027B46E >= 0x1EU) {
                    D_8027B46E = 0;
                    setRaceStatusFlags(0, 0x4000);
                }
            }
            if (raceStatusFlags & 0x8000) {
                if (D_8027B4BC != 0) {
                    if (D_8027B4A0 != 445.0f) {
                        temp_fv0 = D_8027B4A0 + ((445.0f - D_8027B4A0) * 0.3f);
                        D_8027B4A0 = temp_fv0;
                        if ((445.0f - temp_fv0) > -0.5f) {
                            D_8027B4A0 = 445.0f;
                        }
                    }
                    if ((D_8027B4A4 != 445.0f) && ((u32) D_8027B4C0 >= 6U)) {
                        temp_fv0_2 = D_8027B4A4 + ((445.0f - D_8027B4A4) * 0.3f);
                        D_8027B4A4 = temp_fv0_2;
                        if ((445.0f - temp_fv0_2) > -0.5f) {
                            D_8027B4A4 = 445.0f;
                        }
                    }
                    if ((D_8027B4A8 != 445.0f) && ((u32) D_8027B4C0 >= 0xBU)) {
                        temp_fv0_3 = D_8027B4A8 + ((445.0f - D_8027B4A8) * 0.3f);
                        D_8027B4A8 = temp_fv0_3;
                        if ((445.0f - temp_fv0_3) > -0.5f) {
                            D_8027B4A8 = 445.0f;
                        }
                    }
                    if ((D_8027B4AC != 445.0f) && ((u32) D_8027B4C0 >= 0x10U)) {
                        temp_fv0_4 = D_8027B4AC + ((445.0f - D_8027B4AC) * 0.3f);
                        D_8027B4AC = temp_fv0_4;
                        if ((445.0f - temp_fv0_4) > -0.5f) {
                            D_8027B4AC = 445.0f;
                            D_8027B4BC = 0;
                        }
                    }
                } else {
                    if ((D_8027B4A0 != 620.0f) && ((u32) D_8027B4C0 >= 0x83U)) {
                        temp_fv0_5 = D_8027B4A0 + ((620.0f - D_8027B4A0) * 0.3f);
                        D_8027B4A0 = temp_fv0_5;
                        if ((620.0f - temp_fv0_5) < 0.5f) {
                            D_8027B4A0 = 620.0f;
                        }
                    }
                    if ((D_8027B4A4 != 620.0f) && ((u32) D_8027B4C0 >= 0x88U)) {
                        temp_fv0_6 = D_8027B4A4 + ((620.0f - D_8027B4A4) * 0.3f);
                        D_8027B4A4 = temp_fv0_6;
                        if ((620.0f - temp_fv0_6) < 0.5f) {
                            D_8027B4A4 = 620.0f;
                        }
                    }
                    if ((D_8027B4A8 != 620.0f) && ((u32) D_8027B4C0 >= 0x8DU)) {
                        temp_fv0_7 = D_8027B4A8 + ((620.0f - D_8027B4A8) * 0.3f);
                        D_8027B4A8 = temp_fv0_7;
                        if ((620.0f - temp_fv0_7) < 0.5f) {
                            D_8027B4A8 = 620.0f;
                        }
                    }
                    if ((D_8027B4AC != 620.0f) && ((u32) D_8027B4C0 >= 0x92U)) {
                        temp_fv0_8 = D_8027B4AC + ((620.0f - D_8027B4AC) * 0.3f);
                        D_8027B4AC = temp_fv0_8;
                        if ((620.0f - temp_fv0_8) < 0.5f) {
                            D_8027B4AC = 620.0f;
                            D_8027B4BC = 0;
                            setRaceStatusFlags(0, 0x8000);
                        }
                    }
                }
                D_8027B4C0 += 1;
                func_8020684C(0xD);
                D_8025E018 = 0.3f;
                func_80206E7C(0, 0xFF, 0, 0xFF);
                if (D_8027B4B8 == 0) {
                    var_fa0_2 = D_8027B4A0 + arg0;
                    var_a2_4 = &D_8026E0C4;
                    var_fa1_2 = var_fs1 + 180.0f;
                } else {
                    var_fa0_2 = D_8027B4A0 + arg0;
                    var_fa1_2 = var_fs1 + 180.0f;
                    var_a2_4 = &D_8026E0D0;
                }
                drawHudText(var_fa0_2, var_fa1_2, var_a2_4);
                drawHudText(D_8027B4A8 + arg0, var_fs1 + 220.0f, &D_8026E0DC);
                func_801E8FC4(D_8027B4B4, (D_8027B4A4 + arg0) - 275.0f, 2.0f - var_fs1, 0x3F266666);
                if ((D_8027B4B8 == 0) || (func_801E8F54() != 0) || (D_8027B4B8 == 0)) {
                    func_801E8FC4(D_8027B4B0, (D_8027B4AC + arg0) - 275.0f, -40.0f - var_fs1, 0x3F266666);
                }
            }
        }
        if (raceStatusFlags & 0x100) {
            func_8020684C(0xD);
            D_8025E018 = 1.6f;
            var_s0 = 1;
            if (gMenuResult < 2) {
                var_s0 = *((M2C_UNK *)((s8 *)&D_802C4C94 + (activeMeterSlot * 0x330)));
            }
            if (var_s0 != 2) {
                if (var_s0 < 3U) {
                    if (var_s0 != 1) {
                        var_a1 = 0;
                        goto block_133;
                    }
                    var_a1 = 0;
                    var_a2_5 = 0;
                    var_a3_3 = 0xFF;
                } else {
                    if (var_s0 != 3) {
                        var_a1 = 0;
                    } else {
                        var_a1 = 0xFF;
                    }
block_133:
                    var_a2_5 = 0xFF;
                    goto block_134;
                }
            } else {
                var_a1 = 0xFF;
                var_a2_5 = 0;
block_134:
                var_a3_3 = 0;
            }
            func_80206E7C(0, var_a1, var_a2_5, var_a3_3);
            drawHudNumber(D_802BADB0, 0x43220000, var_s0);
            var_fa0_3 = 330.0f;
            D_8025E018 = 0.45f;
            if (var_s0 < 0xAU) {
                var_fa0_3 = 315.0f;
            }
            if (var_s0 != 2) {
                if (var_s0 < 3U) {
                    if (var_s0 != 1) {
                        goto block_146;
                    }
                    var_a2_6 = &D_8026E0E8;
                } else if (var_s0 != 3) {
block_146:
                    var_a2_6 = &D_8026E0F4;
                } else {
                    var_a2_6 = &D_8026E0F0;
                }
            } else {
                var_a2_6 = &D_8026E0EC;
            }
            drawHudText(var_fa0_3, 167.0f, var_a2_6);
            if (gMenuResult < 2) {
                D_8025E018 = 0.33f;
                func_80206E7C(0, 0xFF, 0, 0xFF);
                drawHudText(168.0f, 297.0f, &D_8026E0F8);
                var_fa0_4 = 96.0f;
                if (D_8027B4CC == 0) {
                    var_fa0_4 = 190.0f;
                }
                drawHudText(var_fa0_4, 265.0f, &D_8026E104);
                func_801E8FC4(D_8027B4C4, -10.0f, -95.0f, 0x3F666666);
                drawHudText(382.0f, 298.0f, &D_8027B4C8);
                if (D_8027B4CC != 0) {
                    var_fa0_5 = *((M2C_UNK *)((s8 *)&D_802C4CA4 + (activeMeterSlot * 0x330)));
                    if (var_fa0_5 < D_8027B4C4) {
                        if (func_801E8F7C() != 0) {
                            var_fa1_3 = -79.0f;
                            goto block_156;
                        }
                    } else {
                        var_fa1_3 = -79.0f;
                        goto block_157;
                    }
                } else {
                    var_fa1_3 = 15.0f;
block_156:
                    var_fa0_5 = *((M2C_UNK *)((s8 *)&D_802C4CA4 + (activeMeterSlot * 0x330)));
block_157:
                    func_801E8FC4(var_fa0_5, var_fa1_3, -63.0f, 0x3F666666);
                }
                if ((D_8027B4CC != 0) && (gMenuResult < 2)) {
                    D_8025E018 = 0.33f;
                    func_80206E7C(0, 0, 0x80, 0xFF);
                    if (func_801E8FA0() != 0) {
                        drawHudText(389.0f, 265.0f, &D_8026E110);
                    }
                }
            }
        }
        if (raceStatusFlags & 0x20000) {
            temp_a0 = D_8027B4E4;
            temp_v1 = temp_a0 + 1;
            D_8027B4E4 = temp_v1;
            if (temp_v1 >= 0x3DU) {
                temp_v0 = temp_a0 - 0x12;
                if (temp_v1 >= 0x51U) {
                    var_fv1 = (f64) temp_v0;
                    if (temp_v0 < 0) {
                        var_fv1 += D_8026E130;
                    }
                    var_fs0 = ((f32) var_fv1 * -7.0f) + 685.0f;
                } else {
                    var_fs0 = 255.0f;
                }
            } else {
                var_fv1_2 = (f64) temp_v1;
                if ((s32) temp_v1 < 0) {
                    var_fv1_2 += D_8026E128;
                }
                var_fs0 = ((f32) var_fv1_2 * -7.0f) + 675.0f;
            }
            D_8025E018 = 0.3f;
            func_80206E7C(0, 0xFF, 0xFF, 0xFF);
            func_8020684C(0xD);
            if (var_fs0 < -200.0f) {
                setRaceStatusFlags(0, 0x20000);
            }
        }
        if (raceStatusFlags & 0x40000) {
            D_8025E018 = (*((M2C_UNK *)((s8 *)&gSineTable + ((gSineIndex << 0xB) & 0x3800))) * 0.0185f) + 0.45f;
            func_80206E7C(0, 0xFF, 0, 0);
            func_8020684C(0xD);
        }
    }
}
