#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
M2C_UNK drawPartByIndex(s32, s32, M2C_UNK);
s32 func_801EA75C(void *, M2C_UNK);
M2C_UNK func_8023056C(M2C_UNK *, s32);
M2C_UNK func_80230610(M2C_UNK *, s32, f32, f32, f32);
M2C_UNK matrixPushConcat(M2C_UNK *);
M2C_UNK matrixPop();
extern f32 D_80268BC4[];
extern f32 D_80268BC8[];
extern f32 D_80268BCC[];
extern s32 gSineIndex;
extern u8 gSineTable[];

void func_801B7BF8(void *arg0) {
    s32 sp18[30];
    u8 *tbl = gSineTable;
    s32 temp_v0;
    s32 var_s0;
    u32 var_s1;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_s2, void **, 0x54), u32 *, 0x28) >= 2) {
        temp_v0 = func_801EA75C((s8 *)temp_s2 + 0x58, 0xF);
        if (temp_v0 >= 0) {
            var_s1 = 0;
            if (M2C_FIELD(M2C_FIELD(temp_s2, void **, 0x54), u32 *, 0x28) != 0) {
                var_s0 = 0;
                do {
                    func_80230610(&sp18,
                        M2C_FIELD(temp_s2, s32 *, 0x50) + (s32) (*(f32 *)(tbl + ((((u32)((gSineIndex << 13) + (var_s1 << 11))) >> 2) & 0x3E00)) * 1200.0f),
                        M2C_FIELD(temp_s2, f32 *, 0xD0) * *(f32 *)((s8 *)D_80268BC4 + var_s0),
                        *(f32 *)((s8 *)D_80268BC8 + var_s0),
                        M2C_FIELD(temp_s2, f32 *, 0xCC) * *(f32 *)((s8 *)D_80268BCC + var_s0));
                    matrixPushConcat(&sp18);
                    drawPartByIndex(M2C_FIELD(arg0, s32 *, 0xC), temp_v0, 1);
                    var_s0 += 0xC;
                    matrixPop();
                    var_s1 += 1;
                } while (var_s1 < (u32) M2C_FIELD(M2C_FIELD(temp_s2, void **, 0x54), u32 *, 0x28));
            }
        }
    } else {
        func_8023056C(&sp18, M2C_FIELD(temp_s2, s32 *, 0x50));
        matrixPushConcat(&sp18);
        drawPartByIndex(M2C_FIELD(arg0, s32 *, 0xC), 0xF, 1);
        matrixPop();
    }
}
