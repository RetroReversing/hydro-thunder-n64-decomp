f32 randomFloat01(s32);
/* Returns a random integer in the inclusive range [min, max]. */
s32 randomIntRange(s32 min, s32 max) {
    s32 count;
    f32 countF;

    count = max - min + 1;
    countF = (f32) count;
    return (s32) (randomFloat01(min) * countF) + min;
}
