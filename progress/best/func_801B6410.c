s32 initNamedModelHandle(s8 *, void *);
s32 func_801EF820(s32, s8 *);
void *allocObject(s32);
void copyVec3(void *, void *);
void setVec3(void *, s32, s32, s32);
void vec3ScaleInPlace(void *, s32);
extern void stepPathFollower(void);
extern void func_801B6CA8(void);

s32 func_801B6410(void *arg0, s32 arg1) {
    s8 sp10[16];
    void *temp_v0;
    void *temp_s0;
    u16 temp_v1;
    u32 var_v0;
    s32 ret;

    ret = 0;
    if (*(s32 *)((s8 *)arg0 + 0xC) != 0) {
        temp_v0 = allocObject(0x38);
        if (temp_v0 != NULL) {
            if (func_801EF820(*(s32 *)((s8 *)arg0 + 0xC), sp10) != 0) {
                sp10[0] = 0x41;
                if (initNamedModelHandle(sp10, temp_v0) != 0) {
                    switch (*(u16 *)((s8 *)arg0 + 0xA)) {
                    case 16:
                        *(f32 *)((s8 *)temp_v0 + 0x14) = 1000.0f;
                        break;
                    case 17:
                        *(f32 *)((s8 *)temp_v0 + 0x14) = 2000.0f;
                        break;
                    case 18:
                        *(f32 *)((s8 *)temp_v0 + 0x14) = 3000.0f;
                        break;
                    case 19:
                        *(f32 *)((s8 *)temp_v0 + 0x14) = 4000.0f;
                        break;
                    case 20:
                        *(f32 *)((s8 *)temp_v0 + 0x14) = 5000.0f;
                        break;
                    }
                    copyVec3((s8 *)temp_v0 + 0x28, (s8 *)arg0 + 0x24);
                    temp_s0 = (s8 *)temp_v0 + 0x18;
                    setVec3(temp_s0, *(s32 *)((s8 *)arg0 + 0x48), *(s32 *)((s8 *)arg0 + 0x4C), *(s32 *)((s8 *)arg0 + 0x50));
                    vec3ScaleInPlace(temp_s0, 0x40300000);
                    var_v0 = arg1 + 5;
                    *(s32 *)((s8 *)temp_v0 + 0x24) = 0;
                    for (;;) {
                        *(u32 *)((s8 *)temp_v0 + 0x34) = var_v0;
                        temp_v1 = *(u16 *)(*(void **)temp_v0);
                        if (var_v0 < temp_v1) {
                            break;
                        }
                        var_v0 = (*(u32 *)((s8 *)temp_v0 + 0x34) + 1) - temp_v1;
                    }
                    *(void **)((s8 *)arg0 + 0xA8) = (void *)stepPathFollower;
                    *(void **)((s8 *)arg0 + 0x10) = temp_v0;
                    *(void **)((s8 *)arg0 + 0xAC) = (void *)func_801B6CA8;
                }
            }
        }
    }
    return ret;
}
