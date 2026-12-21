s32 loadNamedModel(s32);
void func_80221598(char *, s32);
void updateTumblingPiece(void);
extern s32 D_80256880[];
extern s32 D_802760E0[];
extern s32 D_802760E8;
extern char D_802756E8[];
extern char D_802758A0[];
extern char D_802758B0[];
extern char D_80275948[];

void func_801BBD90(void) {
    s32 *p0;
    s32 *p1;
    u32 cnt;
    s32 v;
    u32 idx;
    u32 tmp;
    char *s2;
    char *a4;
    char *p5;
    u32 off;

    if (D_802760E8 != 0) {
        return;
    }
    cnt = 0;
    p1 = D_802760E0;
    p0 = D_80256880;
    do {
        v = loadNamedModel(*p0);
        *p1 = v;
        if (v == 0) {
            return;
        }
        p1++;
        cnt++;
        p0++;
    } while (cnt < 2);

    idx = 0;
    cnt = 0;
    a4 = D_802758A0;
    s2 = D_802758A0;
    p5 = D_802756E8;
    off = 0;
    do {
        tmp = idx + 1;
        func_80221598(a4, D_802760E0[idx]);
        a4 += 0xB0;
        cnt++;
        idx = tmp < 2 ? tmp : 0;
        *(s32 *)s2 |= 0x8200;
        *(char **)(D_802758B0 + off) = p5;
        p5 += 0x24;
        s2 += 0xB0;
        *(void **)(D_80275948 + off) = updateTumblingPiece;
        off += 0xB0;
    } while (cnt < 12);
    D_802760E8 = 1;
}
