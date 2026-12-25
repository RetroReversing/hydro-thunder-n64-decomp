/* identical to returnOneTableHookAlt (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Hook run on ROM teardown before the ROM handle is cleared. Always returns 1; the caller ignores the result. */ s32 romCloseHook(void) {
    return 1;
}
