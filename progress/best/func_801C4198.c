s32 isSoundTagActive(s32);
void playVehicleCue(s32, s32);
void spawnSoundEffect(s32, s32, f32, f32, f32, s32);
void func_8020C7D4(s32, u16, u16);
extern f32 D_802B61E8;

void func_801C4198(u8 *arg0, u8 *arg1, f32 arg2) {
    u8 *p;
    u8 *q;
    s32 var_a1;
    s32 var_a0;
    s32 var_s0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_s3;
    s32 var_v1;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;

    p = *(u8 **)(arg0 + 0x30);
    if (!(*(s32 *)(p + 0x58) & 0x200)) {
        temp_a0 = *(s32 *)(arg1 + 0x24);
        var_v1 = 1;
        if (arg2 != -1.0f) {
            var_v1 = 0;
        }
        if (((~temp_a0 != 0) | var_v1) != 0) {
            temp_s3 = *(s32 *)(*(u8 **)arg0 + 8) + 0x24;
            if (arg2 != -1.0f) {
                var_s0 = temp_a0;
                var_fs2 = arg2;
                if (*(s32 *)(arg1 + 0x18) & 8) {
                    var_fs2 = 1.0f;
                }
            } else {
                var_s0 = 0x2F;
                var_fs2 = 1.0f;
            }
            q = *(u8 **)(arg0 + 0x34);
            var_fs1 = 200.0f;
            if (q != NULL) {
                temp_v1 = *(s32 *)(arg1 + 0x24);
                if (temp_v1 == 0x1F8) {
                    var_fs0 = 0.1f;
                    var_fs2 = 1.0f;
                    var_fs1 = 500.0f;
                    var_s0 = 0x1F8;
                } else if (*(s32 *)q & 2) {
                    if (temp_v1 == 0x195) {
                        var_s0 = 0x195;
                        var_fs0 = 0.1f;
                        var_fs1 = 400.0f;
                    } else if (temp_v1 == 0x19B) {
                        var_s0 = 0x19B;
                        var_fs0 = 0.1f;
                        var_fs1 = 400.0f;
                    } else if (temp_v1 == 0xF9) {
                        var_fs0 = 0.2f;
                        var_fs1 = 400.0f;
                        var_s0 = 0xF9;
                    } else {
                        var_fs0 = 0.5f;
                    }
                } else {
                    var_fs0 = 0.0f;
                }
            } else {
                var_fs0 = 0.0f;
            }
            if ((isSoundTagActive(var_s0) == 0) || (var_s0 == 0x195)) {
                spawnSoundEffect(temp_s3, var_s0, var_fs2, var_fs1, var_fs0, 3);
            }
        }
        if (*(s32 *)(arg1 + 0x20) != 0) {
            temp_v0 = *(s32 *)(arg1 + 4);
            switch (temp_v0) {
            case 34:
            case 35:
            case 42:
            case 45:
            case 46:
                var_a0 = *(s32 *)(*(u8 **)arg1 + 8);
                var_a1 = 1;
                break;
            default:
                var_a0 = *(s32 *)(*(u8 **)arg1 + 8);
                var_a1 = 0;
                break;
            }
            playVehicleCue(var_a0, var_a1);
        }
        q = *(u8 **)(arg0 + 0x34);
        if ((q != NULL) && (*(s32 *)q & 1)) {
            func_8020C7D4((s32)((f32)*(u16 *)(arg1 + 0x2C) * ((arg2 * D_802B61E8) / 10.0f)), *(u16 *)(arg1 + 0x2E), *(u16 *)(q + 4));
        }
    }
}
