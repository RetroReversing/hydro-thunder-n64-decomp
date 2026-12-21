typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
void func_8020C9A4(s32);
void startRumblePak(s32);
void stopPakMotor(s32);
void initRumblePak(s32);
extern s32 D_80258310;
extern s32 D_802AB188;
extern s32 D_802AB18C;
extern s32 D_802AB190;
extern s32 D_802AB194;
extern s32 D_802AB198;
extern s32 D_802AB19C;
extern s32 D_802AB1AC;
extern u8 rumblePakFlags[];

void func_8020CA30(s32 arg0) {
    s32 s0;
    s32 temp;
    s32 v;

    s0 = arg0 * 0x28;
    temp = *(s32 *)((s8 *)&D_802AB198 + s0);
    if (temp > 0) {
        *(s32 *)((s8 *)&D_802AB198 + s0) = temp - 1;
        return;
    }
    if (D_80258310 == 0) {
        func_8020C9A4(arg0);
    }
    if (*(s32 *)((s8 *)&D_802AB18C + s0) > 0) {
        *(s32 *)((s8 *)&D_802AB190 + s0) = *(s32 *)((s8 *)&D_802AB190 + s0) + 1;
        if (*(s32 *)((s8 *)&D_802AB190 + s0) >= *(s32 *)((s8 *)&D_802AB18C + s0)) {
            func_8020C9A4(arg0);
        } else {
            v = *(s32 *)((s8 *)&D_802AB1AC + s0) - *(s32 *)((s8 *)&D_802AB188 + s0);
            *(s32 *)((s8 *)&D_802AB19C + s0) = 0x14;
            *(s32 *)((s8 *)&D_802AB1AC + s0) = v;
            if ((u32) (v + 0xFF) >= 0x1FF) {
                *(s32 *)((s8 *)&D_802AB1AC + s0) = 0;
            }
            v = *(s32 *)((s8 *)&D_802AB1AC + s0);
            if (v < 0) {
                *(s32 *)((s8 *)&D_802AB1AC + s0) = v + 0x100;
                if (!(rumblePakFlags[arg0] & 1)) {
                    startRumblePak(arg0 & 0xFF);
                }
            } else {
                if (rumblePakFlags[arg0] & 1) {
                    stopPakMotor(arg0 & 0xFF);
                }
            }
        }
    }
    s0 = arg0 * 0x28;
    if (*(s32 *)((s8 *)&D_802AB19C + s0) > 0) {
        *(s32 *)((s8 *)&D_802AB188 + s0 + 0xC) = *(s32 *)((s8 *)&D_802AB194 + s0) + 1;
        *(s32 *)((s8 *)&D_802AB188 + s0 + 0x14) = *(s32 *)((s8 *)&D_802AB19C + s0) - 1;
        if (*(s32 *)((s8 *)&D_802AB19C + s0) <= 0) {
            *(s32 *)((s8 *)&D_802AB194 + s0) = 0;
        }
        if (*(s32 *)((s8 *)&D_802AB194 + s0) >= 0x97) {
            initRumblePak(arg0 & 0xFF);
            func_8020C9A4(arg0);
            *(s32 *)((s8 *)&D_802AB19C + s0) = 0;
            *(s32 *)((s8 *)&D_802AB194 + s0) = 0;
            *(s32 *)((s8 *)&D_802AB198 + s0) = 0x3C;
        }
    }
}
