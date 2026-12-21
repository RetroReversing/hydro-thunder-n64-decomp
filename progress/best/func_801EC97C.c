void *allocListBlock(s32, s32);
s32 func_801EB1C4(s32 *, u32, void *);
s32 func_801EC304(s32 *, u32, void *);
s32 func_801EC6E4(s32 *, u32, void *);
s32 func_801EC948(u32, s32 *, s32 *);
extern s32 D_8027B520;
extern void *sEntryListHead;

s32 func_801EC97C(s32 *arg0, u32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_v0;
    void *var_a0_2;
    void *var_s0;
    void *var_v1;

    var_s0 = sEntryListHead;
    var_a0 = 0;
    if (var_s0 != NULL && (*arg0 & 8) == 0) {
        for (;;) {
            if (*(s32 **)((s8 *)var_s0 + 0xC) == arg0) {
                temp_v0 = *(u32 *)((s8 *)var_s0 + 0x10);
                var_v0 = arg1 < temp_v0;
                if (temp_v0 == arg1) {
                    if (*(s32 *)((s8 *)var_s0 + 0x14) == D_8027B520) {
                        var_a0 = 1;
                        goto block_10;
                    }
                    goto block_7;
                }
                goto block_8;
            }
block_7:
            var_v0 = arg1 < *(u32 *)((s8 *)var_s0 + 0x10);
block_8:
            if (var_v0 == 0) {
                var_s0 = *(void **)((s8 *)var_s0 + 0x9C);
block_10:
                if ((var_s0 != NULL) & (var_a0 == 0)) {
                    continue;
                }
            }
            break;
        }
    }
    if (var_a0 == 0) {
        func_801EC948(arg1, &sp10, &sp14);
        var_s0 = allocListBlock(sp14 + sp10 + 0x1A0, 0x10001);
        if (var_s0 == NULL) {
            return 0;
        }
        var_v1 = sEntryListHead;
        var_a0_2 = NULL;
        if (var_v1 != NULL) {
loop_15:
            if (*(u32 *)((s8 *)var_v1 + 0x10) < arg1) {
                var_a0_2 = var_v1;
                var_v1 = *(void **)((s8 *)var_v1 + 0x9C);
                if (var_v1 != NULL) {
                    goto loop_15;
                }
            }
        }
        if (var_a0_2 != NULL) {
            *(void **)((s8 *)var_a0_2 + 0x9C) = var_s0;
        } else {
            sEntryListHead = var_s0;
        }
        *(void **)((s8 *)var_s0 + 0x9C) = var_v1;
        *(void **)((s8 *)var_s0 + 0) = (void *)((s8 *)var_s0 + 0xA0);
        *(u32 *)((s8 *)var_s0 + 0x10) = arg1;
        *(s32 **)((s8 *)var_s0 + 0xC) = arg0;
        *(s32 *)((s8 *)var_s0 + 0x18) = 0;
        *(void **)((s8 *)var_s0 + 4) = (void *)((s8 *)var_s0 + (sp10 + 0xA0));
        *(s32 *)((s8 *)var_s0 + 0x14) = D_8027B520;
        func_801EB1C4(arg0, arg1, var_s0);
        goto block_24;
    }
    if (*(u16 *)((s8 *)arg1 + 2) & 4) {
        func_801EC304(arg0, arg1, var_s0);
    }
    func_801EC6E4(arg0, arg1, var_s0);
block_24:
    var_v0_2 = 1;
    if (!(*arg0 & 8)) {
        var_v0_2 = 4;
    }
    *(s32 *)((s8 *)var_s0 + 8) = var_v0_2;
    return *(s32 *)((s8 *)var_s0 + 4);
}
