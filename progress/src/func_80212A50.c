void *Amemset(void *, s32, s32);
s32 sprintf(char *, const char *, ...);
extern char D_80260D44[];
extern char D_802706E0[];

void func_80212A50(u8 *arg0, u8 *arg1, u8 arg2) {
    s32 i;

    Amemset(arg0, 0, arg2);
    for (i = 0; i < arg2; i++) {
        if (arg1[i] >= 0x42) {
            sprintf((char *)arg0, D_802706E0);
            return;
        }
    }
    for (i = 0; i < arg2; i++) {
        if (arg1[i] == 0) {
            arg0[i] = 0x20;
        } else if (arg1[i] < 0x42) {
            arg0[i] = D_80260D44[arg1[i]];
        } else {
            arg0[i] = 0x20;
        }
    }
}
