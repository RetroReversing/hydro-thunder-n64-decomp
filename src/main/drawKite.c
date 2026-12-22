#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

M2C_UNK drawPartList(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK buildRotatedMatrix(M2C_UNK *, M2C_UNK, u16, u16, s32, f32, s32); /* extern */
M2C_UNK matrixPushConcat(M2C_UNK *);                   /* extern */
M2C_UNK matrixPopN(u16);                         /* extern */

/* Draws a kite: its head model, then one tail segment per segment slot, alternating the left and right tail models, each placed with its own rotated matrix. */
void drawKite(void *obj) {
    u8 matrix[0x78];
    s32 modelPtr;
    u32 segIndex;
    void *kite;
    void *segBase;

    kite = M2C_FIELD(obj, M2C_UNK **, 0x10);
    drawPartList(M2C_FIELD(kite, s32 *, 0x44), 0xF, 1);
    segIndex = 0;
    if (M2C_FIELD(kite, u16 *, 0x18) != 0) {
        segBase = kite;
        do {
            if (segIndex != 0) {
                buildRotatedMatrix(matrix, 0, M2C_FIELD(segBase, u16 *, segIndex * 2 + 0x30), M2C_FIELD(segBase, u16 *, segIndex * 2 + 0x1C), 0, -75.0f, 0);
            } else {
                buildRotatedMatrix(matrix, 0, M2C_FIELD(kite, u16 *, 0x30), M2C_FIELD(kite, u16 *, 0x1C), 0, -100.0f, 0);
            }
            matrixPushConcat(matrix);
            if (segIndex & 1) {
                modelPtr = M2C_FIELD(kite, s32 *, 0x4C);
            } else {
                modelPtr = M2C_FIELD(kite, s32 *, 0x48);
            }
            drawPartList(modelPtr, 0xF, 1);
            segIndex += 1;
        } while (segIndex < (u16) M2C_FIELD(kite, u16 *, 0x18));
    }
    matrixPopN(M2C_FIELD(kite, u16 *, 0x18));
}
