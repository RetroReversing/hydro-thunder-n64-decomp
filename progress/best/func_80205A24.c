#define OFF(p, o) ((u8 *)(p) + (o))

void func_801B015C(s32, f32 *, f32 *, f32 *, f32 *);
void func_801B02B8(s32, s32, s32, s32, f32, f32, f32, f32);
void clearPlayerSlots(void);
void func_801FEDEC(void);
void func_801FEE48(void);
void func_801FF044(s32);
void func_80202D14(f32);
void initCourseParams(s32, s32);
f32 func_8020886C(s32, s32);
f32 func_80208898(s32, s32, u32);
f32 randomFloat01(u32);

extern s32 D_8025DF8C;
extern s32 gMenuResult;
extern s32 D_802AB024;
extern s32 gMenuItemIndices[];
extern u32 activeEffectSlotCount;
extern f32 D_802B2824;
extern f32 D_802B4668[];
extern f32 D_802B4890;
extern s32 D_802BA2D4;
extern f32 D_802BA568[];
extern s32 D_802BA77C;
extern s32 D_802BADC8[];
extern u8 *activeEffectSlots[];
extern u8 effectSlots[];
extern u8 D_802C4C94[];
extern u8 D_802C4CA0[];
extern u32 sSlotCount;

void func_80205A24(void) {
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    u32 i;
    u32 j;
    u32 s;
    u32 k;
    f32 temp;
    u8 *ptr;

    initCourseParams(D_802BA2D4, 0x32);
    temp = func_8020886C(D_802BA2D4, 0x32);
    D_802B2824 = temp;
    D_802B4890 = temp;
    for (i = 0; i < 5; i++) {
        D_802B4668[i] = func_80208898(D_802BA2D4, 0x32, i);
    }
    func_801FEE48();
    clearPlayerSlots();
    for (i = 0; i < 4; i++) {
        D_802BA568[i] = 0.015f;
    }
    func_801FEDEC();
    if (sSlotCount != 0) {
        for (i = 0; i < sSlotCount; i++) {
            *(s32 *)OFF(effectSlots, i * 0x330) |= 1;
            if (gMenuResult >= 2) {
                *(s16 *)OFF(effectSlots, i * 0x330 + 6) = (s16)gMenuItemIndices[i];
            } else {
                *(s16 *)OFF(effectSlots, i * 0x330 + 6) = (s16)D_802AB024;
            }
        }
    }
    if (D_802BA77C != 0) {
        if (activeEffectSlotCount != 0) {
            for (s = 0; s < activeEffectSlotCount; s++) {
                activeEffectSlots[s] = OFF(effectSlots, s * 0x330);
            }
        }
    } else {
        k = 0;
        for (i = 0; i < 4; i++) {
            if (*(s32 *)OFF(effectSlots, i * 0x330) & 1) {
                activeEffectSlots[k++] = OFF(effectSlots, i * 0x330);
            }
        }
    }
    if (activeEffectSlotCount != 0) {
        k = 0;
        for (s = 0; s < activeEffectSlotCount; s++) {
            ptr = activeEffectSlots[s];
            if (*(s32 *)ptr & 1) {
                D_802BADC8[k++] = *(u16 *)(ptr + 4);
            }
        }
    }
    D_8025DF8C = 1;
    func_801B015C(D_802BA2D4, &sp28, &sp2C, &sp30, &sp34);
    func_801B02B8(0x32, 0, 0, 0x14, sp28, sp2C, sp30, sp34);
    for (j = 0; j < activeEffectSlotCount; j++) {
        *(s32 *)OFF(effectSlots, (3 * j) * 0x110 + 0x20) = j + 1;
        *(s32 *)OFF(D_802C4C94, (3 * j) * 0x110) = j + 1;
    }
    if (gMenuResult >= 2) {
        for (s = 0; s < 16; s++) {
            for (k = 0; k < 16; k++) {
                if (s != k) {
                    if (*(s32 *)OFF(D_802C4CA0, s * 0x330) == *(s32 *)OFF(D_802C4CA0, k * 0x330)) {
                        *(s32 *)OFF(effectSlots, k * 0x330 + 0x20) = *(s32 *)OFF(D_802C4CA0, s * 0x330) + 1;
                    }
                }
            }
        }
    }
    func_80202D14(randomFloat01(activeEffectSlotCount));
    func_801FF044(0);
}
