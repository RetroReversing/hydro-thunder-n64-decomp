typedef struct { s32 w[3]; } Name12;
typedef struct { char code; u8 pad[0x37]; } SlotChar;
typedef struct { f32 value; u8 pad[0x34]; } SlotFloat;
extern SlotChar gSlotCodeChar0[];
extern SlotFloat D_8025EB24[];
extern char D_802705B0[];
extern Name12 D_802705E4;
void *getHeapMark(void);
s32 getPoolMark(void);
s32 *allocObject(s32 size);
void buildSlotLabel(void *label, s32 slot, s32 unused, u32 number);
s32 loadNamedModelEx(void *name, s32 flag);
void setupPackedEntry(u32 packed);
void restoreHeapMark(s32 mark);
void loadSavedValue(s32 *src, s32 doLoad);
void func_80214DD8(s32 *arg0, u32 arg1, f32 arg2, s32 *arg3, u32 arg4);
s32 loadNamedModel(char *name);
void setFsplaModel(s32 model);
void func_802193C8(s32 arg0);

void func_80208588(s32 slot, s32 arg1) {
    char label[0x10];
    s32 *lists[1];
    s32 values[1];
    u32 i;
    u32 j;
    s32 flag;
    s32 heapMark;
    s32 poolMark;
    s32 model;

    i = 0;
    flag = 0;
    for (; i < 1; i++) {
        heapMark = (s32) getHeapMark();
        poolMark = getPoolMark();
        lists[i] = allocObject(0x80);
        for (j = 0; j < 0x20; j++) {
            buildSlotLabel(label, slot, i, j);
            model = loadNamedModelEx(label, flag);
            if (model == 0) {
                setupPackedEntry(poolMark);
                restoreHeapMark(heapMark);
                lists[i][j] = 0;
                while (1) {
                }
            }
            lists[i][j] = model;
        }
    }
    flag = -1;
    *(Name12 *) label = D_802705E4;
    label[1] = gSlotCodeChar0[slot].code;
    for (i = 0; i < 1; i++) {
        label[9] = D_802705B0[i + 0x30];
        label[10] = i + 0x30;
        values[i] = loadNamedModelEx(label, flag);
    }
    loadSavedValue(values, 1);
    func_80214DD8(lists[0], 0x20, D_8025EB24[slot].value, values, 1);
    setFsplaModel(loadNamedModel("T_FSPLA_A20"));
    func_802193C8(arg1);
}
