/* Stores value in the heap mark slot, unless marks are already set and value is nonzero. */
extern s32 gHeapMarkSet;
extern s32 D_80282F54;

void setHeapMarkValue(s32 value) {
    if (((gHeapMarkSet != 0) | (value == 0)) != 0) {
        D_80282F54 = value;
    }
}
