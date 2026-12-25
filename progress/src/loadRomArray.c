/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 romCopyToRam();
extern s32 gSubsystemState;
extern char D_CB170[];

/* DMAs count elements of elemSize bytes from the ROM array at D_CB170 into dst, and returns the byte count. */ s32 loadRomArray(s32 dst, s32 count, s32 elemSize) {
    s32 byteCount;

    byteCount = count * elemSize;
    romCopyToRam(dst, gSubsystemState + D_CB170, byteCount);
    return byteCount;
}
