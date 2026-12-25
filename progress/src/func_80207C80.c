void func_80207C80(u8 *arg0) {
    u8 buf[0x800];
    s32 i;
    s32 j;
    s32 *d;
    s32 *s;

    memcpy(buf, arg0, 0x800);
    for (i = 0, s = (s32 *) buf; i < 64; i++, s += 8) { d = (s32 *) (arg0 + i * 32); for (j = 0; j < 8; j++) { *d++ = s[(j + 2) & 7]; } }
}
