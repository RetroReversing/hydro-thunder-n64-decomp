/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the byte offset of entry index in a table that starts with four header slots, two bytes per slot; reached through a function table. */ s32 indexToHeaderOffset(s32 index) {
    return (index + 4) * 2;
}
