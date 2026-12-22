#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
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

M2C_UNK loadLineRecord(M2C_UNK);                     /* extern */
M2C_UNK func_801E3808(void *, s32, s32);            /* extern */
M2C_UNK func_801E3A58(void *, M2C_UNK, s32);        /* extern */
void *findNamedEntry(M2C_UNK *);                     /* extern */
M2C_UNK func_80208018(s32);                         /* extern */
extern M2C_UNK D_8027B384;
extern s32 boundsLinkingEnabled;
extern s32 D_802C7F80;

/* Advances the text line index for the object at arg0: counts a pending flag down, or steps to the next line and, on the last line, runs the TXTFINI finish hook. */ void advanceTextLine(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK flagArg;
    s32 infoPtr;
    s32 curIndex;
    s32 newCount;
    s32 nextIndex;
    void *state;
    void *finiAsset;

    state = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (boundsLinkingEnabled != 0) {
        if (arg2 == 0) {
            M2C_FIELD(state, s32 *, 0) = (s32) (M2C_FIELD(state, s32 *, 0) | 8);
            M2C_FIELD(state, s32 *, 0x120) = (s32) (M2C_FIELD(state, s32 *, 0x120) - 1);
            if (M2C_FIELD(state, s32 *, 0) & 2) {
                flagArg = 1;
                loadLineRecord(flagArg);
            }
        } else {
            if (M2C_FIELD(state, s32 *, 0) & 8) {
                newCount = M2C_FIELD(state, s32 *, 0x120) + 1;
                M2C_FIELD(state, s32 *, 0x120) = newCount;
                if (newCount >= 0) {
                    M2C_FIELD(state, s32 *, 0) = (s32) (M2C_FIELD(state, s32 *, 0) & ~8);
                }
            } else {
                nextIndex = M2C_FIELD(state, s32 *, 0x120) + 1;
                M2C_FIELD(state, s32 *, 0x120) = nextIndex;
                if ((M2C_FIELD(state, s32 *, 0) & 1) && (*(&D_8027B384 + nextIndex) == 0)) {
                    finiAsset = findNamedEntry("TXTFINI__13");
                    if (finiAsset != NULL) {
                        infoPtr = M2C_FIELD(finiAsset, s32 *, 0x18);
                        if (infoPtr != 0) {
                            func_80208018(infoPtr);
                        }
                    }
                }
                curIndex = M2C_FIELD(state, s32 *, 0x120);
                if (curIndex != D_802C7F80) {
                    func_801E3808(arg0, curIndex - 1, arg2);
                } else {
                    func_801E3A58(arg0, 0, arg2);
                }
            }
            flagArg = 0;
            if (M2C_FIELD(state, s32 *, 0) & 2) {
                loadLineRecord(flagArg);
            }
        }
    }
}

