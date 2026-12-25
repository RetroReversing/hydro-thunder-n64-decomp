/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sLocalVehicle;

/* Returns the vehicle record pointer currently treated as the local player's vehicle. */ s32 getLocalVehicle(void) {
    return sLocalVehicle;
}
