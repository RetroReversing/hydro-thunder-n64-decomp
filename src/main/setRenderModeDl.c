#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
extern Gfx *gSubDlCursor;

/* Appends the RDP/RSP state commands for render mode 0, 1 or 2 to the sub display list. */
void setRenderModeDl(s32 mode) {
    switch (mode) {
    case 0:
        gRawWords(gSubDlCursor++, 0xD9FFFFFF, 0x200);
        gRawWords(gSubDlCursor++, 0xD7000002, 0x80008000);
        gRawWords(gSubDlCursor++, 0xE7000000, 0);
        gRawWords(gSubDlCursor++, 0xE200001C, 0x552230);
        gRawWords(gSubDlCursor++, 0xFC127E24, -0x604);
        break;
    case 1:
        gRawWords(gSubDlCursor++, 0xD9FFFFFF, 0x200);
        gRawWords(gSubDlCursor++, 0xD9FEFFFF, 0);
        gRawWords(gSubDlCursor++, 0xD7000002, -1);
        gRawWords(gSubDlCursor++, 0xE7000000, 0);
        gRawWords(gSubDlCursor++, 0xE200001C, 0x504A50);
        gRawWords(gSubDlCursor++, 0xFC357E6A, 0x11FCF87C);
        gRawWords(gSubDlCursor++, 0xE3000A01, 0);
        break;
    case 2:
        gRawWords(gSubDlCursor++, 0xD9FFFFFF, 0x200);
        gRawWords(gSubDlCursor++, 0xD7000002, -1);
        gRawWords(gSubDlCursor++, 0xE7000000, 0);
        gRawWords(gSubDlCursor++, 0xE200001C, 0x504A50);
        gRawWords(gSubDlCursor++, 0xE3000A01, 0);
        break;
    }
}
