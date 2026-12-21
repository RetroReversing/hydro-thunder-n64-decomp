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

void func_801E3460();
f32 distanceSquared3D();
s32 func_80224F64();
s32 startSoundEffect();
s32 func_801DC728();
s32 func_801DFEC0();
s32 func_801ED5C0();
s32 func_801F5F78();
s32 copyVec3();
s32 lerpVec3At();
s32 findCellAtPoint(s32, f32, s32);                   /* extern */
s32 func_80221204();
s32 func_80224E30();
s32 func_80225564();
s32 shutdownGameModeState();
s32 func_80227CD8();
s32 lerpAngle16();
extern u16 D_8025F554;
extern s32 D_8026376C;
extern char D_80271640[];
extern char D_802716A0[];
extern f64 D_802718D0;
extern f64 D_802718D8;
extern f64 D_802718E0;
extern f64 D_802718E8;
extern f64 D_80271908;
extern f64 D_80271910;
extern s32 D_80288CE0;
extern s32 D_80288CE8;
extern u8 D_80288CEC;
extern u8 D_80288CED;
extern s8 D_80288CEF;
extern s32 D_80288CF4;
extern u32 D_80288CF8;
extern u32 gHudMode;
extern s32 D_80288DA0;
extern s32 D_80288DA4;
extern u32 D_80288DA8;
extern u16 D_80288DAA;
extern s32 D_80288DAC;
extern f32 D_80288DB0;
extern s32 D_80288DB8;
extern s32 D_80288DBC;
extern s32 D_80288DC0;
extern u32 D_80288E68;
extern u32 D_80288E6C;
extern s32 D_80288E70;
extern s32 D_80288E74;
extern s32 D_80288E78;
extern s32 D_80288E7C;
extern s32 D_80288E98;
extern s32 D_80288E9C;
extern s32 gSineIndex;
extern s32 sEffectTrackCell;
extern s32 sScrollEnabled;
extern char gHighScoreTag[];
extern char gHighScoreName0[];
extern char gHighScoreName1[];
extern char gHighScoreName2[];
extern s32 gOrbitSpeed;
extern f32 D_802CB09C;
extern f32 D_802CB0A4;

