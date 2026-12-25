extern s32 gWorkHeapStart;
extern s32 gWorkHeapEnd;

s32 allocHeapBlock(s32 size, s32 fromTop) {
    s32 block;
    s32 *heap;

    size = (size + 0x1F) & ~0x1F;
    if (fromTop != 0) {
        s32 *heap_a1;
        heap_a1 = &gWorkHeapEnd;
        *heap_a1 -= size;
        block = *heap_a1;
    } else {
        heap = &gWorkHeapStart;
        block = *heap;
        *heap = block + size;
    }
    return block;
}
