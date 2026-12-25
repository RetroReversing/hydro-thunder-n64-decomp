/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 emptyModelVariantHook(s32); /* matched callee */
s32 getInitialModelVariant(void); /* matched callee */
extern s32 modelVariantState;

/* Resets model variant state: stores the current variant state, then calls the variant setup with mode 2. */ void resetModelVariant(void) {
    modelVariantState = getInitialModelVariant();
    emptyModelVariantHook(2);
}
