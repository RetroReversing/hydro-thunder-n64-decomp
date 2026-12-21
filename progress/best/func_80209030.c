/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_801E9930(s32); /* matched callee */
M2C_UNK func_801EC878();                            /* extern */
M2C_UNK clearFrameBuffers(M2C_UNK, M2C_UNK);            /* extern */
extern u32 osMemSize;
extern s32 sTrackStart;
extern s32 sTrackLength;
extern s32 D_8025F520;
extern s32 D_8025F524;
extern s32 D_8025F528;
extern s32 D_8025F52C;
extern s32 D_8025F530;
extern s32 D_8025F534;
extern s32 D_8025F538;
extern s32 D_802B5C70;
extern s32 workHeapStart;
extern s32 gHeapStart;

void func_80209030(void) {
    M2C_UNK var_a0;
    M2C_UNK var_a1;
    s32 var_v0;

    if ((u32) osMemSize > 0x400000U) {
        var_a0 = 0x804CB000;
        var_a1 = 0x80667E00;
        D_8025F528 = 0x80561000;
        D_8025F530 = 0x80480000;
        D_8025F52C = 3;
        D_8025F520 = 0x804CB000;
        D_8025F524 = 0x80516000;
        D_8025F534 = 0x80667E00;
        var_v0 = 0x80000;
    } else {
        var_a1 = 0x80113400;
        var_a0 = 0x8002DC00;
        D_8025F530 = 0x800EDC00;
        D_8025F52C = 2;
        var_v0 = 0x60000;
        D_8025F520 = 0x80113400;
        D_8025F524 = 0x80138C00;
        D_8025F534 = 0x8002DC00;
    }
    D_8025F538 = var_v0;
    clearFrameBuffers(var_a0, var_a1);
    func_801E9930(D_8025F534);
    sTrackStart = 0x8008DC00;
    sTrackLength = 0x60000;
    workHeapStart = gHeapStart;
    D_802B5C70 = gHeapStart;
    func_801EC878();
}
