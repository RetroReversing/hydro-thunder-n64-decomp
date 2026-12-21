typedef struct { s32 w[4]; } Quad;
typedef struct { s32 w[4]; } __attribute__((packed)) UQuad;

void func_80207C80(s32 arg0) {
    u8 buf[0x800];
    s32 i;
    s32 *rowsrc;
    s32 *rowdst;
    s32 src;
    UQuad *us;
    UQuad *ud;
    Quad *as;
    Quad *ad;
    s32 *end;

    src = arg0;
    if ((src | (s32)buf) & 3) {
        us = (UQuad *)src;
        ud = (UQuad *)buf;
        end = (s32 *)(src + 0x800);
        do {
            *ud = *us;
            us++;
            ud++;
        } while ((s32 *)us != end);
    } else {
        as = (Quad *)src;
        ad = (Quad *)buf;
        end = (s32 *)(src + 0x800);
        do {
            *ad = *as;
            as++;
            ad++;
        } while ((s32 *)as != end);
    }
    for (i = 0; i < 64; i++) {
        rowsrc = (s32 *)(buf + i * 32);
        rowdst = (s32 *)(arg0 + i * 32);
        for (i = 0; i < 8; i++) {
            rowdst[i] = rowsrc[(i + 2) & 7];
        }
    }
}
