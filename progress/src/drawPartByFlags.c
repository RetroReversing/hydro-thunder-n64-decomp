void drawPartByIndex(s32, s32, s32);
void drawPartAtLod(s32, s32, s32);

/* Draws all LOD entries of a part when its flag bit 0x80000 is set, otherwise draws the indexed part list. */ void drawPartByFlags(s32 *part, s32 index, s32 arg2, s32 arg3) {
    if (part[0] & 0x80000) {
        drawPartAtLod(index, arg2, arg3);
    } else {
        drawPartByIndex(index, arg2, arg3);
    }
}
