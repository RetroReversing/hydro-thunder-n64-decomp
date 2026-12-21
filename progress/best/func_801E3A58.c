void func_801AF83C(u8 *);
void func_801F5C3C(void *);
s32 func_801E5C60(void *, s32);
extern s8 D_8027B3C8;
extern f32 D_8027B3F8;
extern s32 D_8027B3FC;
extern f32 D_802B084C;
extern u8 D_802B4648;
extern u8 D_802BA990[];
extern s32 hudState;
extern u8 effectSlots[];
extern u8 D_802C4C84[];
extern u8 D_802C4CA4[];

void func_801E3A58(u8 *arg0) {
    volatile u64 scratch;
    s32 bit;
    s32 var_s2;
    s32 i;
    u8 *p;
    s32 off;

    p = *(u8 **)(arg0 + 0x10);
    if (*(f32 *)(p + 0x24) == 0.0f) {
        func_801F5C3C(p + 0xE4);
        if (!(*(s32 *)p & 1)) {
            f32 tmp = (f32)(s32)(D_802B084C * 100.0f) * 0.01f;
            *(f32 *)(p + 0x28) = *(f32 *)(p + 0xF8);
            *(f32 *)(p + 0x24) = tmp;
            func_801AF83C(p + 0x60);
            return;
        }
        if ((u32)(hudState - 3) < 2U) {
            bit = 1 << *(u16 *)(p + 4);
            if (D_8027B3F8 != D_802B084C) {
                D_8027B3F8 = D_802B084C;
                D_8027B3FC = bit;
                *(f32 *)(p + 0x24) = (f32)(s32)(D_802B084C * 100.0f) * 0.01f;
            } else {
                D_8027B3FC |= bit;
                var_s2 = (s32)(D_802B084C * 100.0f);
                i = 0;
                if (D_802B4648 != 0) {
                    do {
                        off = D_802BA990[i] * 0x330;
                        if ((*(s32 *)(effectSlots + off) & 1) && ((bit = (1 << *(u16 *)(D_802C4C84 + off)) & D_8027B3FC) != 0)) {
                            *(f32 *)(D_802C4CA4 + off) = (f32)var_s2 * 0.01f + 0.0001f;
                            if ((*(s32 *)(effectSlots + off) & 2) && (*(u16 *)(p + 4) != *(u16 *)(D_802C4C84 + off))) {
                                func_801E5C60(p, 1);
                            }
                            var_s2 += 1;
                        }
                        i += 1;
                    } while (i < (u32)D_802B4648);
                }
            }
            {
              __typeof__((*(f32 *)(p + 0xF8)) + 0) callArg = *(f32 *)(p + 0xF8);
              D_8027B3C8 = 1;
              *(f32 *)(p + 0x28) = callArg;
            }
            *(s32 *)(p + 0x13C) = *(s32 *)(p + 0x13C) | 0x20;
            if (*(s32 *)p & 2) {
                func_801E5C60(p, 0);
            }
        }
    }
}
