void *memcpy(void *, void *, u32);

void func_80207D7C(s32 *arg0, s32 arg1) {
    u32 buf[512];
    u32 *p;
    u32 *src;
    s32 i;
    s32 j;
    s32 *dst;

    p = buf;
    memcpy(p, arg0, arg1 << 5);
    for (i = 0; i < arg1; i++) {
        dst = arg0 + i * 8;
        src = p + i * 8;
        for (j = 0; j < 8; j++) {
            *dst++ = (src[j & 7] << 4) | (src[(j + 1) & 7] >> 28);
        }
    }
}
