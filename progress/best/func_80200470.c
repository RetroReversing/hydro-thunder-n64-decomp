#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern u32 activeEffectSlotCount;
extern void *activeEffectSlots[];
extern char D_802BA98F[];
extern char D_802C4C94[];
extern char effectSlots[];
extern char D_802BA990[];
extern u8 D_802B4648;
extern s32 D_802CB080;
extern s32 D_802CB040;
extern s32 D_802A86A8;
extern s32 activeMeterSlot;
extern s32 D_8027E2F0;
extern s32 sSlotCount;

void func_801FFC34(void *);
void func_801FF388(u16, s32, s32 *, s32);
void func_801FF440(u16, s32, s32 *, s32);
void func_80200458(s32, u8);
void func_80200438(void);
void func_801B1184(void);
void func_801FFDD0(void);

void func_80200470(void) {
    s32 buf[34];
    s32 n3;
    s32 n4;
    s32 s1;
    s32 a0;
    u32 k;
    s32 s2;
    void *p;
    u8 *s0;

    n3 = 0;
    n4 = 0;
    for (s1 = 0; s1 < activeEffectSlotCount; s1++) {
        p = activeEffectSlots[s1];
        func_801FFC34(p);
        if (M2C_FIELD(p, f32 *, 0x24) != 0.0f) {
            func_801FF388(M2C_FIELD(p, u16 *, 4), M2C_FIELD(p, s32 *, 0x14), &buf[0], n3++);
        } else {
            func_801FF440(M2C_FIELD(p, u16 *, 4), M2C_FIELD(p, s32 *, 0xF8), &buf[16], n4++);
        }
    }

    a0 = 1;
    for (k = 0; k < n3; k++) {
        D_802BA98F[a0] = (s8) buf[k];
        *(s32 *)(D_802C4C94 + (buf[k] * 0x330)) = a0;
        a0++;
    }
    for (k = 0; k < n4; k++) {
        D_802BA98F[a0] = (s8) buf[16 + k];
        *(s32 *)(D_802C4C94 + (buf[16 + k] * 0x330)) = a0;
        a0++;
    }
    D_802B4648 = (u8)(a0 - 1);
    if (n3 != 0) {
        D_802CB080 = buf[0];
    } else {
        D_802CB080 = buf[16];
    }

    s2 = 1;
    s1 = 0;
    if (D_802B4648 != 0) {
        s0 = (u8 *)D_802BA990;
        do {
            a0 = *s0;
            if (*(s32 *)(effectSlots + (a0 * 0x330)) & 1) {
                if (s2 == 1) {
                    D_802A86A8 = a0;
                }
                if (activeMeterSlot == *s0) {
                    D_802CB040 = s2;
                }
                s2++;
            }
            if (D_8027E2F0 != 0) {
                func_80200458(s1, *s0);
            }
            s1++;
            s0++;
        } while (s1 < (u8)D_802B4648);
    }
    if (sSlotCount != 0) {
        func_801FFDD0();
        func_80200438();
        func_801B1184();
    }
}
