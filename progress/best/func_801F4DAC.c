void *func_801F4DAC(void *arg0) {
    if (((void **)arg0)[4] == NULL) {
        return arg0;
    }
    if (*(s32 *)arg0 & 1) {
        return func_801F4DAC(((void **)((void **)arg0)[4])[2]);
    }
    return func_801F4DAC(((void **)arg0)[4]);
}
