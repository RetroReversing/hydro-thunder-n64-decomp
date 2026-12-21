typedef struct { u32 w[4]; } __attribute__((packed)) B16;

void func_80207E30(s32 arg0) {
    u8 sp[0x800];
    u8 *src;
    u8 *dst;

    src = (u8 *)arg0;
    dst = sp;
    do {
        *(B16 *)dst = *(B16 *)src;
        src += 0x10;
        dst += 0x10;
    } while (src != (u8 *)(arg0 + 0x400));
}
