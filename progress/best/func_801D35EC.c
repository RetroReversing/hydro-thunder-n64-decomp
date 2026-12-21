extern void func_801D39F0(void *);

#define FU8(o) (*(u8 *)((u8 *)arg0 + (o)))
#define FS8(o) (*(s8 *)((u8 *)arg0 + (o)))
#define FU16(o) (*(u16 *)((u8 *)arg0 + (o)))
#define FF32(o) (*(f32 *)((u8 *)arg0 + (o)))
#define AF(o) (*(s32 *)((u8 *)arg1 + (o)))
#define BF(o) (*(f32 *)((u8 *)arg1 + (o)))

void func_801D35EC(void *arg0, void *arg1) {
    f32 fv;
    f32 fv_own;

    switch (FU8(0xA1)) {
    case 0:
        FU8(0xA1) = 1;
        FS8(0xA0) = 0;
        FU8(0xA2) = 0;
        FF32(0xA8) = 0.0f;
        FU16(0xA4) = 0;
        FU16(0xA6) = 0;
        break;
    case 1:
        break;
    case 2:
        FS8(0xA0) = 0;
        FU8(0xA2) = 0;
        FU8(0xA1) = 4;
        FF32(0xA8) = 0.0f;
        break;
    case 3:
        if (FS8(0xA0) != 0) {
            FU8(0xA1) = 8;
            if (FU8(0xA2) >= 7) {
                FU8(0xA2) = 0;
            }
        } else {
            FU8(0xA1) = 0;
        }
        break;
    case 4:
        if ((AF(0x44) & 2) && (BF(0x24) == 0.0f)) {
            FS8(0xA0) = 1;
            FU8(0xA2) = 0;
            FU8(0xA1) = 5;
            FF32(0xA8) = 0.25f;
        }
        break;
    case 5:
        if ((AF(0x44) & 2) && (BF(0x24) == 0.0f)) {
            FU8(0xA2) = FU8(0xA2) + 1;
            if (FU8(0xA2) >= 7) {
                FU8(0xA1) = 7;
                FU16(0xA6) = 0;
                FF32(0xA8) = 0.75f;
            }
            fv_own = FF32(0xA8) * 1.25f;
            FF32(0xA8) = fv_own;
            if (fv_own >= 0.75f) {
                FF32(0xA8) = 0.75f;
            }
        } else {
            FF32(0xA8) = FF32(0xA8) * 0.75f;
            FU8(0xA2) = FU8(0xA2) + 1;
            if (FU8(0xA2) >= 7) {
                FS8(0xA0) = 0;
                FU8(0xA2) = 0;
                FU8(0xA1) = 4;
                FF32(0xA8) = 0.0f;
            } else {
                FU8(0xA1) = 6;
            }
        }
        break;
    case 6:
        FU8(0xA2) = FU8(0xA2) + 1;
        FF32(0xA8) = FF32(0xA8) * 0.75f;
        if ((AF(0x44) & 2) && (BF(0x24) == 0.0f)) {
            FU8(0xA1) = 5;
            if (FF32(0xA8) < 0.25f) {
                FF32(0xA8) = 0.25f;
            }
        } else if (FU8(0xA2) >= 7) {
            FS8(0xA0) = 0;
            FU8(0xA2) = 0;
            FU8(0xA1) = 4;
            FF32(0xA8) = 0.0f;
        }
        break;
    case 7:
        if (FU16(0xA6) == 0) {
            FU16(0xA4) = FU16(0xA4) + 1;
            if (FU16(0xA4) >= 3) {
                FU16(0xA4) = 3;
                FU16(0xA6) = 1;
            }
            FU8(0xA2) = FU8(0xA2) + 1;
        } else {
            FU16(0xA4) = FU16(0xA4) - 1;
            if (FU16(0xA4) == 0) {
                FU16(0xA4) = 0;
                FU16(0xA6) = 0;
            }
            FU8(0xA2) = FU8(0xA2) + 1;
        }
        if (FU8(0xA2) >= 0x11) {
            FU8(0xA2) = 7;
        }
        if (!(AF(0x44) & 2) || (BF(0x24) != 0.0f)) {
            FU8(0xA2) = 0;
            FU8(0xA1) = 6;
        }
        break;
    case 8:
        fv = FF32(0xA8) * 0.75f;
        FF32(0xA8) = fv;
        if (fv <= 0.0f) {
            FF32(0xA8) = 0.0f;
        }
        if (FU8(0xA2) < 6) {
            FU8(0xA2) = FU8(0xA2) + 1;
        } else {
            FS8(0xA0) = 0;
            FU8(0xA1) = 0;
        }
        break;
    }
    if (FS8(0xA0) != 0 && (*(u16 *)((u8 *)arg1 + 0x5A) == 3) && !(AF(0) & 4)) {
        func_801D39F0(arg1);
    }
}
