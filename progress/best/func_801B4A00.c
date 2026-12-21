void setMatrixFromAngles(void *, s32, s32, s32);
void rotateVec2ByAngle(f32 *, s32);
void func_802217C0(void *, s32);

void func_801B4A00(u8 *arg0) {
    u8 *s0;
    f32 sp10[2];
    f32 t;
    s32 a0v;

    s0 = *(u8 **)(arg0 + 0x10);
    sp10[0] = 1000.0f;
    sp10[1] = 0.0f;
    *(s32 *)(s0 + 0x14) += 0x1600;
    switch (*(s32 *)s0) {
    case 1:
        t = *(f32 *)(s0 + 8) * 1.03f;
        *(f32 *)(s0 + 8) = t;
        if (t >= 750.0f) {
            *(f32 *)(s0 + 8) = 750.0f;
            *(s32 *)s0 = 3;
            *(u32 *)(s0 + 4) = 0;
            *(s32 *)(s0 + 0x10) += 0x55;
        }
        *(f32 *)(arg0 + 0x28) = *(f32 *)(s0 + 0x1C) + *(f32 *)(s0 + 8);
        setMatrixFromAngles(arg0 + 0x24, *(s32 *)(s0 + 0xC), *(s32 *)(s0 + 0x10), 0);
        func_802217C0(arg0, 0);
        break;
    case 0:
        *(s32 *)(s0 + 4) += 1;
        if ((u32)*(s32 *)(s0 + 4) >= 0xB) {
            *(f32 *)(s0 + 8) = 0.2f;
            *(s32 *)s0 = 1;
        }
        break;
    case 3:
        a0v = *(s32 *)(s0 + 0x10);
        *(s32 *)(s0 + 0xC) -= 0x16C;
        *(s32 *)(s0 + 4) += 0x16C;
        if (a0v < 0x11C6) {
            *(s32 *)(s0 + 0x10) = a0v + 0x55;
        }
        if ((u32)*(s32 *)(s0 + 4) > 0xFFFF) {
            *(s32 *)s0 = 5;
            *(u32 *)(s0 + 4) = 0;
            *(s32 *)(s0 + 0x10) -= 0x55;
        }
        rotateVec2ByAngle(sp10, *(s32 *)(s0 + 0xC));
        sp10[1] -= 1000.0f;
        *(f32 *)(arg0 + 0x24) = *(f32 *)(s0 + 0x18) + sp10[0];
        *(f32 *)(arg0 + 0x2C) = *(f32 *)(s0 + 0x20) + sp10[1];
        setMatrixFromAngles(arg0 + 0x24, *(s32 *)(s0 + 0xC), *(s32 *)(s0 + 0x10), 0);
        func_802217C0(arg0, 0);
        break;
    case 5:
        *(f32 *)(s0 + 8) = *(f32 *)(s0 + 8) * 0.98f;
        if (*(s32 *)(s0 + 0x10) > 0) {
            *(s32 *)(s0 + 0x10) -= 0x55;
        }
        if (*(f32 *)(s0 + 8) <= 0.2f) {
            *(f32 *)(s0 + 8) = 0.0f;
            *(s32 *)s0 = 0;
            *(u32 *)(s0 + 4) = 0;
            *(s32 *)(s0 + 0x10) = 0;
        }
        *(f32 *)(arg0 + 0x28) = *(f32 *)(s0 + 0x1C) + *(f32 *)(s0 + 8);
        setMatrixFromAngles(arg0 + 0x24, *(s32 *)(s0 + 0xC), *(s32 *)(s0 + 0x10), 0);
        func_802217C0(arg0, 0);
        break;
    default:
        setMatrixFromAngles(arg0 + 0x24, *(s32 *)(s0 + 0xC), *(s32 *)(s0 + 0x10), 0);
        func_802217C0(arg0, 0);
        break;
    }
}
