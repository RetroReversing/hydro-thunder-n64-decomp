#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to lookupCachedBlocks in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct CacheBlock
{
  struct CacheBlock *prev;
  struct CacheBlock *next;
  s32 addr;
  s32 tag;
  s32 len;
  u32 data;
} CacheBlock;
typedef struct CacheLookupResult
{
  s32 data0;
  s32 data1;
  s16 len0;
  s16 len1;
} CacheLookupResult;
typedef struct CacheLoadEntry
{
  s32 length;
  s32 addr;
  s32 data;
} CacheLoadEntry;
s32 func_80264ED0();
extern CacheBlock *sCacheLruTail;
extern CacheBlock *sCacheLruHead;
extern CacheBlock *sCacheFreeList;
extern CacheLoadEntry *audioOutBuf;
extern u16 audioOutCount;
extern s32 D_802B5A30;
extern s32 D_802B5A38;
/* Looks up an address range in the 0x600-byte block LRU cache, loading missing blocks; outputs up to two (data, length) pieces ordered by address. */
void lookupCachedBlocks(CacheLookupResult *result, u32 start, s32 length, s32 tag)
{
  u32 pieces[3][2];
  u32 endAddr;
  u32 minAddr;
  CacheBlock *block;
  CacheBlock *nextBlock;
  u32 blockAddr;
  u32 blockLen;
  s32 pieceCount;
  s32 blockSize;
  u32 fillOffset;
  CacheBlock *freeBlock;
  s32 dmaCursor;

  block = sCacheLruHead;
  endAddr = start + length;
  minAddr = start - 0x600;
  pieceCount = 0;
  if (block != NULL)
  {
    blockSize = 0x600;
    do
    {
      nextBlock = block->next;
      if (block->tag == tag && (blockAddr = block->addr) < endAddr && minAddr < blockAddr)
      {
        blockLen = block->len;
        if (blockLen != blockSize && blockAddr + blockLen < start + length)
        {
          fillOffset = start + length;
          if (fillOffset >= blockAddr + 0x600)
            fillOffset = blockSize - blockLen;
          else
            fillOffset = ((fillOffset - (blockAddr + blockLen)) + 0xFF) & ~0xFF;
          D_802B5A38 += 0xC;
          D_802B5A30 = func_80264ED0(D_802B5A30, D_802B5A38);
          audioOutBuf[audioOutCount].addr = block->addr + block->len;
          audioOutBuf[audioOutCount].length = fillOffset;
          audioOutBuf[audioOutCount].data = block->data + block->len;
          audioOutCount++;
          block->len += fillOffset;
        }
        if (block != sCacheLruHead)
        {
          if (block->prev != NULL)
            block->prev->next = block->next;
          if (block->next != NULL)
            block->next->prev = block->prev;
          else
            sCacheLruTail = block->prev;
          sCacheLruHead->prev = block;
          block->next = sCacheLruHead;
          sCacheLruHead = block;
          block->prev = NULL;
        }
        blockLen = block->addr;
        if (start < blockLen)
        {
          s32 pieceLen;
          pieces[0][(u16) pieceCount] = block->data;
          pieces[2][(u16) pieceCount] = block->addr;
          pieceLen = length - (block->addr - start);
          pieces[1][(u16) pieceCount] = pieceLen;
          pieceCount++;
          length -= pieceLen;
        }
        else if (blockLen + block->len < start + length)
        {
          u32 pieceLen;
          pieces[0][(u16) pieceCount] = block->data + (start - blockLen);
          pieces[2][(u16) pieceCount] = start;
          pieceLen = block->addr + block->len - start;
          pieces[1][(u16) pieceCount] = pieceLen;
          pieceCount++;
          length -= pieceLen;
          start = block->addr + block->len;
        }
        else
        {
          pieces[0][(u16) pieceCount] = block->data + (start - blockLen);
          pieces[1][(u16) pieceCount] = length;
          length = 0;
          pieces[2][(u16) pieceCount] = start;
          pieceCount++;
          break;
        }
      }
      block = nextBlock;
    }
    while (block != NULL);
  }
  if (length != 0)
  {
    fillOffset = (start - tag) % 0x600;
    do
    {
      if (sCacheFreeList != NULL)
      {
        freeBlock = sCacheFreeList;
        sCacheFreeList = freeBlock->prev;
        if (sCacheFreeList != NULL)
          sCacheFreeList->next = NULL;
        if (sCacheLruHead == NULL)
        {
          freeBlock->prev = sCacheLruTail;
          if (sCacheLruTail != NULL)
            sCacheLruTail->next = freeBlock;
          sCacheLruTail = freeBlock;
        }
        else
        {
          freeBlock->prev = NULL;
          freeBlock->next = sCacheLruHead;
          sCacheLruHead->prev = freeBlock;
        }
        sCacheLruHead = freeBlock;
        block = freeBlock;
      }
      else
      {
        CacheBlock *oldHead;
        CacheBlock *oldPrev;
        freeBlock = sCacheLruTail;
        freeBlock->prev->next = NULL;
        oldPrev = freeBlock->prev;
        oldHead = sCacheLruHead;
        block = freeBlock;
        sCacheLruHead = block;
        oldHead->prev = block;
        block->next = oldHead;
        block->prev = NULL;
        sCacheLruTail = oldPrev;
      }
      block->addr = start - fillOffset;
      block->tag = tag;
      if (length + fillOffset > 0x600)
      {
        u32 pieceLen;
        u32 skip;
        block->len = 0x600;
        D_802B5A38 += 0xC;
        D_802B5A30 = func_80264ED0(D_802B5A30, D_802B5A38);
        audioOutBuf[audioOutCount].addr = block->addr;
        audioOutBuf[audioOutCount].length = 0x600;
        audioOutBuf[audioOutCount].data = block->data;
        audioOutCount++;
        pieces[0][(u16) pieceCount] = block->data + fillOffset;
        pieces[2][(u16) pieceCount] = block->addr + fillOffset;
        pieces[1][(u16) pieceCount] = 0x600 - fillOffset;
        pieceCount++;
        pieceLen = length - 0x600;
        length = pieceLen + fillOffset;
        skip = fillOffset - 0x600;
        start -= skip;
      }
      else
      {
        block->len = (length + fillOffset + 0xFF) & ~0xFF;
        D_802B5A38 += 0xC;
        dmaCursor = func_80264ED0(D_802B5A30, D_802B5A38);
        audioOutBuf[audioOutCount].addr = block->addr;
        audioOutBuf[audioOutCount].length = block->len;
        audioOutBuf[audioOutCount].data = block->data;
        D_802B5A30 = dmaCursor;
        pieces[0][(u16) pieceCount] = block->data + fillOffset;
        pieces[2][(u16) pieceCount] = block->addr + fillOffset;
        audioOutCount++;
        pieces[1][(u16) pieceCount] = length;
        length = 0;
        pieceCount++;
      }
      fillOffset = 0;
    }
    while (length != 0);
  }
  if ((pieceCount & 0xFFFF) == 1)
  {
    result->data0 = pieces[0][0];
    result->len0 = pieces[1][0];
    result->len1 = 0;
    return;
  }
  if (pieces[2][0] < pieces[2][1])
  {
    result->data0 = pieces[0][0];
    result->data1 = pieces[0][1];
    result->len0 = pieces[1][0];
    result->len1 = pieces[1][1];
    return;
  }
  result->data0 = pieces[0][1];
  result->data1 = pieces[0][0];
  result->len0 = pieces[1][1];
  result->len1 = pieces[1][0];
}
