/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 objectPoolBase;

/* Returns the address of object slot index in objectPoolBase; each slot is 0xB0 bytes. */ s32 getObjectPoolEntry(s32 index) {
    return objectPoolBase + (index * 0xB0);
}
