#include "decompdecomp_sync_c3f7f4cc7b85b8a29437.h"
#line 1 "func.c"
/* identical to func_8002B544 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to popAndUnloadSceneGroup in TWINE (local match library) (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 releaseCountedEntry();
s32 releaseSceneGroupRef();
s32 releaseSortedEntry();
s32 releaseResourceById();
s32 removeWorkerEntry();
s32 releaseEntryRef();
extern u8 gAudioSeqEnabled;
extern s16 sceneGroupDepth;
extern char sceneGroupStack[];

/* A scene group record: offsets to five ID lists (each 0xFFFF-terminated) plus a flag and an argument for removeWorkerEntry. */
typedef struct { unsigned char pad_0[4]; unsigned short argument; unsigned short flag; int listOffsetA; int listOffsetB; int listOffsetC; int listOffsetD; int listOffsetE; } SceneGroupRecord;

/* Pops the newest scene group and unloads its ID lists; returns 1 if the group also needs its final unload call, else 0. */
/* Pops the newest scene group, releases its resource and entry references, and removes its worker entry if flagged. Returns 1 when the group also needs its final unload call. */ s32 popAndUnloadSceneGroup(void) {
    s16 newDepth;
    s32 result;
    u16 *listBStart;
    char *cursorA;
    char *cursorB;
    char *cursorC;
    char *cursorD;
    char *cursorE;
    u16 idB;
    u16 idA;
    u16 idC;
    u16 idD;
    u16 idE;
    void *groupRecord;
    void *idListEnd;
    void *groupCPtr;
    void *groupDPtr;
    void *groupEPtr;
    void *groupBPtr;

    if ((gAudioSeqEnabled != 0) && (sceneGroupDepth != 0)) {
        newDepth = sceneGroupDepth - 1;
        groupRecord = *((s32 *)((s8 *)sceneGroupStack + ((s32) (newDepth << 0x10) >> 0xE)));
        sceneGroupDepth = newDepth;
        idListEnd = (void *)(((SceneGroupRecord*)groupRecord)->listOffsetA); idListEnd = (void *)((char *)idListEnd + (s32)(groupRecord));
        idListEnd = (char *)idListEnd + 8;
        cursorA = idListEnd;
        while ((idA = *(u16 *)cursorA) != 0xFFFF) {
            cursorA += 2;
            releaseEntryRef(idA);
        }
        groupBPtr = (void *) ((((SceneGroupRecord*)groupRecord)->listOffsetB) + (s32) groupRecord);
        listBStart = groupBPtr;
        listBStart += 4;
        cursorB = listBStart;
        while (*(u16 *)cursorB != 0xFFFF) {
            cursorB += 2;
        }
        cursorB = cursorB - 2;
        if ((u32) cursorB >= (u32) listBStart) {
            do {
                idB = *(u16 *)cursorB;
                cursorB -= 2;
                releaseResourceById(idB);
            } while ((u32) cursorB >= (u32) listBStart);
        }
        groupCPtr = (void *)(((SceneGroupRecord*)groupRecord)->listOffsetC); groupCPtr = (void *)((char *)groupCPtr + (s32)(groupRecord));
        groupCPtr = (char *)groupCPtr + 8;
        cursorC = groupCPtr;
        while ((idC = *(u16 *)cursorC) != 0xFFFF) {
            cursorC += 2;
            releaseSortedEntry(idC);
        }
        groupDPtr = (void *) ((((SceneGroupRecord*)groupRecord)->listOffsetD) + (s32) groupRecord);
        groupDPtr = (char *)groupDPtr + 8;
        cursorD = groupDPtr;
        while ((idD = *(u16 *)cursorD) != 0xFFFF) {
            cursorD += 2;
            releaseCountedEntry(idD);
        }
        groupEPtr = (void *) ((((SceneGroupRecord*)groupRecord)->listOffsetE) + (s32) groupRecord);
        groupEPtr = (char *)groupEPtr + 8;
        cursorE = groupEPtr;
        while ((idE = *(u16 *)cursorE) != 0xFFFF) {
            cursorE += 2;
            releaseSceneGroupRef(idE);
        }
        result = 1;
        if (((SceneGroupRecord*)groupRecord)->flag == 1) {
            removeWorkerEntry(((SceneGroupRecord*)groupRecord)->argument);
            return 1;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return result;
    }
    result = 0;
    return result;
}
