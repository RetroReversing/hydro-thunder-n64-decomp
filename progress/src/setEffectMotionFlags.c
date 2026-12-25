/* Stores a flags word at the start of an effect motion block */ void setEffectMotionFlags(char *motion, int flags) { *(int *)(motion + (0)) = flags; }