void func_80225C68(void) {
    s32 sp18;
    s32 *temp_s1;
    s32 *temp_s1_2;
    s32 *var_s0_8;
    s32 *var_s0_9;
    s32 var_a2_2;
    s32 var_a3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_ft0;
    f64 temp_ft0_2;
    f64 temp_fv0;
    f64 temp_fv1;
    s32 *temp_v1;
    s32 *temp_v1_2;
    s32 *temp_v1_4;
    s32 *temp_v1_8;
    char *var_v1;
    char *var_v1_2;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a2;
    s32 var_a2_3;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    u32 temp_v0;
    u32 temp_v0_12;
    u32 temp_v0_13;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v0_5;
    u32 temp_v0_6;
    u32 var_a1_2;
    u32 var_a1_3;
    u32 var_s0;
    u32 var_s0_10;
    u32 var_s0_11;
    u32 var_s0_12;
    u32 var_s0_13;
    u32 var_s0_4;
    u32 var_s0_5;
    u32 var_s0_6;
    u32 var_s0_7;
    u32 var_v0_5;
    u8 *temp_s2;
    u8 *var_a1;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_v0_14;
    u8 temp_v0_8;
    u8 temp_v1_3;
    u8 temp_v1_7;
    void *var_a0;

    switch (gHudMode) {                           /* switch 1 */
    case 1:                                         /* switch 1 */
        if (D_8025F554 & 0xC000) {
            if ((D_8025F554 & 0x4000) || (D_80288CE8 == 0x27)) {
                if ((u32) D_80288CF8 >= 3U) {
                    var_a1 = &D_80288CEC;
                    D_80288CF8 = 2;
                    D_80288CEF = 0x20;
                    var_a0 = (D_80288CE0 * 0x50) + ((D_80288CF4 * 8) + gHighScoreTag);
                    goto block_10;
                }
                if (D_80288CF8 != 0) {
                    (&D_80288CED)[D_80288CF8] = 0x20;
                    temp_s2 = &D_80288CED - 1;
                    func_801E3460((D_80288CE0 * 0x50) + ((D_80288CF4 * 8) + gHighScoreTag), temp_s2);
                    temp_v0 = D_80288CF8 - 1;
                    D_80288CF8 = temp_v0;
                    if (temp_v0 == 0) {
                        D_80288CED = 0x20;
                        var_a1 = temp_s2;
                        var_a0 = (D_80288CE0 * 0x50) + ((D_80288CF4 * 8) + gHighScoreTag);
block_10:
                        func_801E3460(var_a0, var_a1);
                    }
                    D_80288DBC = 0;
                    D_80288DC0 = 1;
                }
                goto block_20;
            }
            if (D_80288CE8 != 0x26) {
                if (D_80288CE8 != 0x28) {
                    (&D_80288CED)[D_80288CF8] = *(D_802716A0 + D_80288CE8);
                    func_801E3460((D_80288CE0 * 0x50) + ((D_80288CF4 * 8) + gHighScoreTag), &D_80288CEC);
                    D_80288DBC = 0;
                    D_80288DC0 = 1;
                    D_80288CF8 += 1;
                } else {
                    func_80227CD8();
                }
                goto block_20;
            }
            (&D_80288CED)[D_80288CF8] = 0x20;
            func_801E3460((D_80288CE0 * 0x50) + ((D_80288CF4 * 8) + gHighScoreTag), &D_80288CEC);
            D_80288DBC = 0;
            D_80288DC0 = 1;
            temp_v0_2 = D_80288CF8 + 1;
            D_80288CF8 = temp_v0_2;
            if (temp_v0_2 >= 3U) {
                if (D_80288E78 != 0) {
                    func_80224E30(0x28, 1, 0x3F19999A, 0x3F800000, 0x3F800000, 0.05f);
                }
block_20:
                if (((u32) D_80288CF8 >= 3U) && (D_80288CE8 != 0x28)) {
                    D_80288CE8 = 0x28;
                }
            }
            if (D_80288E78 != 0) {
                func_801ED5C0(M2C_FIELD(func_80224F64(D_80288CE8), s32 *, 0x14), D_80271640);
                startSoundEffect(0x175, 0x96, 0x7F, 5, 0x6E);
                goto block_59;
            }
        } else if (sScrollEnabled != 0) {
            temp_fv1 = (f64) D_802CB09C;
            if ((u32) D_80288CF8 < 3U) {
                if (temp_fv1 <= D_802718D0) {
                    if (D_80288CE8 > 0) {
                        var_v0 = D_8026376C - 1;
                        if (D_8026376C <= 0) {
                            var_v0_2 = D_80288CE8 - 1;
                            goto block_35;
                        }
                        goto block_37;
                    }
                    goto block_36;
                }
                if (D_802718D8 <= temp_fv1) {
                    if (D_80288CE8 < 0x28) {
                        var_v0 = D_8026376C - 1;
                        if (D_8026376C <= 0) {
                            var_v0_2 = D_80288CE8 + 1;
block_35:
                            D_80288CE8 = var_v0_2;
                            D_8026376C = 2;
                        } else {
                            goto block_37;
                        }
                    } else {
block_36:
                        var_v0 = D_8026376C - 1;
block_37:
                        D_8026376C = var_v0;
                    }
                } else {
                    D_8026376C = 0;
                }
            } else {
                if (temp_fv1 <= D_802718E0) {
                    if (D_80288CE8 > 0) {
                        var_v0_3 = D_8026376C - 1;
                        if (D_8026376C <= 0) {
                            var_v0_4 = D_80288CE8 - 1;
                            goto block_47;
                        }
                        goto block_49;
                    }
                    goto block_48;
                }
                if (D_802718E8 <= temp_fv1) {
                    if (D_80288CE8 < 0x28) {
                        var_v0_3 = D_8026376C - 1;
                        if (D_8026376C <= 0) {
                            var_v0_4 = D_80288CE8 + 1;
block_47:
                            D_80288CE8 = var_v0_4;
                            D_8026376C = 2;
                        } else {
                            goto block_49;
                        }
                    } else {
block_48:
                        var_v0_3 = D_8026376C - 1;
block_49:
                        D_8026376C = var_v0_3;
                    }
                } else {
                    D_8026376C = 0;
                }
                if (D_80288CE8 < 0x27) {
                    D_80288CE8 = 0x27;
                }
                if (D_80288CE8 >= 0x29) {
                    D_80288CE8 = 0x28;
                }
            }
            if (D_80288CE8 != D_80288CE8) {
                startSoundEffect(0x174, 0x96, 0x7F, 5, 0x6E);
            }
            if (D_80288E78 != 0) {
                func_80224E30(D_80288CE8, 1, 0x3F19999A, 0x3F800000, 0x3F800000, 0.05f);
                goto block_59;
            }
        } else {
block_59:
            if (D_80288E78 != 0) {
                temp_ft0 = D_80288DB0 + (((((f32) D_80288CE8 * 40.0f) + -755.0f) - D_80288DB0) * 0.35f);
                var_s0 = 0;
                D_80288DB0 = temp_ft0;
                D_80288DA0 = findCellAtPoint(D_80288DA0, temp_ft0, D_80288DB8);
                sEffectTrackCell = 0;
loop_61:
                func_801DFEC0(var_s0);
                var_s0 += 1;
                if (var_s0 < 4U) {
                    goto loop_61;
                }
block_131:
                func_80221204(gOrbitSpeed);
            }
        }
        break;
    case 2:                                         /* switch 1 */
        if (D_80288E78 != 0) {
            switch (D_80288E68) {                   /* switch 2 */
            case 0:                                 /* switch 2 */
                temp_s1 = "DS@\0C4\0\0C\xe1";
                lerpVec3At(&sp18, &D_80288DB0, temp_s1, 0x3DAE147B);
                copyVec3(&D_80288DB0, &sp18);
                temp_fs1 = distanceSquared3D(&D_80288DB0, temp_s1);
                temp_v0_3 = lerpAngle16(D_80288DAA, 0x4000, 0x3DAE147B) & 0xFFFF;
                D_80288DA8 = temp_v0_3;
                if (temp_v0_3 >= 0x4001U) {
                    D_80288DA8 = 0x4000;
                }
                if (temp_fs1 < 0.75f) {
                    D_80288DAC = 0;
                    D_80288DA4 = 0;
                    D_80288DA8 = 0x4000;
                    copyVec3(&D_80288DB0, temp_s1);
                    var_s0_2 = 0;
                    D_80288E6C = 0;
                    D_80288E68 += 1;
loop_70:
                    temp_v1 = func_80224F64(var_s0_2);
                    temp_v0_4 = *temp_v1;
                    var_s0_2 += 1;
                    *temp_v1 = temp_v0_4 | 1;
                    if ((u32) var_s0_2 < 0x29U) {
                        goto loop_70;
                    }
                }
                break;
            case 1:                                 /* switch 2 */
                temp_v0_5 = D_80288E6C + 1;
                D_80288E6C = temp_v0_5;
                if (temp_v0_5 >= 0x4BU) {
                    D_80288E6C = 0;
                    var_v0_5 = D_80288E68 + 1;
block_87:
                    D_80288E68 = var_v0_5;
                }
                break;
            case 2:                                 /* switch 2 */
                temp_s1_2 = "DS@\0C4\0\0D(\xc0";
                lerpVec3At(&sp18, &D_80288DB0, temp_s1_2, 0x3DAE147B);
                copyVec3(&D_80288DB0, &sp18);
                temp_fs1_2 = distanceSquared3D(&D_80288DB0, temp_s1_2);
                temp_v0_6 = lerpAngle16(D_80288DAA, 0x4000, 0x3DAE147B) & 0xFFFF;
                D_80288DA8 = temp_v0_6;
                if (temp_v0_6 >= 0x4001U) {
                    D_80288DA8 = 0x4000;
                }
                if (temp_fs1_2 < 0.75f) {
                    D_80288DAC = 0;
                    D_80288DA4 = 0;
                    D_80288DA8 = 0x4000;
                    copyVec3(&D_80288DB0, temp_s1_2);
                    var_s0_3 = 0;
                    D_80288E6C = 0;
                    D_80288E68 += 1;
                    do {
                        temp_v1_2 = func_80224F64(var_s0_3);
                        temp_v0_7 = *temp_v1_2;
                        var_s0_3 += 1;
                        *temp_v1_2 = temp_v0_7 | 1;
                        var_a1_2 = 0x29;
                    } while ((u32) var_s0_3 < 0x29U);
                    var_s0_4 = 0;
                    var_a2 = D_80288CE0 * 0x50;
                    do {
                        temp_v0_8 = *(gHighScoreName0 + var_a2);
                        temp_v1_3 = *(gHighScoreName1 + var_a2);
                        temp_a0 = *(gHighScoreName2 + var_a2);
                        var_a2 += 8;
                        var_s0_4 += 1;
                        var_a1_2 = var_a1_2 + 9 + (temp_v0_8 != 0x20) + (temp_v1_3 != 0x20) + (temp_a0 != 0x20);
                    } while (var_s0_4 < 5U);
                    var_s0_5 = var_a1_2;
                    if (var_s0_5 < 0xA2U) {
                        do {
                            temp_v1_4 = func_80224F64((s32) var_s0_5);
                            temp_v0_9 = *temp_v1_4;
                            var_s0_5 += 1;
                            *temp_v1_4 = temp_v0_9 | 1;
                        } while (var_s0_5 < 0xA2U);
                    }
                    var_s0_6 = 5;
                    var_v1 = D_80288E7C + 0x370;
                    do {
                        var_s0_6 += 1;
                        *(s32 *)var_v1 |= 1;
                        var_v1 += 0xB0;
                    } while (var_s0_6 < 0xAU);
                }
                break;
            case 3:                                 /* switch 2 */
                var_v0_5 = D_80288E68 + 1;
                goto block_87;
            case 4:                                 /* switch 2 */
                D_80288E6C += 1;
                break;
            }
            var_a2_2 = 0;
            if (gSineIndex & 8) {
                var_a3 = 0x3ECCCCCD;
            } else {
                var_a2_2 = 0x3F19999A;
                var_a3 = 0x3F800000;
            }
            var_s0_7 = 0;
            func_80224E30(D_80288E70, D_80288E74, var_a2_2, var_a3);
            D_80288DA0 = findCellAtPoint(D_80288DA0, D_80288DB0, D_80288DB8);
            func_801F5F78();
            sEffectTrackCell = 0;
loop_93:
            func_801DFEC0(var_s0_7);
            var_s0_7 += 1;
            if (var_s0_7 < 4U) {
                goto loop_93;
            }
            goto block_131;
        }
        break;
    case 5:                                         /* switch 1 */
        if (D_80288E9C > 0) {
            D_80288E9C -= 1;
            goto block_107;
        }
        temp_ft0_2 = (f64) D_802CB09C;
        if ((temp_ft0_2 <= D_80271908) || (temp_fv0 = (f64) D_802CB0A4, (temp_fv0 <= D_80271908))) {
            temp_v1_5 = D_80288E98;
            temp_v0_10 = temp_v1_5 - 1;
            D_80288E98 = temp_v0_10;
            if (temp_v0_10 < 0) {
                D_80288E98 = temp_v1_5 + 0xC;
            }
            func_801DC728();
            goto block_106;
        }
        if ((D_80271910 <= temp_ft0_2) || (D_80271910 <= temp_fv0)) {
            temp_v1_6 = D_80288E98;
            temp_v0_11 = temp_v1_6 + 1;
            D_80288E98 = temp_v0_11;
            if (temp_v0_11 >= 0xD) {
                D_80288E98 = temp_v1_6 - 0xC;
            }
block_106:
            D_80288E9C = 0xA;
            shutdownGameModeState();
            func_80225564(-1, D_80288E98, 0, 0);
        } else {
        case 3:                                     /* switch 1 */
        case 4:                                     /* switch 1 */
block_107:
            if (D_80288E78 != 0) {
                switch (D_80288E68) {               /* switch 3 */
                case 0:                             /* switch 3 */
                    temp_v0_12 = D_80288E6C + 1;
                    D_80288E6C = temp_v0_12;
                    var_v0_6 = temp_v0_12 < 3U;
block_116:
                    if (var_v0_6 == 0) {
block_117:
                        D_80288E6C = 0;
                        D_80288E68 += 1;
                    }
                    break;
                case 1:                             /* switch 3 */
                    var_s0_8 = "DS@\0C4\0\0C\xe1";
                    if (gHudMode == 4) {
                        var_s0_8 = "DS@\0C4\0\0Cـ";
                    }
                    lerpVec3At(&sp18, &D_80288DB0, var_s0_8, 0x3D8F5C29);
                    copyVec3(&D_80288DB0, &sp18);
                    if (distanceSquared3D(&D_80288DB0, var_s0_8) < 0.75f) {
                        copyVec3(&D_80288DB0, var_s0_8);
                        goto block_117;
                    }
                    break;
                case 2:                             /* switch 3 */
                    temp_v0_13 = D_80288E6C + 1;
                    D_80288E6C = temp_v0_13;
                    var_v0_6 = temp_v0_13 < 0x4BU;
                    goto block_116;
                case 3:                             /* switch 3 */
                    var_s0_9 = "DS@\0C4\0\0D(\xc0";
                    if (gHudMode == 4) {
                        var_s0_9 = "DS@\0C4\0\0D\"\x80";
                    }
                    lerpVec3At(&sp18, &D_80288DB0, var_s0_9, 0x3D8F5C29);
                    copyVec3(&D_80288DB0, &sp18);
                    if (distanceSquared3D(&D_80288DB0, var_s0_9) < 0.75f) {
                        copyVec3(&D_80288DB0, var_s0_9);
                        var_a1_3 = 0;
                        var_s0_10 = 0;
                        D_80288E6C = 0;
                        var_a2_3 = D_80288CE0 * 0x50;
                        D_80288E68 += 1;
                        do {
                            temp_v0_14 = *(gHighScoreName0 + var_a2_3);
                            temp_v1_7 = *(gHighScoreName1 + var_a2_3);
                            temp_a0_2 = *(gHighScoreName2 + var_a2_3);
                            var_a2_3 += 8;
                            var_s0_10 += 1;
                            var_a1_3 = var_a1_3 + 9 + (temp_v0_14 != 0x20) + (temp_v1_7 != 0x20) + (temp_a0_2 != 0x20);
                        } while (var_s0_10 < 5U);
                        var_s0_11 = var_a1_3;
                        if (var_s0_11 < 0xA2U) {
                            do {
                                temp_v1_8 = func_80224F64((s32) var_s0_11);
                                temp_v0_15 = *temp_v1_8;
                                var_s0_11 += 1;
                                *temp_v1_8 = temp_v0_15 | 1;
                            } while (var_s0_11 < 0xA2U);
                        }
                        var_s0_12 = 5;
                        var_v1_2 = D_80288E7C + 0x370;
                        do {
                            var_s0_12 += 1;
                            *(s32 *)var_v1_2 |= 1;
                            var_v1_2 += 0xB0;
                        } while (var_s0_12 < 0xAU);
                    }
                    break;
                case 4:                             /* switch 3 */
                    D_80288E6C += 1;
                    break;
                }
                var_s0_13 = 0;
                D_80288DA0 = findCellAtPoint(D_80288DA0, D_80288DB0, D_80288DB8);
                func_801F5F78();
                sEffectTrackCell = 0;
                do {
                    func_801DFEC0(var_s0_13);
                    var_s0_13 += 1;
                } while (var_s0_13 < 4U);
                goto block_131;
            }
        }
        break;
    }
    temp_v0_16 = D_80288DBC + 1;
    D_80288DBC = temp_v0_16;
    if ((temp_v0_16 & 3) == 3) {
        D_80288DC0 = D_80288DC0 == 0;
    }
}
