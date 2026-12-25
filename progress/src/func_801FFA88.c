s32 isTargetOutOfRange(void *, f32, f32);
void func_801FF980(void *, s32);
extern s32 D_8027E2F8;
extern f32 gHullScale;
extern u32 hudState;

typedef struct {
    u8 pad0[0x24];
    f32 unk24;
    u8 pad28[0xD0];
    f32 unkF8;
    f32 unkFC;
    u8 pad100[0xC];
    s32 unk10C;
    f32 unk110;
    u8 pad114[0x50];
    s32 unk164;
    u8 pad168[0x1C4];
    f32 unk32C;
} Boat;

s32 func_801FFA88(Boat *arg0) {
    if (D_8027E2F8 == 0 || hudState < 3 || arg0->unk24 != 0.0f) {
        return 0;
    }
    if (arg0->unkF8 - arg0->unkFC > -20.0f) {
        if (isTargetOutOfRange(arg0, 40000.0f, 400.0f) != 0) {
            func_801FF980(arg0, 0);
            return 0;
        }
        if (arg0->unk10C == 0) {
            if (arg0->unk110 > 1.0f) {
                if (arg0->unk32C >= 0.1f) {
                    goto flagged;
                }
            } else {
                arg0->unk110 += gHullScale;
                return 0;
            }
        }
    } else {
        if (isTargetOutOfRange(arg0, 20000.0f, 400.0f) != 0) {
            func_801FF980(arg0, 0);
            return 0;
        }
        if (arg0->unk10C == 0) {
            if (arg0->unk110 > 1.0f) {
                if (arg0->unk32C >= 0.2f) {
                    flagged:
                    if (arg0->unk164 & 0x80) {
                        return 1;
                    }
                    return 0;
                }
            } else {
                arg0->unk110 += gHullScale;
                return 0;
            }
        }
    }
    return 0;
}
