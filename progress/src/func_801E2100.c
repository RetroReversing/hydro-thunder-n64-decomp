typedef struct {
    s32 (*init)(void);
    void (*shutdown)(void);
    s32 initialized;
} Subsystem;

s32 returnOneInitHook(void);
s32 setHeapRange(s32, s32);
void setTimeLimit(s32);
s32 resetRomEntryState(void);
s32 resetSlotState(void);
s32 isInitComplete(void);
void flushCallbackRecords(void);
void onTimeScaleSet(f32 scale);
void noOpFlushHook(void);
extern Subsystem D_80257F10[];
extern s32 D_8027B2D0;
extern s32 D_8027B2D4;
extern s32 D_8027B2D8;
extern s32 D_8027B2DC;

s32 func_801E2100(s32 base, s32 size, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 i;
    s32 failed;

    failed = 0;
    for (i = 0; D_80257F10[i].init || D_80257F10[i].shutdown; i++) {
        D_80257F10[i].initialized = 0;
    }
    D_8027B2D0 = 0;
    D_8027B2D4 = arg2;
    D_8027B2D8 = arg4;
    D_8027B2DC = arg5;
    setTimeLimit(arg5);
    if (!resetSlotState()) {
        return 0;
    }
    if (setHeapRange(base, size)) {
        returnOneInitHook();
        if (isInitComplete()) {
            if (!resetRomEntryState()) {
                failed = 1;
                noOpFlushHook();
                goto done;
            initFailed:
                failed = 1;
                flushCallbackRecords();
            } else {
            D_8027B2D0 = 1;
            for (i = 0; D_80257F10[i].init || D_80257F10[i].shutdown; i++) {
                if (D_80257F10[i].init) {
                    if (!D_80257F10[i].init()) {
                        goto initFailed;
                    }
                    D_80257F10[i].initialized = 1;
                }
            }
            }
        } else {
            failed = 1;
        }
    } else {
        failed = 1;
    }
done:
    onTimeScaleSet(0.25f);
    return failed ^ 1;
}
