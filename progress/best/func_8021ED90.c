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

void * linkObjectToCell(void *, void *); /* matched callee */
void func_80208D94(void *); /* matched callee */
void * findCellAtPoint(s32, f32, f32); /* matched callee */
s32 testCircleBoundsCollision(void *, f32, f32, f32); /* matched callee */
extern f32 D_80288434;
extern M2C_UNK D_80288438;
extern f32 D_8028843C;
extern u32 cellCount;
extern void *cellTable;

s32 func_8021ED90(void *arg0) {
    volatile u64 scratch;
    f32 temp_ft0;
    f32 temp_fv1;
    u32 var_s1;
    void *var_s0;

    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x1C);
    M2C_FIELD(&D_80288438, f32 *, 0) = temp_ft0;
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x20);
    D_8028843C = temp_fv1;
    D_80288434 = M2C_FIELD(arg0, f32 *, 0x24);
    var_s1 = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = findCellAtPoint(M2C_FIELD(arg0, s32 *, 0x14), temp_ft0, temp_fv1);
    func_80208D94(arg0);
    var_s0 = cellTable;
    if (cellCount != 0) {
        do {
            if (testCircleBoundsCollision(var_s0, M2C_FIELD(&D_80288438, f32 *, 0), M2C_FIELD(&D_80288438, f32 *, 4), D_80288434) != 0) {
                linkObjectToCell(arg0, var_s0);
            }
            var_s1 += 1;
            var_s0 += 0xA0;
        } while (var_s1 < (u32) cellCount);
    }
    return M2C_FIELD(arg0, s32 *, 0xC);
}
