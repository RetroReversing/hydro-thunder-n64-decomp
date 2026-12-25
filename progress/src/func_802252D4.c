extern s32 D_80259CF4;
extern s32 D_80259CF8;
extern s32 D_80259CFC;
extern s32 D_80259D00;
extern f32 gResultsAnimSpeed;
extern f32 gResultsAnimDelay;
extern f32 gResultsAnimFrames;
extern s32 sSegmentQueued;
extern f32 sSegmentParam1;
extern f32 sSegmentParam2;
extern f32 sSegmentParam3;
extern u32 sSegmentStart;
extern u32 sSegmentLimit;
s32 drawPartList(void *partList, s32 arg1, s32 drawParam);
typedef struct { u8 pad0[0xC]; void *parts; u32 *pos; } Obj252D4;

void func_802252D4(Obj252D4 *obj) {
    f32 r;
    f32 g;
    f32 b;
    u32 *p;
    u8 unused[0x28];

    p = obj->pos;
    if (sSegmentQueued != 0 && *p >= sSegmentStart && *p < sSegmentLimit) {
        r = sSegmentParam1; r *= 255.0f;
        g = sSegmentParam2; g *= 255.0f;
        b = sSegmentParam3; b *= 255.0f;
        D_80259D00 = 0xFF;
        D_80259CF4 = r;
        D_80259CF8 = g;
        D_80259CFC = b;
    } else {
        r = gResultsAnimSpeed; r *= 255.0f;
        g = gResultsAnimDelay; g *= 255.0f;
        b = gResultsAnimFrames; b *= 255.0f;
        D_80259D00 = 0xFF;
        D_80259CF4 = r;
        D_80259CF8 = g;
        D_80259CFC = b;
    }
    drawPartList(obj->parts, 0xF, 1);
}
