extern u8 D_8025E01C[];

void func_8020685C(s32 arg0, u8 *arg1) {
    u8 *p = arg1 + 0xA;

    do { *p = 0;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = D_8025E01C[arg0 & 0xF]; arg0 >>= 4;
    *--p = 0x58; } while (0);
    *--p = 0x30;
}
