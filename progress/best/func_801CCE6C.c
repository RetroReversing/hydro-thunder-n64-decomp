s32 func_801CD268(void *);

void func_801CCE6C(void *arg0, void *arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u8 temp_v0;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_2;

    temp_v1 = *(u8 *)((s8 *)arg0 + 0x31);
    switch (temp_v1) {
    case 0:
        *(u8 *)((s8 *)arg0 + 0x31) = 1;
        *(s8 *)((s8 *)arg0 + 0x30) = 0;
        *(u8 *)((s8 *)arg0 + 0x32) = 0;
        *(f32 *)((s8 *)arg0 + 0x38) = 0.0f;
        *(u16 *)((s8 *)arg0 + 0x34) = 0;
        *(u16 *)((s8 *)arg0 + 0x36) = 0;
        break;
    case 3:
        if (*(s8 *)((s8 *)arg0 + 0x30) != 0) {
            *(u8 *)((s8 *)arg0 + 0x31) = 8;
            if (*(u8 *)((s8 *)arg0 + 0x32) >= 7) {
                *(u8 *)((s8 *)arg0 + 0x32) = 0;
            }
        } else {
            *(u8 *)((s8 *)arg0 + 0x31) = 0;
        }
        break;
    case 4:
        if ((*(s32 *)((s8 *)arg1 + 0x44) & 2) && (*(f32 *)((s8 *)arg1 + 0x24) == 0.0f)) {
            *(s8 *)((s8 *)arg0 + 0x30) = 1;
            *(u8 *)((s8 *)arg0 + 0x32) = 0;
            *(u8 *)((s8 *)arg0 + 0x31) = 5;
            *(f32 *)((s8 *)arg0 + 0x38) = 0.25f;
        }
        break;
    case 5:
        if ((*(s32 *)((s8 *)arg1 + 0x44) & 2) && (*(f32 *)((s8 *)arg1 + 0x24) == 0.0f)) {
            temp_v0 = *(u8 *)((s8 *)arg0 + 0x32) + 1;
            *(u8 *)((s8 *)arg0 + 0x32) = temp_v0;
            if ((u32)(temp_v0 & 0xFF) >= 7) {
                *(u8 *)((s8 *)arg0 + 0x31) = 7;
                *(u16 *)((s8 *)arg0 + 0x36) = 0;
                *(f32 *)((s8 *)arg0 + 0x38) = 0.75f;
            }
            temp_fv0 = *(f32 *)((s8 *)arg0 + 0x38) * 1.25f;
            *(f32 *)((s8 *)arg0 + 0x38) = temp_fv0;
            if (temp_fv0 >= 0.75f) {
                *(f32 *)((s8 *)arg0 + 0x38) = 0.75f;
            }
        } else {
            *(u8 *)((s8 *)arg0 + 0x32) = *(u8 *)((s8 *)arg0 + 0x32) + 1;
            *(f32 *)((s8 *)arg0 + 0x38) = *(f32 *)((s8 *)arg0 + 0x38) * 0.75f;
            if (*(u8 *)((s8 *)arg0 + 0x32) < 7) {
                *(u8 *)((s8 *)arg0 + 0x31) = 6;
            } else {
                *(s8 *)((s8 *)arg0 + 0x30) = 0;
                *(u8 *)((s8 *)arg0 + 0x32) = 0;
                *(u8 *)((s8 *)arg0 + 0x31) = 4;
                *(f32 *)((s8 *)arg0 + 0x38) = 0.0f;
            }
        }
        break;
    case 6:
        *(u8 *)((s8 *)arg0 + 0x32) = *(u8 *)((s8 *)arg0 + 0x32) + 1;
        *(f32 *)((s8 *)arg0 + 0x38) = *(f32 *)((s8 *)arg0 + 0x38) * 0.75f;
        if ((*(s32 *)((s8 *)arg1 + 0x44) & 2) && (*(f32 *)((s8 *)arg1 + 0x24) == 0.0f)) {
            *(u8 *)((s8 *)arg0 + 0x31) = 5;
            do { if (*(f32 *)((s8 *)arg0 + 0x38) < 0.25f) {
                *(f32 *)((s8 *)arg0 + 0x38) = 0.25f;
            } } while (0);
        } else if (*(u8 *)((s8 *)arg0 + 0x32) >= 7) {
            *(s8 *)((s8 *)arg0 + 0x30) = 0;
            *(u8 *)((s8 *)arg0 + 0x32) = 0;
            *(u8 *)((s8 *)arg0 + 0x31) = 4;
            *(f32 *)((s8 *)arg0 + 0x38) = 0.0f;
        }
        break;
    case 7:
        if (*(u16 *)((s8 *)arg0 + 0x36) == 0) {
            temp_v0_2 = *(u16 *)((s8 *)arg0 + 0x34) + 1;
            *(u16 *)((s8 *)arg0 + 0x34) = temp_v0_2;
            if ((u32)(temp_v0_2 & 0xFFFF) >= 3) {
                *(u16 *)((s8 *)arg0 + 0x34) = 3;
                *(u16 *)((s8 *)arg0 + 0x36) = 1;
            }
        } else {
            temp_v0_3 = *(u16 *)((s8 *)arg0 + 0x34) - 1;
            *(u16 *)((s8 *)arg0 + 0x34) = temp_v0_3;
            if (!(temp_v0_3 & 0xFFFF)) {
                *(u16 *)((s8 *)arg0 + 0x34) = 0;
                *(u16 *)((s8 *)arg0 + 0x36) = 0;
            }
        }
        temp_v0_4 = *(u8 *)((s8 *)arg0 + 0x32) + 1;
        *(u8 *)((s8 *)arg0 + 0x32) = temp_v0_4;
        if ((u32)(temp_v0_4 & 0xFF) >= 0x11) {
            *(u8 *)((s8 *)arg0 + 0x32) = 7;
        }
        if (!(*(s32 *)((s8 *)arg1 + 0x44) & 2) || (*(f32 *)((s8 *)arg1 + 0x24) != 0.0f)) {
            *(u8 *)((s8 *)arg0 + 0x32) = 0;
            *(u8 *)((s8 *)arg0 + 0x31) = 6;
        }
        break;
    case 8:
        temp_fv0_2 = *(f32 *)((s8 *)arg0 + 0x38) * 0.75f;
        *(f32 *)((s8 *)arg0 + 0x38) = temp_fv0_2;
        if (temp_fv0_2 <= 0.0f) {
            *(f32 *)((s8 *)arg0 + 0x38) = 0.0f;
        }
        temp_v1_2 = *(u8 *)((s8 *)arg0 + 0x32);
        if (temp_v1_2 < 6) {
            *(u8 *)((s8 *)arg0 + 0x32) = temp_v1_2 + 1;
        } else {
            *(s8 *)((s8 *)arg0 + 0x30) = 0;
            *(u8 *)((s8 *)arg0 + 0x31) = 0;
        }
        break;
    }
    if ((*(u16 *)((s8 *)arg1 + 0x5A) == 3) && !(*(s32 *)((s8 *)arg1 + 0) & 4)) {
        func_801CD268(arg1);
    }
}
