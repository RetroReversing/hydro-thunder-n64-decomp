/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Burns a short fixed delay by counting down from 32 with no other work. */ void spinDelayLoop(void) {
    s32 count;

    count = 0x1F;
    do {
        count -= 1;
    } while (count >= 0);
}
