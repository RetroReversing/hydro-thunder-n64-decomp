s32 loadNamedModel(char *);
void loadFlameGlowModels(void *glow, s32 base) {
    *(s32 *)((s8 *)glow + 0) = loadNamedModel("G_FGLOWRDHA");
    *(s32 *)((s8 *)glow + 4) = loadNamedModel("G_FGLOWBLHA");
    *(s8 *)((s8 *)glow + 8) = base;
    *(s8 *)((s8 *)glow + 9) = base + 6;
    *(s8 *)((s8 *)glow + 0xA) = base + 0xC;
}
