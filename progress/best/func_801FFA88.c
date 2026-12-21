s32 isTargetOutOfRange(void *, f32, f32);
s32 func_801FF980(void *, s32);
extern s32 D_8027E2F8;
extern f32 gHullScale;
extern u32 hudState;

s32 func_801FFA88(void *arg0) {
    if (D_8027E2F8 != 0 && hudState >= 3U && *(f32 *)((s8 *)arg0 + 0x24) == 0.0f) {
        if (*(f32 *)((s8 *)arg0 + 0xF8) - *(f32 *)((s8 *)arg0 + 0xFC) > -20.0f) {
            if (isTargetOutOfRange(arg0, 40000.0f, 400.0f) != 0) {
                func_801FF980(arg0, 0);
                return 0;
            }
            if (*(s32 *)((s8 *)arg0 + 0x10C) == 0) {
                if (*(f32 *)((s8 *)arg0 + 0x110) > 1.0f) {
                    if (*(f32 *)((s8 *)arg0 + 0x32C) >= 0.1f) {
                        return (*(s32 *)((s8 *)arg0 + 0x164) & 0x80) != 0;
                    }
                    return 0;
                }
                *(f32 *)((s8 *)arg0 + 0x110) = *(f32 *)((s8 *)arg0 + 0x110) + gHullScale;
                return 0;
            }
            return 0;
        }
        if (isTargetOutOfRange(arg0, 20000.0f, 400.0f) == 0) {
            if (*(s32 *)((s8 *)arg0 + 0x10C) == 0) {
                if (*(f32 *)((s8 *)arg0 + 0x110) > 1.0f) {
                    if (*(f32 *)((s8 *)arg0 + 0x32C) >= 0.2f) {
                        return (*(s32 *)((s8 *)arg0 + 0x164) & 0x80) != 0;
                    }
                    return 0;
                }
                *(f32 *)((s8 *)arg0 + 0x110) = *(f32 *)((s8 *)arg0 + 0x110) + gHullScale;
                return 0;
            }
            return 0;
        }
        func_801FF980(arg0, 0);
        return 0;
    }
    return 0;
}
