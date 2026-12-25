typedef struct {
    char pad0[0x24];
    f32 pos[3];
} HudObj;
typedef struct {
    s32 flags;
    char pad4[0x4C];
    HudObj *obj50;
} SlotFx;
typedef struct {
    char pad0[0x100];
    char *obj100;
} MarkFx;
typedef struct {
    HudObj *obj;
    char pad4[0xF8];
    s32 colour;
    char pad100[0x230];
} Meter;

void setHudElementLayout(s32, s32, s32, s32, f32, s32, f32, s32, s32, s32, s32);
void setHudElement(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_801E646C(u64 *);
void func_801E64B8(u8 *, s32, s32, s32);
void func_801E66D0(u8 *, f32 *, s32);
void drawHudFlicker(f32, f32, f32);
void func_801E6E0C(f32 *, f32, f32);
extern s32 gRacerModelsReady;
extern s32 D_8025F5A0;
extern s32 D_8025F680;
extern s16 D_8025F684;
extern u16 D_8025F686;
extern s32 D_8027B41C;
extern f32 D_8027B428[];
extern f32 D_8027B42C;
extern f32 D_8027B430[];
typedef struct { s32 unk0; } Tex;
extern Tex *D_8027B438;
extern f32 gFadeLevel;
extern MarkFx *D_802A8670[];
extern s32 activeMeterSlot;
extern u32 D_802AB12C;
extern u32 gActiveEffectSlotCount;
extern f32 gHudScaleX;
extern u8 D_802B3370[][0x800];
extern f32 gHudScaleY;
extern SlotFx *activeEffectSlots[];
extern Meter D_802C4CD0[];

void func_801E68D8(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 unused[8];
    f32 scaleX;
    f32 scaleY;
    s32 colour;
    u32 i;

    if (gRacerModelsReady != 0) {
        if (D_8027B41C != 0) {
            colour = D_802C4CD0[activeMeterSlot].colour;
            func_801E6E0C(D_8027B428, D_802C4CD0[activeMeterSlot].obj->pos[0], D_802C4CD0[activeMeterSlot].obj->pos[2]);
            func_801E64B8(D_802B3370[D_8025F5A0], D_8027B41C + 0x20, (s32) D_8027B428[0], (s32) D_8027B42C);
            for (i = 0; i < gActiveEffectSlotCount; i++) {
                if (activeEffectSlots[i]->obj50 != 0 && !(activeEffectSlots[i]->flags & 1)) {
                    func_801E66D0(D_802B3370[D_8025F5A0], activeEffectSlots[i]->obj50->pos, 1);
                }
            }
            for (i = 0; i < D_802AB12C; i++) {
                func_801E66D0(D_802B3370[D_8025F5A0], (f32 *) (D_802A8670[i]->obj100 + 0x24), 2);
            }
            func_801E66D0(D_802B3370[D_8025F5A0], D_802C4CD0[activeMeterSlot].obj->pos, 0);
            func_801E646C((u64 *) D_802B3370[D_8025F5A0]);
            setHudElement(5, (s32) D_802B3370[D_8025F5A0], D_8027B41C, 0x40, 0x40, (s32) (D_8027B430[0] * gHudScaleX), (s32) (D_8027B430[1] * gHudScaleY) - 2, -0x20, 0x20, 0x20, -0x20, colour, 0xFF);
        }
        if (gFadeLevel > 0.0f) {
            drawHudFlicker(scaleX, scaleY, gFadeLevel);
        }
        setHudElementLayout(9, (s32) D_8027B438, *(s32 *) &D_8027B430[0], *(s32 *) &D_8027B430[1], 1.0f, 0, 0.98f, 0, 0, 0, D_8027B438->unk0);
        D_8025F680 = 1;
        D_8025F684 = 0;
        D_8025F686 = 0xFFFF;
        setHudElementLayout(0xC, (s32) D_8027B438, *(s32 *) &D_8027B430[0], *(s32 *) &D_8027B430[1], 1.0f, 0, 0.98f, 0, 0, 1, D_8027B438->unk0);
        D_8025F680 = 0;
    }
}
