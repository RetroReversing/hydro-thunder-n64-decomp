s32 charToGlyphIndex(s32);
void func_80225064(s32, u32, f32, s32, f32);
extern s32 D_80288BD0;
extern u32 objectPoolCapacity;
extern u32 objectPoolCount;

void func_80224C7C(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 var_fs0;
    u8 *var_s1;
    u8 *temp_s2;
    u8 temp_s0;
    u8 temp_v0;

    var_fs0 = arg2;
    if ((objectPoolCount < objectPoolCapacity) && (arg1 != 0)) {
        var_s1 = arg0;
        temp_s2 = arg1 + arg0;
        do {
            temp_s0 = *var_s1;
            if (temp_s0 == 0x20) {
                var_fs0 += arg4;
            } else {
                func_80225064(*(s32 *)((u8 *)&D_80288BD0 + charToGlyphIndex(temp_s0) * 4), objectPoolCount, var_fs0, arg3, arg5);
                objectPoolCount += 1;
                if (temp_s0 == 0x2E || temp_s0 == 0x3A) {
                    var_fs0 += arg4 * 0.7f;
                } else {
                    temp_v0 = var_s1[1];
                    if (temp_v0 == 0x2E || temp_v0 == 0x3A) {
                        var_fs0 += arg4 * 0.7f;
                    } else {
                        var_fs0 += arg4;
                    }
                }
            }
            var_s1 += 1;
        } while ((objectPoolCount < objectPoolCapacity) && (var_s1 < temp_s2));
    }
}
