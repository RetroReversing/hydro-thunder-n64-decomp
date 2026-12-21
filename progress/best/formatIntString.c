extern char D_8027E470[];
void func_802073FC(char **, s32);

char *formatIntString(s32 arg0, s32 arg1) {
    char *sp10;
    s32 var_s0;
    s32 var_v0;
    char *temp_v0;

    var_v0 = arg0;
    var_s0 = 0;
    if (arg0 < 0) {
        if (arg1 == 0) {
            var_v0 = -arg0;
            var_s0 = 1;
        }
    }
    sp10 = D_8027E470;
    *D_8027E470 = 0;
    if (var_v0 == 0) {
        sp10 = D_8027E470 - 1;
        *(sp10) = 0x30;
    } else {
        func_802073FC(&sp10, var_v0);
        if (var_s0 != 0) {
            temp_v0 = sp10;
            sp10 = temp_v0 - 1;
            *(temp_v0 - 1) = 0x2D;
        }
    }
    return sp10;
}
