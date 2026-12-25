extern f32 randomFloat01(void);

/* Returns 1 with probability chance (0.0 to 1.0), otherwise 0. */ s32 rollChance(f32 chance) {
    if (randomFloat01() < chance) {
        return 1;
    }
    return 0;
}
