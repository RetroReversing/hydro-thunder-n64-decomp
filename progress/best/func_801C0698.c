void slotTableLockBegin(void);
void slotTableLockEnd(void);
void classifySoundType(s32 *, s32);
void startChannelVoice(s32, s32, s32, s32, s32);
extern f64 D_80269180;
extern f64 D_80269188;
extern f64 D_80269190;
extern f64 D_80269198;
extern f64 D_802691A0;
extern f64 D_802691A8;
extern s32 activeSlotCount;
typedef struct { s32 v[2]; } Block2_s32;

void func_801C0698(s8 *arg0, s8 *arg1) {
    s32 sp18[2];
    f64 d;
    f32 t;
    f32 f;

    slotTableLockBegin();
    *(s32 *)(arg0 + 0x00) = 1;
    if (*(f32 *)(arg1 + 0x1C) == -1.0f) {
        *(s32 *)(arg0 + 0x00) = 3;
    }
    *(s32 *)(arg0 + 0x08) = *(s32 *)(arg1 + 0x00);
    *(s32 *)(arg0 + 0x0C) = *(s32 *)(arg1 + 0x0C);
    classifySoundType(sp18, *(s32 *)(arg1 + 0x0C));
    *(Block2_s32 *)(arg0 + 0x10) = *(Block2_s32 *)sp18;
    *(s32 *)(arg0 + 0x18) = *(s32 *)(arg1 + 0x10);
    *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg1 + 0x14);
    *(s32 *)(arg0 + 0x20) = *(s32 *)(arg1 + 0x18);
    *(f32 *)(arg0 + 0x24) = *(f32 *)(arg1 + 0x1C);
    if (*(s32 *)(arg1 + 0x24) != 0) {
        *(s32 *)(arg0 + 0x00) |= 4;
        *(s32 *)(arg0 + 0x28) = *(s32 *)(arg1 + 0x20);
        f = *(f32 *)(arg1 + 0x24);
        *(f32 *)(arg0 + 0x2C) = f;
        d = (f64)*(s32 *)(arg0 + 0x28);
        if (*(s32 *)(arg0 + 0x28) < 0) {
            d += D_80269180;
        }
        t = (f32)d;
        d = (f64)*(s32 *)(arg0 + 0x18);
        if (*(s32 *)(arg0 + 0x18) < 0) {
            d += D_80269188;
        }
        *(f32 *)(arg0 + 0x30) = (f32)(((f32)t - (f32)d) / f) * 0.033333335f;
        d = (f64)*(s32 *)(arg0 + 0x18);
        if (*(s32 *)(arg0 + 0x18) < 0) {
            d += D_80269190;
        }
        *(f32 *)(arg0 + 0x34) = (f32)d;
    }
    if (*(s32 *)(arg1 + 0x2C) != 0) {
        *(s32 *)(arg0 + 0x00) |= 8;
        *(s32 *)(arg0 + 0x38) = *(s32 *)(arg1 + 0x28);
        f = *(f32 *)(arg1 + 0x2C);
        *(f32 *)(arg0 + 0x3C) = f;
        d = (f64)*(s32 *)(arg0 + 0x38);
        if (*(s32 *)(arg0 + 0x38) < 0) {
            d += D_80269198;
        }
        t = (f32)d;
        d = (f64)*(s32 *)(arg0 + 0x1C);
        if (*(s32 *)(arg0 + 0x1C) < 0) {
            d += D_802691A0;
        }
        *(f32 *)(arg0 + 0x40) = (f32)(((f32)t - (f32)d) / f) * 0.033333335f;
        d = (f64)*(s32 *)(arg0 + 0x1C);
        if (*(s32 *)(arg0 + 0x1C) < 0) {
            d += D_802691A8;
        }
        *(f32 *)(arg0 + 0x44) = (f32)d;
    }
    startChannelVoice(*(s32 *)(arg0 + 0x04), *(s32 *)(arg1 + 0x04), *(s32 *)(arg1 + 0x08), *(s32 *)(arg1 + 0x10), *(s32 *)(arg1 + 0x14));
    activeSlotCount += 1;
    slotTableLockEnd();
}
