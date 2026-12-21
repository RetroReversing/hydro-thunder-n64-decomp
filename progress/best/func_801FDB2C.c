typedef struct {
    s32 m0;
    char pad4[0xC];
    s32 m10;
    s32 m14;
    f32 m18;
    s32 m1C;
} Rec_func_801FDB2C_var_s0;

s32 copyVec3(void *, s32, s32);
extern s32 D_8027E208;
extern s32 D_8027E268;
extern s32 gSineIndex;

Rec_func_801FDB2C_var_s0 *func_801FDB2C(s32 arg0, s32 arg1) {
    Rec_func_801FDB2C_var_s0 *s0;
    u32 v1;
    s32 tmp;
    f32 fval;

    if (D_8027E268 == 0) {
        return NULL;
    }
    fval = 15.0f;
    s0 = (Rec_func_801FDB2C_var_s0 *) &D_8027E208;
    v1 = 0;
    do {
        tmp = *(s32 *) ((u8 *) &D_8027E208 + v1);
        v1 += 0x20;
        if (tmp == 0) {
            s0->m0 = 1;
            copyVec3((void *) ((u8 *) s0 + 4), arg0, arg0);
            s0->m10 = arg1;
            s0->m14 = 0;
            s0->m18 = fval;
            s0->m1C = gSineIndex + 2;
            return s0;
        }
        s0++;
    } while (v1 < 0x60);
    return NULL;
}
