extern s32 D_8027A218;
extern void *D_8027A220[];
extern s32 D_8027A540;
extern s32 D_8027A6CC;
void func_801DB1EC(u16 *);
s32 func_801DB398(s32, s32, f32, void *);

s32 func_801DB240(void *arg0, s32 arg1, f32 arg2, u16 *arg3) {
    void *temp_s0;
    s32 var_s1;
    s32 var_s3;
    s32 idx;

    func_801DB1EC(arg3);
    var_s1 = 0;
    var_s3 = 0;
    if (*arg3 != 0) {
        loop_1: {
            temp_s0 = (void *)(D_8027A218 + ((var_s1 & 0xFFFF) << 6));
            if (*(s32 *)temp_s0 != D_8027A6CC) {
                *(s32 *)temp_s0 = D_8027A6CC;
                if (!((((f32 *)arg0)[0] * ((f32 *)temp_s0)[1] + ((f32 *)arg0)[1] * ((f32 *)temp_s0)[2] + ((f32 *)arg0)[2] * ((f32 *)temp_s0)[3]) > 0.0f) && func_801DB398(-1, arg1, arg2, temp_s0) != 0) {
                    var_s3 = 1;
                    idx = D_8027A540;
                    D_8027A540 += 1;
                    D_8027A220[idx] = temp_s0;
                }
            }
            var_s1 += 1;
        } if ((u32)(var_s1 & 0xFFFF) < (u16)*arg3) goto loop_1;
    }
    return var_s3;
}
