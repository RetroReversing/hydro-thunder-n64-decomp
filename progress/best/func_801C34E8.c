s32 stopSoundSlotsByTag(s32);
s32 startSoundEffect(s32, s32, s32, s32, s32);
extern s32 D_80269260;
extern s32 D_80269264;
extern f32 D_80269268;
extern f32 D_8026926C[];
extern s32 gLineRecordIndex;
extern s32 gLineRecordValue;

void func_801C34E8(s32 unused, s32 arg1, s32 arg2) {
    s32 idx;
    s32 type;
    s32 a1;
    s32 a2;
    f32 f;

    if (arg2 != arg1) {
        idx = gLineRecordValue + 1;
        if (idx < *(s32 *)((u8 *)&D_80269260 + gLineRecordIndex * 0x14C)) {
            gLineRecordValue = idx;
            type = *(s32 *)((u8 *)&D_80269264 + gLineRecordIndex * 0x14C + idx * 12);
            if (type != -2) {
                f = *(f32 *)((u8 *)&D_80269268 + gLineRecordIndex * 0x14C + gLineRecordValue * 12) * 255.0f;
                if (f < 2147483648.0f) {
                    a1 = (s32)f;
                } else {
                    a1 = (s32)(f - 2147483648.0f) | 0x80000000;
                }
                f = D_8026926C[gLineRecordIndex * 0x53 + gLineRecordValue * 3] * 255.0f;
                if (f < 2147483648.0f) {
                    a2 = (s32)f;
                } else {
                    a2 = (s32)(f - 2147483648.0f) | 0x80000000;
                }
                startSoundEffect(type, a1, a2, 1, 0x7E);
            } else {
                stopSoundSlotsByTag(1);
            }
        }
    } else {
        idx = gLineRecordValue - 1;
        if (idx >= 0) {
            gLineRecordValue = idx;
            type = *(s32 *)((u8 *)&D_80269264 + gLineRecordIndex * 0x14C + idx * 12);
            if (type != -2) {
                f = *(f32 *)((u8 *)&D_80269268 + gLineRecordIndex * 0x14C + gLineRecordValue * 12) * 255.0f;
                if (f < 2147483648.0f) {
                    a1 = (s32)f;
                } else {
                    a1 = (s32)(f - 2147483648.0f) | 0x80000000;
                }
                f = D_8026926C[gLineRecordIndex * 0x53 + gLineRecordValue * 3] * 255.0f;
                if (f < 2147483648.0f) {
                    a2 = (s32)f;
                } else {
                    a2 = (s32)(f - 2147483648.0f) | 0x80000000;
                }
                startSoundEffect(type, a1, a2, 1, 0x7E);
            } else {
                stopSoundSlotsByTag(1);
            }
        }
    }
}
