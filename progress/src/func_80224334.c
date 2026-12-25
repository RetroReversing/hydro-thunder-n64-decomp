typedef struct { u8 glyph; u8 name[3]; f32 time; } ScoreEntry;
s32 func_8022487C(s32);
void selectEffectTrack(s32, u32);
void splitRaceTime(f32, s32 *, s32 *, s32 *);
typedef struct { s32 misc[19]; s32 digit[10]; s32 letter[26]; s32 dot; s32 colon; s32 icon[13]; } Models;
extern Models D_802887C8;
extern s8 D_802888F1;
extern s16 D_802888F2;
extern u16 D_802888F4;
extern u16 D_802888F6;
extern u16 D_802888F8;
extern u16 D_802888FA;
extern s32 D_80288910[][17];
extern ScoreEntry gHighScoreTag[][10];
extern s8 gTrackLoadFailed;

void func_80224334(s32 arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 min;
    s32 sec;
    s32 cs;
    u32 i;
    s32 j;
    s32 tens;
    ScoreEntry *entry;

    if (arg0 == 0) {
        D_802888F2 = -1;
        return;
    }
    if (gTrackLoadFailed != 0) {
        switch (arg1) {
        case 0x10:
            D_802888F2 = 3;
            D_802888F4 = 0;
            D_802888F1 = 1;
            D_802888FA = arg2;
            selectEffectTrack(arg2 & 0xFFFF, 2);
            break;
        case 0x11:
            if (arg3 >= 13) {
                arg3 = 0;
            }
            D_802888F4 = 0;
            D_802888F6 = arg3;
            D_802888F2 = arg3 + 6;
            for (i = 0; i < 10; i++) {
                entry = &gHighScoreTag[D_802888F6][i];
                j = 0;
                if (i < 9) {
                    D_80288910[i][j++] = 0;
                    D_80288910[i][j++] = D_802887C8.digit[i + 1];
                } else {
                    D_80288910[i][j++] = D_802887C8.digit[1];
                    D_80288910[i][j++] = D_802887C8.digit[0];
                }
                D_80288910[i][j++] = 0;
                D_80288910[i][j++] = func_8022487C(entry->name[0]);
                D_80288910[i][j++] = func_8022487C(entry->name[1]);
                D_80288910[i][j++] = func_8022487C(entry->name[2]);
                D_80288910[i][j++] = 0;
                D_80288910[i][j++] = D_802887C8.icon[entry->glyph];
                D_80288910[i][j++] = 0;
                splitRaceTime(entry->time, &min, &sec, &cs);
                if (min >= 100) {
                    min = 99;
                }
                if (sec >= 60) {
                    sec = 59;
                }
                if (cs >= 100) {
                    cs = 99;
                }
                tens = min / 10;
                min -= tens * 10;
                D_80288910[i][j++] = D_802887C8.digit[tens];
                D_80288910[i][j++] = D_802887C8.digit[min];
                D_80288910[i][j++] = D_802887C8.colon;
                tens = sec / 10;
                sec -= tens * 10;
                D_80288910[i][j++] = D_802887C8.digit[tens];
                D_80288910[i][j++] = D_802887C8.digit[sec];
                D_80288910[i][j++] = D_802887C8.dot;
                tens = cs / 10;
                cs -= tens * 10;
                D_80288910[i][j++] = D_802887C8.digit[tens];
                D_80288910[i][j++] = D_802887C8.digit[cs];
            }
            break;
        case 0x12:
        default:
            D_802888F2 = -1;
            break;
        }
        D_802888F8 = arg1;
    }
}
