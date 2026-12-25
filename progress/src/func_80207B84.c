void func_80207B84(u8 *arg0) {
    u8 buf[0x800];
    s32 i;
    s32 j;
    s32 *d;
    s32 *s;

    memcpy(buf, arg0, 0x800);
    for (i = 0, s = (s32 *) buf; i < 32; i++, s += 16) { d = (s32 *) (arg0 + i * 64); for (j = 0; j < 16; j++) { *d++ = s[(j + 2) & 15]; } }
}
