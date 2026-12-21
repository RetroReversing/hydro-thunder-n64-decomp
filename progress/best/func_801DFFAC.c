#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void *func_80213C70(s32 *, s32, f32);
void func_80213C40(void *);

void func_801DFFAC(void *arg0) {
    f32 one;
    f32 zero;

    one = 1.0f;
    zero = 0.0f;
    do { M2C_FIELD(arg0, s32 *, 0) = 0; } while (0);
    func_80213C70((s32 *)((s8 *)arg0 + 4), 0, one);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = zero;
    M2C_FIELD(arg0, f32 *, 0x1C) = one;
    M2C_FIELD(arg0, f32 *, 0x10) = zero;
    func_80213C40((s8 *)arg0 + 0x20);
    M2C_FIELD(arg0, f32 *, 0x28) = zero;
    M2C_FIELD(arg0, f32 *, 0x30) = zero;
    M2C_FIELD(arg0, f32 *, 0x34) = zero;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
