#define FTOU(f) (((f) >= 2147483648.0f) ? ((s32)((f) - 2147483648.0f) | 0x80000000) : ((s32)(f)))

extern s32 gLineRecordIndex;
extern s32 gLineRecordFrames;
extern s32 D_80256CB0;
extern char gLineRecords[];
extern char D_802691CC[];
extern char D_802691D0[];
extern f32 D_802691D4[];
void startSoundEffect(s32, s32, s32, s32, s32);
void stopSoundSlotsByTag(s32);

void func_801C31A8(s32 unused, s32 arg1, s32 arg2) {
    s32 base;
    s32 n;
    s32 off;
    s32 a1v;
    s32 a2v;
    s32 a3;

    if (arg2 != arg1) {
        base = gLineRecordIndex * 0x14C;
        n = gLineRecordFrames + 1;
        if (n < *(s32 *)(gLineRecords + base)) {
            off = n * 12 + base;
            a3 = *(s32 *)(D_802691CC + off);
            gLineRecordFrames = n;
            if (a3 != -2) {
                D_80256CB0 = 1;
                a1v = FTOU(*(f32 *)(D_802691D0 + off) * 255.0f);
                a2v = FTOU(D_802691D4[gLineRecordIndex * 0x53 + gLineRecordFrames * 3] * 255.0f);
                startSoundEffect(a3, a1v, a2v, 0, 0x7F);
                D_80256CB0 = 0;
                return;
            }
            stopSoundSlotsByTag(0);
        }
    } else {
        n = gLineRecordFrames - 1;
        if (n >= 0) {
            off = (gLineRecordIndex * 0x53 + n * 3) * 4;
            a3 = *(s32 *)(D_802691CC + off);
            gLineRecordFrames = n;
            if (a3 != -2) {
                a1v = FTOU(*(f32 *)(D_802691D0 + off) * 255.0f);
                a2v = FTOU(D_802691D4[gLineRecordIndex * 0x53 + gLineRecordFrames * 3] * 255.0f);
                startSoundEffect(a3, a1v, a2v, 0, 0x7F);
                return;
            }
            stopSoundSlotsByTag(0);
        }
    }
}
