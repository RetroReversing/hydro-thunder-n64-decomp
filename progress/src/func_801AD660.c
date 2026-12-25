extern void func_801AE270(void);
extern void func_801AE3C8(void);
extern s32 entryExistsForName(s8 *);
extern s32 loadNamedModel(s8 *);
extern void fetchEntryRecord(void *, s8 *);
extern void *allocZeroed(s32);
extern s32 allocObject(s32);
extern void *initNamedModelHandle(s8 *, void *);
extern s32 func_801F3110(f32, f32);
extern void resolveRingPoint(f32 *, void *, s32);
extern void loadRingPoint(void *, void *, s32, s32);
extern f32 sampleSurfaceHeight(void *, f32, f32);

typedef struct {
    f32 target[2];
    s32 index;
    f32 route[3];
    f32 steer;
    f32 unk1C;
    s32 params;
    s32 timer;
    s32 active;
    s32 activeTimer;
    s32 count;
    s32 enabled[5];
    s32 timers[5];
} Driver;

s32 func_801AD660(void *arg0) {
    f32 pos[2];
    s8 name[16];
    Driver *driver;
    u32 i;

    driver = allocZeroed(0x5C);
    if (driver != NULL) {
        driver->params = func_801F3110(*(f32 *)((u8 *)arg0 + 0x24), *(f32 *)((u8 *)arg0 + 0x2C));
        if (driver->params != 0) {
            resolveRingPoint(pos, &driver->index, driver->params);
            *(f32 *)((u8 *)arg0 + 0x24) = pos[0];
            *(f32 *)((u8 *)arg0 + 0x28) = sampleSurfaceHeight(NULL, pos[0], pos[1]);
            *(f32 *)((u8 *)arg0 + 0x2C) = pos[1];
            loadRingPoint(driver, &driver->index, driver->index, driver->params);
            driver->route[0] = 0;
            driver->route[1] = 0;
            driver->route[2] = 0;
            driver->steer = 0;
            switch (*(u16 *)((u8 *)arg0 + 0xA)) {
            case 1:
                driver->unk1C = 0.05f;
                break;
            case 2:
                driver->unk1C = 0.1f;
                break;
            case 4:
                driver->unk1C = 0.3f;
                break;
            case 5:
                driver->unk1C = 0.4f;
                break;
            case 6:
                driver->unk1C = 0.5f;
                break;
            default:
                driver->unk1C = 0.2f;
                break;
            }
            fetchEntryRecord(*(void **)((u8 *)arg0 + 0xC), name);
            name[0] = 0x41;
            if (entryExistsForName(name)) {
                driver->timer = allocObject(0x14);
                if (driver->timer != 0) {
                    initNamedModelHandle(name, (void *)driver->timer);
                }
            } else {
                driver->timer = 0;
            }

            name[0] = 0x47;
            name[7] = 0x4D;
            name[8] = 0x41;
            if (entryExistsForName(name)) {
                driver->active = loadNamedModel(name);
                name[0] = 0x41;
                name[7] = 0x4D;
                name[8] = 0x41;
                if (entryExistsForName(name)) {
                    driver->activeTimer = allocObject(0x14);
                    if (driver->activeTimer != 0) {
                        initNamedModelHandle(name, (void *)driver->activeTimer);
                    }
                } else {
                    driver->activeTimer = 0;
                }
            } else {
                driver->active = 0;
                driver->activeTimer = 0;
            }
            driver->count = 0;

            for (i = 0; i < 5; i++) {
                name[0] = 0x47;
                name[7] = 0x50;
                name[8] = i + 0x31;
                if (entryExistsForName(name)) {
                    driver->enabled[i] = loadNamedModel(name);
                    name[0] = 0x41;
                    name[7] = 0x50;
                    name[8] = i + 0x31;
                    if (entryExistsForName(name)) {
                        driver->timers[i] = allocObject(0x14);
                        if (driver->timers[i] != 0) {
                            initNamedModelHandle(name, (void *)driver->timers[i]);
                        }
                    } else {
                        driver->timers[i] = 0;
                    }
                    driver->count++;
                } else {
                    driver->enabled[i] = 0;
                    break;
                }
            }
            name[0] = 0x47;
            name[7] = 0x53;
            name[8] = 0x45;
            entryExistsForName(name);
            *(void **)((u8 *)arg0 + 0xA8) = (void *)func_801AE270;
            *(Driver **)((u8 *)arg0 + 0x10) = driver;
            *(void **)((u8 *)arg0 + 0xAC) = (void *)func_801AE3C8;
        }
    }
    return 0;
}
