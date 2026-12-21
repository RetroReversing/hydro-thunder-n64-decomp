void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
s32 setScreenVisible(s32);
extern s32 osTvType;
extern s32 D_8025F51C;
extern s32 gViModeTable[];
extern s32 D_80265F30[];
extern s32 gScreenWidth;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gScreenHeight;
extern f32 D_802BA5B4;
extern s32 D_802CBC20[];
extern s32 D_802CBC30;
extern s32 D_802CBC48;
extern s32 D_802CBC4C;
extern s32 D_802CBC50;
extern s32 D_802CBC5C;
extern s32 D_802CBC60;
extern s32 D_802CBC64;

void func_802092FC(s32 arg0) {
    s32 *src;
    s32 *dst;
    s32 *end;
    void *mode;
    s32 h;
    s32 a0;
    s32 v1;

    a0 = arg0;
    if (D_8025F51C != 0) {
        dst = D_802CBC20;
        src = D_80265F30;
        end = src + 0x14;
        do {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            src += 4;
            dst += 4;
        } while (src != end);
        mode = D_802CBC20;
        D_802CBC30 = 0x20C;
        D_802CBC4C = 0x800;
        D_802CBC60 = 0x800;
        D_802CBC48 = 0x280;
        D_802CBC5C = 0x500;
        D_802CBC50 = 0x2301FD;
        D_802CBC64 = 0x2501FF;
        h = 0x1E0;
    } else {
        v1 = osTvType;
        switch (v1)
        {
        case 0:
          a0 = 0x10;
          break;
        case 1:
          a0 = 2;
          break;
        case 2:
          a0 = 0x1E;
          break;
        default:
          break;
        }
        mode = (void *)((u8 *)gViModeTable + ((a0 * 4) + a0) * 16);
        h = 0xF0;
    }
    gScreenHeight = h;
    gScreenWidth = 0x140;
    gHudScaleX = 0.5625f;
    gHudScaleY = 0.52f;
    osViSetMode(mode);
    setScreenVisible(0);
    osViSetSpecialFeatures(0xA2);
    D_802BA5B4 = (f32)gScreenWidth / (f32)gScreenHeight;
}
