typedef struct { u8 b[16]; } __attribute__((packed)) Blk;
typedef struct { u32 w[4]; } Quad;

void func_80208200(u8 *arg0, s32 arg1) {
    u8 buf[0x800];
    u8 *src;
    u8 *dst;
    u8 *out;
    s32 i;
    s32 j;
    u32 a;
    u32 b;

    src = arg0;
    dst = buf;
    if ((((u32)arg0) | ((u32)buf)) & 3) {
        do {
            *(Blk *)dst = *(Blk *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != arg0 + 0x800);
    } else {
        do {
            *(Quad *)dst = *(Quad *)src;
            src += 0x10;
            dst += 0x10;
        } while (src != arg0 + 0x800);
    }
    i = 0;
    do {
        out = arg0 + (i << 5);
        j = 0;
loop_9:
        a = ((u32 *)buf)[j & 7];
        j += 1;
        b = ((u32 *)buf)[j & 7];
        ((u32 *)out)[j - 1] = (a << (arg1 * 4)) | (b >> ((8 - arg1) * 4));
        if (j < 8) {
            goto loop_9;
        }
        i += 1;
    } while (i < 0x40);
}
