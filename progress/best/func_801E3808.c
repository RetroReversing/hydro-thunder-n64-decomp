void playPrioritySound(s32);
void func_801C3DF8();
void func_801C3E14(s32, s32);
void setRaceStatusFlags(s32, s32);
void initBoundsState(s32, f32, f32);
void func_801FF2F8(s32);
extern s32 D_8027B388[];
extern s32 D_8027B39C;
extern s32 D_8027B3A0;
extern s32 D_8027B3D4;
extern s32 boundsLinkingEnabled;
extern f32 D_802B084C;
extern f32 D_802B4668[];
extern f32 D_802B4890;
extern f32 D_802B60D0[];
extern s32 hudState;
extern s32 D_802C7F80;
extern s32 gCourseIndex;

void func_801E3808(void *arg0, s32 arg1) {
    void *s1;
    s32 s3;
    s32 s0;
    s32 a0;
    f32 fs0;
    f32 fv;
    f32 fv2;
    f32 *p;

    s1 = *(void **)((s8 *)arg0 + 0x10);
    s3 = 1 << *(u16 *)((s8 *)s1 + 4);
    if (!(D_802B4890 <= 0.0f) && ((u32)(hudState - 3) < 2U)) {
        if (*(s32 *)s1 & 1) {
            a0 = D_8027B388[arg1];
            if (!(a0 & s3)) {
                fs0 = (f32)(s32)(D_802B084C * 100.0f) * 0.01f;
                if (a0 == 0) {
                    fv = D_802B4890 + D_802B4668[arg1];
                    D_802B4890 = fv;
                    if (fv >= 99.0f) {
                        D_802B4890 = 99.0f;
                    }
                    setRaceStatusFlags(1, 0x1000);
                    playPrioritySound(5);
                    if (D_8027B3D4 != 0) {
                        func_801FF2F8(0);
                        D_8027B3D4 = 0;
                    }
                }
                p = (f32 *)((s8 *)D_802B60D0 + gCourseIndex * 0x14) + arg1;
                fv2 = *p;
                s0 = 1;
                if (fs0 < fv2) {
                    *p = fs0;
                } else {
                    s0 = 0;
                }
                if (*(s32 *)s1 & 2) {
                    D_8027B39C = s0;
                    D_8027B3A0 = 1;
                    initBoundsState(s0, fv2, fs0);
                    if (boundsLinkingEnabled == 0) {
                        if (s0 != 0) {
                            func_801C3DF8();
                        }
                    } else {
                        func_801C3E14(D_802C7F80 - *(s32 *)((s8 *)s1 + 0x120), gCourseIndex);
                    }
                }
                D_8027B388[arg1] |= s3;
            }
        }
    }
}
