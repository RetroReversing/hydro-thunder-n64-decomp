s32 requestSlotUpdate(s32, s32, s32, s32, s32);
f32 safeSqrt(f32);
extern f32 D_8027E108;
typedef struct { u8 pad[0x7C]; f32 speed; } Obj;
extern Obj *D_8027E10C;
extern s32 D_8027E118;
extern s32 sActiveSlot;
extern s32 D_802CA810;

void func_801F5094(void) {
    if ((D_8027E108 != -1.0f) && (sActiveSlot != 0)) {
        f32 pitch = (400.0f - safeSqrt(D_8027E108)) * 0.0025f;
        requestSlotUpdate(-1, 1, (s32) (pitch * 119.85f), (u8) (D_8027E10C->speed * 230.0f), 0x37);
    }
    D_8027E118 = D_802CA810 * 2;
    D_8027E108 = -1.0f;
}
