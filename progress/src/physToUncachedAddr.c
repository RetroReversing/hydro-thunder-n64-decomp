/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Maps a physical address to its uncached KSEG1 address. */ s32 physToUncachedAddr(s32 physAddr) {
    return (physAddr & 0x0FFFFFFF) | 0xB0000000;
}
