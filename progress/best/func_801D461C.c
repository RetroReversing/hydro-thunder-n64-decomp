void func_801D47CC(void *, void *);
s32 func_801D4E20(void *);
s32 advanceRampStep(void *);
s32 func_801F5D9C(void *, s32);
s32 func_802009F0(void *, s32);

void func_801D461C(void *arg0, void *arg1) {
    s32 var_a1;
    void *var_a0;
    s32 temp_v1;

    if (0.0f < *(f32 *)((u8 *)arg1 + 0x1C)) {
        temp_v1 = *(u16 *)((u8 *)arg0 + 4);
        if ((u16)temp_v1 < 3) {
            if (temp_v1 != 1) {
                if (temp_v1 < 2) {
                    if (temp_v1 == 0) {
                        *(u16 *)((u8 *)arg0 + 4) = 1;
                        *(u16 *)((u8 *)arg0 + 6) = 0;
                        *(f32 *)((u8 *)arg0 + 8) = 0.0f;
                        *(f32 *)((u8 *)arg0 + 0xC) = 0.0f;
                        *(f32 *)((u8 *)arg0 + 0x10) = 0.0f;
                        *(u8 *)((u8 *)arg0 + 0x37) = 0;
                        func_801F5D9C((u8 *)arg1 + 0xE4, 1);
                    }
                }
            } else {
                if (func_801D4E20(arg0) != 0) {
                    *(u8 *)((u8 *)arg0 + 0x37) = 5;
                    *(u16 *)((u8 *)arg0 + 4) = 2;
                    *(f32 *)((u8 *)arg0 + 0x10) = 0.0f;
                    func_802009F0((u8 *)arg1 + 0x18, *(s32 *)arg1 & 2);
                    var_a0 = (u8 *)arg1 + 0xE4;
                    var_a1 = 2;
                    func_801F5D9C(var_a0, var_a1);
                    func_801D47CC(arg0, arg1);
                    return;
                }
                if (*(u16 *)((u8 *)arg0 + 6) == 0x2E) {
                    *(u8 *)((u8 *)arg0 + 0x37) = 2;
                }
                func_801D47CC(arg0, arg1);
            }
        } else {
            goto block_11;
        }
    } else {
block_11:
        temp_v1 = *(u16 *)((u8 *)arg0 + 4);
        if (temp_v1 != 2) {
            if (temp_v1 >= 3) {
                if (temp_v1 != 3) {
                    return;
                }
                if (advanceRampStep(arg0) != 0) {
                    *(u16 *)((u8 *)arg0 + 4) = 0;
                    *(u16 *)((u8 *)arg0 + 6) = 0;
                    *(f32 *)((u8 *)arg0 + 8) = 0.0f;
                    *(f32 *)((u8 *)arg0 + 0xC) = 0.0f;
                    *(f32 *)((u8 *)arg0 + 0x10) = 0.0f;
                    func_801F5D9C((u8 *)arg1 + 0xE4, 0);
                }
                func_801D47CC(arg0, arg1);
            }
        } else {
            *(u16 *)((u8 *)arg0 + 4) = 3;
            *(u16 *)((u8 *)arg0 + 6) = 0;
            *(f32 *)((u8 *)arg0 + 0x10) = 0.0f;
            *(u32 *)((u8 *)arg0 + 8) = 0xBFE0E560;
            *(u32 *)((u8 *)arg0 + 0xC) = 0xC0400000;
            func_801F5D9C((u8 *)arg1 + 0xE4, 3);
            *(u8 *)((u8 *)arg0 + 0x37) = 3;
        }
    }
}
