typedef struct {
    char pad0[0x10];
    void *m10;
    char pad14[0x10];
    f32 m24;
    char pad28[0x4];
    f32 m2C;
    char pad30[0x4C];
    s32 m7C;
} Arg0_801BC358;

typedef struct {
    u32 m0;
    f32 m4;
    f32 m8;
    s32 mC;
    char pad10[0xC];
    s32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
} St_801BC358;

extern u8 D_802C4CD0[];
extern s32 activeMeterSlot;
extern s32 gSineIndex;
extern f32 gSineTable[];
extern u8 D_80268FC4[];

void func_801BBED0(void *, s32, s32, s32, s32, f32, f32);

void func_801BC358(void *arg0) {
    Arg0_801BC358 *a;
    St_801BC358 *s;
    void *o;
    f32 dx;
    f32 dy;
    f32 buf[2];
    u32 off;

    a = arg0;
    s = a->m10;
    switch (s->m0) {
    case 1:
        o = *(void **)(D_802C4CD0 + activeMeterSlot * 0x330);
        dx = *(f32 *)((u8 *)o + 0x24) - a->m24;
        buf[0] = dx;
        dy = *(f32 *)((u8 *)o + 0x2C) - a->m2C;
        buf[1] = dy;
        if (dx * dx + dy * dy <= 2890000.0f) {
            s->m0 = 2;
            s->m4 = 1.0f;
        }
        s->m20 = 0.0f;
        return;
    case 2:
        if (s->m4 > 0.0f) {
            s->m4 = s->m4 - 0.045454547f;
            if (s->m4 < 0.0f) {
                s->m4 = 0.0f;
            }
            return;
        }
        s->m0 = 3;
        s->m4 = 0.0f;
        s->m2C = 0.0f;
        s->m28 = 0.0f;
        s->m24 = 0.0f;
        s->mC = 0;
        return;
    case 3:
        if (s->m4 < 1.0f) {
            s->m4 = s->m4 + 0.045454547f;
            if (s->m4 > 1.0f) {
                s->m4 = 1.0f;
            }
            s->m20 = 1.0f;
        } else {
            s->m0 = 4;
            s->m20 = 1.0f;
            s->mC = 0;
            s->m1C = gSineIndex;
            s->m8 = 0.01f;
        }
        s->m38 = s->m4;
        s->m34 = s->m4;
        s->m30 = s->m4;
        return;
    case 4:
        s->mC = s->mC + 1;
        off = ((((u32)(gSineIndex - s->m1C) << 10) + 0x4000) >> 2) & 0x3F00;
        s->m4 = *(f32 *)((u8 *)gSineTable + off) * 0.25f + 0.75f;
        s->m38 = s->m4;
        s->m34 = s->m4;
        s->m30 = s->m4;
        func_801BBED0(D_80268FC4, 0x43C80000, 1, 0xC4228000, a->m7C, 7.0f, 1.1f);
        break;
    case 0:
    default:
        return;
    }
}
