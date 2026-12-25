void func_80208018(u8 *arg0) {
    u8 sp[0x200];

    memcpy(sp, arg0, 0x200);
    memcpy(arg0, arg0 + 0x200, 0x600);
    memcpy(arg0 + 0x600, sp, 0x200);
}
