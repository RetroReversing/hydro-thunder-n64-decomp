void initHudElement(s32, s32, f32, f32, f32, s32, f32);
void setHudElement(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
typedef struct {
    f32 speed;
    f32 rpm;
    u8 pad[0x328];
} HudPlayer;
extern f32 D_8027B340;
extern f32 D_8027B344;
extern s32 D_8027B364[];
extern s32 D_8027B368;
extern s32 D_8027B37C[];
extern s32 D_8027B3A8[];
extern s32 D_8027B3B8[];
extern s32 hudOffsetY;
extern f32 gHudScaleX;
extern f32 gHudScaleY;
extern s32 gSineIndex;
extern f32 gSineTable[];
extern HudPlayer D_802C4C8C[];
extern s32 D_802CA278;

void func_801E57D0(s32 player) {
    f32 speed;
    f32 rpm;
    f32 x;
    f32 y;
    s32 angle;
    s32 delta;

    x = D_8027B340 + D_802CA278;
    y = D_8027B344 + hudOffsetY;
    initHudElement(0, D_8027B37C[0], x, y, 1.0f, 0, 1.0f);
    angle = 0x5D12;
    speed = D_802C4C8C[player].speed * 0.85f;
    speed += speed * 0.00625f * gSineTable[((gSineIndex * 0x465) >> 2) & 0xFFF];
    if (speed < 0.0f) {
        speed = 0.0f;
    } else if (speed > 275.0f) {
        speed = 275.0f;
    }
    speed *= speed * 0.0036363637f;
    angle -= (s32) (speed * 178.73454f);
    delta = angle - D_8027B3A8[player];
    if (delta < -0x430) {
        angle = D_8027B3A8[player] - 0x430;
    } else if (delta > 0x430) {
        angle = D_8027B3A8[player] + 0x430;
    }
    D_8027B3A8[player] = angle;
    setHudElement(2, D_8027B364[0] + 0x20, D_8027B364[0], 0x10, 0x23, (D_8027B340 + D_802CA278) * gHudScaleX + 1.0f, (D_8027B344 + hudOffsetY) * gHudScaleY - 2.0f, -6, 0x14, 6, 0, angle + 0x2EE, 0xFF);
    angle = 0x65AA;
    rpm = D_802C4C8C[player].rpm;
    rpm += rpm * 0.014285714f * gSineTable[(gSineIndex * 0x271) & 0xFFF];
    if (rpm > 10000.0f) {
        rpm = 10000.0f;
    } else if (rpm < 0.0f) {
        rpm = -rpm;
        if (rpm > 10000.0f) {
            rpm = 10000.0f;
        }
    }
    angle += (s32) (rpm * 1.5384f);
    delta = angle - D_8027B3B8[player];
    if (delta < -0x240E) {
        angle = D_8027B3B8[player] - 0x240E;
    } else if (delta > 0x240E) {
        angle = D_8027B3B8[player] + 0x240E;
    }
    D_8027B3B8[player] = angle;
    setHudElement(3, D_8027B368 + 0x20, D_8027B364[0], 0x10, 0x20, (D_8027B340 + D_802CA278) * gHudScaleX + 1.0f, (D_8027B344 + hudOffsetY) * gHudScaleY - 2.0f, -6, 0x12, 6, 0, angle - 0x2EE, 0xFF);
}
