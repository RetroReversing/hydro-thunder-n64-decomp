/* Partial candidate from function #412316860923 in project #96; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocHeapBlock();

/* Allocates a block of size bytes (32-byte aligned) from the bottom of the work heap. */ void allocLowHeapBlock(s32 size) {
    allocHeapBlock(size, 0);
}
