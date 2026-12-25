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

M2C_UNK selectCourseTableEntry();                            /* extern */
s32 func_80207A7C(s32);                             /* extern */
M2C_UNK romCopyToRam(s32, s32, s32);               /* extern */
extern s32 gMenuResult;
extern s32 D_8025F670;
extern s32 D_8025F674;
extern M2C_UNK D_8026F890;
extern M2C_UNK D_8026F898;
extern M2C_UNK D_8026F89C;
extern M2C_UNK D_8026F8A4;
extern M2C_UNK D_8026F8A8;
extern M2C_UNK D_8026F8AC;
extern M2C_UNK D_8026F8B0;
extern M2C_UNK D_8026F8B4;
extern M2C_UNK D_8026F8B8;
extern s32 D_8027E350;
extern s32 D_8027E354;

typedef struct { s32 v; } Word;
typedef struct { s32 type, unk4, start, end, unk10, extraStart, extraEnd, aStart, aEnd, bStart, bEnd; } CourseData;
void loadCourseData(s32 arg0, s32 arg1) {
    s32 off;
    s32 start;
    s32 src;
    s32 size;
    s32 total;
    s32 dst;
    s32 src2;
    s32 size2;
    s32 size3;
    s32 total3;
    s32 dst3;
    s32 size4;
    off = (arg0 * 11) << 2;
    start = ((const CourseData *)((s8 *)&D_8026F890 + off))->start;
    if (start != 0) {
        if (gMenuResult >= 3) {
            if (((CourseData *)((s8 *)&D_8026F890 + off))->extraStart != 0) {
                src = ((CourseData *)((s8 *)&D_8026F890 + off))->aStart;
                size = ((CourseData *)((s8 *)&D_8026F890 + off))->aEnd;
                size -= src;
                total = size + 0x400;
                D_8025F670 = func_80207A7C(total * 2);
                romCopyToRam(D_8025F670, src, size);
                dst = D_8025F670;
                dst += total;
                romCopyToRam(dst, ((CourseData *)((s8 *)&D_8026F890 + off))->bStart, ((CourseData *)((s8 *)&D_8026F890 + off))->bEnd - ((CourseData *)((s8 *)&D_8026F890 + off))->bStart);
            } else {
                src2 = ((CourseData *)((s8 *)&D_8026F890 + off))->aStart;
                size2 = ((CourseData *)((s8 *)&D_8026F890 + off))->aEnd;
                size2 -= src2;
                D_8025F670 = func_80207A7C(size2 + 0x400);
                romCopyToRam(D_8025F670, src2, size2);
            }
        } else if (gMenuResult == 2) {
            size3 = ((CourseData *)((s8 *)&D_8026F890 + off))->end;
            size3 -= start;
            total3 = size3 + 0x400;
            D_8025F670 = func_80207A7C(total3 * 2);
            romCopyToRam(D_8025F670, start, size3);
            dst3 = D_8025F670;
            dst3 += total3;
            romCopyToRam(dst3, ((CourseData *)((s8 *)&D_8026F890 + off))->extraStart, ((CourseData *)((s8 *)&D_8026F890 + off))->extraEnd - ((CourseData *)((s8 *)&D_8026F890 + off))->extraStart);
        } else {
            size4 = ((CourseData *)((s8 *)&D_8026F890 + off))->end;
            size4 -= start;
            D_8025F670 = func_80207A7C(size4 + 0x400);
            romCopyToRam(D_8025F670, start, size4);
        }
    } else {
        D_8025F670 = 0;
    }
    D_8025F674 = D_8025F670;
    selectCourseTableEntry();
    D_8027E350 = 0;
    D_8027E354 = 1;
    D_8027E350 = 1;
    if ((arg1 == 0) && (((CourseData *)&D_8026F890)[arg0].type == 2)) {
        D_8027E354 = 0;
    }
}
