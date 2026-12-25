typedef struct {
    u8 pad0[2];
    u8 width;
    u8 pad3;
} Glyph;

extern u8 D_8025E030[];
extern Glyph *D_8027E414;
extern u8 *D_8027E418;

s32 func_8020695C(u8 *arg0) {
    s32 i;
    s32 ch;
    s32 width = 0;

    for (i = 0; i < 0x50; i++) {
        ch = arg0[i] - 0x20;
        if (ch < 0) {
            break;
        }
        width += D_8027E414[D_8025E030[ch]].width + D_8027E418[2];
    }
    return width;
}
