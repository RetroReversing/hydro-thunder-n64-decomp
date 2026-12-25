extern void setClampedUnitValue(f32 arg0);
extern void enableSessionFlags(void);
extern s32 D_8027E344;

/* Sets the shared unit value to full, marks the session flag, and enables the session flags. Returns 1. */ s32 enableFullUnitValue(void) {
    setClampedUnitValue(1.0f);
    D_8027E344 = 1;
    enableSessionFlags();
    return 1;
}
