typedef struct Obj {
    s32 f0;
    s32 f4;
    f32 f8;
    f32 fC;
    u8 f10;
    s8 f11;
    s8 f12;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
} Obj;

typedef struct Holder {
    char pad[0x10];
    Obj *obj;
    char pad2[0x10];
    char mtx[4];
} Holder;

extern Holder *cameraOwner;
s32 setMatrixFromAngles(s32, s32, s32, s32);
s32 func_802217C0(void *, s32);

void func_801BA918(s32 arg0) {
    Obj *p;

    if (cameraOwner != NULL) {
        p = cameraOwner->obj;
        if (p->f10 == 0) {
            p->f0 = 0;
            p->f4 = 0;
            p->f8 = 0.0f;
            p->fC = -4004.0f;
            p->f10 = 1;
            p->f12 = 0x40;
            p->f14 = 0;
            setMatrixFromAngles((s32)cameraOwner + 0x24, (s32)p->f8, (s32)p->fC, 0);
        } else {
            p->f0 = 0;
            p->f4 = 0;
            p->f8 = 0.0f;
            p->f14 = 0;
            p->f10 = 0;
            p->f12 = 0x40;
            p->f20 = 0;
            p->f1C = 0;
            p->f18 = 0;
            p->f2C = 0;
            p->f28 = 0;
            p->f24 = 0;
            p->fC = -4004.0f;
            if (p->f11 != 0) {
                p->f11 = 0;
            }
            setMatrixFromAngles((s32)cameraOwner + 0x24, (s32)p->f8, (s32)p->fC, 0);
        }
        func_802217C0((void *)arg0, 0);
    }
}
