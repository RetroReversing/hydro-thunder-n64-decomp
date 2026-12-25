/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Reports whether the RSP is busy with DMA or I/O, from SP_STATUS bits 2-4.
 */
s32 spIsDmaOrIoBusy(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}
