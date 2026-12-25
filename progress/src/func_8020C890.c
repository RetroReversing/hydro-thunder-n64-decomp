typedef struct {
    s32 strength;
    s32 duration;
    s32 elapsed;
    s32 count;
    s32 cooldown;
    s32 timer;
    s32 pending;
    char pad1C[0x8];
    s32 accum;
} PortRecord;
extern PortRecord sPortRecords[];
extern s32 gMenuResult;
extern char pakMesgQueue[];
extern u8 rumblePakState[];
s32 osMotorInit(void *, void *, int);
void resetRumbleSlotIfIdle(s32, s32, s32);
void func_8020CA30(s32);

void func_8020C890(void) {
    s32 i;

    for (i = 0; i < gMenuResult; i++) {
        if (osMotorInit(pakMesgQueue, rumblePakState, i) == 0) {
            if (sPortRecords[i].pending != 0) {
                if (sPortRecords[i].pending == 2) {
                    resetRumbleSlotIfIdle(i, sPortRecords[i].duration, -1);
                } else {
                    resetRumbleSlotIfIdle(i, sPortRecords[i].duration, sPortRecords[i].strength);
                }
                sPortRecords[i].pending = 0;
            }
            func_8020CA30(i);
        } else {
            PortRecord *p = &sPortRecords[i];
            p->accum = 0;
            p->duration = 0;
            p->strength = 0;
            sPortRecords[i].elapsed = 0;
        }
    }
}
