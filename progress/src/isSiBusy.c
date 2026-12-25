/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the SI controller reports a DMA or IO read in progress (SI_STATUS bits 0-1). */ s32 isSiBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}
