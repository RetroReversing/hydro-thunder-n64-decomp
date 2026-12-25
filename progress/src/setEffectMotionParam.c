/* Stores param in the word at offset 4 of an effect slot's motion block. */ void setEffectMotionParam(char *motion, int param) { *(int *)(motion + (4)) = param; }
