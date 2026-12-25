extern u32 viewportObjectCount;
extern s32 *viewportObjects[];

/* Adds an object to viewportObjects (up to 10 entries) and sets bit 2 in its first word. */ void registerViewportObject(s32 *object) {
    u32 index;
    s32 flags;

    index = viewportObjectCount;
    if (index < 0xAU) {
        viewportObjects[index] = object;
        flags = *object;
        viewportObjectCount = index + 1;
        *object = flags | 2;
    }
}
