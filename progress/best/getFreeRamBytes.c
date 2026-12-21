extern u32 osMemSize;
extern s32 gHeapStart;

s32 getFreeRamBytes(void) {
    s32 var_v0;

    var_v0 = 0x80400000;
    if (osMemSize <= 0x400000U) {
        var_v0 = 0x80480000;
    }
    return var_v0 - gHeapStart;
}
