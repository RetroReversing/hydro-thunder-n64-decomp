typedef struct { u16 button; s16 stickX; s16 stickY; } PadState;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno_; } Pad;
typedef struct { u16 type; u8 status; u8 errno_; } Status;
extern PadState D_802C1008[];
extern Pad pakReadData[];
extern Status D_80282F08[];
extern s32 gMemoryTier;
void Amemset(u8 *dst, s32 value, s32 size);
void func_80209E40(s32 arg0);

void func_802137BC(void) {
    s32 i;

    for (i = 0; i < gMemoryTier; i++) {
        if (D_80282F08[i].errno_ == 0) {
            D_802C1008[i].stickX = pakReadData[i].stick_x;
            D_802C1008[i].stickY = pakReadData[i].stick_y;
            if ((pakReadData[i].button & 0x300) == 0x300) {
                pakReadData[i].button ^= 0x300;
            }
            if ((pakReadData[i].button & 0xC00) == 0xC00) {
                pakReadData[i].button ^= 0xC00;
            }
            D_802C1008[i].button = pakReadData[i].button;
        } else {
            Amemset((u8 *) &D_802C1008[i], 0, sizeof(PadState));
        }
        func_80209E40(i);
    }
}
