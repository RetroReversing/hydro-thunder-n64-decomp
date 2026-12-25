void resetObjectBuckets();
void resetViewportObjects();
void resetSoundGlobals();
void clearHullContacts();
void resetSentinelTables();
void resetAlarmState();
s32 noOpCallbackAlt6();
typedef struct { s32 state; s32 pad[2]; } Rec;
extern Rec D_8025A018[];

void func_801EF520(void) {
    s32 i;

    for (i = 0; D_8025A018[i].state != -1; i++) {
        D_8025A018[i].state = 0;
    }
    resetSentinelTables();
    noOpCallbackAlt6();
    resetObjectBuckets();
    resetSoundGlobals();
    clearHullContacts();
    resetAlarmState();
    resetViewportObjects();
}
