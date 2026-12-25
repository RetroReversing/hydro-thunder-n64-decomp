extern char D_8027E470[];
void func_802073FC(char **, s32);

char *formatIntString(s32 arg0, s32 arg1) {
    char *p;
    s32 neg;

    neg = 0;
    if (arg0 < 0) {
        if (arg1 == 0) {
            arg0 = -arg0;
            neg = 1;
        }
    }
    p = D_8027E470;
    *D_8027E470 = 0;
    if (arg0 == 0) {
        *--p = '0';
    } else {
        func_802073FC(&p, arg0);
        if (neg) {
            *--p = '-';
        }
    }
    return p;
}
