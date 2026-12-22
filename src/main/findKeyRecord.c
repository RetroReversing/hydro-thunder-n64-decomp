#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct { s32 rom; u32 pad4; u16 size; u16 padA; } Bank9835C;
typedef struct { u8 pad0[8]; s32 b; s32 a; u32 c; s32 d; s32 e; } Hdr9835C;
typedef struct { s32 a; s32 b; s32 zero; s32 c; s32 d; s32 e; u8 f; } Out9835C;
extern s16 D_8028A054;
extern Hdr9835C *D_8028A070;
extern void *D_8028A074;
extern s32 sResourceTableCount;
extern Bank9835C sResourceTables[];
Hdr9835C *binarySearchRecords(void *, s32, s32, s32, void *);
void func_802351EC(void);

/* Looks up the record with this key in each resource table in turn; fills out from the first match and returns 0, or returns -1 if no table has it. */
s32 findKeyRecord(s16 key, Out9835C *out) {
    s32 i;
    Hdr9835C *header;

    D_8028A054 = key;
    for (i = 0; i < sResourceTableCount; i++) {
        header = binarySearchRecords(&D_8028A054, sResourceTables[i].rom, sResourceTables[i].size, 0x1C, func_802351EC);
        D_8028A070 = header;
        if (header != NULL) {
            out->a = header->a;
            out->b = header->b;
            out->zero = 0;
            out->d = header->d;
            out->c = header->c & 0xFFFFFF;
            D_8028A074 = &header->a;
            out->e = header->e;
            out->f = *(u8 *)&header->c;
            return 0;
        }
    }
    return -1;
}

