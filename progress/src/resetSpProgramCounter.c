/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osSpSetPc(s32); /* matched callee */
/* Sets the RSP program counter to 0 (the start of the microcode), via libultra's __osSpSetPc. */ void resetSpProgramCounter(void) {
    __osSpSetPc(0);
}
