s32 removeWorkerEntry(s32 id);

/* Removes the worker entry whose id is the low 16 bits of the argument. */
void removeWorkerEntryByIndex(s32 index)
{
    removeWorkerEntry(index & 0xFFFF);
}
