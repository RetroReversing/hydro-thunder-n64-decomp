extern u8 D_8025E01C[];

u8 *func_8020685C(s32 value, u8 *buf) {
    buf += 10;

    *buf = 0;
    *--buf = D_8025E01C[value & 0xF]; value >>= 4;
    *--buf = D_8025E01C[value & 0xF]; value >>= 4;
    *--buf = D_8025E01C[value & 0xF]; value >>= 4;
    *--buf = D_8025E01C[value & 0xF]; value >>= 4;
    *--buf = D_8025E01C[value & 0xF]; value >>= 4;
    *--buf = D_8025E01C[value & 0xF]; value >>= 4;
    *--buf = D_8025E01C[value & 0xF]; value >>= 4;
    *--buf = D_8025E01C[value & 0xF];
    *--buf = 'X';
    *--buf = '0';
    return buf;
}
