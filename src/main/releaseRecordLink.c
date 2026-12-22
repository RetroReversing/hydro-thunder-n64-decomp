#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    s32 count;
    void *p4;
    s32 a8[3];
    s32 a14[3];
} Func801C4D5CRec;

typedef struct {
    u8 pad[0x18];
    s32 f18;
    Func801C4D5CRec *p1C;
} Func801C4D5COuter;

s32 appendToPool(void *, void *);
s32 unlinkObjectFromList(void *, void *);
extern s32 recordPool;
extern s32 D_80277408;

/* Detaches a link from its record. When the record's last link goes, it is cleared and returned to recordPool; otherwise the matching handle slot is freed. */ void releaseRecordLink(void *link) {
    Func801C4D5CRec *rec;
    s32 count;
    u32 i;

    rec = ((Func801C4D5COuter *) link)->p1C;
    ((Func801C4D5COuter *) link)->f18 = 0;
    ((Func801C4D5COuter *) link)->p1C = NULL;
    count = rec->count;
    if (count == 0) {
        return;
    }
    count -= 1;
    rec->count = count;
    if (count == 0) {
        *(s32 *) ((u8 *) rec->p4 + 0x20) = 0;
        unlinkObjectFromList(&D_80277408, rec);
        appendToPool(&recordPool, rec);
        rec->p4 = NULL;
        for (i = 0; i < 3; i++) {
            rec->a8[i] = -1;
            rec->a14[i] = 0;
        }
        return;
    }
    for (i = 0; i < 3; i++) {
        if ((s32) link == rec->a14[i]) {
            rec->a8[i] = -1;
            rec->a14[i] = 0;
            return;
        }
    }
}

