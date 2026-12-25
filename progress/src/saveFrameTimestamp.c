u64 osGetTime();
extern u32 frameTimestamp;

/* Stores the current OS time (64-bit) in frameTimestamp; called once per gameplay frame. */ void saveFrameTimestamp(void) {
    *(u64 *) &frameTimestamp = osGetTime();
}
