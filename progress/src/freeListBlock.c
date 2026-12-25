typedef struct FreeBlock {
    u32 start;
    u32 size;
    s32 used;
    struct FreeBlock *next;
} FreeBlock;

extern FreeBlock *sFreeBlockList;
extern FreeBlock *blockListHead;

void freeListBlock(s32 index) {
    FreeBlock *block;
    FreeBlock *prev;
    FreeBlock *cur;
    FreeBlock *cur_2;
    FreeBlock *next;
    s32 i;
    s32 done;
    s32 merged;

    block = blockListHead;
    prev = NULL;
    for (i = 0; i < index; i++) {
        prev = block;
        block = block->next;
    }
    if (prev != NULL) {
        prev->next = block->next;
    } else {
        blockListHead = block->next;
    }
    cur = sFreeBlockList;
    prev = NULL;
    done = 0;
    if (cur != NULL) {
        do {
            if (block->start <= cur->start) {
                if (prev != NULL) {
                    block->next = prev->next;
                    prev->next = block;
                } else {
                    next = sFreeBlockList;
                    sFreeBlockList = block;
                    block->next = next;
                }
                done = 1;
            } else {
                prev = cur;
                cur = prev->next;
            }
        } while ((cur != NULL) & (done == 0));
    }
    if (done == 0) {
        if (prev != NULL) {
            block->next = prev->next;
            prev->next = block;
        } else {
            next = sFreeBlockList;
            sFreeBlockList = block;
            block->next = next;
        }
    }
    block = sFreeBlockList;
    while (block != NULL) {
        cur_2 = block->next;
        merged = 0;
        if (cur_2 != NULL) {
            if (block->start + block->size == cur_2->start) {
                block->size += cur_2->size;
                merged = 1;
                block->next = cur_2->next;
                cur_2->used = 0;
            }
        }
        if (merged) {
            block = sFreeBlockList;
        } else {
            block = block->next;
        }
    }
}
