#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK func_801F1218(void *, M2C_UNK);
M2C_UNK vec3Sub(s32, M2C_UNK *, M2C_UNK *);
M2C_UNK vec3Scale(M2C_UNK *, s32, f32);
M2C_UNK vec3Add(M2C_UNK *, s32);
M2C_UNK vec3ScaleInPlace(s32, f32);
M2C_UNK normalizeVec3OrAxisX(s32);
s32 atan2Angle16(f32, f32);
f32 randomFloat01();
extern s32 D_80275028;

void emitSparkPair(void *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u32 var_s1;
    u8 sp10[0x14];
    f32 temp_fs0_2;
    f32 temp_fs1;

    if (D_80275028 != 0) {
        var_s1 = 0;
        if (arg3 != 0) {
            
            
            
            do {
                var_s1 += 2;
                var_s1--;
                temp_fs0_2 = randomFloat01();
                temp_fs1 = randomFloat01();
                vec3Scale((arg0 + 0xB4), arg0 + ((arg1 * 0xC) + 0x20), temp_fs0_2);
                vec3Add((arg0 + 0xB4), M2C_FIELD(((arg1 * 4) + arg0), s32 *, 4));
                vec3Scale(sp10, arg0 + ((arg2 * 0xC) + 0x20), temp_fs1);
                vec3Add(sp10, M2C_FIELD(((arg2 * 4) + arg0), s32 *, 4));
                vec3Sub((arg0 + 0xC0), sp10, (arg0 + 0xB4));
                normalizeVec3OrAxisX((arg0 + 0xC0));
                temp_fs0_2 = (randomFloat01() * 2.75f) + 30.5f;
                temp_fs1 = randomFloat01();
                vec3ScaleInPlace((arg0 + 0xC0), temp_fs0_2);
                M2C_FIELD(arg0, s32 *, 0xDC) = arg2;
                M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (M2C_FIELD(arg0, f32 *, 0xC4) + ((temp_fs1 * 4.0f) + 12.0f));
                M2C_FIELD(arg0, s32 *, 0xD4) = atan2Angle16(M2C_FIELD(arg0, f32 *, 0xC0), M2C_FIELD(arg0, f32 *, 0xC8));
                func_801F1218(arg0 + 0xAC, 1);
            } while (var_s1 < arg3);
        }
    }
}
