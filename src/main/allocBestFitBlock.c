#include "common.h"

typedef struct Blk {
    s32 f0;
    s32 f4;
    s32 f8;
    struct Blk *next;
} Blk;

Blk *allocPoolSlot(void);
extern Blk *freeBlockList;
extern s32 D_8025F538;

/* Best-fit allocator over the free-block list: finds the smallest free block that holds size bytes, carves size bytes off its front into a new node, and drops the block from the list when it is used up. */ Blk *allocBestFitBlock(s32 size) {
    s32 curSize;
    s32 bestSize;
    s32 bestOffset;
    Blk *newBlock;
    Blk *cur;
    Blk *prev;
    Blk *best;
    Blk *bestPrev;
    Blk *result;

    bestSize = D_8025F538;
    cur = freeBlockList;
    best = NULL;
    bestPrev = NULL;
    prev = NULL;
    if (cur != NULL)
    {
        do
        {
            curSize = cur->f4;
            if (curSize >= size)
            {
                if (bestSize >= curSize)
                {
                    bestSize = curSize;
                    best = cur;
                    bestPrev = prev;
                }
            }
            prev = cur;
            cur = cur->next;
        } while (cur != NULL);
    }
    if (best != NULL)
    {
        newBlock = allocPoolSlot();
        bestOffset = best->f0;
        newBlock->f4 = size;
        newBlock->f0 = bestOffset;
        best->f4 = best->f4 - size;
        best->f0 = best->f0 + size;
        if (best->f4 == 0)
        {
            if (bestPrev != NULL)
            {
                bestPrev->next = best->next;
                best->f8 = 0;
            }
            else
            {
                best->f8 = 0;
                freeBlockList = best->next;
            }
        }
        result = newBlock;
    }
    else
    {
      result = NULL;
    }
    return result;
}
