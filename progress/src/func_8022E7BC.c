extern s32 D_80264C80;
extern s32 D_802B4C84[];

s32 func_8022E7BC(void) {
    if (D_80264C80 == 0) {
        while (1) {}
    }
    return D_802B4C84[D_80264C80];
}
