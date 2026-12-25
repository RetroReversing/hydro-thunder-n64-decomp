typedef struct {
    s32 type;
    f32 scale[3];
    s32 unk10;
    u16 *unk14;
    u8 pad18[0xC];
    u32 unk24;
    u8 pad28[8];
    s32 unk30;
    f32 pos[3];
} LinkedEffect;

void *copyVec3(f32 *, f32 *);
s32 func_801B20A0(s32, void *);

s32 func_801B172C(LinkedEffect *obj, s32 name, s32 type, u32 flags, s32 arg4, f32 *pos) {
    if (name == 0 || obj == 0) {
        return 0;
    }
    switch (type) {
    case 1:
        obj->type = 6;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->scale[0] = 0.0f;
        obj->scale[1] = 0.0f;
        obj->scale[2] = 0.0f;
        obj->unk10 = 0;
        if (flags & 1) {
            obj->unk24 = flags * 2 + 1;
        } else {
            obj->unk24 = flags * 4 + 2;
        }
        while (obj->unk24 >= *obj->unk14) {
            obj->unk24 -= *obj->unk14 - 1;
        }
        obj->unk30 = arg4;
        copyVec3(obj->pos, pos);
        break;
    case 10:
        obj->type = 0xE;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->scale[0] = 0.0f;
        obj->scale[1] = 0.0f;
        obj->scale[2] = 0.0f;
        obj->unk10 = 0;
        obj->unk30 = arg4;
        copyVec3(obj->pos, pos);
        break;
    case 11:
        obj->type = 0x16;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->scale[0] = 0.0f;
        obj->scale[1] = 0.0f;
        obj->scale[2] = 0.0f;
        obj->unk10 = 0;
        obj->unk30 = arg4;
        copyVec3(obj->pos, pos);
        break;
    case 12:
        obj->type = 0x1E;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->scale[0] = 0.0f;
        obj->scale[1] = 0.0f;
        obj->scale[2] = 0.0f;
        obj->unk10 = 0;
        obj->unk30 = arg4;
        copyVec3(obj->pos, pos);
        break;
    case 13:
        obj->type = 0x8;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->scale[0] = 0.0f;
        obj->scale[1] = 0.0f;
        obj->scale[2] = 0.0f;
        obj->unk10 = 0;
        obj->unk30 = arg4;
        copyVec3(obj->pos, pos);
        break;
    case 14:
        obj->type = 0x10;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->scale[0] = 0.0f;
        obj->scale[1] = 0.0f;
        obj->scale[2] = 0.0f;
        obj->unk10 = 0;
        obj->unk30 = arg4;
        copyVec3(obj->pos, pos);
        break;
    case 15:
        obj->type = 0x18;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->scale[0] = 0.0f;
        obj->scale[1] = 0.0f;
        obj->scale[2] = 0.0f;
        obj->unk10 = 0;
        obj->unk30 = arg4;
        copyVec3(obj->pos, pos);
        break;
    case 2:
        obj->type = 7;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->unk10 = 0;
        obj->scale[0] = 1.0f;
        obj->scale[1] = 1.0f;
        obj->scale[2] = 1.0f;
        break;
    case 3:
        obj->type = 7;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->unk10 = 0;
        obj->scale[0] = 2.0f;
        obj->scale[1] = 2.0f;
        obj->scale[2] = 2.0f;
        break;
    case 4:
        obj->type = 7;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->unk10 = 0;
        obj->scale[0] = 4.0f;
        obj->scale[1] = 4.0f;
        obj->scale[2] = 4.0f;
        break;
    case 5:
        obj->type = 7;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->unk10 = 0;
        obj->scale[0] = 5.0f;
        obj->scale[1] = 5.0f;
        obj->scale[2] = 5.0f;
        break;
    case 6:
        obj->type = 7;
        if (func_801B20A0(name, obj) == 0) {
            return 0;
        }
        obj->unk10 = 0;
        obj->scale[0] = 10.0f;
        obj->scale[1] = 5.0f;
        obj->scale[2] = 10.0f;
        break;
    }
    return 1;
}
