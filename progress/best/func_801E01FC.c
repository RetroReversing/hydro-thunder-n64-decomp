typedef struct {
    u8 pad[0xE0];
    f32 e0;
    f32 e4;
    f32 e8;
} Func801E01FCObj;

extern Func801E01FCObj *sLocalVehicle;
extern f32 gSineTable[];

void func_801E01FC(f32 *arg0, f32 *arg1) {
    Func801E01FCObj *obj;
    f32 t1;
    f32 t2;
    f32 t3;
    s32 i1;
    s32 i2;

    obj = sLocalVehicle;
    if (obj == NULL) {
        *arg0 = 0.0f;
        *arg1 = 0.0f;
    } else {
        t2 = obj->e8;
        t1 = 1.0f - t2;
        t3 = t1 * 90000.0f;
        i1 = (s32) (t1 * 200000.0f) >> 2;
        i2 = (s32) t3 >> 2;
        i1 &= 0x3FFC;
        i2 &= 0x3FFC;
        *arg0 = *(f32 *) ((u8 *) gSineTable + i1) * t2 * obj->e0;
        *arg1 = *(f32 *) ((u8 *) gSineTable + i2) * obj->e8 * obj->e4;
    }
}
