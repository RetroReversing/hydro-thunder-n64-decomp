#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
void Amemset(void *, int, unsigned int);
extern unsigned char gHullContactsA[];
extern unsigned char gHullContactsB[];
extern s32 gHullContactCountA;
extern s32 gHullContactCountB;

/* Clears the hull contact tables: sixteen 8-byte entries in gHullContactsB and four in gHullContactsA, and resets both counters. */ void clearHullContacts(void) {
    u32 n;
    unsigned char *entry;

    gHullContactCountA = 0;
    gHullContactCountB = 0;
    n = 0;
    entry = gHullContactsB;
    do {
        Amemset(entry, 0, 8);
        n++;
        entry += 8;
    } while (n < 16U);
    n = 0;
    do {
        Amemset(((unsigned char *) (gHullContactsA) + n * 8), 0, 8);
        n++;
    } while (n < 4U);
}

