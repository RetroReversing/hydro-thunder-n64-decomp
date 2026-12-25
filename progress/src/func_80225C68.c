typedef struct { u8 name[4]; f32 time; } HighScoreEntry;
typedef struct { s32 flags; u8 pad[0xAC]; } HudObject;

s32 startSoundEffect(u32, u32, u32, u32, u32);
void queueSegmentRequest(s32, s32, f32, f32, f32, f32);
void copyHighScoreEntry(void *, void *);
void setupResultsScreen(void);
void addVec3fInPlace();
s32 getObjectPoolEntry(s32);
void lerpVec3At(f32 *, f32 *, f32 *, f32);
void copyVec3(f32 *, f32 *);
f32 distanceSquared3D(f32 *, f32 *);
s32 lerpAngle16(u16, s32, f32);
s32 findCellAtPoint(s32, f32, f32);
void func_801F5F78(void);
void saveViewportSlot(s32);
void func_80221204(s32);
void resetSlotRecords(void);
void shutdownGameModeState(void);
void enterRaceEndMode(s32, s32, f32, s8);

extern u16 gPadButtons[];
extern u32 gHudMode;
extern s32 gSineIndex;
extern s32 gOrbitSpeed;
extern s32 sEffectTrackCell;
extern s32 sScrollEnabled;
extern f32 D_802CB09C[];
extern f32 D_802CB0A4[];
extern s32 D_8026376C;
extern f32 D_80271640[];
extern f32 D_80271658[];
extern f32 D_80271664[];
extern f32 D_80271670[];
extern f32 D_8027167C[];
extern f32 D_80271688[];
extern f32 D_80271694[];
extern u8 D_802716A0[];
extern HighScoreEntry gHighScoreTag[][10];
extern s32 D_80288CE0;
extern s32 D_80288CE8;
extern char sEntryInitials[];
extern char sEntryInitial2;
extern s32 D_80288CF4;
extern u32 D_80288CF8;
extern s32 D_80288DA0;
extern s32 D_80288DA4;
extern u32 D_80288DA8;
extern s32 D_80288DAC;
extern f32 D_80288DB0[];
extern s32 D_80288DBC;
extern s32 D_80288DC0;
extern u32 D_80288E68;
extern u32 D_80288E6C;
extern s32 D_80288E70;
extern s32 D_80288E74;
extern s32 D_80288E78;
extern HudObject *D_80288E7C;
extern s32 D_80288E98;
extern s32 D_80288E9C;

