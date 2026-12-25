s32 osWritebackDCache();
/* Writes back the data cache for a buffer sized in 16-bit units (byte length = count * 2). */
void writebackDCacheHalfwords(s32 buffer, s32 count) { osWritebackDCache(buffer, count * 2); }
