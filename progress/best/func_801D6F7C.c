extern void func_801D7380(void *);

#define FU8(o) (*(u8 *)((u8 *)arg0 + (o)))
#define FS8(o) (*(s8 *)((u8 *)arg0 + (o)))
#define FU16(o) (*(u16 *)((u8 *)arg0 + (o)))
#define FF32(o) (*(f32 *)((u8 *)arg0 + (o)))
#define AF(o) (*(s32 *)((u8 *)arg1 + (o)))
#define BF(o) (*(f32 *)((u8 *)arg1 + (o)))

void func_801D6F7C(void *arg0, void *arg1) {
    f32 fv;

    switch (FU8(0x21)) {
    case 0:
        FU8(0x21) = 1;
        FS8(0x20) = 0;
        FU8(0x22) = 0;
        FF32(0x28) = 0.0f;
        FU16(0x24) = 0;
        FU16(0x26) = 0;
        break;
    case 1:
        break;
    case 2:
        FS8(0x20) = 0;
        FU8(0x22) = 0;
        FU8(0x21) = 4;
        FF32(0x28) = 0.0f;
        break;
    case 3:
        if (FS8(0x20) != 0) {
            FU8(0x21) = 8;
            if (FU8(0x22) >= 7) {
                FU8(0x22) = 0;
            }
        } else {
            FU8(0x21) = 0;
        }
        break;
    case 4:
        if ((AF(0x44) & 2) && (BF(0x24) == 0.0f)) {
            FS8(0x20) = 1;
            FU8(0x22) = 0;
            FU8(0x21) = 5;
            FF32(0x28) = 0.25f;
        }
        break;
    case 5:
        if ((AF(0x44) & 2) && (BF(0x24) == 0.0f)) {
            FU8(0x22) = FU8(0x22) + 1;
            if (FU8(0x22) >= 7) {
                FU8(0x21) = 7;
                FU16(0x26) = 0;
                FF32(0x28) = 0.75f;
            }
            fv = FF32(0x28) * 1.25f;
            FF32(0x28) = fv;
            if (fv >= 0.75f) {
                FF32(0x28) = 0.75f;
            }
        } else {
            FF32(0x28) = FF32(0x28) * 0.75f;
            FU8(0x22) = FU8(0x22) + 1;
            if (FU8(0x22) >= 7) {
                FS8(0x20) = 0;
                FU8(0x22) = 0;
                FU8(0x21) = 4;
                FF32(0x28) = 0.0f;
            } else {
                FU8(0x21) = 6;
            }
        }
        break;
    case 6:
        FU8(0x22) = FU8(0x22) + 1;
        FF32(0x28) = FF32(0x28) * 0.75f;
        if ((AF(0x44) & 2) && (BF(0x24) == 0.0f)) {
            FU8(0x21) = 5;
            if (FF32(0x28) < 0.25f) {
                FF32(0x28) = 0.25f;
            }
        } else if (FU8(0x22) >= 7) {
            FS8(0x20) = 0;
            FU8(0x22) = 0;
            FU8(0x21) = 4;
            FF32(0x28) = 0.0f;
        }
        break;
    case 7:
        if (FU16(0x26) == 0) {
            FU16(0x24) = FU16(0x24) + 1;
            if (FU16(0x24) >= 3) {
                FU16(0x24) = 3;
                FU16(0x26) = 1;
            }
        } else {
            FU16(0x24) = FU16(0x24) - 1;
            if (FU16(0x24) == 0) {
                FU16(0x24) = 0;
                FU16(0x26) = 0;
            }
        }
        FU8(0x22) = FU8(0x22) + 1;
        if (FU8(0x22) >= 0x11) {
            FU8(0x22) = 7;
        }
        if (!(AF(0x44) & 2) || (BF(0x24) != 0.0f)) {
            FU8(0x22) = 0;
            FU8(0x21) = 6;
        }
        break;
    case 8:
        fv = FF32(0x28) * 0.75f;
        FF32(0x28) = fv;
        if (fv <= 0.0f) {
            FF32(0x28) = 0.0f;
        }
        if (FU8(0x22) < 6) {
            FU8(0x22) = FU8(0x22) + 1;
        } else {
            FS8(0x20) = 0;
            FU8(0x21) = 0;
        }
        break;
    }
    if (FS8(0x20) != 0 && (*(u16 *)((u8 *)arg1 + 0x5A) == 3) && !(AF(0) & 4)) {
        func_801D7380(arg1);
    }
}
