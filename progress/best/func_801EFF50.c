u32 func_801EF6F0(void);
s32 func_80201CE0(s32);
u32 osAfterPreNMI(void);
s32 func_801EF7CC(s32);
s32 *func_801F0244(s32 *, u32);
void *findEntryByKey(s32);
void *findLowestRankEntry(void);
s32 loadRomBlock(u32, u32, s32);
void func_80201D58(s32, s32 *);
u32 func_80201E34(s32 *);
void func_802078E0(u8 *, s32, s32, s32, s32, s32, s32);
void func_802079BC(u8 *, s32, s32, s32, s32, s32);
void func_802079EC(u8 *, s32, s32, s32, s32, s32);
extern s32 gEntryRecordCount;
extern s32 D_8027B540;
extern s32 D_8027B548;
extern s32 D_8027B54C;

s32 func_801EFF50(void) {
    s32 sp20[6];
    s32 sp5C;
    s32 *sp64;
    u8 sp38[0x1C];
    u32 sp54;
    u8 *s1;
    u8 *q;
    u32 s0;
    u32 s2;
    u32 s3;
    u32 s4;
    s32 *s7;
    u32 s5;
    u32 s6;
    u32 fp;
    u32 t;
    u32 v;
    u8 *a;
    u8 *p;
    s32 i;

    sp64 = (s32 *)sp38;
    sp5C = gEntryRecordCount * 8;
loop_1:
    q = findLowestRankEntry();
    if (q == NULL) {
        return 1;
    }
    *(u16 *)(q + 2) = *(u16 *)(q + 2) | 4;
    func_80201D58(func_80201CE0(*(u16 *)q), sp20);
    s4 = sp20[3];
    s3 = func_80201E34(sp20);
    s2 = s4 + s3;
loop_3:
    s1 = findEntryByKey(s2);
    if (s1 != NULL) {
        func_80201D58(func_80201CE0(*(u16 *)s1), sp64);
        s0 = func_80201E34(sp64);
        t = func_801EF6F0();
        v = s3 + s0;
        s2 += s0;
        if ((t - sp5C) >= v) {
            s3 = v;
            *(u16 *)(s1 + 2) = *(u16 *)(s1 + 2) | 4;
            goto loop_3;
        }
    }
    s0 = osAfterPreNMI();
    s2 = s0;
    if (loadRomBlock(s0, s3, s4) == 0) {
        return 0;
    }
    s3 = s2 + s3;
    sp54 = s3;
    if (s2 < s3) {
        goto loop_9;
    }
    goto loop_1;
loop_9:
    if (D_8027B548 != 0) {
        D_8027B54C = 1;
        return 0;
    }
    a = (u8 *)s2;
    s5 = *(u32 *)(a + 8);
    s7 = (s32 *)(a + 0x28);
    s3 = *(u32 *)a & 0xFFFFFF;
    fp = s5 * 2;
    if (s5 != 0) {
        s0 = (u32)func_801F0244(s7, s5);
        s6 = 0;
        if (s0 == 0) {
            s0 = func_801EF7CC(fp + 0x20) + 0x20;
            s6 = 1;
        }
    } else {
        s0 = 0;
        s6 = 0;
    }
    v = *(u32 *)(a + s3 + 4) * 0x10;
    p = a + (s3 + 4) + (v + 4);
    t = *p;
    if (t != 0x4D) {
        if (t == 0x54) {
            if (D_8027B540 == 2) {
                func_802079BC(p, *(s32 *)(a + 0x14), *(s32 *)(a + 0x18), *(s32 *)(a + 0x10), (s32)s7, s0);
            } else {
                func_802078E0(p, *(s32 *)(a + 0x14), *(s32 *)(a + 0x18), *(s32 *)(a + 0x10), (s32)s7, D_8027B540, s0);
            }
        }
    } else {
        func_802079EC(p, *(s32 *)(a + 0x14), *(s32 *)(a + 0x18), *(s32 *)(a + 0x10), (s32)s7, s0);
    }
    if (s6 != 0) {
        *(u8 *)(s0 - 0x20) = 0;
        *(u16 *)(s0 - 0x1E) = fp >> 2;
        *(u8 *)(s0 - 0x1F) = 0;
        if (s5 != 0) {
            i = 0;
            do {
                *(s32 *)(s0 + i * 4) = s7[i];
                i++;
            } while ((u32)i < s5);
        }
    }
    s3 = s3 + v + 8 + 0xC;
    s2 += s3;
    if (s2 < sp54) {
        goto loop_9;
    }
    goto loop_1;
}
