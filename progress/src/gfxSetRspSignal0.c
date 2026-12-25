/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void __osSpSetStatus(s32); /* matched callee */
/* Sets RSP signal 0 (SP_SET_SIG0) through the SP status register. */ void gfxSetRspSignal0(void) {
    __osSpSetStatus(0x400);
}
