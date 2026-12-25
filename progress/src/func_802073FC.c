void func_802073FC(char **arg0, u32 n) {
    u32 q;
    s32 d;

    while (n != 0) {
        q = (f32) n * 0.1;
        d = n - q * 10;
        n = q;
        *--(*arg0) = d + '0';
    }
}
