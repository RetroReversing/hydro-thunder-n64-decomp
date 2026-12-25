u64 osGetTime(void);
extern s64 sTickTotalHi;
extern u64 D_802CA230;

void func_8020AC6C(void) {
    sTickTotalHi += osGetTime() - D_802CA230;
}
