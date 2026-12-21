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

s32 removeEntityAt();
s32 activateSlot();
s32 findCellAtPoint();
extern char gEntityPool[];
extern char D_8027B568[];
extern char D_8027B570[];
extern char D_8027B58C[];
extern char D_8027B5A4[];
extern s32 gEntityCount;
extern s32 D_8027BEE4;

void func_801F13D0(void) {
    s32 (*temp_v0_2)(void *);
    s32 (*temp_v0_4)(s32 *);
    char *var_s2;
    char *var_s3;
    char *var_s3_2;
    char *var_s4;
    char *var_s4_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    void *temp_s2;

    var_s1 = gEntityCount;
    if (var_s1 > 0) {
        temp_v0 = var_s1 * 0x4C;
        var_s4 = temp_v0 + (gEntityPool - 0xC);
        var_s3 = temp_v0 + (gEntityPool - 0x4C);
        var_s0 = temp_v0 - 0x4C;
        do {
            temp_v1 = *(s32 *)var_s3;
            if (temp_v1 & 1) {
                *(s32 *)var_s3 = temp_v1 ^ 1;
                goto block_9;
            }
            temp_v0_2 = *(D_8027B5A4 + var_s0);
            temp_s2 = var_s0 + gEntityPool;
            if (temp_v0_2 != NULL) {
                if ((temp_v0_2(temp_s2) != 0) || (temp_v0_3 = findCellAtPoint(*(s32 *)var_s4, *(D_8027B568 + var_s0), *(D_8027B570 + var_s0)), *(s32 *)var_s4 = temp_v0_3, (temp_v0_3 == 0))) {
                    removeEntityAt(var_s1 - 1);
                    var_s4 -= 0x4C;
                } else {
                    M2C_FIELD(temp_s2, s32 *, 0x2C) = (s32) (*(D_8027B58C + var_s0) + 1);
                    goto block_9;
                }
            } else {
block_9:
                var_s4 -= 0x4C;
            }
            var_s3 -= 0x4C;
            var_s1 -= 1;
            var_s0 -= 0x4C;
        } while (var_s1 > 0);
    }
    var_s1_2 = D_8027BEE4 + 1;
    if (var_s1_2 < 0x20) {
        temp_v1_2 = var_s1_2 * 0x4C;
        var_s4_2 = temp_v1_2 + (gEntityPool + 0x40);
        var_s2 = temp_v1_2 + gEntityPool;
        var_s3_2 = var_s2;
        var_s0_2 = temp_v1_2;
        do {
            temp_v1_3 = *(s32 *)var_s3_2;
            if (temp_v1_3 & 1) {
                *(s32 *)var_s3_2 = temp_v1_3 ^ 1;
                goto block_20;
            }
            temp_v0_4 = *(D_8027B5A4 + var_s0_2);
            if (temp_v0_4 != NULL) {
                if ((temp_v0_4(var_s2) != 0) || (temp_v0_5 = findCellAtPoint(*(s32 *)var_s4_2, *(D_8027B568 + var_s0_2), *(D_8027B570 + var_s0_2)), *(s32 *)var_s4_2 = temp_v0_5, (temp_v0_5 == 0))) {
                    activateSlot(var_s1_2);
                    var_s4_2 += 0x4C;
                } else {
                    M2C_FIELD(var_s2, s32 *, 0x2C) = (s32) (*(D_8027B58C + var_s0_2) + 1);
                    goto block_20;
                }
            } else {
block_20:
                var_s4_2 += 0x4C;
            }
            var_s2 += 0x4C;
            var_s3_2 += 0x4C;
            var_s1_2 += 1;
            var_s0_2 += 0x4C;
        } while (var_s1_2 < 0x20);
    }
}
