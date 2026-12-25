extern u64 osGetTime(void); extern u64 D_802A86A0, D_802CA230;
/* Stores the current OS time in both timestamp globals. */ void recordTimeStamps(void) { u64 now = osGetTime(); D_802CA230 = now; D_802A86A0 = now; }