void func_80225C68(void) {
    f32 tmp[3];
    f32 dist;
    f32 stick;
    f32 stick2;
    f32 *target;
    s32 choice;
    HudObject *obj;
    s32 count;
    u32 i;

    switch (gHudMode) {
    case 0:
        break;
    case 1:
        if (gPadButtons[0] & 0xC000) {
            if ((gPadButtons[0] & 0x4000) || D_80288CE8 == 0x27) {
                if (D_80288CF8 >= 3) {
                    D_80288CF8 = 2;
                    sEntryInitial2 = 0x20;
                    copyHighScoreEntry(&gHighScoreTag[D_80288CE0][D_80288CF4], sEntryInitials);
                    D_80288DBC = 0;
                    D_80288DC0 = 1;
                } else if (D_80288CF8 != 0) {
                    sEntryInitials[D_80288CF8 + 1] = 0x20;
                    copyHighScoreEntry(&gHighScoreTag[D_80288CE0][D_80288CF4], sEntryInitials);
                    D_80288CF8--;
                    if (D_80288CF8 == 0) {
                        sEntryInitials[1] = 0x20;
                        copyHighScoreEntry(&gHighScoreTag[D_80288CE0][D_80288CF4], sEntryInitials);
                    }
                    D_80288DBC = 0;
                    D_80288DC0 = 1;
                }
            } else {
                switch (D_80288CE8) {
                case 0x26:
                    sEntryInitials[D_80288CF8 + 1] = 0x20;
                    copyHighScoreEntry(&gHighScoreTag[D_80288CE0][D_80288CF4], sEntryInitials);
                    D_80288DBC = 0;
                    D_80288DC0 = 1;
                    D_80288CF8++;
                    if (D_80288CF8 >= 3) {
                        if (D_80288E78 != 0) {
                            queueSegmentRequest(0x28, 1, 0.6f, 1.0f, 1.0f, 0.05f);
                        }
                    }
                    break;
                case 0x28:
                    setupResultsScreen();
                    break;
                default:
                    sEntryInitials[D_80288CF8 + 1] = D_802716A0[D_80288CE8];
                    copyHighScoreEntry(&gHighScoreTag[D_80288CE0][D_80288CF4], sEntryInitials);
                    D_80288DBC = 0;
                    D_80288DC0 = 1;
                    D_80288CF8++;
                    break;
                }
            }
            if (D_80288CF8 >= 3 && D_80288CE8 != 0x28) {
                D_80288CE8 = 0x28;
            }
            if (D_80288E78 != 0) {
                addVec3fInPlace(*(void **)(getObjectPoolEntry(D_80288CE8) + 0x14), D_80271640);
                startSoundEffect(0x175, 0x96, 0x7F, 5, 0x6E);
            }
        } else if (sScrollEnabled != 0) {
            stick = D_802CB09C[0];
            if (D_80288CF8 < 3) {
                count = D_80288CE8;
                if (stick <= -0.3) {
                    if (D_80288CE8 > 0 && D_8026376C <= 0) {
                        D_80288CE8--;
                        D_8026376C = 2;
                    } else {
                        D_8026376C--;
                    }
                } else if (0.3 <= stick) {
                    if (D_80288CE8 < 0x28 && D_8026376C <= 0) {
                        D_80288CE8++;
                        D_8026376C = 2;
                    } else {
                        D_8026376C--;
                    }
                } else {
                    D_8026376C = 0;
                }
            } else {
                count = D_80288CE8;
                if (stick <= -0.3) {
                    if (D_80288CE8 > 0 && D_8026376C <= 0) {
                        D_80288CE8--;
                        D_8026376C = 2;
                    } else {
                        D_8026376C--;
                    }
                } else if (0.3 <= stick) {
                    if (D_80288CE8 < 0x28 && D_8026376C <= 0) {
                        D_80288CE8++;
                        D_8026376C = 2;
                    } else {
                        D_8026376C--;
                    }
                } else {
                    D_8026376C = 0;
                }
                if (D_80288CE8 < 0x27) {
                    D_80288CE8 = 0x27;
                }
                if (D_80288CE8 > 0x28) {
                    D_80288CE8 = 0x28;
                }
            }
            if (count != D_80288CE8) {
                startSoundEffect(0x174, 0x96, 0x7F, 5, 0x6E);
            }
            if (D_80288E78 != 0) {
                queueSegmentRequest(D_80288CE8, 1, 0.6f, 1.0f, 1.0f, 0.05f);
            }
        }
        if (D_80288E78 != 0) {
            dist = (f32)D_80288CE8 * 40.0f + -755.0f;
            D_80288DB0[0] += (dist - D_80288DB0[0]) * 0.35f;
            D_80288DA0 = findCellAtPoint(D_80288DA0, D_80288DB0[0], D_80288DB0[2]);
            sEffectTrackCell = 0;
            for (i = 0; i < 4; i++) {
                saveViewportSlot(i);
            }
            func_80221204(gOrbitSpeed);
        }
        break;
    case 2:
        if (D_80288E78 != 0) {
            switch (D_80288E68) {
            case 0:
                lerpVec3At(tmp, D_80288DB0, D_80271658, 0.085f);
                copyVec3(D_80288DB0, tmp);
                dist = distanceSquared3D(D_80288DB0, D_80271658);
                D_80288DA8 = lerpAngle16(D_80288DA8, 0x4000, 0.085f) & 0xFFFF;
                if (D_80288DA8 > 0x4000) {
                    D_80288DA8 = 0x4000;
                }
                if (dist < 0.75f) {
                    D_80288DAC = 0;
                    D_80288DA4 = 0;
                    D_80288DA8 = 0x4000;
                    copyVec3(D_80288DB0, D_80271658);
                    D_80288E6C = 0;
                    D_80288E68++;
                    for (i = 0; i < 0x29; i++) {
                        obj = (HudObject *)getObjectPoolEntry(i);
                        obj->flags |= 1;
                    }
                }
                break;
            case 1:
                if (++D_80288E6C >= 0x4B) {
                    D_80288E6C = 0;
                    D_80288E68++;
                }
                break;
            case 2:
                lerpVec3At(tmp, D_80288DB0, D_80271664, 0.085f);
                copyVec3(D_80288DB0, tmp);
                dist = distanceSquared3D(D_80288DB0, D_80271664);
                D_80288DA8 = lerpAngle16(D_80288DA8, 0x4000, 0.085f) & 0xFFFF;
                if (D_80288DA8 > 0x4000) {
                    D_80288DA8 = 0x4000;
                }
                if (dist < 0.75f) {
                    D_80288DAC = 0;
                    D_80288DA4 = 0;
                    D_80288DA8 = 0x4000;
                    copyVec3(D_80288DB0, D_80271664);
                    D_80288E6C = 0;
                    D_80288E68++;
                    for (i = 0; i < 0x29; i++) {
                        obj = (HudObject *)getObjectPoolEntry(i);
                        obj->flags |= 1;
                    }
                    count = 0x29;
                    for (i = 0; i < 5; i++) {
                        count += 9;
                        count += gHighScoreTag[D_80288CE0][i].name[1] != 0x20;
                        count += gHighScoreTag[D_80288CE0][i].name[2] != 0x20;
                        count += gHighScoreTag[D_80288CE0][i].name[3] != 0x20;
                    }
                    for (i = count; i < 0xA2; i++) {
                        obj = (HudObject *)getObjectPoolEntry(i);
                        obj->flags |= 1;
                    }
                    for (i = 5; i < 10; i++) {
                        D_80288E7C[i].flags |= 1;
                    }
                }
                break;
            case 3:
                D_80288E68++;
                break;
            case 4:
                D_80288E6C++;
                break;
            }
            if (gSineIndex & 8) {
                queueSegmentRequest(D_80288E70, D_80288E74, 0.0f, 0.4f, 0.8f, 0.05f);
            } else {
                queueSegmentRequest(D_80288E70, D_80288E74, 0.6f, 1.0f, 1.0f, 0.05f);
            }
            D_80288DA0 = findCellAtPoint(D_80288DA0, D_80288DB0[0], D_80288DB0[2]);
            func_801F5F78();
            sEffectTrackCell = 0;
            for (i = 0; i < 4; i++) {
                saveViewportSlot(i);
            }
            func_80221204(gOrbitSpeed);
        }
        break;
    case 5:
        if (D_80288E9C > 0) {
            D_80288E9C--;
        } else {
            stick = D_802CB09C[0];
            stick2 = D_802CB0A4[0];
            if (stick <= -0.3 || stick2 <= -0.3) {
                if (--D_80288E98 < 0) {
                    D_80288E98 += 0xD;
                }
                resetSlotRecords();
                D_80288E9C = 0xA;
                shutdownGameModeState();
                enterRaceEndMode(-1, D_80288E98, 0.0f, 0);
                break;
            } else if (0.3 <= stick || 0.3 <= stick2) {
                if (++D_80288E98 >= 0xD) {
                    D_80288E98 -= 0xD;
                }
                D_80288E9C = 0xA;
                shutdownGameModeState();
                enterRaceEndMode(-1, D_80288E98, 0.0f, 0);
                break;
            }
        }
    case 3:
    case 4:
        if (D_80288E78 != 0) {
            switch (D_80288E68) {
            case 0:
                if (++D_80288E6C >= 3) {
                    D_80288E6C = 0;
                    D_80288E68++;
                }
                break;
            case 1:
                target = D_80271670;
                if (gHudMode == 4) {
                    target = D_80271688;
                }
                lerpVec3At(tmp, D_80288DB0, target, 0.07f);
                copyVec3(D_80288DB0, tmp);
                if (distanceSquared3D(D_80288DB0, target) < 0.75f) {
                    copyVec3(D_80288DB0, target);
                    D_80288E6C = 0;
                    D_80288E68++;
                }
                break;
            case 2:
                if (++D_80288E6C >= 0x4B) {
                    D_80288E6C = 0;
                    D_80288E68++;
                }
                break;
            case 3:
                target = D_8027167C;
                if (gHudMode == 4) {
                    target = D_80271694;
                }
                lerpVec3At(tmp, D_80288DB0, target, 0.07f);
                copyVec3(D_80288DB0, tmp);
                if (distanceSquared3D(D_80288DB0, target) < 0.75f) {
                    copyVec3(D_80288DB0, target);
                    D_80288E6C = 0;
                    D_80288E68++;
                    count = 0;
                    for (i = 0; i < 5; i++) {
                        count += 9;
                        count += gHighScoreTag[D_80288CE0][i].name[1] != 0x20;
                        count += gHighScoreTag[D_80288CE0][i].name[2] != 0x20;
                        count += gHighScoreTag[D_80288CE0][i].name[3] != 0x20;
                    }
                    for (i = count; i < 0xA2; i++) {
                        obj = (HudObject *)getObjectPoolEntry(i);
                        obj->flags |= 1;
                    }
                    for (i = 5; i < 10; i++) {
                        D_80288E7C[i].flags |= 1;
                    }
                }
                break;
            case 4:
                D_80288E6C++;
                break;
            }
            D_80288DA0 = findCellAtPoint(D_80288DA0, D_80288DB0[0], D_80288DB0[2]);
            func_801F5F78();
            sEffectTrackCell = 0;
            for (i = 0; i < 4; i++) {
                saveViewportSlot(i);
            }
            func_80221204(gOrbitSpeed);
        }
        break;
    }
    D_80288DBC++;
    if ((D_80288DBC & 3) == 3) {
        D_80288DC0 = !D_80288DC0;
    }
}
