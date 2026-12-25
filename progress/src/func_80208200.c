void func_80208200(u8 *arg0, s32 arg1) {
    u8 buf[0x800];
    s32 i;
    s32 j;
    u32 *d;
    u32 *s;

    memcpy(buf, arg0, 0x800);
    for (i = 0; i < 64; i++) {
        s = (u32 *) (buf + i * 32);
        d = (u32 *) (arg0 + i * 32);
        for (j = 0; j < 8; j++) {
            *d++ = (s[j & 7] << (arg1 * 4)) | (s[(j + 1) & 7] >> ((8 - arg1) * 4));
        }
    }
}
