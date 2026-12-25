s32 getTrackEventType(void);
void setTimerState(f32 time, s32 active);
void appendTextureRectDl(s32, s32, s32, s32, s32);
void appendRectDl();
void func_80210068();
u32 getTrackEventTime(void);
void renderViewportFrame(void);
void func_80222F6C();
void setHudValue();
void drawHudRequestIcons(s32, f32);
extern u8 D_8025E980[];
extern u8 D_802609A8[];
extern u8 sTrackEventRecords[];
extern s32 gTrackEventIndex;
extern s32 gPendingLoadActive;
extern s32 gSineIndex;
extern u8 gSubDlCursor[];

void func_80222278(f32 arg0) {
    u8 flags;
    f32 t;

    if (getTrackEventType() == 0) {
        appendTextureRectDl(gPendingLoadActive, 0xC, 0xC, 0x128, 0xD8);
        if (gTrackEventIndex == 4) {
            if (!(gSineIndex & 8)) {
    appendRectDl(gSubDlCursor, D_802609A8, D_8025E980, 0x60, 9, 0x70, 0xC8, 0);
    func_80210068(gSubDlCursor);
}

        }
    } else {
        flags = sTrackEventRecords[gTrackEventIndex * 0x18];
        if (flags & 1) {
            renderViewportFrame();
            if (arg0 <= 0.4f) {
                arg0 *= 2.5f; setTimerState(1.0f - arg0, 1);
            } else {
                t = (f32) getTrackEventTime() * (1.0f / 60.0f);
                t -= arg0;
                t -= 0.25;
                if (t < 0.0f) {
                    t = 0.0f;
                }
                if (t <= 0.4f) {
                    t *= 2.5f; setTimerState(1.0f - t, 1);
                }
            }
            if (!(gSineIndex & 8)) {
    appendRectDl(gSubDlCursor, D_802609A8, D_8025E980, 0x60, 9, 0x70, 0xC8, 0);
    func_80210068(gSubDlCursor);
}

        } else if (flags & 4) {
            return;
        } else if (flags & 2) {
            func_80222F6C();
            if (arg0 <= 0.4f) {
                arg0 *= 2.5f; setTimerState(1.0f - arg0, 1);
            } else {
                t = (f32) getTrackEventTime() * (1.0f / 60.0f);
                t -= arg0;
                t -= 0.25;
                if (t < 0.0f) {
                    t = 0.0f;
                }
                if (t <= 0.4f) {
                    t *= 2.5f; setTimerState(1.0f - t, 1);
                }
            }
        } else if (flags & 0x20) {
            return;
        } else if (flags & 8) {
            setHudValue(99.0);
            if (!(gSineIndex & 8)) {
    appendRectDl(gSubDlCursor, D_802609A8, D_8025E980, 0x60, 9, 0x70, 0xC8, 0);
    func_80210068(gSubDlCursor);
}

        } else if (flags & 0x10) {
            drawHudRequestIcons(1, 99.0f);
        }
    }
}
