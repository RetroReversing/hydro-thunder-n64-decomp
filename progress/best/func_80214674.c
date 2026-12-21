/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80214674_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_80214674_arg1;

void func_80214674(void *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4) {
    (((Rec_func_80214674_arg0 *) arg0)->m0) = (f32) ((((Rec_func_80214674_arg1 *) arg1)->m0) + arg2);
    (((Rec_func_80214674_arg0 *) arg0)->m8) = (f32) ((((Rec_func_80214674_arg1 *) arg1)->m8) + arg4);
    (((Rec_func_80214674_arg0 *) arg0)->m4) = (f32) ((((Rec_func_80214674_arg1 *) arg1)->m4) + arg3);
}
