extern f32 D_80256688;
extern f32 D_8025668C;
extern f32 D_80256690;
extern f32 D_802566BC;
extern f32 D_802566C0;
extern f32 D_802566C4;
extern f32 D_8025678C;
extern s32 D_802745A0;
extern f32 D_802745A4;
extern s32 boundsLinkingEnabled;
extern s32 D_802C7F80;
extern u32 gCourseIndex;

void func_801B0174(void) {
    D_802745A0 = 0;
    D_802745A4 = D_8025678C;
    if (boundsLinkingEnabled != 0) {
        switch (gCourseIndex) {
            case 0xA:
                D_80256688 = (f32) D_802C7F80 * 33.0f;
                D_802566BC = D_80256688 + 80.0f;
                break;
            case 0xB:
                D_8025668C = (f32) D_802C7F80 * 35.0f;
                D_802566C0 = D_8025668C + 80.0f;
                break;
            case 0xC:
                D_80256690 = (f32) D_802C7F80 * 37.0f;
                D_802566C4 = D_80256690 + 80.0f;
                break;
        }
    }
}
