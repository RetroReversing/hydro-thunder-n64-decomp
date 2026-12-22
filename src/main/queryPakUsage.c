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

s32 osMotorInit(void *, void *, int); /* matched callee */
s32 osPfsNumFiles(void *, s32 *, s32 *); /* matched callee */
s32 initControllerPak();                                /* extern */
M2C_UNK startControllerRead();                            /* extern */
s32 osGbpakInit(M2C_UNK *, M2C_UNK *, M2C_UNK);     /* extern */
s32 osPfsFreeBlocks(M2C_UNK *, s32 *);              /* extern */
extern s32 saveStatus;
extern M2C_UNK pakMesgQueue;
extern M2C_UNK rumblePakState;

/* Initializes the controller pak, then reports how many files it holds and how many 256-byte blocks are free. Sets saveStatus to the first error; rumble motor and Gameboy pak are checked on the error paths. */ s32 queryPakUsage(s32 *usedFiles, s32 *freeBlocks) {
    s32 maxFiles;
    s32 fileCount;
    s32 freeBytes;
    s32 status;
    s32 fileStatus;
    s32 blocksStatus;

    *usedFiles = 0;
    *freeBlocks = 0;
    status = initControllerPak();
    saveStatus = status;
    if (status == 0) {
        fileStatus = osPfsNumFiles(&rumblePakState, &maxFiles, &fileCount);
        saveStatus = fileStatus;
        if (fileStatus == 0) {
            *usedFiles = fileCount;
            blocksStatus = osPfsFreeBlocks(&rumblePakState, &freeBytes);
            saveStatus = blocksStatus;
            if (blocksStatus == 0) {
                *freeBlocks = freeBytes / 256;
            }
        }
    } else if ((u32) (status - 0xA) < 2U) {
        if (osMotorInit(&pakMesgQueue, &rumblePakState, 0) == 0) {
            saveStatus = 1;
        }
        if (((u32) (saveStatus - 0xA) < 2U) && (osGbpakInit(&pakMesgQueue, &rumblePakState, 0) == 0)) {
            saveStatus = 0xE;
        }
    }
    startControllerRead();
    return saveStatus;
}

