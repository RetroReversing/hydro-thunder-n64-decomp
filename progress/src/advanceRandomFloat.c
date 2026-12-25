void randomFloatUpTo(f32);

/* Draws a random float in [0, 1) and discards it, only to advance the random number generator. */ void advanceRandomFloat(void) {
    randomFloatUpTo(1.0f);
}
