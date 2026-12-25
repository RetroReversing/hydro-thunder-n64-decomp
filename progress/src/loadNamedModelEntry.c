/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadNamedModel(s32);                             /* extern */
s32 getNamedEntryField24();                                /* extern */

/* Loads the named model and stores its handle in outModel and the entry's 24-bit field in outField24; returns nonzero if the model loaded. */ s32 loadNamedModelEntry(s32 name, s32 *outModel, s32 *outField24) {
    s32 model;

    *outField24 = getNamedEntryField24(name);
    model = loadNamedModel(name);
    *outModel = model;
    return model != 0;
}
