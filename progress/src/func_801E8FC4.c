typedef struct {
    s32 flags;
    u8 pad4[0x18];
    f32 x;
    f32 y;
    f32 ox;
    f32 oy;
} HudSpr;

extern s32 sRaceModelLoadFailed;
extern HudSpr *D_8027B470[];

void func_801EAAF0(HudSpr *sprite, f32 x, f32 y, f32 arg3, s32 arg4, f32 arg5);
void splitRaceTime(f32 seconds, s32 *outMinutes, s32 *outSeconds, s32 *outHundredths);

void func_801E8FC4(f32 seconds, f32 x, f32 y, f32 scale) {
    s32 digits[6];
    s32 minutes;
    s32 secs;
    s32 hundredths;
    u32 i;
    s32 q;

    if (sRaceModelLoadFailed != 0) {
        splitRaceTime(seconds, &minutes, &secs, &hundredths);
        if (minutes >= 100) {
            minutes = 99;
        }
        if (secs >= 60) {
            secs = 59;
        }
        if (hundredths >= 100) {
            hundredths = 99;
        }
        q = minutes / 10;
        digits[0] = q;
        minutes %= 10;
        digits[1] = minutes;
        q = secs / 10;
        digits[2] = q;
        secs %= 10;
        digits[3] = secs;
        q = hundredths / 10;
        digits[4] = q;
        hundredths %= 10;
        digits[5] = hundredths;
        for (i = 0; i < 6; i++) {
            func_801EAAF0(D_8027B470[digits[i]], x, y, 1.0f, 0, scale);
            if (i == 1) {
                x += scale * 9.0f;
                func_801EAAF0(D_8027B470[10], x, y, 1.0f, 0, scale);
                x += scale * 11.0f;
            } else if (i == 3) {
                x += scale * 8.0f;
                func_801EAAF0(D_8027B470[11], x, y, 1.0f, 0, scale);
                x += scale * 13.0f;
            } else {
                x += scale * 16.0f;
            }
        }
    }
}
