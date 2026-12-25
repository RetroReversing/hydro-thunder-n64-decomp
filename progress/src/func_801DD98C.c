typedef struct { s32 handle; u8 pad0[0x34]; s32 index; u8 pad1[0xC]; } Slot;
typedef struct { s32 index; Slot slots[4]; } Group;
typedef struct { s32 e; s32 a; s32 b; u16 d; u16 c; f32 f; f32 g; u8 pad[0x40]; s32 h; u8 pad2[4]; } Cfg;
typedef struct { u8 pad[0xB8]; Group *group; } Effect;
Effect *func_801F1A08(s32, s32, u16, u16, s32, f32, f32, s32, s32);
extern Cfg gParticleKinds[];
extern Group D_8027A8E0[];
extern Effect *gContactGroupFlags[];
extern s32 gContactEffectsEnabled;

void func_801DD98C(void) {
    u32 i;
    u32 k;
    s32 off;
    s32 e0;
    f32 f0;
    f32 g0;
    s32 h0;
    s32 a0;
    s32 b0;
    u16 c0;
    u16 d0;

    for (i = 0; i < 6; i++) {
        off = i * 0x124;
        for (k = 0; k < 4; k++) {
            D_8027A8E0[i].slots[k].handle = 0;
            D_8027A8E0[i].slots[k].index = i;
        }
        e0 = gParticleKinds[i].e;
        f0 = gParticleKinds[i].f;
        g0 = gParticleKinds[i].g;
        h0 = gParticleKinds[i].h;
        a0 = gParticleKinds[i].a;
        b0 = gParticleKinds[i].b;
        c0 = gParticleKinds[i].c;
        d0 = gParticleKinds[i].d;
        (*((Group *)((u8 *)D_8027A8E0 + off))).index = i;
        gContactGroupFlags[i] = func_801F1A08(a0,b0,c0,d0,e0,f0,g0,0,h0);
        if (gContactGroupFlags[i] != NULL) {
            gContactGroupFlags[i]->group = ((Group *)((u8 *)D_8027A8E0 + off));
        }
    }
    gContactEffectsEnabled = 1;
}
