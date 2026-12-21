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

void __osViSwapContext(void); /* matched callee */
void func_802123C4(void); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
void osViSwapBuffer(s32); /* matched callee */
M2C_UNK updateTimedEntryList();                            /* extern */
M2C_UNK tickEntryList();                            /* extern */
M2C_UNK func_8021236C(void *);                      /* extern */
s32 osGetTime();                                    /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern s32 retraceCount;
extern M2C_UNK D_8025F520;
extern s32 D_8025F52C;
extern s32 D_8025F584;
extern s32 D_8025F59C;
extern s32 D_8025F5A0;
extern s32 D_8025F5B4;
extern s32 D_8025F638;
extern M2C_UNK frameDoneQueue;
extern s32 D_802B6298;
extern u32 D_802B629C;
extern M2C_UNK D_802BA508;
extern s8 D_802CA264;
extern s32 D_802CB930;
extern u32 D_802CB934;
extern M2C_UNK D_802CB938;

void func_8020B750(void) {
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_v0;
    u32 temp_v1;

    if (D_8025F5B4 != 0) {
        func_802123C4();
        D_802CA264 = 0;
        osRecvMesg(&D_802BA508, NULL, 1);
        temp_ret = osGetTime();
        temp_v1 = (u32) (u64) temp_ret;
        D_802CB930 = temp_ret;
        D_802CB934 = temp_v1;
        D_8025F584 = temp_v1 - D_802B629C;
    }
    temp_v0 = D_8025F59C + 1;
    D_8025F59C = temp_v0;
    if (temp_v0 >= D_8025F52C) {
        D_8025F59C = 0;
    }
    D_8025F5A0 ^= 1;
    if (retraceCount < (D_8025F638 + 2)) {
        do {
            osRecvMesg(&frameDoneQueue, NULL, 1);
        } while (retraceCount < (D_8025F638 + 2));
    }
    if (D_8025F52C == 3) {
        osViSwapBuffer(*((M2C_UNK *)((s8 *)&D_8025F520 + (((s32) (D_8025F59C + 1) % (s32) D_8025F52C) * 4))));
    } else {
        osViSwapBuffer(*((M2C_UNK *)((s8 *)&D_8025F520 + (D_8025F59C * 4))));
        __osViSwapContext();
    }
    D_8025F638 = retraceCount;
    osWritebackDCacheAll();
    func_8021236C(((D_8025F5A0 ^ 1) << 6) + &D_802CB938);
    D_802CA264 = 1;
    D_8025F5B4 = 1;
    temp_ret_2 = osGetTime();
    D_802B6298 = temp_ret_2;
    D_802B629C = (u32) (u64) temp_ret_2;
    tickEntryList();
    updateTimedEntryList();
}
