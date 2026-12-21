typedef s32 M2C_UNK;
M2C_UNK startSoundEffect(s32, s32, s32, M2C_UNK, s32);
extern M2C_UNK D_8026925C;
extern M2C_UNK D_80269264;
extern f32 D_80269268[];
extern M2C_UNK D_8026926C;
extern s32 gLineRecordIndex;
extern s32 gLineRecordValue;

void func_801C2FB4(s32 arg0) {
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_a3;
    s32 var_a1;
    s32 var_a2;
    s32 var_a2_2;

    var_a2 = 0;
    temp_a3 = *(s32 *)((s8 *)&D_80269264 + ((gLineRecordValue * 0xC) + (gLineRecordIndex * 0x14C)));
    if (arg0 != 0) {
        var_a2 = *(s32 *)((s8 *)&D_8026925C + (gLineRecordIndex * 0x14C)) == 1;
    } else if (*(s32 *)((s8 *)&D_8026925C + (gLineRecordIndex * 0x14C)) == 0) {
        var_a2 = 1;
    }
    if ((var_a2 != 0) && ((u32) (temp_a3 + 2) >= 2U)) {
        temp_fv1 = D_80269268[((gLineRecordIndex * 0x53) + (gLineRecordValue * 3))] * 255.0f;
        var_a1 = (u32) temp_fv1;
        temp_fv1_2 = *(f32 *)((s8 *)&D_8026926C + (((gLineRecordIndex * 0x53) + (gLineRecordValue * 3)) * 4)) * 255.0f;
        if (temp_fv1_2 < 2.1474836e9f) {
            var_a2_2 = (s32) temp_fv1_2;
        } else {
            var_a2_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
        }
        startSoundEffect(temp_a3, var_a1, var_a2_2, 1, 0x7E);
    }
}
