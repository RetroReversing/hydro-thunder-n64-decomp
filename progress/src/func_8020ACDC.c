/* libgcc's signed 64-bit compare; its result is discarded here. */
extern s32 func_80252610(s64 a, s64 b);
extern s32 sTickTotalHi; /* high word of the 64-bit tick total */
extern s32 D_802B4758;

/* Compares the 64-bit tick total and the 64-bit value at D_802B4758 against zero, ignoring both results. */
void func_8020ACDC(void) {
    func_80252610(*(s64 *) &sTickTotalHi, 0);
    func_80252610(*(s64 *) &D_802B4758, 0);
}
