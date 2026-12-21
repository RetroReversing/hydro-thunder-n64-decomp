void *allocObject(s32);
void initPointOverlayState(void);
void func_801EF880(s32, s32);
s32 getPoolMark(s32);
void *loadNamedModel(void *);
void copyVec3Block(void *, void *);
s32 func_801EA270(void *);
s32 func_801EF774(s32);
s32 loadModelTable(void *, s32);
void *func_801EFA38(void *);
extern f32 D_8027946C;
extern char D_8026BDE4[];
extern char D_8026BDF0[];
extern char D_8026BDFC[];
extern char D_8026BE08[];
extern char D_8026BE14[];
extern char D_8026BE20[];
extern char D_80257810[];
extern char D_80257860[];

void func_801D072C(s32 arg0, s32 unused, s8 *arg2) {
    s8 *s0;
    s8 *v1;
    u32 i;
    s32 s4;
    void *p1;
    void *tmp;
    void *tmpB;
    void *tmpC;
    void *p;
    s32 s1;
    s32 s5;
    s32 v0;
    s8 sp10[0x78];

    s0 = allocObject(0xA4);
    *(void **)(arg2 + 0x5C) = s0;
    *(s16 *)(arg2 + 0x58) = arg0;
    *(s32 *)(s0 + 0x0) = 0;
    *(s32 *)(s0 + 0x4) = 0;
    *(s16 *)(s0 + 0x8) = 0;
    *(s16 *)(s0 + 0xA) = 0;
    v1 = s0;
    for (i = 0; i < 3; i++) {
        *(s32 *)(v1 + 0xC) = 0;
        *(s32 *)(v1 + 0x18) = 0;
        *(s32 *)(v1 + 0x24) = 0;
        *(s32 *)(v1 + 0x30) = 0;
        *(s32 *)(v1 + 0x48) = 0;
        v1 += 4;
    }
    *(s8 *)(s0 + 0x55) = 4;
    *(s32 *)(s0 + 0x3C) = 0;
    *(s32 *)(s0 + 0x40) = 0;
    *(s8 *)(s0 + 0x58) = 0;
    *(s8 *)(s0 + 0x59) = 0;
    *(s8 *)(s0 + 0x5A) = 0;
    *(s8 *)(s0 + 0x5B) = 0;
    *(s8 *)(s0 + 0x54) = 0;
    *(s8 *)(s0 + 0x56) = 2;
    *(s8 *)(s0 + 0x57) = 0;
    *(s32 *)(s0 + 0x5C) = 0;
    *(s32 *)(s0 + 0x60) = 0;
    *(s32 *)(s0 + 0x64) = 0;
    *(s32 *)(s0 + 0x68) = 0;
    *(s32 *)(s0 + 0x8C) = 0;
    *(s32 *)(s0 + 0x90) = 0;
    D_8027946C = 1.0f;

    if (arg0 != 0) {
        s4 = getPoolMark(i);
        func_801EF880(1, 1);
        p1 = loadNamedModel(D_8026BDE4);
        func_801EF880(0, 0);
        if (p1 == NULL) {
            goto ret0;
        }
        copyVec3Block(sp10, (s8 *)p1 + 0x2C);
        func_801EA270(p1);
        s1 = func_801EF774(s4);
    }

    initPointOverlayState();
    switch (arg0) {
    case 0:
        tmp = loadNamedModel(D_8026BDE4);
        *(void **)(arg2 + 0x54) = tmp;
        *(void **)(s0 + 0x98) = tmp;
        *(void **)(s0 + 0x9C) = loadNamedModel(D_8026BDF0);
        tmpC = loadNamedModel(D_8026BDFC);
        *(void **)(s0 + 0xA0) = tmpC;
        if (*(void **)(s0 + 0x98) == NULL) {
            goto ret0;
        }
        if (*(void **)(s0 + 0x9C) == NULL) {
            goto ret0;
        }
        if (tmpC == NULL) {
            goto ret0;
        }
        s5 = loadModelTable(D_80257810, 0);
        if (s5 != -1) {
            *(s16 *)(arg2 + 0x5A) = 1;
            return;
        }
        goto block23;
    case 1:
        p = D_8026BE08;
        goto common;
    case 2:
        p = D_8026BE14;
    common:
        tmp = loadNamedModel(p);
        *(void **)(arg2 + 0x54) = tmp;
        *(void **)(s0 + 0x98) = tmp;
        *(void **)(s0 + 0x9C) = NULL;
        *(void **)(s0 + 0xA0) = NULL;
        if (*(void **)(s0 + 0x98) == NULL) {
            goto ret0;
        }
        copyVec3Block((s8 *)*(void **)(arg2 + 0x54) + 0x2C, sp10);
        *(s32 *)((s8 *)*(void **)(arg2 + 0x54) + 0xA0) = s1;
        v0 = 1;
        goto block23;
    default:
        break;
    }

block23:
    if (arg0 == 1) {
        goto l9a8;
    }
    if (arg0 == 2) {
        s5 = -1;
        goto l9a8;
    }
    tmp = func_801EFA38(D_8026BE20);
    *(s32 *)(s0 + 0x94) = (s32)tmp;
    if (tmp == NULL) {
        v0 = 1;
        goto store;
    }
    s5 = loadModelTable(D_80257860, 0);
l9a8:
    if (s5 == -1) {
        v0 = 3;
    } else {
        v0 = 1;
    }
store:
    *(s16 *)(arg2 + 0x5A) = v0;
    return;
ret0:
    *(s16 *)(arg2 + 0x5A) = 0;
}
