/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes the RSP SP_STATUS register (0xA4040010) with the given control bits. */ void __osSpSetStatus(s32 status) {
    *(volatile s32 *)0xA4040010 = status;
}
