void func_80207E30(u8 *arg0) {
    u8 buf[0x800];

    memcpy(buf, arg0, 0x400);
    memcpy(arg0, buf + 0x200, 0x200);
    memcpy(arg0 + 0x200, buf, 0x200);
}
