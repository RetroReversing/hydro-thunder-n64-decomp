typedef struct {
    s32 flags;
    u16 unk4;
    u16 type;
} EffectSlot;
void func_801B0174(void);
extern f32 D_802566C8[];
extern f32 D_802566FC[];
extern f32 D_80256790[];
extern f32 D_802745A8;
extern u32 D_802745AC;
extern s32 D_802745B0;
extern f32 D_802745B4;
extern f32 D_802745B8;
extern f32 D_802745BC;
extern f32 D_802745C0;
extern f32 D_802745C4;
extern f32 D_802745C8;
extern f32 D_802745CC;
extern u32 gActiveEffectSlotCount;
extern EffectSlot *activeEffectSlots[];
extern s32 gCourseIndex;

void func_801B02B8(u32 arg0, u32 arg1, s32 arg2, u32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    u32 i;
    f32 t;
    f32 base;
    f32 range;
    f32 sum;
    f32 scale;
    f32 half;
    f32 rest;
    f32 max;
    f32 pad[2];

    func_801B0174();
    D_802745CC = 30.0f;
    for (i = 0; i < gActiveEffectSlotCount; i++) {
        if (activeEffectSlots[i]->flags & 1) {
            if (D_80256790[activeEffectSlots[i]->type] < D_802745CC) {
                D_802745CC = D_80256790[activeEffectSlots[i]->type];
            }
        }
    }
    D_802745A8 = (f32) arg0 * 0.01f;
    D_802745AC = arg1;
    D_802745B0 = arg2;
    if (arg2 != 0) {
        D_802745B4 = (f32) arg3 / 100.0f;
    } else {
        D_802745B4 = 1.0f;
    }
    D_802745B8 = arg4;
    D_802745BC = arg5;
    if ((D_802745B4 - arg4) > 0.0f) {
        if ((D_802745B4 - arg4) < 0.03f) {
            D_802745C0 = (D_802745B4 - arg4) * 33.333336f;
        } else {
            D_802745C0 = 0.0f;
        }
    } else {
        D_802745C0 = 1.0f;
    }
    if ((D_802745B4 - D_802745BC) > 0.0f) {
        if ((D_802745B4 - D_802745BC) < 0.03f) {
            D_802745C4 = (D_802745B4 - D_802745BC) * 33.333336f;
        } else {
            D_802745C4 = 0.0f;
        }
    } else {
        D_802745C4 = 1.0f;
    }
    rest = 1.0f - D_802745A8;
    if (rest <= 0.5f) {
        base = 0.0f;
        range = D_802566C8[gCourseIndex];
        t = 2.0f * rest;
    } else {
        base = D_802566C8[gCourseIndex];
        range = D_802566FC[gCourseIndex];
        t = 2.0f * (rest - 0.5f);
    }
    sum = base + range + D_802745CC;
    half = sum * 0.5f;
    scale = sum * 0.9f;
    D_802745C8 = base + t * range - (f32) D_802745AC * half;
    if (D_802745B0 != 0) {
        max = D_802745C0 > D_802745C4 ? D_802745C0 : D_802745C4;
        D_802745C8 -= max * scale;
    }
    if (D_802745C8 < -D_802745CC) {
        D_802745C8 = -D_802745CC;
    }
}
