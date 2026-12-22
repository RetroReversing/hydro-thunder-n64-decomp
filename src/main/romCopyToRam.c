#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osYieldThread(void);
s32 osInvalDCache();
extern u8 D_80281B20;
extern char D_802B62D0[];
extern char D_802CA818[];

/* Copies size bytes from cartridge ROM address romSrc to RAM: direct DMA in up to 4 KB chunks when all addresses are 8-byte aligned, otherwise through a 4 KB bounce buffer copied word by word. */ void romCopyToRam(s32 ramDst, s32 romSrc, u32 size) {
    char *srcWord;
    s32 word;
    s32 dstCursor;
    s32 ramAddr;
    s32 romAddr;
    s32 romChunk;
    s32 lastChunk;
    u32 wordIdx;
    u32 chunk;
    u32 remaining;
    u32 romOffset;
    char *bounce;
    char *queue;

    ramAddr = ramDst;
    romAddr = romSrc;
    remaining = size;
    if (!(romAddr & 7)) {
        if (!(ramAddr & 7)) {
            if (!(remaining & 7)) {
                lastChunk = remaining < 0x1001U;
                if (remaining != 0) {
                    do {
                        chunk = remaining;
                        if (lastChunk == 0) {
                            chunk = 0x1000;
                        }
                        osInvalDCache(ramAddr, (s32) chunk);
                        osPiStartDma(&D_80281B20, 0, 0, romAddr, ramAddr, (s32) chunk, (s32) &D_802CA818);
                        osRecvMesg(D_802CA818, NULL, 1);
                        romAddr += chunk;
                        ramAddr += chunk;
                        remaining -= chunk;
                        osYieldThread();
                        lastChunk = remaining < 0x1001U;
                    } while (remaining != 0);
                }
                return;
            }
        }
    }
    romChunk = romAddr & ~0xF;
    romOffset = romAddr - romChunk;
    dstCursor = ramAddr;
    if (remaining == 0) {
        return;
    }
    bounce = D_802B62D0;
    do {
        osInvalDCache(bounce, 0x1000);
        osPiStartDma(&D_80281B20, 0, 0, romChunk, bounce, 0x1000, D_802CA818);
        osRecvMesg(D_802CA818, NULL, 1);
        wordIdx = romOffset >> 2;
        romChunk += 0x1000;
        if (wordIdx < 0x400U) {
            srcWord = (void *) ((wordIdx * 4) + (s32) bounce);
            do {
                if (remaining == 0) {
                    return;
                }
                remaining -= 4;
                word = *(s32 *)srcWord;
                srcWord += 4;
                wordIdx += 1;
                *(s32 *)dstCursor = word;
                dstCursor += 4;
            } while (wordIdx < 0x400U);
        }
        romOffset = 0;
        osYieldThread();
    } while (remaining != 0);
}

