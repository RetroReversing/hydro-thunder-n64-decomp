#define FA(p, o, t) (*(t *)((u8 *)(p) + (o)))

void *initNamedModelHandle(s32, void *);
s32 func_801EF7EC(s32);
s32 func_801EF820(void *, s8 *);
void loadNamedModel(s32);
s32 allocObject(s32);
s32 allocZeroed(s32);
f32 sampleSurfaceHeight(void *, f32, f32);
void resolveRingPoint(f32 *, void *, s32);
void loadRingPoint(void *, void *, s32, s32);
s32 func_801F3110(f32, f32);
extern void func_801AE270(void);
extern void func_801AE3C8(void);

s32 func_801AD660(void *arg0) {
    f32 sp10[2];
    s8 sp[9];
    u8 *obj;
    u8 *ptr;
    u8 *cur;
    s32 n;
    s32 r;
    u32 i;

    obj = (u8 *) allocZeroed(0x5C);
    if (obj != NULL) {
        n = func_801F3110(FA(arg0, 0x24, f32), FA(arg0, 0x2C, f32));
        FA(obj, 0x20, s32) = n;
        if (n != 0) {
            ptr = obj + 8;
            resolveRingPoint(sp10, ptr, n);
            FA(arg0, 0x24, f32) = sp10[0];
            FA(arg0, 0x28, f32) = sampleSurfaceHeight(NULL, sp10[0], sp10[1]);
            FA(arg0, 0x2C, f32) = sp10[1];
            loadRingPoint(obj, ptr, FA(obj, 8, s32), FA(obj, 0x20, s32));
            FA(obj, 0xC, s32) = 0;
            FA(obj, 0x10, s32) = 0;
            FA(obj, 0x14, s32) = 0;
            FA(obj, 0x18, s32) = 0;
            switch (FA(arg0, 0xA, u16)) {
            case 1:
                FA(obj, 0x1C, f32) = 0.05f;
                break;
            case 2:
                FA(obj, 0x1C, f32) = 0.1f;
                break;
            case 4:
                FA(obj, 0x1C, f32) = 0.3f;
                break;
            case 5:
                FA(obj, 0x1C, f32) = 0.4f;
                break;
            case 6:
                FA(obj, 0x1C, f32) = 0.5f;
                break;
            default:
                FA(obj, 0x1C, f32) = 0.2f;
                break;
            }
            func_801EF820(FA(arg0, 0xC, void *), (s8 *) &sp[0]);
            sp[0] = 0x41;
            if (func_801EF7EC((s32) &sp[0]) == 0) {
                FA(obj, 0x24, s32) = 0;
            } else {
                r = allocObject(0x14);
                FA(obj, 0x24, s32) = r;
                if (r != 0) {
                    initNamedModelHandle((s32) &sp[0], (void *) r);
                }
            }
            sp[0] = 0x47;
            sp[7] = 0x4D;
            sp[8] = 0x41;
            if (func_801EF7EC((s32) &sp[0]) == 0) {
                FA(obj, 0x28, s32) = 0;
                FA(obj, 0x2C, s32) = 0;
                FA(obj, 0x30, s32) = 0;
            } else {
                loadNamedModel((s32) &sp[0]);
                FA(obj, 0x28, s32) = r;
                sp[0] = 0x41;
                sp[7] = 0x4D;
                sp[8] = 0x41;
                if (func_801EF7EC((s32) &sp[0]) != 0) {
                    r = allocObject(0x14);
                    FA(obj, 0x2C, s32) = r;
                    if (r != 0) {
                        initNamedModelHandle((s32) &sp[0], (void *) r);
                        FA(obj, 0x30, s32) = 0;
                    } else {
                        FA(obj, 0x30, s32) = 0;
                    }
                } else {
                    FA(obj, 0x2C, s32) = 0;
                    FA(obj, 0x30, s32) = 0;
                }
            }
            i = 0;
            cur = obj;
            do {
                sp[0] = 0x47;
                sp[7] = 0x50;
                sp[8] = (s8) (i + 0x31);
                if (func_801EF7EC((s32) &sp[0]) == 0) {
                    FA(cur, 0x34, s32) = 0;
                    break;
                }
                loadNamedModel((s32) &sp[0]);
                FA(cur, 0x34, s32) = r;
                sp[0] = 0x41;
                sp[7] = 0x50;
                sp[8] = (s8) (i + 0x31);
                if (func_801EF7EC((s32) &sp[0]) == 0) {
                    FA(cur, 0x48, s32) = 0;
                } else {
                    r = allocObject(0x14);
                    FA(cur, 0x48, s32) = r;
                    if (r != 0) {
                        initNamedModelHandle((s32) &sp[0], (void *) r);
                    }
                }
                FA(obj, 0x30, s32) = FA(obj, 0x30, s32) + 1;
                i += 1;
                cur += 4;
            } while (i < 5U);
            sp[0] = 0x47;
            sp[7] = 0x53;
            sp[8] = 0x45;
            func_801EF7EC((s32) &sp[0]);
            FA(arg0, 0xA8, void *) = (void *) func_801AE270;
            FA(arg0, 0x10, s32) = (s32) obj;
            FA(arg0, 0xAC, void *) = (void *) func_801AE3C8;
        }
    }
    return 0;
}
