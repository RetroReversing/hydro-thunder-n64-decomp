void *allocZeroed(s32);
void buildViewMatrix(void *, void *);
void applyNodeCombineOp(void *, void *, void *);
s32 findBoundsNodeAt(void **, s32 *, s32);
f32 func_801F440C(void *, s32, s32);
void func_801BD11C(void);
extern s32 gHullContactsB;
extern s32 D_802761E4;
extern s32 gHullContactCountA;
extern s32 gHullNodeBow;
extern s32 gHullNodeRight;
extern s32 gHullNodeLeft;
extern s32 boundsLinkingEnabled;

s32 func_801BCEF8(u8 *arg0, s32 arg1) {
    f32 sp10;
    f32 sp14;
    u8 *sp18;
    u8 *s0;
    u8 *temp_v0;
    s32 cnt;
    s32 idx;
    s32 v1;
    f32 fa;
    f32 m4f;
    f32 m8f;

    temp_v0 = allocZeroed(0x1E4);
    s0 = temp_v0 + 8;
    if (temp_v0 == NULL) {
        return 0;
    }
    sp10 = *(f32 *)(arg0 + 0x24);
    sp14 = *(f32 *)(arg0 + 0x2C);
    buildViewMatrix(s0, arg0 + 0x24);
    applyNodeCombineOp(temp_v0 + 0x74, s0, &gHullNodeBow);
    applyNodeCombineOp(temp_v0 + 0xE0, s0, &gHullNodeRight);
    applyNodeCombineOp(temp_v0 + 0x14C, s0, &gHullNodeLeft);
    *(s32 *)(temp_v0 + 0x1B8) = arg1 * arg1 * 0xFB4BBF0A;
    v1 = *(u16 *)(arg0 + 0xA);
    if (v1 == 0x1A) {
        *(s32 *)(temp_v0 + 0x1DC) = 1;
        *(s32 *)(temp_v0 + 0x1D0) = 0x2710;
    } else if ((s32)v1 < 0x1B) {
        if (v1 == 0x19) {
            *(s32 *)(temp_v0 + 0x1DC) = 2;
            *(s32 *)(temp_v0 + 0x1D0) = 0x4268;
        }
    } else if (v1 == 0x1B) {
        *(s32 *)(temp_v0 + 0x1DC) = 0;
    }
    *(s32 *)(temp_v0 + 0x1E0) = 0;
    if (boundsLinkingEnabled == 0 && findBoundsNodeAt((void **)&sp18, (s32 *)&sp10, 0) != 0) {
        fa = func_801F440C(sp18, *(s32 *)&sp10, *(s32 *)&sp14);
        m4f = *(f32 *)(*(u8 **)(sp18 + 4) + 0x14);
        m8f = *(f32 *)(*(u8 **)(sp18 + 8) + 0x14);
        *(f32 *)(temp_v0 + 4) = (m8f - m4f) * (1.0f - fa) + m4f;
    } else {
        *(s32 *)(temp_v0 + 0x1DC) = 0;
    }
    cnt = gHullContactCountA;
    if ((u32)cnt < 0x10U) {
        if (*(s32 *)(temp_v0 + 0x1DC) != 0) {
            idx = cnt * 8;
            *(u8 **)((u8 *)&gHullContactsB + idx) = temp_v0;
            *(s32 *)((u8 *)&D_802761E4 + idx) = 0;
            *(u8 **)temp_v0 = (u8 *)&gHullContactsB + idx;
            gHullContactCountA = cnt + 1;
        }
    }
    *(u8 **)(arg0 + 0x10) = temp_v0;
    *(void (**)(void))(arg0 + 0xA8) = func_801BD11C;
    return 0;
}
