s32 func_801C4198(s32, s32, f32);
s32 func_801DDACC(s32, void *, f32, s32, s32, s32);
s32 spawnPairContactEffect(s32, void *, f32, s32, s32, s32);
s32 func_801ED6F8(s32, s32, s32, s32, s32);
s32 func_801FA128(s32 *);
s32 updateSpinPart(s32, s32 *, s32);
s32 func_801FC16C(void *, s32, s32);
s32 func_801FCAB4(s32, s32, s32, s32, s32, s32);
s32 func_801FD7B0(void);
s32 vec3Add(s32, s32);
s32 func_8021481C(s32, s32);
extern s32 D_8027E160;
extern s32 D_8027E164;
extern s32 D_8027E168;
extern s32 D_8027E16C;
extern void *D_8027E170;
extern s32 D_8027E174;
extern s32 D_8027E17C;
extern s32 D_8027E1A0;
extern s32 D_8027E1A4;
extern s32 D_8027E1A8;
extern s32 D_8027E1AC;
extern void *D_8027E1B0;
extern s32 D_8027E1B4;
extern s32 D_8027E1BC;
extern s32 *pairRecA;
extern s32 *pairRecB;
extern s32 *D_8027E1F0;
extern s32 D_8027E1F4;
extern f32 D_8027E200;
extern s32 D_8027E204;

s32 func_801F9C64(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 *p0;
    s32 *p1;
    s32 *var_v0;

    D_8027E204 = 0;
    func_801FCAB4(a0, a1, a2, a3, a4, a5);
    p0 = &D_8027E16C;
    if (*p0 == 1) {
        pairRecA = (s32 *)((u8 *)p0 - 0xC);
        var_v0 = &D_8027E1A0;
        goto block_2;
    }
    p1 = &D_8027E1A8;
    if (*p1 == 5 && D_8027E1AC == 1) {
        pairRecA = (s32 *)((u8 *)p1 - 8);
        var_v0 = (s32 *)((u8 *)p0 - 0xC);
block_2:
        pairRecB = var_v0;
        func_801FA128(p0);
    } else if (*p1 == 4) {
        updateSpinPart((s32)((u8 *)p1 - 8), &D_8027E160, 1);
        func_801C4198(D_8027E164, D_8027E1A4, 1.0f);
    } else {
        if (*(s32 *)((u8 *)D_8027E170 + 0x74) == 2 && *(s32 *)((u8 *)D_8027E170 + 0x138) != D_8027E1A0) {
            func_801FC16C(D_8027E170, 1, 1);
        }
        if (D_8027E1A8 == 5 && *(s32 *)((u8 *)D_8027E1B0 + 0x74) == 2 && *(s32 *)((u8 *)D_8027E1B0 + 0x138) != D_8027E160) {
            func_801FC16C(D_8027E1B0, 1, 1);
        }
        D_8027E1F0 = &D_8027E160;
        pairRecB = &D_8027E1A0;
        if (D_8027E16C != 2 || (u32)(D_8027E1A8 - 1) >= 2U || func_801FD7B0() == 0) {
            func_801ED6F8(D_8027E174, D_8027E1B4, a4, a3, 0);
            vec3Add(D_8027E17C, a5);
            func_8021481C(D_8027E1BC, a5);
        }
        func_801C4198(D_8027E164, D_8027E1A4, 1.0f);
        if (D_8027E168 != 5) {
            func_801DDACC(*(s32 *)((u8 *)D_8027E1F0 + 4), (void *)*(s32 *)((u8 *)pairRecB + 4), D_8027E200, D_8027E1F4, *(s32 *)((u8 *)pairRecB + 0x30), *(s32 *)((u8 *)*(s32 **)((u8 *)pairRecB + 4) + 0x1C));
        } else {
            spawnPairContactEffect(*(s32 *)((u8 *)D_8027E1F0 + 4), (void *)*(s32 *)((u8 *)pairRecB + 4), D_8027E200, D_8027E1F4, *(s32 *)((u8 *)pairRecB + 0x30), *(s32 *)((u8 *)*(s32 **)((u8 *)pairRecB + 4) + 0x1C));
        }
    }
    return D_8027E204;
}
