s32 *firstListNode(void *);
s32 *nextListNode(void *, s32 *);
void func_801DFE8C(s32);
void func_801DFEC0(s32);
void func_801DD2EC(s32 *);
void func_801EE038(s32, s32);
void func_802217C0(s32 *, s32);
f32 getSurfaceHeightAt(s32, s32, s32);
void releaseObjectResources(s32 *);
extern s32 gMenuResult;
extern char D_802A8750[];
extern void *sEffectTrackCell;

#define FLD(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define FLDF(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_80221204(s32 arg0) {
    s32 *s0;
    s32 *s2;
    s32 s1;
    s32 i;
    u32 v;
    u32 v2;
    s32 *p;
    s32 n;
    s32 *list;
    s32 a0;
    f32 f;

    s0 = firstListNode(D_802A8750);
    if (s0 != NULL) {
        do {
            s2 = nextListNode(D_802A8750, s0);
            FLD(s0, 0) &= 0xFFFDFFFF;
            s0 = s2;
        } while (s0 != NULL);
    }
    s1 = 0;
    if (gMenuResult != 0) {
        do {
            if (gMenuResult >= 2) {
                func_801DFE8C(s1);
            }
            s0 = firstListNode(D_802A8750);
            if (s0 != NULL) {
                do {
                    s2 = nextListNode(D_802A8750, s0);
                    p = sEffectTrackCell;
                    if (p == NULL) {
                        FLD(s0, 0) |= 0x20000;
                    } else {
                        n = FLD(p, 0x68);
                        list = (s32 *)FLD(p, 0x64);
                        for (i = 0; i < n; i++) {
                            if (list[i] == FLD(s0, 0x7C)) {
                                FLD(s0, 0) |= 0x20000;
                                break;
                            }
                        }
                    }
                    s0 = s2;
                } while (s0 != NULL);
            }
            if (gMenuResult >= 2) {
                func_801DFEC0(s1);
            }
            s1++;
        } while ((u32)s1 < (u32)gMenuResult);
    }
    s0 = firstListNode(D_802A8750);
    if (s0 != NULL) {
        do {
            s2 = nextListNode(D_802A8750, s0);
            v = FLD(s0, 0);
            if (v & 0x120000) {
                v2 = v & 0x800;
                if (!(v & 1)) {
                    if (FLD(s0, 0xA8) != 0) {
                        ((void (*)(s32 *))FLD(s0, 0xA8))(s0);
                    }
                    v = FLD(s0, 0);
                    v2 = v & 0x800;
                }
                if (v2 == 0 && FLD(s0, 0x14) != 0 && !(v & 0x10)) {
                    if ((v & 8) && FLD(s0, 0x1C) != 0) {
                        func_801DD2EC(s0);
                    }
                    func_801EE038(FLD(s0, 0x14), arg0);
                    func_802217C0(s0, 0);
                }
                if (FLD(s0, 0) & 0x200) {
                    a0 = FLD(s0, 0x7C);
                    if (a0 != 0) {
                        f = getSurfaceHeightAt(a0, FLD(s0, 0x24), FLD(s0, 0x2C));
                        if ((FLDF(s0, 0x28) + FLDF(s0, 0x64) + 20.0f) <= f) {
                            releaseObjectResources(s0);
                        }
                    }
                }
                if (!(FLD(s0, 0) & 0x400) && FLD(s0, 0x7C) == 0) {
                    a0 = FLD(s0, 0x90);
                    if (a0 == 0) {
                        releaseObjectResources(s0);
                    } else {
                        f = getSurfaceHeightAt(a0, FLD(s0, 0x24), FLD(s0, 0x2C));
                        if ((FLDF(s0, 0x28) + FLDF(s0, 0x64) + 20.0f) <= f) {
                            releaseObjectResources(s0);
                        }
                    }
                }
            }
            s0 = s2;
        } while (s0 != NULL);
    }
}
