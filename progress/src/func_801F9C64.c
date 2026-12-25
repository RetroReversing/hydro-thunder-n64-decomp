typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct { u8 pad0[0x1C]; s32 m1C; } Obj;
typedef struct Rec {
    s32 m0;
    Obj *m4;
    s32 kind;
    s32 state;
    void *hull;
    void *body;
    s32 m18;
    Vec3f *vel;
    u8 pad20[0x10];
    s32 m30;
    u8 pad34[0xC];
} Rec;
typedef struct { u8 pad0[0x74]; s32 mode; u8 pad78[0xC0]; s32 owner; } Hull;
extern Rec D_8027E160;
extern Rec D_8027E1A0;
extern Rec *pairRecA;
extern Rec *pairRecB;
extern Rec *D_8027E1F0;
extern s32 D_8027E1F4;
extern f32 D_8027E200;
extern s32 D_8027E204;
void func_801FCAB4(s32, s32, s32, f32 *, void *, Vec3f *);
void func_801FA128(void);
void updateSpinPart(Rec *, Rec *);
void func_801C4198(u8 *, u8 *, f32);
void func_801FC16C(void *, s32);
s32 func_801FD7B0(void);
void func_801ED6F8(void *, void *, void *, f32 *, f32);
Vec3f *vec3Add(Vec3f *, Vec3f *);
Vec3f *subtractVec3fInPlace(Vec3f *, Vec3f *);
f32 spawnContactEffectIfFlagged(void *, s32, f32, s32, s32, s32);
void spawnPairContactEffect(void *, void *, f32, s32, s32, s32);

s32 func_801F9C64(s32 a0, s32 a1, s32 a2, f32 *a3, void *a4, Vec3f *a5) {
    D_8027E204 = 0;
    func_801FCAB4(a0, a1, a2, a3, a4, a5);
    if (D_8027E160.state == 1) {
        pairRecA = &D_8027E160;
        pairRecB = &D_8027E1A0;
        func_801FA128();
        return D_8027E204;
    } else if (D_8027E1A0.kind == 5 && D_8027E1A0.state == 1) {
        pairRecA = &D_8027E1A0;
        pairRecB = &D_8027E160;
        func_801FA128();
        return D_8027E204;
    } else if (D_8027E1A0.kind == 4) {
        updateSpinPart(&D_8027E1A0, &D_8027E160);
        func_801C4198((u8 *) D_8027E160.m4, (u8 *) D_8027E1A0.m4, 1.0f);
    } else {
        if (((Hull *) D_8027E160.hull)->mode == 2 && ((Hull *) D_8027E160.hull)->owner != D_8027E1A0.m0) {
            func_801FC16C(D_8027E160.hull, 1);
        }
        if (D_8027E1A0.kind == 5 && ((Hull *) D_8027E1A0.hull)->mode == 2 && ((Hull *) D_8027E1A0.hull)->owner != D_8027E160.m0) {
            func_801FC16C(D_8027E1A0.hull, 1);
        }
        D_8027E1F0 = &D_8027E160;
        pairRecB = &D_8027E1A0;
        if (D_8027E160.state != 2 || (D_8027E1A0.kind != 1 && D_8027E1A0.kind != 2) || func_801FD7B0() == 0) {
            func_801ED6F8(D_8027E160.body, D_8027E1A0.body, a4, a3, 0.0f);
            vec3Add(D_8027E160.vel, a5);
            subtractVec3fInPlace(D_8027E1A0.vel, a5);
        }
        func_801C4198((u8 *) D_8027E160.m4, (u8 *) D_8027E1A0.m4, 1.0f);
        if (D_8027E160.kind != 5) {
            spawnContactEffectIfFlagged(D_8027E1F0->m4, (s32) pairRecB->m4, D_8027E200, D_8027E1F4, pairRecB->m30, pairRecB->m4->m1C);
        } else {
            spawnPairContactEffect(D_8027E1F0->m4, pairRecB->m4, D_8027E200, D_8027E1F4, pairRecB->m30, pairRecB->m4->m1C);
        }
    }
    return D_8027E204;
}
