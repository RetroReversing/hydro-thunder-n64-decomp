#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK func_801F0E1C(s32 *, s32, void *);
M2C_UNK getRotatedOffset(s32 *, s32, f32, void *);
M2C_UNK vec3Sub(M2C_UNK *, s32, s32);
M2C_UNK func_80214648(M2C_UNK *, s32);
f32 func_8021476C(M2C_UNK *);
extern M2C_UNK D_8027E150;
extern void *D_8027E160;
extern void *D_8027E164;
extern s32 D_8027E168;
extern s32 D_8027E16C;
extern s32 D_8027E170;
extern s32 D_8027E174;
extern void *D_8027E178;
extern void *D_8027E17C;
extern s32 D_8027E18C;
extern void *D_8027E190;
extern f32 D_8027E194;
extern f32 D_8027E198;
extern s32 D_8027E19C;
extern void *D_8027E1A0;
extern void *D_8027E1A4;
extern s32 D_8027E1A8;
extern s32 D_8027E1AC;
extern s32 D_8027E1B0;
extern s32 D_8027E1B4;
extern void *D_8027E1B8;
extern void *D_8027E1BC;
extern M2C_UNK *D_8027E1CC;
extern void *D_8027E1D0;
extern f32 D_8027E1D4;
extern f32 D_8027E1D8;
extern s32 D_8027E1DC;
extern s32 D_8027E1F4;
extern f32 D_8027E1F8;
extern f32 D_8027E1FC;
extern f32 D_8027E200;

void func_801FCAB4(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4, s32 arg5) {
    u8 sp10[0x18];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_fv1;
    void *temp_v1;
    void *temp_v1_2;

    D_8027E1F4 = arg4;
    func_80214648(&D_8027E150, arg5);
    if (arg1 != NULL) {
        vec3Sub(sp10, arg0 + 0x40, arg1 + 0x40);
        D_8027E1F8 = func_8021476C(sp10) * 0.6818182f;
        D_8027E1FC = ((M2C_FIELD(arg0, f32 *, 0x40) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 0x44) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(arg2, f32 *, 8)) + ((M2C_FIELD(arg1, f32 *, 0x40) * M2C_FIELD(arg3, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 0x44) * M2C_FIELD(arg3, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 0x48) * M2C_FIELD(arg3, f32 *, 8)))) * 0.6818182f;
    } else {
        D_8027E1F8 = func_8021476C(arg0 + 0x40) * 0.6818182f;
        D_8027E1FC = ((M2C_FIELD(arg0, f32 *, 0x40) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 0x44) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 0x48) * M2C_FIELD(arg2, f32 *, 8))) * 0.6818182f;
    }
    var_fv1 = D_8027E1FC;
    if (!(var_fv1 >= 0.0f)) {
        var_fv1 = -var_fv1;
    }
    temp_fv0 = var_fv1 * 0.006666667f;
    D_8027E1FC = var_fv1;
    D_8027E200 = temp_fv0;
    if (temp_fv0 > 1.0f) {
        D_8027E200 = 1.0f;
    }
    D_8027E19C = 1;
    D_8027E160 = arg0;
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    D_8027E164 = temp_v1;
    D_8027E168 = M2C_FIELD(temp_v1, s32 *, 8);
    D_8027E16C = M2C_FIELD(temp_v1, s32 *, 0x10);
    D_8027E170 = M2C_FIELD(temp_v1, s32 *, 0x30);
    D_8027E174 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), s32 *, 0x14);
    D_8027E178 = M2C_FIELD(arg0, M2C_UNK **, 8);
    D_8027E18C = arg5;
    D_8027E190 = arg2;
    D_8027E17C = M2C_FIELD(arg0, M2C_UNK **, 8) + 0x24;
    D_8027E194 = func_8021476C(arg0 + 0x40) * 0.6818182f;
    temp_fv0_2 = M2C_FIELD(D_8027E178, f32 *, 0x54);
    if (temp_fv0_2 != 1.0f) {
        getRotatedOffset(&D_8027E19C - 0x1C, D_8027E1F4, 1.0f / temp_fv0_2, D_8027E17C);
    } else {
        func_801F0E1C(&D_8027E19C - 0x1C, D_8027E1F4, D_8027E17C);
    }
    D_8027E198 = D_8027E200;
    if (!(((M2C_FIELD(D_8027E178, f32 *, 0x30) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(D_8027E178, f32 *, 0x34) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(D_8027E178, f32 *, 0x38) * M2C_FIELD(arg2, f32 *, 8))) >= 0.0f)) {
        D_8027E198 = -D_8027E200;
    }
    if (arg1 != NULL) {
        D_8027E1DC = 1;
        D_8027E1A0 = arg1;
        temp_v1_2 = M2C_FIELD(arg1, M2C_UNK **, 0xC);
        D_8027E1A4 = temp_v1_2;
        D_8027E1A8 = M2C_FIELD(temp_v1_2, s32 *, 8);
        D_8027E1AC = M2C_FIELD(temp_v1_2, s32 *, 0x10);
        D_8027E1B0 = M2C_FIELD(temp_v1_2, s32 *, 0x30);
        D_8027E1B4 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), s32 *, 0x14);
        D_8027E1B8 = M2C_FIELD(arg1, M2C_UNK **, 8);
        D_8027E1CC = &D_8027E150;
        D_8027E1D0 = arg3;
        D_8027E1BC = M2C_FIELD(arg1, M2C_UNK **, 8) + 0x24;
        D_8027E1D4 = func_8021476C(arg1 + 0x40) * 0.6818182f;
        temp_fv0_3 = M2C_FIELD(D_8027E1B8, f32 *, 0x54);
        if (temp_fv0_3 != 1.0f) {
            getRotatedOffset(&D_8027E1DC - 0x1C, D_8027E1F4, 1.0f / temp_fv0_3, D_8027E1BC);
        } else {
            func_801F0E1C(&D_8027E1DC - 0x1C, D_8027E1F4, D_8027E1BC);
        }
        D_8027E1D8 = D_8027E200;
        if (!(((M2C_FIELD(D_8027E1B8, f32 *, 0x30) * M2C_FIELD(arg3, f32 *, 0)) + (M2C_FIELD(D_8027E1B8, f32 *, 0x34) * M2C_FIELD(arg3, f32 *, 4)) + (M2C_FIELD(D_8027E1B8, f32 *, 0x38) * M2C_FIELD(arg3, f32 *, 8))) >= 0.0f)) {
            D_8027E1D8 = -D_8027E200;
        }
    }
}
