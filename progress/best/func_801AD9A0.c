extern s32 D_8025DF80;
extern void *D_802A8670[];
extern s32 D_802AB12C;
extern void func_801AE71C(void);
extern void func_801AEBC0(void);
extern s32 func_801EF7EC(s8 *);
extern s32 loadNamedModel(s8 *);
extern void func_801EF820(void *, s8 *);
extern s32 func_801FE2CC(s8 *);
extern s32 getHeapMark(void);
extern void *allocZeroed(s32);
extern s32 allocObject(s32);
extern void restoreHeapMark(s32);
extern void func_80221604(void *, s32);
extern void releaseObjectResources(void *, void *);
extern s32 initEffectInstance(s32, s32, void *, void *, void *, s32, s32, s32);
extern void playSoundById(s32, void *, void *, s32, s32);
extern void initEffectState(void *);
extern s32 findBoundsNodeAt(s32 *, void *, s32);
extern void updateTrackSample(s32, void *, void *);
extern void initNamedModelHandle(s8 *, s32);
extern void func_801AECD0(void *);
extern void dispatchNamedHandler(void *, s8 *, s32);

s32 func_801AD9A0(void *arg0, s32 arg1) {
    s8 name[16];
    s32 sp30;
    u8 *obj;
    u8 *slot;
    s32 r;
    s32 temp_s3;
    s32 t;
    s32 i;

    if (D_8025DF80 == 0) {
        return 1;
    }
    func_801EF820(*(void **)((u8 *)arg0 + 0xC), name);
    name[0] = 0x70;
    r = func_801FE2CC(name);
    if (r == 0) {
        return 1;
    }
    temp_s3 = getHeapMark();
    obj = allocZeroed(0x440);
    if (obj == NULL) {
        return 1;
    }
    *(s32 *)((u8 *)arg0 + 0) = (*(s32 *)((u8 *)arg0 + 0) & ~8) | 0x800;
    func_80221604(arg0, 0);
    slot = obj + 0xA0;
    *(u8 **)((u8 *)arg0 + 0x14) = obj + 0x2EC;
    if (initEffectInstance(0, r, slot, *(u8 **)((u8 *)arg0 + 0xC) + 0x2C, arg0, 0, 1, 4) == 0) {
        releaseObjectResources(arg0, arg0);
        restoreHeapMark(temp_s3);
        return 1;
    }
    playSoundById(*(s32 *)((u8 *)arg0 + 4), arg0, slot, 0, *(s32 *)(*(u8 **)((u8 *)arg0 + 0xC) + 0xA0));
    *(void **)((u8 *)arg0 + 0xA8) = (void *)func_801AE71C;
    *(void **)((u8 *)arg0 + 0xAC) = (void *)func_801AEBC0;
    *(s32 *)(obj + 0xF8) |= 0x100;
    initEffectState(slot);
    *(f32 *)(obj + 0x14) = *(f32 *)((u8 *)arg0 + 0x24);
    *(f32 *)(obj + 0x18) = *(f32 *)((u8 *)arg0 + 0x2C);
    if (findBoundsNodeAt(&sp30, obj + 0x14, *(s32 *)(obj + 0xA8)) != 0) {
        updateTrackSample(sp30, obj + 0x14, slot);
    }
    *(s32 *)(obj + 0x10) = 0;
    *(s32 *)(obj + 0xC) = 0;
    *(void **)(obj + 0) = arg0;
    *(s32 *)(obj + 4) = 0;
    *(s32 *)(obj + 8) = 0;
    *(f32 *)(obj + 0x1C) = *(f32 *)(obj + 0xB4);
    if ((u32)D_802AB12C < 10) {
        D_802A8670[D_802AB12C] = slot;
        D_802AB12C += 1;
    }
    func_801AECD0(obj + 0x20);

    name[0] = 0x41;
    if (func_801EF7EC(name) == 0) {
        *(s32 *)(obj + 0x400) = 0;
    } else {
        t = allocObject(0x14);
        *(s32 *)(obj + 0x400) = t;
        if (t != 0) {
            initNamedModelHandle(name, t);
        }
    }

    name[0] = 0x47;
    name[7] = 0x4D;
    name[8] = 0x41;
    if (func_801EF7EC(name) == 0) {
        *(s32 *)(obj + 0x404) = 0;
    } else {
        *(s32 *)(obj + 0x404) = loadNamedModel(name);
        name[0] = 0x41;
        name[7] = 0x4D;
        name[8] = 0x41;
        if (func_801EF7EC(name) != 0) {
            t = allocObject(0x14);
            *(s32 *)(obj + 0x408) = t;
            if (t != 0) {
                initNamedModelHandle(name, t);
                *(s32 *)(obj + 0x40C) = 0;
            } else {
                *(s32 *)(obj + 0x40C) = 0;
                goto done;
            }
        } else {
            *(s32 *)(obj + 0x408) = 0;
            *(s32 *)(obj + 0x40C) = 0;
        }
        goto loop_start;
    }
    *(s32 *)(obj + 0x408) = 0;
    *(s32 *)(obj + 0x40C) = 0;
loop_start:
    for (i = 0; i < 5; i++) {
        name[0] = 0x47;
        name[7] = 0x50;
        name[8] = (s8)(i + 0x31);
        if (func_801EF7EC(name) == 0) {
            *(s32 *)(obj + 0x410 + i * 4) = 0;
        } else {
            *(s32 *)(obj + 0x410 + i * 4) = loadNamedModel(name);
            name[0] = 0x41;
            name[7] = 0x50;
            name[8] = (s8)(i + 0x31);
            if (func_801EF7EC(name) == 0) {
                *(s32 *)(obj + 0x424 + i * 4) = 0;
            } else {
                t = allocObject(0x14);
                *(s32 *)(obj + 0x424 + i * 4) = t;
                if (t != 0) {
                    initNamedModelHandle(name, t);
                }
            }
            *(s32 *)(obj + 0x40C) += 1;
        }
    }
    name[0] = 0x47;
    name[7] = 0x53;
    name[8] = 0x45;
    func_801EF7EC(name);
    func_801EF820(*(void **)((u8 *)arg0 + 0xC), name);
    dispatchNamedHandler(obj, name, arg1);
    *(void **)((u8 *)arg0 + 0x10) = obj;
done:
    return 1;
}
