#include "decompdecomp_sync_5d60a63d892dff93fb76.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; s32 handle; } ModelRef;
typedef struct { u32 count; ModelRef *refs; } ModelBankHeader;
extern s32 gModelBankTable[];
extern s32 D_8025E8D0[];
s32 loadNamedModel(s32);

/* Loads every model named by model bank bankIndex (0..8) once: returns 1 when the bank is ready, 0 if a model fails to load. */
s32 loadModelBank(u32 bankIndex) {
    u32 i;
    ModelBankHeader *header;
    s32 loaded;

    if (bankIndex >= 9) return 0;
    if ((*(s32 *)(((bankIndex * 6) << 2) + (u8 *)gModelBankTable)) != 0) goto decomp_shared_return;
    header = (ModelBankHeader *)gModelBankTable[bankIndex * 6 + 1];
    { i = 0; if (header->count > i) {
    do { loaded = loadNamedModel((s32)&header->refs[i]); header->refs[i].handle = loaded;
    if (loaded == 0) return 0;
    i++; } while (i < header->count);
    } }
    gModelBankTable[bankIndex * 6] = 1;
    D_8025E8D0[bankIndex * 6] = 0;
    decomp_shared_return:
    return 1;
}

