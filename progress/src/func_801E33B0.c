typedef struct { u8 name[4]; f32 score; } HighScoreEntry;
void copyHighScoreEntry(void *, void *);
extern HighScoreEntry gHighScoreTag[][10];

void func_801E33B0(void *arg0, u32 arg1, s32 arg2) {
    HighScoreEntry tmp;
    HighScoreEntry old;
    u32 i;

    i = arg1;
    copyHighScoreEntry(&tmp, arg0);
    do {
        copyHighScoreEntry(&old, &gHighScoreTag[arg2][i]);
        copyHighScoreEntry(&gHighScoreTag[arg2][i], &tmp);
        copyHighScoreEntry(&tmp, &old);
        i++;
    } while (i < 10);
}
