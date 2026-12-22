#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002DF84 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097E14 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 workerLockAcquire();
s32 workerLockRelease();
extern char D_80293D1C[];
extern s32 workerEntryCount;
extern char workerEntryIds[];

typedef struct { s32 w[2]; } __repair_words2;
/* Removes the worker entry whose 16-bit id matches entryId by shifting later entries down one slot. Returns 1 if an entry was removed, otherwise 0. */ s32 removeWorkerEntry(s32 entryId) {
    volatile u64 unused;
    s32 moveOffset;
    s32 scanCount;
    s32 id;
    s32 moveIndex;
    s32 scanIndex;
    s32 var_v0;
    s32 scanOffset;
    void *src;
    void *dst;

    scanCount = workerEntryCount;
    id = entryId;
    scanIndex = 0;
    if (scanCount > 0) {
        id &= 0xFFFF;
        scanOffset = 0;
        for (;;) {
            if (*(u16 *)(workerEntryIds + scanOffset) != id) {
                scanIndex += 1;
                scanOffset += 8;
                if (scanIndex < scanCount) {
                    continue;
                }
            }
            break;
        }
    }
    if (scanIndex != workerEntryCount) {
        workerLockAcquire();
        moveIndex = scanIndex + 1;
        moveOffset = moveIndex * 8;
        if (moveIndex < workerEntryCount) {
            dst = moveOffset + D_80293D1C;
            src = moveOffset + (D_80293D1C + 8);
            do {
                M2C_FIELD(dst, __repair_words2 *, 0x0) = *(__repair_words2 *) ((s8 *) src + 0x0);
                dst += 8;
                moveIndex += 1;
                src += 8;
            } while (moveIndex < workerEntryCount);
        }
        workerEntryCount -= 1;
        workerLockRelease();
        return 1;
    }
    return 0;
}

