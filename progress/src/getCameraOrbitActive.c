/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCameraOrbitActive;

/* Returns the camera orbit flag, which updateCameraOrbit sets to 1 while the orbit camera is in use. */ s32 getCameraOrbitActive(void) {
    return gCameraOrbitActive;
}
