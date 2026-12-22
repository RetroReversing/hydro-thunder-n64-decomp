#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfsX;

s32 __osPfsSelectBank(OSPfsX *, u8);
u32 __osContRamRead(void *, s32, u16, u8 *);
u32 __osContRamWrite(void *, s32, u16, u8 *, s32);
void bcopy(void *, void *, s32);
extern s32 D_80266FD0;
extern u8 D_80266FD4;
extern u8 D_802C1A2E[];

static __inline__ u16 sumcalc(u8 *ptr, int len)
{
    int i;
    u32 sum = 0;
    u8 *tmp = ptr;
    for (i = 0; i < len; i++) {
        sum += *tmp;
        tmp++;
    }
    return sum & 0xFFFF;
}

/* Reads (isWrite 0) or writes (isWrite 1) one 256-byte inode block of a controller-pak
 * file system bank. The inode checksum lives in inodeBuf[1] and covers the bytes after
 * the start page. On a read, a checksum mismatch falls back to the mirror copy and
 * then fails with 3 if that is also bad. The last bank and channel are cached so
 * a repeat read of the same block is served from the buffer. */
s32 __osPfsRWInode(OSPfsX *pfs, u8 *inodeBuf, u8 isWrite, u8 bankIndex)
{
    int i;
    s32 result;
    u8 checksum;
    u8 *blockPtr;
    int startWord;

    if (isWrite == 0 && bankIndex == D_80266FD4 && pfs->channel == D_80266FD0) {
        bcopy(D_802C1A2E + 0x7062, inodeBuf, 0x100);
        return 0;
    }
    if (pfs->activebank != 0) {
        result = __osPfsSelectBank(pfs, 0);
        if (result != 0) {
            return result;
        }
    }
    startWord = (bankIndex > 0) ? 1 : pfs->inode_start_page;
    if (isWrite == 1) {
        inodeBuf[1] = sumcalc(inodeBuf + startWord * 2, (128 - startWord) * 2);
    }
    for (i = 0; i < 8; i++) {
        blockPtr = inodeBuf + i * 32;
        if (isWrite == 1) {
            result = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bankIndex * 8 + i, blockPtr, 0);
            result = __osContRamWrite(pfs->queue, pfs->channel, pfs->minode_table + bankIndex * 8 + i, blockPtr, 0);
        } else {
            result = __osContRamRead(pfs->queue, pfs->channel, pfs->inode_table + bankIndex * 8 + i, blockPtr);
        }
        if (result != 0) {
            return result;
        }
    }
    if (isWrite == 0) {
        checksum = sumcalc(inodeBuf + startWord * 2, (128 - startWord) * 2);
        if (checksum != inodeBuf[1]) {
            for (i = 0; i < 8; i++) {
                blockPtr = inodeBuf + i * 32;
                result = __osContRamRead(pfs->queue, pfs->channel, pfs->minode_table + bankIndex * 8 + i, blockPtr);
            }
            checksum = sumcalc(inodeBuf + startWord * 2, (128 - startWord) * 2);
            if (checksum != inodeBuf[1]) {
                return 3;
            }
            for (i = 0; i < 8; i++) {
                blockPtr = inodeBuf + i * 32;
                result = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bankIndex * 8 + i, blockPtr, 0);
            }
        }
    }
    D_80266FD4 = bankIndex;
    bcopy(inodeBuf, D_802C1A2E + 0x7062, 0x100);
    D_80266FD0 = pfs->channel;
    return 0;
}
